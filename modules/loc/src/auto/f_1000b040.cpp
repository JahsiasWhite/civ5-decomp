// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
// src: EXE [0x1000b040]
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/StringDictionary.h"

namespace Localization {

bool StringDictionary::HasKey(const char* szKey, unsigned int uiKeyLength) const {
    return HasKey(szKey, uiKeyLength, m_uiCurrentLanguageIndex);
}

}  // namespace Localization
