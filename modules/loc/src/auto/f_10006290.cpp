// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/Language.h"
#include "Localization/ParameterTransforms.h"
#include "Localization/String.h"
#include "Localization/StringDictionary.h"

namespace Localization {

// src: GUESS (confidence: low)
extern StringDictionary* g_pkStringDictionary_100c5144;
// src: EXE [0x100021f0]
CVLOCALIZATION_API void LogError(const char* szMessage);

// The text a key stands for in the current language, or the key itself without one.
bool ParameterTransforms::FormatTextkey(const ParameterArgument& kArg,
    const std::vector<ParameterArgument>& kArgs, const std::string& strFormat,
    std::string& strOut) const
{
    if (kArg.m_eType == ParameterArgument::TYPE_STRING) {
        unsigned int uiKeyLength;
        const char* szKey = kArg.m_spString->toUTF8(uiKeyLength, 1);
        String kText = g_pkStringDictionary_100c5144->LookupLanguage(szKey, uiKeyLength,
            g_pkStringDictionary_100c5144->GetCurrentLanguageIndex());
        unsigned int uiLength = 0;
        const char* szText = kText.toUTF8(uiLength, 1);
        if (szText != 0 && uiLength > 0) {
            strOut.assign(szText, uiLength);
        } else {
            strOut.assign(szKey, uiKeyLength);
        }
        return true;
    }
    LogError("FormatTextkey: Unsupported argument, must be string.");
    return false;
}

}  // namespace Localization
