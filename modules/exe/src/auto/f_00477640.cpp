// c5d-cflags: -/EHsc
// c5d-review: the unused first half of the erase result reproduces the original's 8-byte frame; what the real code had
// there is unknown.
// Closes a console: forgets its lines, its two texts and its list of names.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);
// The FireWorks free, inlined: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
__forceinline void FireFree_00477590(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}
// src: GUESS (confidence: low)
struct TextData_00477590
{
    int m_iMaxLength;           // src: GUESS (confidence: low)
    int m_iLength;              // src: GUESS (confidence: low)
    unsigned short m_usLocked;  // src: GUESS (confidence: low)
    unsigned short m_usFixed;   // src: GUESS (confidence: low)
};
// The shared empty string's header (CoreExports.cpp's name).
extern "C" TextData_00477590 s_FStringWInitData;  // src: SDK [0x060274cc]
// src: GUESS (confidence: low)
class WideText_00477590
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        TextData_00477590* pData = (TextData_00477590*)m_wszText - 1;
        if (pData && pData != &s_FStringWInitData && !pData->m_usFixed)
            FireFree_00477590(pData);
        m_wszText = (wchar_t*)(&s_FStringWInitData + 1);
    }
    wchar_t* m_wszText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LineList_00477590
{
public:
    int m_ai00[4];  // src: GUESS (confidence: low)
    int m_iLines;  // +0x10  src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iter_00477590
{
    Iter_00477590() {}
    Iter_00477590(int* piNode) : m_piNode(piNode) {}
    int* m_piNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_00477590
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Clear() { Erased_00477640 kErased(*this); }

private:
    // What Erase gives back.
    // src: GUESS (confidence: low)
    struct Erased_00477640
    {
        // src: GUESS (confidence: low)
        __forceinline explicit Erased_00477640(List_00477590& kList)
            : m_kAt(kList.Erase(Iter_00477590(kList.m_piFirst), Iter_00477590(kList.m_piLast))) {}
        int m_iUnused;  // src: GUESS (confidence: low)
        Iter_00477590 m_kAt;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low) [0x00478110]
    Iter_00477590 Erase(Iter_00477590 kFirst, Iter_00477590 kLast);
    int m_i0;        // src: GUESS (confidence: low)
    int* m_piFirst;  // src: GUESS (confidence: low)
    int* m_piLast;   // src: GUESS (confidence: low)
    int* m_piEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Console_00477590
{
public:
    // src: GUESS (confidence: low) [0x00477640]
    void Close();
    LineList_00477590 m_kLines;  // src: GUESS (confidence: low)
    WideText_00477590 m_strFirst;    // +0x14  src: GUESS (confidence: low)
    WideText_00477590 m_strSecond;   // +0x18  src: GUESS (confidence: low)
    List_00477590 m_kList;     // +0x1c  src: GUESS (confidence: low)
};

void Console_00477590::Close()
{
    m_kLines.m_iLines = 0;
    m_strFirst.Release();
    m_strSecond.Release();
    m_kList.Clear();
}
