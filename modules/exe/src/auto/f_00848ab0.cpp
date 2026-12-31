// c5d-cflags: -/EHsc
// c5d-review: the strings are released by hand, because the original does it inline at one exit and by calls at others.
// Loads an XML file as a resource; only names that end in "xml" are taken.
#include <string.h>
// Texts that the program holds more than once.
extern const char g_szText_009c9f1c[];  // src: EXE [0x009c9f1c]

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00848ab0();
// src: GUESS (confidence: low)
class String_00848ab0
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;  // src: GUESS (confidence: low)
        int m_iLength;  // src: GUESS (confidence: low)
        short m_sRefs;  // src: GUESS (confidence: low)
        short m_sNoFree;  // src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: low)
    __forceinline String_00848ab0() { m_pszData = (char*)GetInitData_00848ab0() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00848ab0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_00848ab0() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045ecf0]
    void GetAfterLast(String_00848ab0& strResult, char cSeparator) const;
    // src: GUESS (confidence: low) [0x0045e910]
    void Mid(String_00848ab0& strResult, int iStart, int iLength) const;
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void ReleaseWithCall();

    char* m_pszData;  // src: GUESS (confidence: low)
};
// Room for the characters of a string.
// src: GUESS (confidence: low)
class StringRoom_00848ab0
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    StringRoom_00848ab0(String_00848ab0& strUser);
    int m_ai00[0x44];  // src: GUESS (confidence: low)
};
// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// src: GUESS (confidence: low)
class XmlDocument_00479720
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlDocument_00479720();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);

    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Class_008f41f0
{
public:
    // src: GUESS (confidence: low) [0x00859cc0]
    bool SetPtr(void* pvFirst, void* pvSecond, void* pvThird);
};

// src: GUESS (confidence: low)
class XmlFile_00848ab0
{
public:
    // src: GUESS (confidence: low) [0x00848ab0]
    bool Load(const char* szFile, void* pvUnknown0, void* pvUnknown1);

    int m_ai00[6];                       // src: GUESS (confidence: low)
    XmlDocument_00479720* m_pkDocument;  // +0x18, src: GUESS (confidence: low)
};

bool XmlFile_00848ab0::Load(const char* szFile, void* pvUnknown0, void* pvUnknown1)
{
    if (!((Class_008f41f0*)this)->SetPtr((void*)szFile, pvUnknown0, pvUnknown1))
        return false;
    String_00848ab0 strPath;
    StringRoom_00848ab0 kPathRoom(strPath);
    strPath = szFile;
    String_00848ab0 strName;
    StringRoom_00848ab0 kNameRoom(strName);
    strPath.GetAfterLast(strName, '\\');
    String_00848ab0 strEnding;
    StringRoom_00848ab0 kEndingRoom(strEnding);
    strName.Mid(strEnding, strName.GetLength() - 3, 3);
    if (_stricmp(strEnding.m_pszData, "xml") != 0)
    {
        strEnding.Release();
        strName.Release();
        strPath.Release();
        return false;
    }
    m_pkDocument = new (1, g_szText_009c9f1c, 0x26, 7, 0) XmlDocument_00479720;
    if (m_pkDocument && m_pkDocument->Load(strPath.m_pszData))
    {
        strEnding.ReleaseWithCall();
        strName.ReleaseWithCall();
        strPath.ReleaseWithCall();
        return true;
    }
    strEnding.ReleaseWithCall();
    strName.ReleaseWithCall();
    strPath.ReleaseWithCall();
    return false;
}
