// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/String.h"

namespace Localization {

// src: EXE [0x10008db0]
const char* String::toUTF8()
{
    if (m_kText.m_length == 0) {
        unsigned int uiLength = 0;
        const char* szText = toUTF8(uiLength, 1);
        m_kText = SharedString(szText, uiLength);
    }
    unsigned int uiLength;
    return m_kText.GetString(uiLength);
}

// src: EXE [0x10008e50]
const char* String::toUTF8(unsigned int& ruiLength, int iForm)
{
    if ((unsigned int)(iForm - 1) < m_forms.size()) {
        if (m_forms[iForm - 1].Compose(m_arguments)) {
            return m_forms[iForm - 1].m_kComposed.GetString(ruiLength);
        }
    }
    ruiLength = 0;
    return "";
}

// src: GUESS (confidence: medium) [0x10008f10]
bool String::GetForm(unsigned int uiForm, Form& kForm) const
{
    if (uiForm - 1 < m_forms.size()) {
        kForm = m_forms[uiForm - 1];
        return true;
    }
    return false;
}

}  // namespace Localization
