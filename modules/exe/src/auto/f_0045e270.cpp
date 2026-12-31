// c5d-review: SetLength (0x00461840) stands here with its body: the linker has to see it to pick its registers. It matches too.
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
// The same string under the name that f_00461750.cpp gives it; only the function that is called here.
// src: SDK (FString.h)
class FStringW
{
    friend class String_0045e270;

protected:
    // src: SDK (FString.h) [0x004617d0]
    void Reallocate(size_t iAllocSize);
};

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
    wchar_t* m_pszData;
};

void String_0045e270::SetLength(int iLength)
{
    if (iLength == 0)
        Empty();
    else if ((unsigned int)iLength > 0)
    {
        if (iLength > GetHeader()->m_iCapacity)
            ((FStringW*)this)->Reallocate((((iLength * 2 + 33u) >> 1) & 0x7ffffff0) - 1);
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
