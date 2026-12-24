// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/String.h"

namespace Localization {

// src: GUESS (confidence: medium) [0x1000dff0]
bool ParseGender_1000dff0(const SharedString& kText, int* piGender, std::vector<SharedString>* pTags);

unsigned int String::GetFormByGender(const char* szGender, unsigned int uiLength, int iOccurrence) const
{
    int iGender = -1;
    SharedString kGender(szGender, uiLength);
    std::vector<SharedString> kTags;
    if (ParseGender_1000dff0(kGender, &iGender, &kTags)) {
        return GetFormByGender(iGender, kTags);
    }
    return 0;
}

unsigned int String::GetFormByPluralityAndGender(int iPlurality, const char* szGender, unsigned int uiLength, int iOccurrence) const
{
    int iGender = -1;
    SharedString kGender(szGender, uiLength);
    std::vector<SharedString> kTags;
    if (ParseGender_1000dff0(kGender, &iGender, &kTags)) {
        return GetFormByPluralityAndGender(iPlurality, iGender, kTags);
    }
    return 0;
}

}  // namespace Localization
