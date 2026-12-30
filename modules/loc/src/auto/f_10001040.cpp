// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
// Picks one of the "key?value;" choices of a text.
#define CVLOCALIZATION_API __declspec(dllexport)
#include <string.h>
#include "Localization/String.h"
#include "Localization/ChoiceSelector.h"
#include "Localization/ParameterTransforms.h"

namespace Localization {

// src: EXE [0x100021f0]
CVLOCALIZATION_API void LogError(const char* szMessage);

// The text is a list of "key?value;" choices. A ';' inside braces belongs to the value.
bool ParameterTransforms::ChoiceFormat(const ChoiceSelector& kSelector, std::string& strOut) const
{
    if (kSelector.m_uiLength == 0) {
        LogError("conditional transform requires arguments.");
        return false;
    }

    unsigned int uiKey = 0;
    unsigned int i = 0;
    while (i < kSelector.m_uiLength) {
        if (kSelector.m_szText[i] == '?') {
            unsigned int uiKeyLength = i - uiKey;
            if (kSelector.Matches(kSelector.m_szText + uiKey, uiKeyLength)
                || strncmp("other", kSelector.m_szText + uiKey, uiKeyLength) == 0) {
                int iDepth = 0;
                unsigned int uiValue = i + 1;
                for (; i < kSelector.m_uiLength; ++i) {
                    char c = kSelector.m_szText[i];
                    if (c == ';') {
                        if (iDepth == 0) {
                            break;
                        }
                    } else if (c == '{') {
                        ++iDepth;
                    } else if (c == '}') {
                        --iDepth;
                    }
                }
                if (i == kSelector.m_uiLength) {
                    LogError("conditional transform: End of string while searching for ';'.");
                    return false;
                }
                String kText(kSelector.m_szText + uiValue, i - uiValue);
                for (std::vector<ParameterArgument>::const_iterator it = kSelector.m_pkArgs->begin();
                     it != kSelector.m_pkArgs->end(); ++it) {
                    kText.PushArgument(*it);
                }
                unsigned int uiLength = 0;
                const char* szText = kText.toUTF8(uiLength, 1);
                std::string strText;
                strText.assign(szText, uiLength);
                strOut += strText;
                return true;
            }

            int iDepth = 0;
            for (; i < kSelector.m_uiLength; ++i) {
                char c = kSelector.m_szText[i];
                if (c == ';') {
                    if (iDepth == 0) {
                        break;
                    }
                } else if (c == '{') {
                    ++iDepth;
                } else if (c == '}') {
                    --iDepth;
                }
            }
            if (i == kSelector.m_uiLength) {
                LogError("conditional transform: End of string while searching for ';'.");
                return false;
            }
            ++i;
            while (i < kSelector.m_uiLength && (kSelector.m_szText[i] == ' ' || kSelector.m_szText[i] == '\t')) {
                ++i;
            }
            uiKey = i;
        } else {
            ++i;
        }
    }
    return true;
}

}  // namespace Localization
