// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
// Takes the next part of a text whose parts are separated by semicolons, and moves the position behind it.
#include <string.h>

// src: GUESS (confidence: low)
class String_00885090;
// src: GUESS (confidence: medium) [0x0045f870]
int FindFirstOf_0045f870(const char* szText, const char* szChars, int iStart);
// src: GUESS (confidence: medium) [0x0045e970]
void AssignPart_0045e970(String_00885090& strResult, const char* szText, int iFirst, int iCount);

// The text ";". The original has it apart from the pooled string constant of the same text, so it is a variable here.
// src: GUESS (confidence: medium) [0x009f9f0c]
extern const char g_szSeparator_0045eaf0[];

// src: GUESS (confidence: medium)
inline int GetLength_0045eaf0(const char* szText)
{
    return szText ? (int)strlen(szText) : 0;
}

// src: GUESS (confidence: low) [0x0045eaf0]
void GetNextPart_0045eaf0(String_00885090& strResult, const char* szText, int& iPosition)
{
    const int iStart = iPosition;
    iPosition = FindFirstOf_0045f870(szText, g_szSeparator_0045eaf0, iStart);
    if (iPosition >= 0)
    {
        const int iCount = iPosition - iStart;
        ++iPosition;
        AssignPart_0045e970(strResult, szText, iStart, iCount);
    }
    else
        AssignPart_0045e970(strResult, szText, iStart, GetLength_0045eaf0(szText) - iStart);
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CallGetNextPart_0045eaf0(String_00885090& strResult, const char* szText)
{
    int iPosition = 0;
    GetNextPart_0045eaf0(strResult, szText, iPosition);
    return iPosition;
}
