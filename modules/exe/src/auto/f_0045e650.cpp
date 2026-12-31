// c5d-cflags: -/EHsc +/GS-
// Compares a text with a list of names separated by semicolons; true as soon as one of them fits.
#include <ctype.h>
#include <malloc.h>
#include <string.h>

// What stands before a string's characters.
// src: SDK (FString.h)
struct FStringHeader_0045e650
{
    int m_iAllocLength;  // src: SDK (FString.h)
    int m_iDataLength;   // src: SDK (FString.h)
    short m_bLocked;     // src: SDK (FString.h)
    short m_bFixed;      // src: SDK (FString.h)
};
// The characters of every empty string.
// src: GUESS (confidence: low) [0x060274c8]
extern char g_empty_00435a30;

// src: GUESS (confidence: low)
class String_00885090
{
public:
    // src: GUESS (confidence: medium)
    __forceinline String_00885090() : m_pszData(&g_empty_00435a30) {}
    // src: GUESS (confidence: medium)
    __forceinline ~String_00885090() { Release(); }
    // src: GUESS (confidence: medium) [0x0040a6b0]
    void Release();
    // Makes the string use room that somebody else owns.
    // src: GUESS (confidence: medium)
    __forceinline void SetBuffer(void* pvRoom, int iLength)
    {
        FStringHeader_0045e650* pkHeader = (FStringHeader_0045e650*)pvRoom;
        memset(pkHeader, 0, iLength + sizeof(FStringHeader_0045e650));
        pkHeader->m_bLocked = 0;
        pkHeader->m_iAllocLength = iLength;
        pkHeader->m_iDataLength = 0;
        pkHeader->m_bFixed = 1;
        Release();
        m_pszData = (char*)(pkHeader + 1);
    }

    // src: GUESS (confidence: medium)
    char* m_pszData;
};
// Takes the next part of the list and moves the position behind it, or to -1 after the last part.
// src: GUESS (confidence: low) [0x0045eaf0]
void GetNextPart_0045eaf0(String_00885090& strResult, const char* szText, int& iPosition);

// src: GUESS (confidence: low)
class Text_00624120
{
public:
    // src: GUESS (confidence: low) [0x0045e650]
    bool IsEqual(const char* szNames, int iCase) const;
    // Compares the text with one name, in which * and ? stand for any characters and any one character.
    // src: GUESS (confidence: low) [0x0045e710]
    bool IsEqualOne_0045e710(const char* szPattern, bool bCase) const;
    // src: GUESS (confidence: low)
    char* m_pszData;
};

bool Text_00624120::IsEqual(const char* szNames, int iCase) const
{
    String_00885090 strUnused;
    String_00885090 strName;
    const int iLength = strlen(szNames) + 1;
    strName.SetBuffer(_alloca(iLength + sizeof(FStringHeader_0045e650)), iLength);
    int iPosition = 0;
    bool bEqual;
    do
    {
        GetNextPart_0045eaf0(strName, szNames, iPosition);
        bEqual = IsEqualOne_0045e710(strName.m_pszData, (bool&)iCase);
    } while (!bEqual && iPosition >= 0);
    return bEqual;
}

// src: GUESS (confidence: low)
__forceinline int Upper_0045e710(unsigned char uc)
{
    return toupper(uc);
}
// src: GUESS (confidence: low)
__forceinline int Differ_0045e710(const char* szA, const char* szB, bool bCase)
{
    return bCase ? *szA != *szB : Upper_0045e710(*szA) != Upper_0045e710(*szB);
}
// src: GUESS (confidence: low)
__forceinline int Equal_0045e710(const char* szA, const char* szB, bool bCase)
{
    return bCase ? *szA == *szB : Upper_0045e710(*szA) == Upper_0045e710(*szB);
}

bool Text_00624120::IsEqualOne_0045e710(const char* szPattern, bool bCase) const
{
    const char* szText = m_pszData;
    if (szText == 0 || szPattern == 0)
        return szText == szPattern;
    // Where to go on in the pattern and in the text when the characters after a * don't fit.
    const char* szAfterStar = 0;
    const char* szNextTry = 0;
    while (*szText && *szPattern != '*')
    {
        if (Differ_0045e710(szPattern, szText, bCase) && *szPattern != '?')
            return false;
        ++szText;
        ++szPattern;
    }
    while (*szText)
    {
        if (*szPattern == '*')
        {
            ++szPattern;
            if (*szPattern == 0)
                return true;
            szAfterStar = szPattern;
            szNextTry = szText + 1;
        }
        else if (Equal_0045e710(szPattern, szText, bCase) || *szPattern == '?')
        {
            ++szPattern;
            ++szText;
        }
        else
        {
            szPattern = szAfterStar;
            szText = szNextTry++;
        }
    }
    // "name" also fits "name.*".
    while (*szText == 0 && *szPattern == '.')
    {
        ++szPattern;
        while (*szPattern == '*')
            ++szPattern;
    }
    while (*szPattern == '*')
        ++szPattern;
    return *szPattern == 0;
}
