// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/String.h"
#include <string.h>

namespace Localization {

bool String::Parse(unsigned int uiForm)
{
    if (uiForm - 1 < m_forms.size()) {
        return m_forms[uiForm - 1].Parse();
    }
    return false;
}

// src: GUESS (confidence: low) [0x10009a70]
bool String::SplitForms()
{
    m_forms.clear();
    unsigned int uiLength;
    const char* szText = m_kBaseString.GetString(uiLength);
    if (szText != 0 && uiLength > 0) {
        unsigned int uiOffset = m_kBaseString.GetOffset();
        unsigned int uiStart = 0;
        for (unsigned int i = 0; i < uiLength; ++i) {
            if (szText[i] == '|') {
                SharedString kForm(m_kBaseString);
                kForm.SetOffsetAndLength(uiOffset + uiStart, i - uiStart);
                m_forms.push_back(Form(kForm));
                uiStart = i + 1;
            }
        }
        SharedString kForm(m_kBaseString);
        kForm.SetOffsetAndLength(uiOffset + uiStart, uiLength - uiStart);
        m_forms.push_back(Form(kForm));
    }
    return true;
}

bool String::PushArgument(const char* text)
{
    String kText(text);
    ParameterArgument kArgument(kText);
    m_arguments.push_back(kArgument);
    return true;
}

bool String::PushArgument(const char* text, unsigned int length)
{
    String kText(text, length);
    ParameterArgument kArgument(kText);
    m_arguments.push_back(kArgument);
    return true;
}

}  // namespace Localization
