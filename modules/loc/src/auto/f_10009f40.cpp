// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/String.h"

namespace Localization {

// src: EXE [0x10009f40]
bool String::PushArgument(const String& value) {
    ParameterArgument kArgument(value);
    m_arguments.push_back(kArgument);
    return true;
}

}  // namespace Localization
