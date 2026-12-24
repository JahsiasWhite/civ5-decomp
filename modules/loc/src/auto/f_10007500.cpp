// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
// c5d-pch: string sstream
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/String.h"
#include <sstream>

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

// src: GUESS (confidence: medium) [0x10004ca0]
int FormatBuf512_10004ca0(char (&szBuffer)[512], const char* szFormat, ...);

// Works out the text of one "{...}" parameter from a string's arguments.
// src: GUESS (confidence: low)
class ParameterEvaluator_100023b0 {
public:
    // src: GUESS (confidence: low) [0x100023b0]
    ParameterEvaluator_100023b0(const String::Form* pForm, const String::Parameter* pParameter,
                                const std::vector<ParameterArgument>* pArguments);
    // src: GUESS (confidence: low) [0x100025c0]
    bool Evaluate(String::Form& kResult);

private:
    const String::Form* m_pForm;                            // +0x00
    const String::Parameter* m_pParameter;                  // +0x04
    const std::vector<ParameterArgument>* m_pArguments;     // +0x08

private:
    // src: GUESS (confidence: low) [0x10003490]
    bool Format(String::Form& kResult, const ParameterArgument& kArgument, const std::vector<ParameterArgument>& kArguments);
};

// Reads the "{...}" parameters out of a text.
// src: GUESS (confidence: low)
class ParameterParser_1000cb60 {
public:
    // src: GUESS (confidence: medium) [0x1000cb60]
    bool ParseParameters(std::vector<String::Parameter>& kParameters);

    ParameterParser_1000cb60(const char* szText, unsigned int uiLength) : m_szText(szText), m_uiLength(uiLength)
    {
        if (m_szText != 0) {
            for (unsigned int i = 0; i < m_uiLength; ++i) {
                if (m_szText[i] == 0) {
                    m_uiLength = i + 1;
                    break;
                }
            }
        }
    }
    const char* m_szText;     // +0x00
    unsigned int m_uiLength;  // +0x04
};

// src: GUESS (confidence: medium) [0x10007210]
String::Form::Form() : m_uiPlurality(1), m_eGender(GENDER_MASCULINE), m_b54(false), m_b55(false)
{
}

// src: GUESS (confidence: medium) [0x10007500]
bool String::Form::HasTag(const SharedString& kTag) const
{
    for (std::vector<SharedString>::const_iterator it = m_tags.begin(); it != m_tags.end(); ++it) {
        if (*it == kTag) {
            return true;
        }
    }
    return false;
}

// src: GUESS (confidence: medium) [0x10007560]
bool String::Form::Parse()
{
    if (!m_b55) {
        unsigned int uiLength;
        const char* szText = m_kText.GetString(uiLength);
        ParameterParser_1000cb60 kParser(szText, uiLength);
        m_parameters.clear();
        m_b55 = kParser.ParseParameters(m_parameters);
    }
    return m_b55;
}

// Puts the form's text together with its parameters filled in.
// src: GUESS (confidence: medium) [0x100075d0]
bool String::Form::Compose(const std::vector<ParameterArgument>& kArguments)
{
    if (!Parse()) {
        return false;
    }
    m_kComposed = SharedString();
    if (m_parameters.size() == 0) {
        m_kComposed = m_kText;
        return true;
    }

    std::stringstream ss;
    unsigned int uiLength;
    const char* szText = m_kText.GetString(uiLength);
    unsigned int uiPosition = 0;
    int iParameter = 1;
    for (std::vector<Parameter>::const_iterator it = m_parameters.begin(); it != m_parameters.end(); ++it) {
        ss.write(szText + uiPosition, it->m_uiStart - uiPosition);
        ParameterEvaluator_100023b0 kEvaluator(this, &*it, &kArguments);
        Form kResult;
        if (!kEvaluator.Evaluate(kResult)) {
            char szMessage[512];
            FormatBuf512_10004ca0(szMessage, "Failed to evaluate parameter %i. %.*s", iParameter, uiLength, szText);
            LogError(szMessage);
            return false;
        }
        unsigned int uiResultLength;
        const char* szResult = kResult.m_kText.GetString(uiResultLength);
        ss.write(szResult, uiResultLength);
        uiPosition = it->m_uiEnd + 1;
        ++iParameter;
    }
    if (uiPosition < uiLength) {
        ss.write(szText + uiPosition, uiLength - uiPosition);
    }
    std::string strText = ss.str();
    m_kComposed = SharedString(strText.c_str(), strText.size());
    m_b54 = true;
    return true;
}

// src: EXE [0x100099e0]
bool String::Compose(unsigned int uiForm)
{
    if (uiForm - 1 < m_forms.size()) {
        return m_forms[uiForm - 1].Compose(m_arguments);
    }
    return false;
}

}  // namespace Localization
