// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/String.h"

namespace Localization {

// src: GUESS (confidence: medium) [0x10008a60]
String::String(const Form& kForm) : m_pkLanguage(0)
{
    m_kBaseString = kForm.m_kText;
    m_forms.push_back(kForm);
}

}  // namespace Localization
