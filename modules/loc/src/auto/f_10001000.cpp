// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
// src: EXE [0x10001000]
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/SharedString.h"

// The class is exported, so its implicit destructor is emitted wherever it is used.
void Use_10001000(Localization::SharedString* p) { p->~SharedString(); }
