// c5d-review: SetLength (0x00461840) and Reallocate (0x004617d0) stand here with their bodies: the linker has to see them to
// pick their registers. AllocateBlock_0045e270 only stands in for the function at 0x00461750 (so neither it nor Reallocate has an
// address in the symbol file): somewhere below it the original has an 8-byte aligned local, and that is what puts the unused slot into this frame.
// c5d-review: the exported callers only stand in for the real ones. One gives the linker a caller with an 8-byte aligned frame,
// which the original's stack layout shows; the other keeps SetLength from being shaped by a single caller.
// The wide string's copy assignment: takes over the other string's text and length, or becomes empty.
#include <stdlib.h>
#include <string.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);
// The block that every empty string shares.
// src: GUESS (confidence: low) [0x060274cc]
extern int g_aiEmptyString_00465af0[];

class String_0045e270;
// Gives the string a new block with room for so many characters.
// src: GUESS (confidence: low)
void __stdcall AllocateBlock_0045e270(String_0045e270* pString, unsigned int uiCapacity);

// A wide string. It holds one pointer to its characters; the block's header is just before them.
// src: GUESS (confidence: low)
class String_0045e270
{
public:
    // src: GUESS (confidence: medium) [0x0045e270]
    String_0045e270& operator=(const String_0045e270& kOther);
    // src: GUESS (confidence: medium) [0x00461840]
    void SetLength(int iLength);

private:
    // src: GUESS (confidence: medium)
    struct Header
    {
        // src: GUESS (confidence: medium)
        int m_iCapacity;
        // src: GUESS (confidence: medium)
        int m_iLength;
        // src: GUESS (confidence: low)
        short m_sField08;
        // src: GUESS (confidence: medium)
        short m_sNoFree;
    };

    // src: GUESS (confidence: medium)
    Header* GetHeader() const { return (Header*)m_pszData - 1; }
    // src: GUESS (confidence: medium)
    int GetLength() const { return GetHeader()->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void Empty()
    {
        if (GetLength() != 0)
        {
            m_pszData[0] = 0;
            GetHeader()->m_iLength = 0;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void Assign(const wchar_t* pszText, int iLength)
    {
        if (iLength < 0 || pszText == m_pszData)
            return;
        if (iLength == 0 || pszText == 0)
            Empty();
        else
        {
            SetLength(iLength);
            memmove(m_pszData, pszText, iLength * sizeof(wchar_t));
            m_pszData[GetLength()] = 0;
        }
    }
    // src: GUESS (confidence: medium)
    void Reallocate(unsigned int uiCapacity);

    // src: GUESS (confidence: medium)
    wchar_t* m_pszData;
};

// src: GUESS (confidence: low)
void* MakeBlock_0045e270(int* piSizes);

// Not the real function's body (0x00461750), which allocates through the engine's small-object pools. See the note above.
// src: GUESS (confidence: low)
void __stdcall AllocateBlock_0045e270(String_0045e270* pString, unsigned int uiCapacity)
{
    __declspec(align(8)) int aiSizes[2];
    aiSizes[0] = uiCapacity;
    aiSizes[1] = uiCapacity * 2;
    *(void**)pString = MakeBlock_0045e270(aiSizes);
    **(int**)pString = aiSizes[0];
}

void String_0045e270::Reallocate(unsigned int uiCapacity)
{
    if (uiCapacity > 0 && uiCapacity != (unsigned int)GetHeader()->m_iCapacity)
    {
        Header* pOld = GetHeader();
        AllocateBlock_0045e270(this, uiCapacity);
        GetHeader()->m_iLength = pOld->m_iLength;
        if (pOld->m_iLength > 0)
            memcpy(m_pszData, pOld + 1, pOld->m_iLength * sizeof(wchar_t) + sizeof(wchar_t));
        else
            m_pszData[0] = 0;
        if (pOld != (Header*)g_aiEmptyString_00465af0 && pOld->m_sNoFree == 0)
        {
            if (!TryFreeSmallObject_0045dc20(pOld))
                free(pOld);
        }
    }
}

void String_0045e270::SetLength(int iLength)
{
    if (iLength == 0)
        Empty();
    else if ((unsigned int)iLength > 0)
    {
        if (iLength > GetHeader()->m_iCapacity)
            Reallocate((((iLength * 2 + 33u) >> 1) & 0x7ffffff0) - 1);
        GetHeader()->m_iLength = iLength;
        m_pszData[iLength] = 0;
    }
}

String_0045e270& String_0045e270::operator=(const String_0045e270& kOther)
{
    Assign(kOther.m_pszData, kOther.GetLength());
    return *this;
}

// src: GUESS (confidence: low)
typedef String_0045e270& (String_0045e270::*AssignFn_0045e270)(const String_0045e270&);

// src: GUESS (confidence: low)
__declspec(dllexport) void AlignedCaller_0045e270(String_0045e270* pString, const String_0045e270* pOther, String_0045e270** ppOut,
    AssignFn_0045e270* ppfnOut)
{
    __declspec(align(8)) String_0045e270* apStrings[2];
    apStrings[0] = pString;
    apStrings[1] = &(*pString = *pOther);
    ppOut[0] = apStrings[0];
    ppOut[1] = *(String_0045e270**)apStrings;
    ppOut[2] = (String_0045e270*)apStrings;
    *ppfnOut = &String_0045e270::operator=;  // called from elsewhere too, so it keeps the usual calling convention
}

// src: GUESS (confidence: low)
__declspec(dllexport) int SetLengthCaller_0045e270(String_0045e270* pStrings, int i, int iLength)
{
    pStrings[i].SetLength(iLength);
    return i;
}
