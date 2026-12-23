// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
// src: EXE [0x1000b110]
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/StringDictionary.h"

namespace Localization {

unsigned int StringDictionary::GetCurrentLanguageIndex() const {
    return m_uiCurrentLanguageIndex;
}

}  // namespace Localization
