// c5d-cflags: -/EHsc
// c5d-review: the unused 8-byte-aligned local reproduces the original's 8-byte aligned frame (as in f_00467960.cpp); what
// the real code had there is unknown.
// Closes a console: forgets its lines, its two texts and its list of names.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);
// The FireWorks free, inlined: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
__forceinline void FireFree_0048fdc0(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}
// src: GUESS (confidence: low)
struct TextData_0048fdc0
{
    int m_iMaxLength;           // src: GUESS (confidence: low)
    int m_iLength;              // src: GUESS (confidence: low)
    unsigned short m_usLocked;  // src: GUESS (confidence: low)
    unsigned short m_usFixed;   // src: GUESS (confidence: low)
};
// The shared empty string's header (CoreExports.cpp's name).
extern "C" TextData_0048fdc0 s_FStringAInitData;  // src: SDK [0x060274bc]
// Its characters.
// src: GUESS (confidence: low) [0x060274c8]
extern char g_szEmpty_0048fdc0[];
// src: GUESS (confidence: low)
class Text_0048fdc0
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        TextData_0048fdc0* pData = (TextData_0048fdc0*)m_szText - 1;
        if (pData && pData != &s_FStringAInitData && !pData->m_usFixed)
            FireFree_0048fdc0(pData);
        m_szText = g_szEmpty_0048fdc0;
    }
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LineList_0048fdc0
{
public:
    int m_ai00[4];  // src: GUESS (confidence: low)
    int m_iLines;  // +0x10  src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iter_0048fdc0
{
    Iter_0048fdc0() {}
    Iter_0048fdc0(int* piNode) : m_piNode(piNode) {}
    int* m_piNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_0048fdc0
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Clear() { Erase(Iter_0048fdc0(m_piFirst), Iter_0048fdc0(m_piLast)); }

private:
    // src: GUESS (confidence: low) [0x0046c420]
    Iter_0048fdc0 Erase(Iter_0048fdc0 kFirst, Iter_0048fdc0 kLast);
    int m_i0;        // src: GUESS (confidence: low)
    int* m_piFirst;  // src: GUESS (confidence: low)
    int* m_piLast;   // src: GUESS (confidence: low)
    int* m_piEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_0048fdc0
{
public:
    virtual void V00();  // src: GUESS (confidence: low)
    List_0048fdc0 m_kList;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Console_0048fdc0
{
public:
    // src: GUESS (confidence: low) [0x0048fea0]
    void Close();
    LineList_0048fdc0 m_kLines;  // src: GUESS (confidence: low)
    Text_0048fdc0 m_strFirst;    // +0x14  src: GUESS (confidence: low)
    Text_0048fdc0 m_strSecond;   // +0x18  src: GUESS (confidence: low)
    Owner_0048fdc0 m_kOwner;     // +0x1c  src: GUESS (confidence: low)
};

void Console_0048fdc0::Close()
{
    __declspec(align(8)) int iUnused;
    (void)iUnused;
    m_kLines.m_iLines = 0;
    m_strFirst.Release();
    m_strSecond.Release();
    m_kOwner.m_kList.Clear();
}
