// c5d-review: the exported caller only stands in for the real ones. The original's stack is laid out for 8-byte alignment, which
// the linker only does when it sees a caller with an aligned frame.
// Runs the destructor of every string in [first, last): the vector's _Destroy_range, for a class of narrow strings.

// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();

    // src: GUESS (confidence: high)
    char* m_pszData;
};

// A four-byte string class; only what the vector needs.
// src: GUESS (confidence: low)
class Text_004658b0 : public FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Text_004658b0() { Release(); }
};

// Stands in for the vector's allocator, which has no state.
// src: GUESS (confidence: low)
struct Alloc_004658b0
{
};

// src: GUESS (confidence: low)
struct Tag_004658b0
{
};

// src: GUESS (confidence: low) [0x004658b0]
void DestroyRange_004658b0(Text_004658b0* pFirst, Text_004658b0* pLast, Alloc_004658b0&, Tag_004658b0)
{
    for (; pFirst != pLast; ++pFirst)
        pFirst->~Text_004658b0();
}

// src: GUESS (confidence: low)
typedef void (*DestroyFn_004658b0)(Text_004658b0*, Text_004658b0*, Alloc_004658b0&, Tag_004658b0);

// src: GUESS (confidence: low)
__declspec(dllexport) void AlignedCaller_004658b0(Text_004658b0* pFirst, DestroyFn_004658b0* ppfnOut)
{
    __declspec(align(8)) Text_004658b0* apRange[2];
    Alloc_004658b0 kAlloc;
    apRange[0] = pFirst;
    apRange[1] = pFirst + 1;
    DestroyRange_004658b0(apRange[0], apRange[1], kAlloc, Tag_004658b0());
    ppfnOut[0] = &DestroyRange_004658b0;  // called from elsewhere too, so all arguments stay
    ppfnOut[1] = *(DestroyFn_004658b0*)apRange;
}
