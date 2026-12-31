// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Reads the short text in which a game server describes its game, in parts with a letter in front and a ";" behind: W
// is the size of the world, M the name of the map, D the add-ons. The parts go into the server's list of values.
#include <string.h>
#include "Localization/String.h"

namespace Localization
{
    // src: SDK
    __declspec(dllimport) String Lookup(const char* szKey);
}

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0079a5f0();
// src: GUESS (confidence: low)
class Text_0045e5f0
{
public:
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Write(unsigned int uiPosition, int iLength, const char* szText, int iStart);
};
// src: GUESS (confidence: low)
class Text_007d3b80
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;      // src: GUESS (confidence: low)
        int m_iLength;        // src: GUESS (confidence: low)
        short m_sReferences;  // src: GUESS (confidence: low)
        short m_sNoFree;      // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline Text_007d3b80() { m_pszData = (char*)GetInitData_0079a5f0() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_007d3b80()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_0079a5f0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_0079a5f0() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText)
    {
        ((Text_0045e5f0*)this)->Write(((const int*)m_pszData)[-2], strlen(szText), szText, 0);
    }

    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TextMap_004342f0
{
public:
    // src: GUESS (confidence: low) [0x0043af20]
    const char* GetText(const char* szKey) const;
};
// src: GUESS (confidence: low)
class Names_007d6960;
// Second copies of five texts.
extern const char g_szWorldSize_009c1bfc[];  // src: EXE [0x009c1bfc]
extern const char g_szWorldSizeTranslated_009c1be8[];  // src: EXE [0x009c1be8]
extern const char g_szMapName_009c1be0[];  // src: EXE [0x009c1be0]
extern const char g_szDlcHosted_009c1bd4[];  // src: EXE [0x009c1bd4]
extern const char g_szDlcRequired_009c1bc4[];  // src: EXE [0x009c1bc4]
extern Names_007d6960 g_kWorldSizes_007d6960;  // src: GUESS (confidence: low) [0x02c71328]
extern Names_007d6960 g_kAddOns_007d6960;      // src: GUESS (confidence: low) [0x02c7131c]
// src: GUESS (confidence: low)
class List_00429ae0
{
public:
    // src: GUESS (confidence: low) [0x00429ae0]
    void SetValue(const char* szName, const char* szValue, int iKind, int iAccess);
};
// src: GUESS (confidence: low)
struct Server_0042afc0
{
    char m_ac00[0x3c];       // src: GUESS (confidence: low)
    const char* m_szKey;     // src: GUESS (confidence: low)
    int m_i40;               // src: GUESS (confidence: low)
    List_00429ae0 m_kValues; // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Session_0042afc0
{
public:
    // src: GUESS (confidence: low) [0x0042cbc0]
    virtual bool AddServer(int iServer, Server_0042afc0* pkServer);
};
// src: GUESS (confidence: low)
class LobbySession_007d3b80 : public Session_0042afc0
{
public:
    // src: GUESS (confidence: low) [0x007d3b80]
    virtual bool AddServer(int iServer, Server_0042afc0* pkServer);
};

// Copies up to a number of letters and moves on in the text. True when there were as many.
// src: GUESS (confidence: low)
static __forceinline bool TakeLetters(const char*& szFrom, char* szTo, int iLetters)
{
    char* szPut = szTo;
    int iLeft = iLetters;
    const char* szAt = szFrom;
    if (*szAt == 0)
        return false;
    while (iLeft != 0 && *szAt != 0 && *szAt != ';')
    {
        *szPut++ = *szAt++;
        iLeft--;
    }
    szFrom = szAt;
    *szPut = 0;
    return iLeft == 0;
}

// src: GUESS (confidence: low) [0x007d3b80]
bool LobbySession_007d3b80::AddServer(int iServer, Server_0042afc0* pkServer)
{
    const char* szAt = pkServer->m_szKey;
    char acPart[256];
    while (*szAt != 0)
    {
        if (!TakeLetters(szAt, acPart, 1))
            break;
        switch (acPart[0])
        {
        case 'W':
            if (TakeLetters(szAt, acPart, 1))
            {
                const char* szSize = ((TextMap_004342f0&)g_kWorldSizes_007d6960).GetText(acPart);
                if (szSize)
                {
                    pkServer->m_kValues.SetValue(g_szWorldSize_009c1bfc, szSize, 0, 3);
                    Localization::String kText = Localization::Lookup(szSize);
                    pkServer->m_kValues.SetValue(g_szWorldSizeTranslated_009c1be8, kText.toUTF8(), 0, 3);
                }
            }
            break;
        case 'M':
            TakeLetters(szAt, acPart, 255);
            if (strlen(acPart) != 0)
                pkServer->m_kValues.SetValue(g_szMapName_009c1be0, acPart, 0, 3);
            break;
        case 'D':
        {
            bool bRequired = false;
            Text_007d3b80 strAddOns;
            if (TakeLetters(szAt, acPart, 1))
            {
                if (acPart[0] == 'R')
                    bRequired = true;
                else
                    szAt--;
                while (TakeLetters(szAt, acPart, 2))
                {
                    const char* szAddOn = ((TextMap_004342f0&)g_kAddOns_007d6960).GetText(acPart);
                    if (szAddOn)
                        strAddOns += szAddOn;
                }
                pkServer->m_kValues.SetValue(g_szDlcHosted_009c1bd4, strAddOns.m_pszData, 0, 3);
                if (bRequired)
                    pkServer->m_kValues.SetValue(g_szDlcRequired_009c1bc4, strAddOns.m_pszData, 0, 3);
            }
            break;
        }
        }
        while (*szAt != 0)
        {
            if (*szAt++ == ';')
                break;
        }
    }
    return Session_0042afc0::AddServer(iServer, pkServer);
}
