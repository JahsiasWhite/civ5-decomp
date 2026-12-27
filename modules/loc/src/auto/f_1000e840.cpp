// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
// c5d-pch: string sstream vector hash_map
// The module's own functions: start and stop, the current language, dates and times.
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/StringDictionaryImpl.h"
#include <stdarg.h>
#include <stdio.h>

// c5d-review: the linker shares one _Xlen between all vectors. The copy for Language has only one
// caller here, and the compiler then leaves out the stack alignment the shared one has, so this
// goes to the copy for SharedString (the same code).
// src: GUESS (confidence: low)
struct SharedStrings_100041a0 : std::vector<Localization::SharedString> {
    // src: GUESS (confidence: low)
    static void ThrowTooLong() { _Xlen(); }
};

// src: LIB [0x100041a0]
template <> inline void std::vector<Localization::Language>::_Xlen() { SharedStrings_100041a0::ThrowTooLong(); }

namespace Localization {

// src: EXE [0x100021d0]
CVLOCALIZATION_API void LogWarning(const char* szMessage);
// src: EXE [0x100021f0]
CVLOCALIZATION_API void LogError(const char* szMessage);
// src: GUESS (confidence: medium) [0x100020e0]
int FormatBuf256_100020e0(char (&szBuffer)[256], const char* szFormat, ...);
// src: GUESS (confidence: medium) [0x1000f920]
int FormatBufW256_1000f920(wchar_t (&wszBuffer)[256], const wchar_t* wszFormat, ...)
{
    va_list kArguments;
    va_start(kArguments, wszFormat);
    return vswprintf_s(wszBuffer, 256, wszFormat, kArguments);
}

// src: GUESS (confidence: medium)
class ILogger_100021b0 {
public:
    virtual ~ILogger_100021b0() {}
    virtual void LogMessage(const char* szMessage, int iLevel) = 0;
};

// The number of a language's plural forms and the form that goes with a number.
// src: GUESS (confidence: medium) [0x10006a30]
IPluralityRule* CreatePluralityRule_10006a30(int ePluralityRule);

// src: GUESS (confidence: low)
extern ILogger_100021b0* g_pLogger_100c5b1c;
// src: GUESS (confidence: low)
extern StringDictionary* g_pkStringDictionary_100c5144;
// src: GUESS (confidence: low)
extern int g_CurrentLangIdx_10009880;
// The languages used so far.
// src: GUESS (confidence: medium) [0x100c5ba0]
extern std::vector<Language> g_kLanguages_100c5ba0;
// The data file handed to ICU.
// src: GUESS (confidence: medium) [0x100c5140]
extern char* g_pcICUData_100c5140;

// src: EXE [0x1000eaf0]
CVLOCALIZATION_API bool SetCurrentLanguage(const char* szLanguage);
// src: EXE [0x1000ecd0]
CVLOCALIZATION_API bool InitializeDictionary(Database::Connection& kDatabase, const char* szLanguageTable, const char* szLanguage,
    bool bLocalizedText);
// src: EXE [0x1000ede0]
CVLOCALIZATION_API bool ShutdownDictionary();

CVLOCALIZATION_API bool Shutdown()
{
    delete g_pLogger_100c5b1c;
    g_pLogger_100c5b1c = 0;
    ShutdownDictionary();
    delete[] g_pcICUData_100c5140;
    g_pcICUData_100c5140 = 0;
    return true;
}

// Hands the data file with the languages' rules to ICU, then opens the texts.
CVLOCALIZATION_API bool Initialize(const wchar_t* wszICUData, Database::Connection& kDatabase, const char* szLanguageTable,
    const char* szLanguage, bool bLocalizedText)
{
    if (g_pcICUData_100c5140 != 0 || wszICUData == 0) {
        return false;
    }
    UErrorCode eError = U_ZERO_ERROR;
    bool bLoaded = false;
    HANDLE hFile = CreateFileW(wszICUData, GENERIC_READ, FILE_SHARE_READ, 0, OPEN_EXISTING, FILE_FLAG_SEQUENTIAL_SCAN, 0);
    if (hFile != INVALID_HANDLE_VALUE) {
        LARGE_INTEGER kSize;
        if (GetFileSizeEx(hFile, &kSize) == TRUE && kSize.HighPart == 0) {
            g_pcICUData_100c5140 = new char[kSize.LowPart];
            if (g_pcICUData_100c5140 != 0) {
                DWORD dwRead = 0;
                if (ReadFile(hFile, g_pcICUData_100c5140, kSize.LowPart, &dwRead, 0) == TRUE) {
                    const void* pvData = g_pcICUData_100c5140;
                    udata_setCommonData_44(pvData, &eError);
                    if (eError == U_ZERO_ERROR) {
                        bLoaded = true;
                    }
                }
            }
        }
        CloseHandle(hFile);
    }
    if (!bLoaded) {
        if (g_pcICUData_100c5140 != 0) {
            delete[] g_pcICUData_100c5140;
            g_pcICUData_100c5140 = 0;
        }
        return false;
    }
    return InitializeDictionary(kDatabase, szLanguageTable, szLanguage, bLocalizedText);
}

CVLOCALIZATION_API bool SetCurrentLanguage(const char* szLanguage)
{
    int iLanguage = g_CurrentLangIdx_10009880;
    bool bFound = false;
    for (unsigned int i = 0; i < g_kLanguages_100c5ba0.size(); ++i) {
        if (strcmp(g_kLanguages_100c5ba0[i].GetType(), szLanguage) == 0) {
            iLanguage = i;
            bFound = true;
            break;
        }
    }
    if (!bFound) {
        unsigned int uiCount = g_pkStringDictionary_100c5144->GetLanguageCount();
        for (unsigned int i = 0; i < uiCount; ++i) {
            if (strcmp(szLanguage, g_pkStringDictionary_100c5144->GetLanguage(i).GetType()) == 0) {
                int ePluralityRule = g_pkStringDictionary_100c5144->GetLanguage(i).m_ePluralityRule;
                g_kLanguages_100c5ba0.push_back(Language(szLanguage, CreatePluralityRule_10006a30(ePluralityRule)));
                iLanguage = g_kLanguages_100c5ba0.size() - 1;
                break;
            }
        }
    }
    if (!g_pkStringDictionary_100c5144->SetCurrentLanguage(szLanguage)) {
        char szMessage[256];
        FormatBuf256_100020e0(szMessage, "Could not set language to %s.  No table exists for it in the dictionary.", szLanguage);
        LogError(szMessage);
        return false;
    }
    g_CurrentLangIdx_10009880 = iLanguage;
    return true;
}

CVLOCALIZATION_API bool InitializeDictionary(Database::Connection& kDatabase, const char* szLanguageTable, const char* szLanguage, bool bLocalizedText)
{
    if (g_pkStringDictionary_100c5144 != 0) {
        LogWarning("Trying to initialize the string dictionary when it already exists o_0!");
        return false;
    }
    g_pkStringDictionary_100c5144 = new StringDictionary(kDatabase, szLanguageTable, bLocalizedText);
    if (!SetCurrentLanguage(szLanguage)) {
        if (g_pkStringDictionary_100c5144->GetLanguageCount() > 0) {
            LogWarning("Falling back to an existing language.");
            return SetCurrentLanguage(g_pkStringDictionary_100c5144->GetLanguage(0).GetType());
        }
        LogWarning("No languages in string dictionary.");
        return false;
    }
    return true;
}

CVLOCALIZATION_API bool ShutdownDictionary()
{
    g_kLanguages_100c5ba0.clear();
    delete g_pkStringDictionary_100c5144;
    g_pkStringDictionary_100c5144 = 0;
    return true;
}

// src: GUESS (confidence: medium) [0x1000fc40]
std::tr1::shared_ptr<wchar_t> ConvertToWide_1000fc40(const char* szText)
{
    std::tr1::shared_ptr<wchar_t> spResult;
    int iLength = MultiByteToWideChar(CP_UTF8, 0, szText, -1, 0, 0);
    if (iLength > 0) {
        spResult = std::tr1::shared_ptr<wchar_t>((wchar_t*)malloc(iLength * sizeof(wchar_t)), free);
        memset(spResult.get(), 0, iLength * sizeof(wchar_t));
        MultiByteToWideChar(CP_UTF8, 0, szText, -1, spResult.get(), iLength);
    }
    return spResult;
}

// src: GUESS (confidence: medium) [0x1000fd00]
std::tr1::shared_ptr<char> ConvertToUTF8_1000fd00(const wchar_t* wszText)
{
    std::tr1::shared_ptr<char> spResult;
    int iLength = WideCharToMultiByte(CP_UTF8, 0, wszText, -1, 0, 0, 0, 0);
    if (iLength > 0) {
        spResult = std::tr1::shared_ptr<char>((char*)malloc(iLength), free);
        memset(spResult.get(), 0, iLength);
        WideCharToMultiByte(CP_UTF8, 0, wszText, -1, spResult.get(), iLength, 0, 0);
    }
    return spResult;
}

// src: GUESS (confidence: medium) [0x1000ee30]
String FormatLocalDate_1000ee30(const SYSTEMTIME& kUTCTime, const wchar_t* wszFormat)
{
    String kResult(String::Empty);
    SYSTEMTIME kLocalTime;
    if (SystemTimeToTzSpecificLocalTime(0, const_cast<SYSTEMTIME*>(&kUTCTime), &kLocalTime) == TRUE) {
        wchar_t wszDate[128] = L"";
        unsigned int uiLength = GetDateFormatW(LOCALE_USER_DEFAULT, 0, &kLocalTime, wszFormat, wszDate, 128);
        if (uiLength > 0) {
            std::tr1::shared_ptr<char> spDate = ConvertToUTF8_1000fd00(wszDate);
            kResult = String(spDate.get());
        }
    }
    return kResult;
}

CVLOCALIZATION_API String ConvertUTCDatetoLocalTZDate(SYSTEMTIME& kUTCTime, const char* szFormat)
{
    std::tr1::shared_ptr<wchar_t> spFormat;
    if (szFormat != 0) {
        spFormat = ConvertToWide_1000fc40(szFormat);
    }
    return FormatLocalDate_1000ee30(kUTCTime, spFormat.get());
}

// src: GUESS (confidence: medium) [0x1000efd0]
String FormatLocalTime_1000efd0(const SYSTEMTIME& kUTCTime, const wchar_t* wszFormat)
{
    String kResult(String::Empty);
    SYSTEMTIME kLocalTime;
    if (SystemTimeToTzSpecificLocalTime(0, const_cast<SYSTEMTIME*>(&kUTCTime), &kLocalTime) == TRUE) {
        wchar_t wszTime[128] = L"";
        unsigned int uiLength = GetTimeFormatW(LOCALE_USER_DEFAULT, 0, &kLocalTime, wszFormat, wszTime, 128);
        if (uiLength > 0) {
            std::tr1::shared_ptr<char> spTime = ConvertToUTF8_1000fd00(wszTime);
            kResult = String(spTime.get());
        }
    }
    return kResult;
}

CVLOCALIZATION_API String ConvertUTCTimetoLocalTZTime(SYSTEMTIME& kUTCTime, const char* szFormat)
{
    std::tr1::shared_ptr<wchar_t> spFormat;
    if (szFormat != 0) {
        spFormat = ConvertToWide_1000fc40(szFormat);
    }
    return FormatLocalTime_1000efd0(kUTCTime, spFormat.get());
}

// src: GUESS (confidence: medium) [0x1000f170]
String FormatLocalDateTime_1000f170(const SYSTEMTIME& kUTCTime, const wchar_t* wszDateFormat, const wchar_t* wszTimeFormat)
{
    String kResult(String::Empty);
    SYSTEMTIME kLocalTime;
    if (SystemTimeToTzSpecificLocalTime(0, const_cast<SYSTEMTIME*>(&kUTCTime), &kLocalTime) == TRUE) {
        wchar_t wszDate[128] = L"";
        wchar_t wszTime[64] = L"";
        unsigned int uiLength = GetDateFormatW(LOCALE_USER_DEFAULT, 0, &kLocalTime, wszDateFormat, wszDate, 128);
        if (uiLength > 0) {
            if (GetTimeFormatW(LOCALE_USER_DEFAULT, TIME_NOSECONDS, &kLocalTime, wszTimeFormat, wszTime, 64) > 0) {
                wchar_t wszDateTime[256] = L"";
                FormatBufW256_1000f920(wszDateTime, L"%s %s", wszDate, wszTime);
                std::tr1::shared_ptr<char> spDateTime = ConvertToUTF8_1000fd00(wszDateTime);
                kResult = String(spDateTime.get());
            }
        }
    }
    return kResult;
}

CVLOCALIZATION_API String ConvertUTCDateTimetoLocalTZDateTime(SYSTEMTIME& kUTCTime, const char* szDateFormat, const char* szTimeFormat)
{
    std::tr1::shared_ptr<wchar_t> spDateFormat = ConvertToWide_1000fc40(szDateFormat);
    std::tr1::shared_ptr<wchar_t> spTimeFormat = ConvertToWide_1000fc40(szTimeFormat);
    return FormatLocalDateTime_1000f170(kUTCTime, spDateFormat.get(), spTimeFormat.get());
}

}  // namespace Localization
