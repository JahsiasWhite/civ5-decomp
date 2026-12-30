// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
#define CVLOCALIZATION_API __declspec(dllexport)
#include <stdarg.h>
#include <stdio.h>
#include <string.h>
#include "Localization/Language.h"
#include "Localization/ParameterTransforms.h"
#include "Localization/String.h"
#include "Localization/ChoiceSelector.h"

namespace Localization {

// src: GUESS (confidence: medium)
class IPluralityRule {
public:
    virtual unsigned int GetCount() const = 0;
    virtual unsigned int GetPluralForm(int iNumber) const = 0;
};



// src: EXE [0x100021f0]
CVLOCALIZATION_API void LogError(const char* szMessage);

// src: GUESS (confidence: medium) [0x10006a10]
int FormatBuf32_10006a10(char (&szBuffer)[32], const char* szFormat, ...);

// Picks a choice by plural form: a number goes through the current language's plural
// rule, a text uses the plural form of its first form.
// src: GUESS (confidence: low) [0x1008b31c]
class PluralityChoiceSelector : public ChoiceSelector {
public:
    // src: GUESS (confidence: low) [0x10006920]
    PluralityChoiceSelector(const ParameterArgument& kArg, const std::vector<ParameterArgument>& kArgs,
                            const char* szText, unsigned int uiLength);
    // src: GUESS (confidence: low) [0x100069f0]
    virtual bool Matches(const char* szKey, unsigned int uiLength) const;
};

bool ParameterTransforms::ChoiceFormatPlurality(const ParameterArgument& kArg,
    const std::vector<ParameterArgument>& kArgs, const std::string& strFormat,
    std::string& strOut) const
{
    PluralityChoiceSelector kSelector(kArg, kArgs, strFormat.c_str(), strFormat.size());
    return ChoiceFormat(kSelector, strOut);
}

PluralityChoiceSelector::PluralityChoiceSelector(const ParameterArgument& kArg,
    const std::vector<ParameterArgument>& kArgs, const char* szText, unsigned int uiLength)
    : ChoiceSelector(szText, uiLength, kArg, kArgs)
{
    unsigned int uiPlurality;
    int iNumber = 0;
    switch (kArg.m_eType) {
    case ParameterArgument::TYPE_INT: iNumber = kArg.m_value.i; break;
    case ParameterArgument::TYPE_INT64: iNumber = (int)kArg.m_value.i64; break;
    case ParameterArgument::TYPE_FLOAT: iNumber = (int)kArg.m_value.f; break;
    case ParameterArgument::TYPE_DOUBLE: iNumber = (int)kArg.m_value.d; break;
    }
    if (kArg.m_eType != ParameterArgument::TYPE_STRING) {
        const Language& kLanguage = GetCurrentLanguage();
        if (kLanguage.GetPluralityRule() != 0) {
            uiPlurality = kLanguage.GetPluralityRule()->GetPluralForm(iNumber);
        } else {
            uiPlurality = 0;
        }
    } else {
        uiPlurality = kArg.m_spString->GetPlurality();
    }
    memset(m_pad14, 0, sizeof(m_pad14));
    FormatBuf32_10006a10(m_pad14, "%d", uiPlurality);
}

bool PluralityChoiceSelector::Matches(const char* szKey, unsigned int uiLength) const
{
    return strncmp(m_pad14, szKey, uiLength) == 0;
}

// src: GUESS (confidence: medium) [0x10006a10]
int FormatBuf32_10006a10(char (&szBuffer)[32], const char* szFormat, ...)
{
    va_list kArgs;
    va_start(kArgs, szFormat);
    return vsprintf_s(szBuffer, szFormat, kArgs);
}

}  // namespace Localization
