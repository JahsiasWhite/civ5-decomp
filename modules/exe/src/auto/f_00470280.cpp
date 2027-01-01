// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
// c5d-review: the unused 8-byte aligned local stands for one that the compiler dropped: the original has an aligned frame with nothing in it, as
// in the other functions that free a FireWorks string (f_0040a670.cpp).
// Destroys a value that owns a FireWorks string.
#include <stdlib.h>
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// src: GUESS (confidence: low)
__forceinline void FireFree_00470280(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// What stands in front of a FireWorks string's characters.
// src: SDK (FString.h)
struct Data_00470280
{
    int m_iAllocLength;
    int m_iDataLength;
    unsigned short m_bLocked;
    unsigned short m_bFixed;
};
// src: SDK [0x060274bc]
extern "C" Data_00470280 s_FStringAInitData;
// src: GUESS (confidence: medium) [0x060274c8]
extern char g_empty_00435a30;

// src: SDK (FString.h)
struct String_00470280
{
    // src: SDK (FString.h)
    __forceinline ~String_00470280()
    {
        Data_00470280* pkData = (Data_00470280*)m_szText - 1;
        if (pkData && pkData != &s_FStringAInitData && !pkData->m_bFixed)
            FireFree_00470280(pkData);
        m_szText = &g_empty_00435a30;
    }

    char* m_szText;  // src: SDK (FString.h)
};
// src: GUESS (confidence: low)
struct Value_00470280
{
    // src: GUESS (confidence: low) [0x00470280]
    ~Value_00470280();

    int m_i00;  // src: GUESS (confidence: low)
    String_00470280 m_strText;  // +0x04, src: GUESS (confidence: medium)
};

Value_00470280::~Value_00470280()
{
    __declspec(align(8)) int iUnused = 0;
}

// src: GUESS (confidence: low)
typedef bool (*TryFree_00470280)(void* p);
// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) TryFree_00470280 DestroyCaller_00470280(Value_00470280* pkValue)
{
    pkValue->~Value_00470280();
    return &TryFreeSmallObject_0045dc20;  // called from elsewhere too, so it keeps the usual calling convention
}
