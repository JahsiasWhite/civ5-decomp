// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/SharedString.h"
#include <stdlib.h>
#include <string.h>

namespace Localization {

// src: EXE [0x10007020]
SharedString::SharedString(const char* szText, unsigned int uiLength)
    : m_spBuffer((char*)malloc(uiLength + 1), free), m_BufferLength(uiLength + 1), m_offset(0),
      m_length(uiLength)
{
    char* szBuffer = const_cast<char*>(m_spBuffer.get());
    memset(szBuffer, 0, uiLength + 1);
    memcpy_s(szBuffer, uiLength, szText, uiLength);
}

}  // namespace Localization
