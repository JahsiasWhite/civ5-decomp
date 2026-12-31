// c5d-review: the exported caller only stands in for the real ones. It gives the linker a caller with an 8-byte aligned frame,
// which the original's stack layout shows. #pragma comment keeps the constructor's ordinary calling convention.
// It also names the empty string's length and characters, so that the checker can tell which addresses inside s_FStringWInitData
// the constructor uses.
// The wide string's copy constructor: starts out as the shared empty string, then takes over the other string's text.
#include <string.h>

// What stands before a string's characters.
// src: SDK (FString.h)
struct FStringWData_0045e1f0
{
    // src: SDK (FString.h)
    wchar_t* StringData() { return (wchar_t*)(this + 1); }

    int m_iAllocLength;        // src: SDK (FString.h)
    int m_iDataLength;         // src: SDK (FString.h)
    unsigned short m_bLocked;  // src: SDK (FString.h)
    unsigned short m_bFixed;   // src: SDK (FString.h)
};
// The block that every empty string shares; its characters come right after this header.
// src: SDK [0x060274cc]
extern "C" FStringWData_0045e1f0 s_FStringWInitData;
// Its length and its characters under names of their own; see the note above.
// src: GUESS (confidence: medium) [0x060274d0]
extern int g_iEmptyLength_0045e1f0;
// src: GUESS (confidence: low) [0x060274d8]
extern wchar_t g_wszEmpty_00489900[];

// A wide string. It holds one pointer to its characters; the block's header is just before them.
// src: GUESS (confidence: low)
class String_0045e270
{
public:
    // src: GUESS (confidence: medium) [0x0045e1f0]
    String_0045e270(const String_0045e270& kOther);
    // src: GUESS (confidence: medium) [0x00461840]
    void SetLength(int iLength);

private:
    // src: GUESS (confidence: medium)
    FStringWData_0045e1f0* GetHeader() const { return (FStringWData_0045e1f0*)m_pszData - 1; }
    // src: GUESS (confidence: medium)
    int GetLength() const { return GetHeader()->m_iDataLength; }
    // src: GUESS (confidence: low)
    __forceinline void Empty()
    {
        if (GetLength() != 0)
        {
            m_pszData[0] = 0;
            GetHeader()->m_iDataLength = 0;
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

String_0045e270::String_0045e270(const String_0045e270& kOther)
{
    m_pszData = s_FStringWInitData.StringData();
    Assign(kOther.m_pszData, kOther.GetLength());
}

// src: GUESS (confidence: low)
void UseText_0045e1f0(String_0045e270* pString, const void* pEmpty);

// src: GUESS (confidence: low)
__declspec(dllexport) void AlignedCaller_0045e1f0(const String_0045e270* pFirst, const String_0045e270* pSecond)
{
    __declspec(align(8)) String_0045e270 kFirst(*pFirst);
    UseText_0045e1f0(&kFirst, &g_iEmptyLength_0045e1f0);
    __declspec(align(8)) String_0045e270 kSecond(*pSecond);
    UseText_0045e1f0(&kSecond, g_wszEmpty_00489900);
}
#pragma comment(linker, "/include:??0String_0045e270@@QAE@ABV0@@Z")
