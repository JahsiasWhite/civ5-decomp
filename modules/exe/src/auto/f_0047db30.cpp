// c5d-cflags: -/EHsc +/GS- -/GL
// Writes a GUID as text, with braces and dashes or without.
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
class String_0047db30
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0047db30() : m_pszData(&g_empty_00435a30) {}
    // src: GUESS (confidence: low)
    __forceinline ~String_0047db30()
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
    String_0047db30& operator=(const String_0047db30& strOther);
    // src: GUESS (confidence: low) [0x0045f8c0]
    void Format(const char* szFormat, ...);

    char* m_pszData;
};
// Room for the characters of a string.
// src: GUESS (confidence: low)
class StringBuffer_0045d900
{
public:
    // src: GUESS (confidence: low)
    __forceinline StringBuffer_0045d900(String_0047db30& strUser)
    {
        // c5d-review: never read. The original has an 8-byte aligned frame here, so its code has some aligned
        // local that the compiler dropped; this stands for it.
        __declspec(align(8)) int iUnused = 0;
        m_kHeader.m_sRefs = 0;
        m_kHeader.m_sNoFree = 1;
        m_kHeader.m_iCapacity = sizeof(m_acText);
        m_kHeader.m_iLength = 0;
        m_acText[0] = 0;
        strUser.Release();
        strUser.m_pszData = m_acText;
    }

    FStringHeader_0045d900 m_kHeader;
    char m_acText[0x200];
};

// src: GUESS (confidence: low)
struct Guid_0047db00
{
    unsigned int m_uiData1;       // src: GUESS (confidence: low)
    unsigned short m_usData2;     // src: GUESS (confidence: low)
    unsigned short m_usData3;     // src: GUESS (confidence: low)
    unsigned char m_aucData4[8];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0047db30]
void GuidToString_0047db30(const Guid_0047db00& kGuid, String_0047db30& strResult, bool bBraces)
{
    String_0047db30 strText;
    StringBuffer_0045d900 kBuffer(strText);
    const unsigned char* puc = kGuid.m_aucData4;
    if (!bBraces)
        strText.Format("%08X%04X%04X%02X%02X%02X%02X%02X%02X%02X%02X", kGuid.m_uiData1, kGuid.m_usData2,
                       kGuid.m_usData3, puc[0], puc[1], puc[2], puc[3], puc[4], puc[5], puc[6], puc[7]);
    else
        strText.Format("{%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X}", kGuid.m_uiData1, kGuid.m_usData2,
                       kGuid.m_usData3, puc[0], puc[1], puc[2], puc[3], puc[4], puc[5], puc[6], puc[7]);
    strResult = strText;
}
