// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real ones (0x00464fe0, 0x00465320). It gives the linker a caller with an
// 8-byte aligned frame, which the original's stack layout shows. #pragma comment keeps the ordinary calling convention.
// std::vector::_Destroy for the engine's narrow strings: lets go of every string in a range.
#include <vector>

// Declared the same way in f_0040a6b0.cpp.
// src: GUESS (confidence: medium)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: medium) [0x0040a6b0]
    void Release();

    char* m_pszString;  // src: SDK (FString.h)
};

// FireWorks' narrow string (FString.h); only what this file needs.
// src: GUESS (confidence: medium)
class String_00464970 : public FStringRef_0040a6b0
{
};

// The strings' allocator; only what this file needs.
// src: GUESS (confidence: low)
class Allocator_00464970 : public std::allocator<String_00464970>
{
public:
    // src: LIB
    template <class U>
    struct rebind
    {
        typedef Allocator_00464970 other;  // src: LIB
    };
    // src: LIB
    __forceinline void destroy(String_00464970* pkString) { pkString->Release(); }
};

// src: LIB [0x00464970]
template void std::vector<String_00464970, Allocator_00464970>::_Destroy(String_00464970*, String_00464970*);

// Makes the vector's protected function callable.
// src: GUESS (confidence: low)
class Strings_00464970 : public std::vector<String_00464970, Allocator_00464970>
{
public:
    // src: GUESS (confidence: low)
    __forceinline void DestroyRange(String_00464970* pkFirst, String_00464970* pkLast) { _Destroy(pkFirst, pkLast); }
};

// src: GUESS (confidence: low)
__declspec(dllexport) void AlignedCaller_00464970(Strings_00464970* pkStrings, String_00464970* pkFirst, String_00464970* pkLast,
    const void** ppOut)
{
    __declspec(align(8)) const void* apPlaces[2];
    apPlaces[0] = pkFirst;
    apPlaces[1] = pkLast;
    pkStrings->DestroyRange(pkFirst, pkLast);
    ppOut[0] = apPlaces[0];
    ppOut[1] = *(const void**)apPlaces;
    ppOut[2] = apPlaces;
}
#pragma comment(linker, "/include:?_Destroy@?$vector@VString_00464970@@VAllocator_00464970@@@std@@IAEXPAVString_00464970@@0@Z")
