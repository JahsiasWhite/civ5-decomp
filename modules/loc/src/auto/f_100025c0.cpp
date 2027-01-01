// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
// c5d-pch: string sstream vector hash_map
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/Language.h"
#include "Localization/ParameterTransforms.h"
#include "Localization/String.h"
#include "Localization/StringDictionary.h"
#include <hash_map>
#include <sstream>
#include <stdarg.h>
#include <stdio.h>
#include <string>

// src: GUESS (confidence: medium) [0x100054b0]
struct StringHash_100054b0 {
    size_t operator()(const std::string& key) const;
};

// src: GUESS (confidence: low)
struct StringEqual_100054b0 {
    bool operator()(const std::string& a, const std::string& b) const { return a == b; }
};

// src: GUESS (confidence: medium)
class StringCompare_100054b0 {
public:
    enum { bucket_size = 4, min_buckets = 8 };
    size_t operator()(const std::string& key) const { return m_kHash(key); }
    bool operator()(const std::string& a, const std::string& b) const { return !m_kEqual(a, b); }

private:
    StringHash_100054b0 m_kHash;
    StringEqual_100054b0 m_kEqual;
};

namespace Localization {

// src: GUESS (confidence: medium)
class ILogger_100021b0 {
public:
    virtual ~ILogger_100021b0();
    virtual void LogMessage(const char* szMessage, int iLevel) = 0;
};
// src: GUESS (confidence: medium) [0x100c5b1c]
extern ILogger_100021b0* g_pLogger_100c5b1c;
// src: EXE [0x100021f0]
void LogError(const char* szMessage);

extern StringDictionary* g_pkStringDictionary_100c5144;
extern int g_CurrentLangIdx_10009880;

// src: GUESS (confidence: medium)
class IPluralityRule_10001fc0 {
public:
    virtual unsigned int GetCount() const = 0;
    virtual unsigned int GetPluralForm(int iNumber) const = 0;
};

// src: GUESS (confidence: medium)
typedef bool (*StyleHandler_100c5b20)(const ParameterArgument& kArgument, const std::vector<ParameterArgument>& kArguments,
                                      const std::string& strOptions, std::string& strResult);
// src: GUESS (confidence: medium)
typedef stdext::hash_map<std::string, StyleHandler_100c5b20, StringCompare_100054b0> StyleHandlers_100c5b20;
// VC9 emits the _Hash destructor for this map at 0x10003e40.
// src: GUESS (confidence: medium) [0x100c5b20]
StyleHandlers_100c5b20 g_StyleHandlers_100c5b20((StringCompare_100054b0()));

bool StyleCurrency_10003860(const ParameterArgument&, const std::vector<ParameterArgument>&, const std::string&, std::string&);
bool StyleNumber_10003890(const ParameterArgument&, const std::vector<ParameterArgument>&, const std::string&, std::string&);
bool StylePercent_100038c0(const ParameterArgument&, const std::vector<ParameterArgument>&, const std::string&, std::string&);
bool StyleRoman_100038f0(const ParameterArgument&, const std::vector<ParameterArgument>&, const std::string&, std::string&);
bool StyleSpellout_10003920(const ParameterArgument&, const std::vector<ParameterArgument>&, const std::string&, std::string&);
bool StyleOrdinal_10003950(const ParameterArgument&, const std::vector<ParameterArgument>&, const std::string&, std::string&);
bool StyleUpper_10003980(const ParameterArgument&, const std::vector<ParameterArgument>&, const std::string&, std::string&);
bool StyleLower_100039b0(const ParameterArgument&, const std::vector<ParameterArgument>&, const std::string&, std::string&);
bool StyleTitle_100039e0(const ParameterArgument&, const std::vector<ParameterArgument>&, const std::string&, std::string&);
bool StyleTextkey_10003a10(const ParameterArgument&, const std::vector<ParameterArgument>&, const std::string&, std::string&);
bool StyleGender_10003a40(const ParameterArgument&, const std::vector<ParameterArgument>&, const std::string&, std::string&);
bool StylePlural_10003a70(const ParameterArgument&, const std::vector<ParameterArgument>&, const std::string&, std::string&);

// src: GUESS (confidence: medium) [0x1000dff0]
bool ParseGender_1000dff0(const SharedString& kText, int* piGender, std::vector<SharedString>* pTags);

// src: GUESS (confidence: medium) [0x10004ca0]
int FormatBuf512_10004ca0(char (&szBuffer)[512], const char* szFormat, ...)
{
    va_list args;
    va_start(args, szFormat);
    return vsprintf_s(szBuffer, szFormat, args);
}

// src: GUESS (confidence: medium) [0x10004cc0]
int FormatBuf1024_10004cc0(char (&szBuffer)[1024], const char* szFormat, ...)
{
    va_list args;
    va_start(args, szFormat);
    return vsprintf_s(szBuffer, szFormat, args);
}

// Works out the text of one "{...}" parameter from a string's arguments.
// src: GUESS (confidence: low)
class ParameterEvaluator_100023b0 {
public:
    // src: GUESS (confidence: low) [0x100023b0]
    ParameterEvaluator_100023b0(const String::Parameter* pParameter, const String::Form* pForm,
                                const std::vector<ParameterArgument>* pArguments);
    // src: GUESS (confidence: low) [0x100025c0]
    bool Evaluate(String::Form& kResult);

private:
    // src: GUESS (confidence: low) [0x100028a0]
    bool ApplyForm(const ParameterArgument& kArgument, String::Form& kResult, std::vector<ParameterArgument> kArguments);
    // src: GUESS (confidence: low) [0x10002ae0]
    bool Apply(const ParameterArgument& kArgument, String::Form& kResult, std::vector<ParameterArgument> kArguments);
    // src: GUESS (confidence: low) [0x10002b20]
    bool GetInjectedArguments(std::vector<ParameterArgument>& kArguments);
    // These three return -1 on error, 0 if the parameter doesn't say, 1 if it does.
    // src: GUESS (confidence: low) [0x10002dc0]
    int GetForm(unsigned int& ruiForm);
    // src: GUESS (confidence: low) [0x10002eb0]
    int GetPlurality(int& riPlurality, const Language* pkLanguage);
    // src: GUESS (confidence: low) [0x100030f0]
    int GetGender(int& riGender, std::vector<SharedString>& kTags);
    // src: GUESS (confidence: low) [0x10003250]
    bool Transform(String::Form& kResult, const ParameterArgument& kArgument, const std::vector<ParameterArgument>& kArguments);
    // src: GUESS (confidence: low) [0x10003490]
    bool Format(String::Form& kResult, const ParameterArgument& kArgument, const std::vector<ParameterArgument>& kArguments);

    const String::Form* m_pForm;                            // +0x00
    const String::Parameter* m_pParameter;                  // +0x04
    const std::vector<ParameterArgument>* m_pArguments;     // +0x08
};

ParameterEvaluator_100023b0::ParameterEvaluator_100023b0(const String::Parameter* pParameter, const String::Form* pForm,
                                                         const std::vector<ParameterArgument>* pArguments)
    : m_pForm(pForm), m_pParameter(pParameter), m_pArguments(pArguments)
{
    if (g_StyleHandlers_100c5b20.empty()) {
        g_StyleHandlers_100c5b20["currency"] = StyleCurrency_10003860;
        g_StyleHandlers_100c5b20["number"] = StyleNumber_10003890;
        g_StyleHandlers_100c5b20["percent"] = StylePercent_100038c0;
        g_StyleHandlers_100c5b20["roman"] = StyleRoman_100038f0;
        g_StyleHandlers_100c5b20["spellout"] = StyleSpellout_10003920;
        g_StyleHandlers_100c5b20["ordinal"] = StyleOrdinal_10003950;
        g_StyleHandlers_100c5b20["upper"] = StyleUpper_10003980;
        g_StyleHandlers_100c5b20["lower"] = StyleLower_100039b0;
        g_StyleHandlers_100c5b20["title"] = StyleTitle_100039e0;
        g_StyleHandlers_100c5b20["textkey"] = StyleTextkey_10003a10;
        g_StyleHandlers_100c5b20["gender"] = StyleGender_10003a40;
        g_StyleHandlers_100c5b20["plural"] = StylePlural_10003a70;
    }
}

bool ParameterEvaluator_100023b0::Evaluate(String::Form& kResult)
{
    std::vector<ParameterArgument> kArguments;
    if (!GetInjectedArguments(kArguments)) {
        return false;
    }

    int iIndex = m_pParameter->m_iIndex;
    unsigned int uiIndex = iIndex - 1;
    if (iIndex > 0) {
        if (uiIndex < m_pArguments->size()) {
            const ParameterArgument& kArgument = (*m_pArguments)[uiIndex];
            if (kArgument.m_eType == ParameterArgument::TYPE_STRING) {
                unsigned int uiKeyLength;
                const char* szKey = kArgument.m_spString->m_kBaseString.GetString(uiKeyLength);
                String kText;
                if (g_pkStringDictionary_100c5144->TryLookupLanguage(szKey, uiKeyLength, g_pkStringDictionary_100c5144->GetCurrentLanguageIndex(), kText)) {
                    ParameterArgument kTextArgument(kText);
                    return ApplyForm(kTextArgument, kResult, kArguments);
                }
                return ApplyForm(kArgument, kResult, kArguments);
            }
            if (m_pParameter->m_bLookup) {
                unsigned int uiLength;
                const char* szText = m_pForm->m_kText.GetString(uiLength);
                char szMessage[512];
                FormatBuf512_10004ca0(szMessage, "Expected argument(%i) to be of type 'string' for dictionary lookup. (%.*s)",
                                       uiIndex + 1, uiLength, szText);
                LogError(szMessage);
                return false;
            }
            return Apply(kArgument, kResult, kArguments);
        } else {
            unsigned int uiLength;
            const char* szText = m_pForm->m_kText.GetString(uiLength);
            char szMessage[1024];
            FormatBuf1024_10004cc0(szMessage, "Missing argument %i. (%.*s)", uiIndex + 1, uiLength, szText);
            LogError(szMessage);
            return false;
        }
    } else {
        unsigned int uiLength;
        const char* szText = m_pForm->m_kText.GetString(uiLength);
        ParameterArgument kArgument(g_pkStringDictionary_100c5144->Lookup(
            szText + m_pParameter->m_uiNameStart, m_pParameter->m_uiNameEnd - m_pParameter->m_uiNameStart + 1));
        return ApplyForm(kArgument, kResult, kArguments);
    }
}

bool ParameterEvaluator_100023b0::ApplyForm(const ParameterArgument& kArgument, String::Form& kResult,
                                            std::vector<ParameterArgument> kArguments)
{
    unsigned int uiForm = 0;
    int iHasForm = GetForm(uiForm);
    if (iHasForm < 0) {
        return false;
    }
    if (iHasForm == 0) {
        int iPlurality = 0;
        int iGender;
        std::vector<SharedString> kTags;
        const Language* pkLanguage = kArgument.m_spString->m_pkLanguage;
        if (pkLanguage == 0) {
            pkLanguage = &GetCurrentLanguage();
        }
        int iHasPlurality = GetPlurality(iPlurality, pkLanguage);
        int iHasGender = GetGender(iGender, kTags);
        if (iHasGender < 0 || iHasPlurality < 0) {
            return false;
        }
        if (iHasGender > 0 && iHasPlurality > 0) {
            uiForm = kArgument.m_spString->GetFormByPluralityAndGender(iPlurality, iGender, kTags);
            if (uiForm == 0) {
                LogError("Could not deduce form based on gender and plurality.");
                return false;
            }
        } else if (iHasPlurality > 0) {
            uiForm = kArgument.m_spString->GetFormByPlurality(iPlurality, 0);
            if (uiForm == 0) {
                LogError("Could not deduce form based on plurality.");
                return false;
            }
        } else if (iHasGender > 0) {
            uiForm = kArgument.m_spString->GetFormByGender(iGender, kTags);
            if (uiForm == 0) {
                kTags.clear();
                uiForm = kArgument.m_spString->GetFormByGender(iGender, kTags);
                if (uiForm == 0) {
                    LogError("Could not deduce form based on gender.");
                    return false;
                }
            }
        }
    }
    if (uiForm != 0 && kArgument.m_spString->m_forms.size() != 1) {
        ParameterArgument kFormArgument(*kArgument.m_spString);
        kFormArgument.m_uiCount = uiForm;
        if (!Transform(kResult, kFormArgument, kArguments)) {
            return false;
        }
        return true;
    }
    if (!Transform(kResult, kArgument, kArguments)) {
        return false;
    }
    return true;
}

bool ParameterEvaluator_100023b0::Apply(const ParameterArgument& kArgument, String::Form& kResult,
                                        std::vector<ParameterArgument> kArguments)
{
    return Transform(kResult, kArgument, kArguments);
}

bool ParameterEvaluator_100023b0::GetInjectedArguments(std::vector<ParameterArgument>& kArguments)
{
    for (std::vector<String::Parameter>::const_iterator it = m_pParameter->m_children.begin();
         it != m_pParameter->m_children.end(); ++it) {
        if (it->m_iIndex > 0 && !it->m_bLookup && it->m_uiStyleEnd == 0 && it->m_children.size() == 0 &&
            !it->m_spForm && !it->m_spFormParameter && !it->m_spGender && !it->m_spGenderParameter &&
            !it->m_spPlurality && !it->m_spPluralityParameter) {
            kArguments.push_back((*m_pArguments)[it->m_iIndex - 1]);
        } else {
            ParameterEvaluator_100023b0 kEvaluator(&*it, m_pForm, m_pArguments);
            String::Form kForm;
            if (!kEvaluator.Evaluate(kForm)) {
                LogError("Failed to evaluated injected parameter.");
                return false;
            }
            String kText(kForm);
            kArguments.push_back(ParameterArgument(kText));
        }
    }
    unsigned int uiArguments = m_pArguments->size();
    for (unsigned int i = m_pParameter->m_children.size(); i < uiArguments; ++i) {
        kArguments.push_back((*m_pArguments)[i]);
    }
    return true;
}

int ParameterEvaluator_100023b0::GetForm(unsigned int& ruiForm)
{
    if (m_pParameter->m_spForm) {
        if (m_pParameter->m_spForm->m_eType != ParameterArgument::TYPE_INT) {
            LogError("Form Specifier must evaluate to an integer value.");
            return -1;
        }
        ruiForm = m_pParameter->m_spForm->m_value.i;
        return 1;
    }
    if (m_pParameter->m_spFormParameter) {
        if (m_pParameter->m_spFormParameter->m_iIndex > 0) {
            unsigned int uiIndex = m_pParameter->m_spFormParameter->m_iIndex - 1;
            if (uiIndex < m_pArguments->size()) {
                const ParameterArgument& kArgument = (*m_pArguments)[uiIndex];
                if (kArgument.m_eType != ParameterArgument::TYPE_INT) {
                    LogError("Form specifier must evaluate to an integer value.");
                    return -1;
                }
                ruiForm = kArgument.m_value.i;
                return 1;
            }
            LogError("Explicit Form Parameter specifies argument index that doesn't exist.");
            return -1;
        }
        LogError("Lookup parameters are not supported as explicit form specifiers.");
        return -1;
    }
    return 0;
}

int ParameterEvaluator_100023b0::GetPlurality(int& riPlurality, const Language* pkLanguage)
{
    if (m_pParameter->m_spPlurality) {
        const ParameterArgument& kArgument = *m_pParameter->m_spPlurality;
        if (kArgument.m_eType == 0 || kArgument.m_eType == ParameterArgument::TYPE_STRING) {
            LogError("Form Specifier must evaluate to an integer value.");
            return -1;
        }
        int iNumber = 0;
        switch (kArgument.m_eType) {
        case ParameterArgument::TYPE_INT: iNumber = kArgument.m_value.i; break;
        case ParameterArgument::TYPE_INT64: iNumber = (int)kArgument.m_value.i64; break;
        case ParameterArgument::TYPE_FLOAT: iNumber = (int)kArgument.m_value.f; break;
        case ParameterArgument::TYPE_DOUBLE: iNumber = (int)kArgument.m_value.d; break;
        }
        riPlurality = pkLanguage->GetPluralForm(iNumber);
        return 1;
    }
    if (m_pParameter->m_spPluralityParameter) {
        if (m_pParameter->m_spPluralityParameter->m_iIndex > 0) {
            unsigned int uiIndex = m_pParameter->m_spPluralityParameter->m_iIndex - 1;
            if (uiIndex < m_pArguments->size()) {
                const ParameterArgument& kArgument = (*m_pArguments)[uiIndex];
                if (kArgument.m_eType == 0) {
                    LogError("Form specifier must not be NULL.");
                    return -1;
                }
                if (kArgument.m_eType == ParameterArgument::TYPE_STRING) {
                    ParameterEvaluator_100023b0 kEvaluator(m_pParameter->m_spPluralityParameter.get(), m_pForm, m_pArguments);
                    String::Form kForm;
                    if (!kEvaluator.Evaluate(kForm)) {
                        LogError("Failed to evaluate plurality specifier parameter");
                        return -1;
                    }
                    riPlurality = kForm.m_uiPlurality;
                    return 1;
                }
                int iNumber = 0;
        switch (kArgument.m_eType) {
        case ParameterArgument::TYPE_INT: iNumber = kArgument.m_value.i; break;
        case ParameterArgument::TYPE_INT64: iNumber = (int)kArgument.m_value.i64; break;
        case ParameterArgument::TYPE_FLOAT: iNumber = (int)kArgument.m_value.f; break;
        case ParameterArgument::TYPE_DOUBLE: iNumber = (int)kArgument.m_value.d; break;
        }
        riPlurality = pkLanguage->GetPluralForm(iNumber);
                return 1;
            }
            LogError("Plurality form parameter specifies argument index that doesn't exist.");
            return -1;
        }
        LogError("Lookup parameters are not supported as plurality form specifiers.");
        return -1;
    }
    return 0;
}

int ParameterEvaluator_100023b0::GetGender(int& riGender, std::vector<SharedString>& kTags)
{
    if (m_pParameter->m_spGender) {
        if (m_pParameter->m_spGender->m_eType != ParameterArgument::TYPE_STRING) {
            LogError("Form Specifier must evaluate to an string value.");
            return -1;
        }
        unsigned int uiLength = 0;
        const char* szText = m_pParameter->m_spGender->m_spString->toUTF8(uiLength, 1);
        SharedString kText(szText, uiLength);
        if (ParseGender_1000dff0(kText, &riGender, &kTags)) {
            return 1;
        }
        LogError("Failed to parse gender and traits.");
        return -1;
    }
    if (m_pParameter->m_spGenderParameter) {
        ParameterEvaluator_100023b0 kEvaluator(m_pParameter->m_spGenderParameter.get(), m_pForm, m_pArguments);
        String::Form kForm;
        if (!kEvaluator.Evaluate(kForm)) {
            LogError("Failed to evaluate gender specifier parameter");
            return -1;
        }
        riGender = kForm.m_eGender;
        kTags = kForm.m_tags;
        return 1;
    }
    return 0;
}

bool ParameterEvaluator_100023b0::Transform(String::Form& kResult, const ParameterArgument& kArgument,
                                            const std::vector<ParameterArgument>& kArguments)
{
    if (m_pParameter->m_uiStyleEnd == 0) {
        Format(kResult, kArgument, kArguments);
        return true;
    }

    std::string strResult;
    unsigned int uiLength;
    const char* szText = m_pForm->m_kText.GetString(uiLength);
    std::string strStyle;
    strStyle.assign(szText + m_pParameter->m_uiStyleStart, m_pParameter->m_uiStyleEnd - m_pParameter->m_uiStyleStart + 1);
    std::string strOptions;
    unsigned int uiStart = m_pParameter->m_uiStyleEnd + 1;
    if (uiStart < m_pParameter->m_uiEnd) {
        while ((szText[uiStart] == ' ' || szText[uiStart] == '\t') && uiStart < m_pParameter->m_uiEnd) {
            ++uiStart;
        }
        strOptions.assign(szText + uiStart, m_pParameter->m_uiEnd - uiStart);
        strOptions.erase(strOptions.find_last_not_of(" \n\t") + 1);
    }

    StyleHandlers_100c5b20::iterator it = g_StyleHandlers_100c5b20.find(strStyle);
    if (it != g_StyleHandlers_100c5b20.end()) {
        if (it->second(kArgument, kArguments, strOptions, strResult)) {
            SharedString kText(strResult.c_str(), strResult.size());
            kResult = String::Form(kText);
            return true;
        }
        char szMessage[512];
        FormatBuf512_10004ca0(szMessage, "Failed to transform argument. %.*s", uiLength, szText);
        LogError(szMessage);
    } else {
        char szMessage[512];
        FormatBuf512_10004ca0(szMessage, "Cannot find style. (%.*s) (%s)", uiLength, szText, strStyle.c_str());
        LogError(szMessage);
    }
    return false;
}

// Puts an argument into the text when the parameter names no style.
// src: GUESS (confidence: medium) [0x10003490]
bool ParameterEvaluator_100023b0::Format(String::Form& kResult, const ParameterArgument& kArgument,
                                         const std::vector<ParameterArgument>& kArguments)
{
    std::stringstream ss;
    std::string strNumber;
    switch (kArgument.m_eType) {
    case ParameterArgument::TYPE_INT:
        StyleNumber_10003890(ParameterArgument(kArgument.m_value.i), kArguments, "", strNumber);
        ss << strNumber;
        break;
    case ParameterArgument::TYPE_INT64:
        StyleNumber_10003890(ParameterArgument(kArgument.m_value.i64), kArguments, "", strNumber);
        ss << strNumber;
        break;
    case ParameterArgument::TYPE_DOUBLE:
        StyleNumber_10003890(ParameterArgument(kArgument.m_value.d), kArguments, "", strNumber);
        ss << strNumber;
        break;
    case ParameterArgument::TYPE_FLOAT:
        StyleNumber_10003890(ParameterArgument(kArgument.m_value.f), kArguments, "", strNumber);
        ss << strNumber;
        break;
    case ParameterArgument::TYPE_STRING: {
        String kText(*kArgument.m_spString);
        for (std::vector<ParameterArgument>::const_iterator it = kArguments.begin(); it != kArguments.end(); ++it) {
            kText.PushArgument(*it);
        }
        unsigned int uiLength;
        const char* szText;
        if (kArgument.m_uiCount > 0) {
            szText = kText.toUTF8(uiLength, kArgument.m_uiCount);
        } else {
            szText = kText.toUTF8(uiLength, 1);
        }
        ss.write(szText, uiLength);
        break;
    }
    default:
        return false;
    }

    std::string strText = ss.str();
    SharedString kText(strText.c_str(), strText.size());
    kResult = String::Form(kText);
    if (kArgument.m_eType == ParameterArgument::TYPE_STRING) {
        String::Form kForm;
        kArgument.m_spString->GetForm(kArgument.m_uiCount > 0 ? kArgument.m_uiCount : 1, kForm);
        kResult.m_eGender = kForm.m_eGender;
        kResult.m_uiPlurality = kForm.m_uiPlurality;
        kResult.m_b55 = false;
        kResult.m_b54 = false;
        kResult.m_tags = kForm.m_tags;
    }
    return true;
}

// src: GUESS (confidence: medium) [0x10003860]
bool StyleCurrency_10003860(const ParameterArgument& kArgument, const std::vector<ParameterArgument>& kArguments,
    const std::string& strOptions, std::string& strResult)
{
    return GetCurrentLanguage().GetParameterTransforms().FormatCurrency(kArgument, kArguments, strOptions, strResult);
}

// src: GUESS (confidence: medium) [0x10003890]
bool StyleNumber_10003890(const ParameterArgument& kArgument, const std::vector<ParameterArgument>& kArguments,
    const std::string& strOptions, std::string& strResult)
{
    return GetCurrentLanguage().GetParameterTransforms().FormatNumber(kArgument, kArguments, strOptions, strResult);
}

// src: GUESS (confidence: medium) [0x100038c0]
bool StylePercent_100038c0(const ParameterArgument& kArgument, const std::vector<ParameterArgument>& kArguments,
    const std::string& strOptions, std::string& strResult)
{
    return GetCurrentLanguage().GetParameterTransforms().FormatPercent(kArgument, kArguments, strOptions, strResult);
}

// src: GUESS (confidence: medium) [0x100038f0]
bool StyleRoman_100038f0(const ParameterArgument& kArgument, const std::vector<ParameterArgument>& kArguments,
    const std::string& strOptions, std::string& strResult)
{
    return GetCurrentLanguage().GetParameterTransforms().FormatRoman(kArgument, kArguments, strOptions, strResult);
}

// src: GUESS (confidence: medium) [0x10003920]
bool StyleSpellout_10003920(const ParameterArgument& kArgument, const std::vector<ParameterArgument>& kArguments,
    const std::string& strOptions, std::string& strResult)
{
    return GetCurrentLanguage().GetParameterTransforms().FormatSpellout(kArgument, kArguments, strOptions, strResult);
}

// src: GUESS (confidence: medium) [0x10003950]
bool StyleOrdinal_10003950(const ParameterArgument& kArgument, const std::vector<ParameterArgument>& kArguments,
    const std::string& strOptions, std::string& strResult)
{
    return GetCurrentLanguage().GetParameterTransforms().FormatOrdinal(kArgument, kArguments, strOptions, strResult);
}

// src: GUESS (confidence: medium) [0x10003980]
bool StyleUpper_10003980(const ParameterArgument& kArgument, const std::vector<ParameterArgument>& kArguments,
    const std::string& strOptions, std::string& strResult)
{
    return GetCurrentLanguage().GetParameterTransforms().FormatUppercase(kArgument, kArguments, strOptions, strResult);
}

// src: GUESS (confidence: medium) [0x100039b0]
bool StyleLower_100039b0(const ParameterArgument& kArgument, const std::vector<ParameterArgument>& kArguments,
    const std::string& strOptions, std::string& strResult)
{
    return GetCurrentLanguage().GetParameterTransforms().FormatLowercase(kArgument, kArguments, strOptions, strResult);
}

// src: GUESS (confidence: medium) [0x100039e0]
bool StyleTitle_100039e0(const ParameterArgument& kArgument, const std::vector<ParameterArgument>& kArguments,
    const std::string& strOptions, std::string& strResult)
{
    return GetCurrentLanguage().GetParameterTransforms().FormatTitlecase(kArgument, kArguments, strOptions, strResult);
}

// src: GUESS (confidence: medium) [0x10003a10]
bool StyleTextkey_10003a10(const ParameterArgument& kArgument, const std::vector<ParameterArgument>& kArguments,
    const std::string& strOptions, std::string& strResult)
{
    return GetCurrentLanguage().GetParameterTransforms().FormatTextkey(kArgument, kArguments, strOptions, strResult);
}

// src: GUESS (confidence: medium) [0x10003a40]
bool StyleGender_10003a40(const ParameterArgument& kArgument, const std::vector<ParameterArgument>& kArguments,
    const std::string& strOptions, std::string& strResult)
{
    return GetCurrentLanguage().GetParameterTransforms().ChoiceFormatGender(kArgument, kArguments, strOptions, strResult);
}

// src: GUESS (confidence: medium) [0x10003a70]
bool StylePlural_10003a70(const ParameterArgument& kArgument, const std::vector<ParameterArgument>& kArguments,
    const std::string& strOptions, std::string& strResult)
{
    return GetCurrentLanguage().GetParameterTransforms().ChoiceFormatPlurality(kArgument, kArguments, strOptions, strResult);
}

}  // namespace Localization
