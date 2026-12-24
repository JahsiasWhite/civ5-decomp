// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/String.h"

namespace Localization {

// src: GUESS (confidence: medium) [0x10009120]
unsigned int String::GetFormByGender(int iGender, const std::vector<SharedString>& kTags) const
{
    for (unsigned int i = 0; i < m_forms.size(); ++i) {
        const Form& kForm = m_forms[i];
        if (iGender == -1 || kForm.m_eGender == iGender) {
            bool bAll = true;
            for (std::vector<SharedString>::const_iterator it = kTags.begin(); it != kTags.end(); ++it) {
                if (!kForm.HasTag(*it)) {
                    bAll = false;
                    break;
                }
            }
            if (bAll) {
                return i + 1;
            }
        }
    }
    return 0;
}

// src: GUESS (confidence: medium) [0x100092e0]
unsigned int String::GetFormByPluralityAndGender(int iPlurality, int iGender, const std::vector<SharedString>& kTags) const
{
    for (unsigned int i = 0; i < m_forms.size(); ++i) {
        const Form& kForm = m_forms[i];
        const Form* pkForm = &m_forms[i];
        if (pkForm->m_uiPlurality == iPlurality && (iGender == -1 || pkForm->m_eGender == iGender)) {
            bool bAll = true;
            for (std::vector<SharedString>::const_iterator it = kTags.begin(); it != kTags.end(); ++it) {
                if (!kForm.HasTag(*it)) {
                    bAll = false;
                    break;
                }
            }
            if (bAll) {
                return i + 1;
            }
        }
    }
    return 0;
}

}  // namespace Localization
