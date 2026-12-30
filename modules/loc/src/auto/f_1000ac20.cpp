// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
// c5d-pch: string sstream vector hash_map
// Localization::StringDictionary: reads and looks up the texts.
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/StringDictionaryImpl.h"

namespace Localization {

// src: EXE [0x100021f0]
CVLOCALIZATION_API void LogError(const char* szMessage);
// src: GUESS (confidence: medium) [0x10004ca0]
int FormatBuf512_10004ca0(char (&szBuffer)[512], const char* szFormat, ...);

StringDictionary::StringDictionary(Database::Connection& kDatabase, const char* szLanguageTable, bool bLocalizedText)
    : m_uiCurrentLanguageIndex(0), m_bUseCache(true)
{
    InitializeCriticalSection(&m_cs);
    Load(kDatabase, szLanguageTable, bLocalizedText);
    kDatabase.Execute(m_tagQuery, "SELECT DISTINCT Tag from LocalizedText", -1);
}

StringDictionary::~StringDictionary()
{
    DeleteCriticalSection(&m_cs);
    m_cache.clear();
}

String StringDictionary::Lookup(const char* szKey) const
{
    if (szKey != 0) {
        return LookupLanguage(szKey, strlen(szKey), m_uiCurrentLanguageIndex);
    }
    return String();
}

String StringDictionary::LookupLanguage(const char* szKey, unsigned int uiLanguage) const
{
    if (szKey != 0) {
        return LookupLanguage(szKey, strlen(szKey), uiLanguage);
    }
    return String();
}

String StringDictionary::LookupLanguage(const char* szKey, unsigned int uiKeyLength, unsigned int uiLanguage) const
{
    if (szKey != 0 && uiKeyLength != 0) {
        String kResult;
        if (!TryLookupLanguage(szKey, uiKeyLength, uiLanguage, kResult)) {
            kResult = String(szKey, uiKeyLength);
        }
        return kResult;
    }
    return String();
}

bool StringDictionary::TryLookupLanguage(const char* szKey, unsigned int uiKeyLength, unsigned int uiLanguage, String& kResult) const
{
    if (szKey == 0) {
        return false;
    }
    EnterCriticalSection(&m_cs);
    bool bFound = false;
    if (uiLanguage == m_uiCurrentLanguageIndex && m_cache.size() != 0) {
        std::string strKey;
        strKey.assign(szKey, uiKeyLength);
        stdext::hash_map<std::string, String, StringCompare_100054b0>::const_iterator it = m_cache.find(strKey);
        if (it != m_cache.end()) {
            kResult = it->second;
            bFound = true;
        }
    } else {
        bFound = TryQuery(szKey, uiKeyLength, uiLanguage, kResult);
    }
    LeaveCriticalSection(&m_cs);
    return bFound;
}

bool StringDictionary::SetCurrentLanguage(unsigned int uiLanguage)
{
    if (uiLanguage < m_languages.size()) {
        m_uiCurrentLanguageIndex = uiLanguage;
        if (m_bUseCache) {
            m_cache.clear();
            FillCache();
        }
        return true;
    }
    return false;
}

bool StringDictionary::SetCurrentLanguage(const char* szLanguage)
{
    for (unsigned int i = 0; i < m_languages.size(); ++i) {
        if (strcmp(m_languages[i].m_strType.c_str(), szLanguage) == 0) {
            return SetCurrentLanguage(i);
        }
    }
    return false;
}

void StringDictionary::NotifyDatabaseUpdated() const
{
    m_cache.clear();
    FillCache();
}

void StringDictionary::Load(Database::Connection& kDatabase, const char* szLanguageTable, bool bLocalizedText)
{
    EnterCriticalSection(&m_cs);
    int iCount = kDatabase.Count(szLanguageTable, false);
    if (iCount > 0) {
        m_languages.reserve(iCount);
        Database::Results kResults;
        if (kDatabase.SelectAll(kResults, szLanguageTable)) {
            while (kResults.Step()) {
                const char* szType = kResults.GetText("Type");
                const char* szName = kResults.GetText("Name");
                int ePluralityRule = kResults.GetInt("PluralRule");
                m_languages.push_back(Language(szType, szName, ePluralityRule));
            }
            kResults.Reset();
        } else {
            char szMessage[512];
            FormatBuf512_10004ca0(szMessage, "Failed to enumerate languages table (%s). %s", szLanguageTable, kDatabase.ErrorMessage());
            LogError(szMessage);
        }
        bool bPrepared;
        if (bLocalizedText) {
            bPrepared = kDatabase.Execute(m_textQuery, "SELECT Text, Plurality, Gender from LocalizedText where Language = ? and Tag = ? LIMIT 1", -1);
        } else {
            bPrepared = kDatabase.Execute(m_textQuery, "select Text, Plurality, Gender from LocalizedText where rowid = (select rowid from (select rowid, Language from LocalizedText where Tag = ?2) as T1 left join (select Language, Priority from LanguagePr", -1);
        }
        if (!bPrepared) {
            LogError("Failed to generate Localized Text Lookup query.");
        }
    } else {
        char szMessage[512];
        FormatBuf512_10004ca0(szMessage, "Languages table not found or is empty. %s", szLanguageTable);
        LogError(szMessage);
    }
    LeaveCriticalSection(&m_cs);
}

void StringDictionary::FillCache() const
{
    while (m_tagQuery.Step()) {
        const char* szTag = m_tagQuery.GetText(0);
        unsigned int uiLength = strlen(szTag);
        std::string strTag;
        strTag.assign(szTag, uiLength);
        m_cache[strTag] = Query(szTag, uiLength, m_uiCurrentLanguageIndex);
    }
    m_tagQuery.Reset();
}

String StringDictionary::Query(const char* szKey, unsigned int uiKeyLength, unsigned int uiLanguage) const
{
    String kResult;
    if (!TryQuery(szKey, uiKeyLength, uiLanguage, kResult)) {
        kResult = String(szKey, uiKeyLength);
    }
    return kResult;
}

bool StringDictionary::TryQuery(const char* szKey, unsigned int uiKeyLength, unsigned int uiLanguage, String& kResult) const
{
    if (szKey == 0) {
        return false;
    }
    bool bFound = false;
    m_textQuery.Bind(1, m_languages[uiLanguage].m_strType.c_str(), -1, false);
    m_textQuery.Bind(2, szKey, uiKeyLength, false);
    if (m_textQuery.Step()) {
        kResult = String(m_textQuery.GetText(0));
        const char* szPlurality = m_textQuery.GetText(1);
        if (szPlurality != 0) {
            kResult.SetPlurality(szPlurality, strlen(szPlurality));
        }
        const char* szGender = m_textQuery.GetText(2);
        if (szGender != 0) {
            kResult.SetGender(szGender, strlen(szGender));
        }
        bFound = true;
    }
    m_textQuery.Reset();
    return bFound;
}

}  // namespace Localization
