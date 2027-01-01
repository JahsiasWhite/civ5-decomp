// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x0047fbb0), so the linker picks the calling convention
// and sees that the function is called from an 8-byte aligned frame, which the original's instruction order shows.
// Takes room for a wide string and its end from the current buffer of wide characters; adds a new buffer if it is full.
#include <string.h>
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: GUESS (confidence: low)
__forceinline void FreeBlock_0047f780(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// src: GUESS (confidence: low)
struct Buffer_0047f560
{
    // src: GUESS (confidence: low)
    __forceinline Buffer_0047f560() : m_iSize(0), m_pData(0), m_pCurrent(0) {}
    // The next bytes of the buffer, or null if there is no room.
    // src: GUESS (confidence: low)
    __forceinline char* Take(unsigned int uiSize)
    {
        if (m_pData && (unsigned int)(m_pCurrent - m_pData) + uiSize <= (unsigned int)m_iSize)
        {
            char* pTaken = m_pCurrent;
            m_pCurrent += uiSize;
            return pTaken;
        }
        return 0;
    }
    int m_iSize;       // src: GUESS (confidence: low)
    char* m_pData;     // src: GUESS (confidence: low)
    char* m_pCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0047f560
{
    Node_0047f560* m_pNext;    // src: GUESS (confidence: low)
    Node_0047f560* m_pPrev;    // src: GUESS (confidence: low)
    Buffer_0047f560 m_kValue;  // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffers_0047f560
{
    int m_i00;
    Node_0047f560* m_pHead;       // +0x04, src: GUESS (confidence: low)
    int m_iCount;                 // src: GUESS (confidence: low)
    Buffer_0047f560* m_pCurrent;  // +0x0c, src: GUESS (confidence: low)
    int m_iLimit;                 // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x06027850]
Buffers_0047f560 g_kWide_0047f780;
// src: GUESS (confidence: low) [0x00480c70]
void __stdcall InsertBuffer_00480c70(Buffers_0047f560* pList, Node_0047f560* pWhere, const Buffer_0047f560& kBuffer);
// src: GUESS (confidence: low) [0x0047f490]
void __stdcall AllocateBuffer_0047f490(Buffer_0047f560* pBuffer, int iSize);

// src: GUESS (confidence: low) [0x0047f780]
wchar_t* TakeWide_0047f780(int iLength)
{
    unsigned int uiSize = (iLength + 1) * sizeof(wchar_t);
    char* pTaken = g_kWide_0047f780.m_pCurrent->Take(uiSize);
    if (pTaken)
        return (wchar_t*)pTaken;
    Buffer_0047f560 kBuffer;
    InsertBuffer_00480c70(&g_kWide_0047f780, g_kWide_0047f780.m_pHead, kBuffer);
    FreeBlock_0047f780(0);
    g_kWide_0047f780.m_pCurrent = &g_kWide_0047f780.m_pHead->m_pPrev->m_kValue;
    AllocateBuffer_0047f490(g_kWide_0047f780.m_pCurrent, g_kWide_0047f780.m_iLimit * 2);
    return (wchar_t*)g_kWide_0047f780.m_pCurrent->Take(uiSize);
}

// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) void Caller_0047f780(const wchar_t* szText, void** ppkOut)
{
    __declspec(align(8)) const wchar_t* aszTexts[2];
    aszTexts[0] = szText;
    ppkOut[0] = TakeWide_0047f780((int)wcslen(szText));
    ppkOut[1] = aszTexts;
}
