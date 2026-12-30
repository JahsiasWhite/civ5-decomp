// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
// std::vector<SharedString>: destroys a range of elements.
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/SharedString.h"
#include <vector>

// src: LIB [0x10003ee0]
template void std::vector<Localization::SharedString>::_Destroy(Localization::SharedString*, Localization::SharedString*);
