// c5d-cflags: -/EHsc
// Destructor of an object that owns a block and a name.
// c5d-review: the unused 8-byte-aligned local reproduces the original's 8-byte aligned frame (as in f_0040a6b0.cpp); what
// the real code had there is unknown.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// The FireWorks free, inlined: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
__forceinline void FireFree_0045dc20(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// FireWorks' narrow string; only what this file needs.
// src: GUESS (confidence: low)
class FStringA_004224e0
{
public:
    // src: GUESS (confidence: low)
    struct Data
    {
        // src: GUESS (confidence: low)
        int m_iAllocLength;
        // src: GUESS (confidence: low)
        int m_iDataLength;
        // src: GUESS (confidence: low)
        unsigned short m_bLocked;
        // src: GUESS (confidence: low)
        unsigned short m_bFixed;
    };

    // src: GUESS (confidence: low)
    ~FStringA_004224e0();
    // src: GUESS (confidence: low)
    Data* GetData() const { return reinterpret_cast<Data*>(m_psz) - 1; }

    // src: GUESS (confidence: low)
    char* m_psz;
};

// The shared empty string's header (CoreExports.cpp's name).
extern "C" FStringA_004224e0::Data s_FStringAInitData; // src: SDK [0x060274bc]
// The empty text after it.
// src: GUESS (confidence: low) [0x060274c8]
extern char g_szEmpty_004224e0[];

// src: GUESS (confidence: low)
__forceinline FStringA_004224e0::~FStringA_004224e0()
{
    Data* pData = GetData();
    if (pData && pData != &s_FStringAInitData && !pData->m_bFixed)
        FireFree_0045dc20(pData);
    m_psz = g_szEmpty_004224e0;
}

// src: GUESS (confidence: low)
class Object_004224e0
{
public:
    // src: GUESS (confidence: low) [0x004224e0]
    virtual ~Object_004224e0();

private:
    void* m_pBlock;               // src: GUESS (confidence: low)
    int m_i08;                    // src: GUESS (confidence: low)
    FStringA_004224e0 m_strName;  // src: GUESS (confidence: low)
};

Object_004224e0::~Object_004224e0()
{
    __declspec(align(8)) int iUnused;
    (void)iUnused;
    if (m_pBlock)
        FireFree_0045dc20(m_pBlock);
}
