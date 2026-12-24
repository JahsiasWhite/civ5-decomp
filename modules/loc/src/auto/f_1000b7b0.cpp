// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
// src: EXE [0x1000b7b0]
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/StringDictionary.h"

namespace Localization {

PluralityRule* StringDictionary::Language::GetPluralityRule() const {
    return reinterpret_cast<PluralityRule*>(m_ePluralityRule);
}

}  // namespace Localization
