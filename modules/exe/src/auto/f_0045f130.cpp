// c5d-cflags: -/EHsc +/GS-
// The name of a file without its folder and its extension.
#include <stdlib.h>
#include <string.h>

// src: GUESS (confidence: medium)
struct FStringHeader_0045d900
{
    int m_iCapacity;
    int m_iLength;
    short m_sRefs;
    short m_sNoFree;
};
// src: EXE [0x060274bc]
extern "C" FStringHeader_0045d900 s_FStringAInitData;
// src: GUESS (confidence: low) [0x060274c8]
extern char g_empty_00435a30;
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// src: GUESS (confidence: low)
class String_0045f130
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0045f130() : m_pszData(&g_empty_00435a30) {}
    // src: GUESS (confidence: low)
    __forceinline ~String_0045f130()
    {
        FStringHeader_0045d900* pBlock = (FStringHeader_0045d900*)m_pszData - 1;
        if (pBlock != 0 && pBlock != &s_FStringAInitData && pBlock->m_sNoFree == 0)
        {
            if (!TryFreeSmallObject_0045dc20(pBlock))
                free(pBlock);
        }
        m_pszData = &g_empty_00435a30;
    }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    // src: GUESS (confidence: low) [0x00422d30]
    String_0045f130& operator=(const String_0045f130& strOther);
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045eee0]
    void GetFileName(String_0045f130& strName, char cSeparator) const;
    // src: GUESS (confidence: low) [0x0045f130]
    void GetFileTitle(String_0045f130& strTitle, char cSeparator) const;
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const int*)m_pszData)[-2]; }
    // Where the last character of a kind is, or -1.
    // src: GUESS (confidence: low)
    __forceinline int ReverseFind(char cWhich) const
    {
        int iLength = GetLength();
        if (iLength < 0)
            return -1;
        char cSaved = m_pszData[iLength];
        m_pszData[iLength] = 0;
        const char* pc = strrchr(m_pszData, cWhich);
        m_pszData[iLength] = cSaved;
        return pc ? (int)(pc - m_pszData) : -1;
    }
    // The first characters.
    // src: GUESS (confidence: low)
    __forceinline void Left(String_0045f130& strResult, int iCount) const
    {
        const int iLength = GetLength();
        if (iCount > iLength)
            iCount = iLength;
        if (iLength < 0)
            iCount = 0;
        if (iCount == iLength)
            strResult = *this;
        else
            strResult.Assign(iCount, m_pszData, 0);
    }

    char* m_pszData;
};
// Room for the characters of a string.
// src: GUESS (confidence: low)
class StringBuffer_0045d900
{
public:
    // src: GUESS (confidence: low)
    __forceinline StringBuffer_0045d900(String_0045f130& strUser)
    {
        m_kHeader.m_sRefs = 0;
        m_kHeader.m_sNoFree = 1;
        m_kHeader.m_iCapacity = sizeof(m_acText);
        m_kHeader.m_iLength = 0;
        m_acText[0] = 0;
        strUser.Release();
        strUser.m_pszData = m_acText;
    }

    FStringHeader_0045d900 m_kHeader;
    char m_acText[0x104];
};

void String_0045f130::GetFileTitle(String_0045f130& strTitle, char cSeparator) const
{
    GetFileName(strTitle, cSeparator);
    const int iDot = strTitle.ReverseFind('.');
    if (iDot >= 0)
    {
        String_0045f130 strName;
        StringBuffer_0045d900 kBuffer(strName);
        strName = strTitle;
        strName.Left(strTitle, iDot);
    }
}
