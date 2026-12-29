// c5d-cflags: -/EHsc -/GL
// c5d-review: an unused aligned local; the original aligns its frame to 8 bytes and nothing it uses needs that
// Writes a list of numbers as text: "( 1, 2, 3 )".
#include <string.h>
#include <stdlib.h>
// src: GUESS (confidence: low)
struct StringHead_004314f0
{
    int m_iMaxLength;  // src: GUESS (confidence: low)
    int m_iLength;     // src: GUESS (confidence: low)
    short m_sLocked;   // src: GUESS (confidence: low)
    short m_sFixed;    // src: GUESS (confidence: low)
};
// src: SDK [0x060274bc]
extern "C" StringHead_004314f0 s_kEmpty_0040a570;
// src: GUESS (confidence: low) [0x060274c8]
extern char* g_szEmpty_004314f0;
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: GUESS (confidence: low)
class String_004314f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_004314f0() { m_szText = (char*)&g_szEmpty_004314f0; }
    // src: GUESS (confidence: low) [0x004218f0]
    String_004314f0(const char* szText);
    // src: GUESS (confidence: low)
    String_004314f0(const String_004314f0& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~String_004314f0()
    {
        StringHead_004314f0* pkHead = (StringHead_004314f0*)m_szText - 1;
        if (pkHead && pkHead != &s_kEmpty_0040a570 && pkHead->m_sFixed == 0)
        {
            if (!TryFreeSmallObject_0045dc20(pkHead))
                free(pkHead);
        }
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const int*)m_szText)[-2]; }
    // src: GUESS (confidence: low) [0x00460580]
    void SetLength(int iLength);
    // src: GUESS (confidence: low)
    __forceinline void Write(unsigned int uiPosition, int iCount, const char* szText, int iOffset)
    {
        if (iCount > 0 && iOffset >= 0)
        {
            int iLength = GetLength();
            if (uiPosition <= (unsigned int)iLength && szText)
            {
                if ((int)uiPosition + iCount > iLength)
                {
                    SetLength(uiPosition + iCount);
                    m_szText[GetLength()] = 0;
                }
                memmove(m_szText + uiPosition, szText + iOffset, iCount);
            }
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void Append(const char* szText, int iCount) { Write(GetLength(), iCount, szText, 0); }
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: EXE [0x00a179c4]
extern const char g_szNumber_00a179c4[];
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_004314f0(String_004314f0& str, const char* szFormat, ...);
// src: GUESS (confidence: low)
struct Numbers_004314f0
{
    // src: GUESS (confidence: low)
    __forceinline const int* begin() const { return m_piFirst; }
    // src: GUESS (confidence: low)
    __forceinline const int* end() const { return m_piLast; }
    int m_i00;
    int* m_piFirst;  // src: GUESS (confidence: low)
    int* m_piLast;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004314f0]
String_004314f0 ToString_004314f0(const Numbers_004314f0& kNumbers)
{
    String_004314f0 strNumber;
    String_004314f0 str("( ");
    __declspec(align(8)) int iUnused = 0;
    for (const int* pi = kNumbers.begin(); pi != kNumbers.end(); ++pi)
    {
        if (pi != kNumbers.begin())
            str.Append(", ", 2);
        Format_004314f0(strNumber, g_szNumber_00a179c4, *pi);
        str.Append(strNumber.m_szText, strNumber.GetLength());
    }
    str.Append(" )", 2);
    return str;
}
