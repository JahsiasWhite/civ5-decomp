// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
// Makes a parameter argument that holds a copy of a localized string.
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/String.h"

namespace Localization {

// src: GUESS (confidence: medium) [0x10002250]
ParameterArgument::ParameterArgument(const String& value) : m_uiCount(1), m_eType(TYPE_STRING)
{
    m_spString.reset(new String(value));
}

}  // namespace Localization
