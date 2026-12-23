// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
// src: EXE [0x10008f00]
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/String.h"

namespace Localization {

bool String::SetLanguage(Language* pkLanguage) {
    m_pkLanguage = pkLanguage;
    return true;
}

}  // namespace Localization
