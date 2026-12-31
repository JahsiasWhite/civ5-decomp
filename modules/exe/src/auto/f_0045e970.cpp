// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x0045eaf0), so the linker picks the calling convention.
// Copies a part of a text into a string: so many characters from a position on, as far as the text has them.
#include <string.h>

// src: GUESS (confidence: low)
class String_00885090
{
public:
    // src: GUESS (confidence: medium) [0x00422de0]
    String_00885090& operator=(const char* szText);
    // src: GUESS (confidence: medium) [0x0045fda0]
    void Assign(int iCount, const char* szText, int iFirst);

    char* m_szText;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
inline int GetLength_0045e970(const char* szText)
{
    return szText ? (int)strlen(szText) : 0;
}

// src: GUESS (confidence: medium) [0x0045e970]
void AssignPart_0045e970(String_00885090& strResult, const char* szText, int iFirst, int iCount)
{
    if (iFirst < 0)
        iFirst = 0;
    if (iCount < 0)
        iCount = 0;
    int iLength = GetLength_0045e970(szText);
    if (iFirst + iCount > iLength)
        iCount = iLength - iFirst;
    if (iFirst > iLength)
        iCount = 0;
    if (iFirst == 0 && iCount == iLength)
        strResult = szText;
    else
        strResult.Assign(iCount, szText, iFirst);
}

// src: GUESS (confidence: low)
__declspec(dllexport) void CallAssignPart_0045e970(String_00885090& strResult, const char* szText, int iFirst, int iEnd)
{
    AssignPart_0045e970(strResult, szText, iFirst, iEnd - iFirst);
}
