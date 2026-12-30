// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
// src: EXE [0x10007000]
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/SharedString.h"

namespace Localization {

SharedString::SharedString()
    : m_spBuffer()
    , m_BufferLength(0)
    , m_offset(0)
    , m_length(0) {
}

}  // namespace Localization
