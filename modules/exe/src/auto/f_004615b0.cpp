// c5d-review: the exported caller only stands in for the real ones. It gives the linker a caller with an 8-byte aligned frame,
// which the original's stack layout shows. #pragma comment keeps the function's ordinary calling convention.
// Turns narrow text into a wide string's text; an empty text leaves the string as it was.
#include <windows.h>
#include <string.h>

// A wide string. It holds one pointer to its characters.
// src: GUESS (confidence: low)
class String_0045e270
{
public:
    // src: GUESS (confidence: medium) [0x004615b0]
    void AssignNarrow(const char* szText);
    // src: GUESS (confidence: medium) [0x00461840]
    void SetLength(int iLength);

private:
    // src: GUESS (confidence: medium)
    wchar_t* m_pszData;
};

void String_0045e270::AssignNarrow(const char* szText)
{
    if (szText && strlen(szText) != 0)
    {
        const int iSize = MultiByteToWideChar(CP_ACP, 0, szText, -1, 0, 0);
        SetLength(iSize - 1);
        MultiByteToWideChar(CP_ACP, 0, szText, -1, m_pszData, iSize);
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void AlignedCaller_004615b0(String_0045e270* pString, const char* szText, const String_0045e270** ppOut)
{
    __declspec(align(8)) const String_0045e270* apStrings[2];
    apStrings[0] = pString;
    apStrings[1] = pString + 1;
    pString->AssignNarrow(szText);
    ppOut[0] = apStrings[0];
    ppOut[1] = *(const String_0045e270**)apStrings;
    ppOut[2] = (const String_0045e270*)apStrings;
}
#pragma comment(linker, "/include:?AssignNarrow@String_0045e270@@QAEXPBD@Z")
