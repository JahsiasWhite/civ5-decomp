// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/String.h"

namespace Localization {

// src: GUESS (confidence: medium) [0x1000dff0]
bool ParseGender_1000dff0(const SharedString& kText, int* piGender, std::vector<SharedString>* pTags);

// One gender for every form, or a '|'-separated list with one for each.
// src: EXE [0x10009380]
bool String::SetGender(const char* szGender, unsigned int uiLength)
{
    unsigned int uiCount = 1;
    for (unsigned int i = 0; i < uiLength; ++i) {
        if (szGender[i] == '|') {
            ++uiCount;
        }
    }
    if (uiCount == 1) {
        for (unsigned int i = 0; i < m_forms.size(); ++i) {
            if (!SetGender(i + 1, szGender, uiLength)) {
                return false;
            }
        }
        return true;
    }
    if (uiCount != m_forms.size()) {
        return false;
    }
    unsigned int uiForm = 1;
    unsigned int uiStart = 0;
    for (unsigned int i = 0; i < uiLength; ++i) {
        if (szGender[i] == '|') {
            if (!SetGender(uiForm, szGender + uiStart, i - uiStart)) {
                return false;
            }
            uiStart = i + 1;
            ++uiForm;
        }
    }
    if (!SetGender(uiForm, szGender + uiStart, uiLength - uiStart)) {
        return false;
    }
    return true;
}

// src: GUESS (confidence: medium) [0x10003890]
bool StyleNumber_10003890(const ParameterArgument& kArgument, const std::vector<ParameterArgument>& kArguments,
                          const std::string& strOptions, std::string& strResult);

// src: EXE [0x10009490]
bool String::SetGender(unsigned int uiForm, const char* szGender, unsigned int uiLength)
{
    if (uiForm - 1 < m_forms.size()) {
        int iGender = 0;
        SharedString kGender(szGender, uiLength);
        std::vector<SharedString> tags;
        ParseGender_1000dff0(kGender, &iGender, &tags);
        Form& kForm = m_forms[uiForm - 1];
        if (iGender != -1) {
            kForm.m_eGender = (Gender)iGender;
            kForm.m_b55 = false;
            kForm.m_b54 = false;
        }
        for (std::vector<SharedString>::iterator it = tags.begin(); it != tags.end(); ++it) {
            if (!kForm.HasTag(*it)) {
                kForm.m_tags.push_back(*it);
            }
        }
        return true;
    }
    return false;
}

}  // namespace Localization
