// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
// std::tr1::shared_ptr<String> takes over a new string: makes its reference count.
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/String.h"

// src: LIB [0x100022f0]
template void std::tr1::shared_ptr<Localization::String>::_Resetp(Localization::String*);
