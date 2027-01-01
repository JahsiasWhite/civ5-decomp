// c5d-cflags: -/EHsc -/GL +/GS-
// Writes a game's network settings as text: whether the downloadable content is required, and its ids, one on each line.
#include <list>
#include <stdio.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class String_007c4f00 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_007c4f00() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline String_007c4f00(int iLength, const char* szText)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(iLength, szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_007c4f00() { Release(); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* szBuffer)
    {
        Release();
        m_pszData = szBuffer;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const int*)m_pszData)[-2]; }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const String_007c4f00& kOther) { Insert(GetLength(), kOther.GetLength(),
            kOther.m_pszData, 0); }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iStart);
};
// src: GUESS (confidence: low)
class Buffer_007c4f00
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Buffer_007c4f00(String_007c4f00& kString)
    {
        m_sReferences = 0;
        m_sNoFree = 1;
        m_iCapacity = sizeof(m_acData);
        m_iLength = 0;
        m_acData[0] = 0;
        kString.Attach(m_acData);
    }
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
    char m_acData[0x80];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Id_007c4f00
{
    unsigned int m_auiParts[4];  // src: GUESS (confidence: low)
};
typedef std::list<Id_007c4f00> Ids_007c4f00;
// src: GUESS (confidence: low) [0x0047db30]
void IdToString_007c4f00(const Id_007c4f00& kId, String_007c4f00& kText, int iFormat);
// Texts that the program holds more than once.
extern const char g_szNewLine_009bd280[];  // src: EXE [0x009bd280]
extern const char g_szTrue_009bd284[];     // src: EXE [0x009bd284]
extern const char g_szFalse_009bd28c[];    // src: EXE [0x009bd28c]

// src: GUESS (confidence: low)
class NetGameInfo_007c4f00
{
public:
    // src: GUESS (confidence: low) [0x007c4f00]
    void ToText(char* szText, unsigned int uiSize) const;

    char m_ac00[0x30];  // src: GUESS (confidence: low)
    Ids_007c4f00 m_kIds;     // src: GUESS (confidence: low), +0x30
    bool m_bDLCRequired;     // +0x3c, src: EXE
};

void NetGameInfo_007c4f00::ToText(char* szText, unsigned int uiSize) const
{
    String_007c4f00 kIds;
    for (Ids_007c4f00::const_iterator it = m_kIds.begin(); it != m_kIds.end(); ++it)
    {
        String_007c4f00 kText;
        Buffer_007c4f00 kBuffer(kText);
        IdToString_007c4f00(*it, kText, 0);
        kText.Insert(kText.GetLength(), 2, g_szNewLine_009bd280, 0);
        kIds += kText;
    }
    sprintf_s(szText, uiSize, "NetGameInfo : m_bDLCRequired=%s, m_aDLC=\r\n%s",
              m_bDLCRequired ? g_szTrue_009bd284 : g_szFalse_009bd28c, kIds.m_pszData);
}
