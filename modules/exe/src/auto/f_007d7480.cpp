// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Writes the short text in which a game server describes its game, in parts with a letter in front and a ";" behind: D
// is the add-ons, W the size of the world, M the name of the map. When it differs from the last one, Steam gets it.
#include <string.h>

// The names of the values, and the letters of the parts.
extern const char g_szDlcHosted_009c1bd4[];  // src: EXE [0x009c1bd4]
extern const char g_szDlcRequired_009c1bc4[];  // src: EXE [0x009c1bc4]
extern const char g_szWorldSize_009c1bfc[];  // src: EXE [0x009c1bfc]
extern const char g_szMapName_009c1be0[];  // src: EXE [0x009c1be0]
extern const char g_szPartAddOns_009c1c18[];  // src: EXE [0x009c1c18]
extern const char g_szPartRequired_009c1c14[];  // src: EXE [0x009c1c14]
extern const char g_szPartEnd_009c1c10[];  // src: EXE [0x009c1c10]
extern const char g_szPartSize_009c1c0c[];  // src: EXE [0x009c1c0c]
extern const char g_szPartMap_009c1c08[];  // src: EXE [0x009c1c08]
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0079a5f0();
// src: GUESS (confidence: low)
class String_007d7480
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;   // src: GUESS (confidence: low)
        int m_iLength;     // src: GUESS (confidence: low)
        short m_sField08;  // src: GUESS (confidence: low)
        short m_sNoFree;   // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline String_007d7480() { m_pszData = (char*)GetInitData_0079a5f0() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_007d7480() { Reset(); }
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_0079a5f0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_0079a5f0() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Write(unsigned int uiPosition, int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045eee0]
    void GetFileName(String_007d7480& strName, char cBefore) const;
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const int*)m_pszData)[-2]; }
    // src: GUESS (confidence: low)
    __forceinline void Append(const char* szText, int iLength) { Write(GetLength(), iLength, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Write(GetLength(), strlen(szText), szText, 0); }

    char* m_pszData;  // src: GUESS (confidence: low)
};
// A string made from a text.
// src: GUESS (confidence: low)
class Copy_007d7480 : public String_007d7480
{
public:
    // src: GUESS (confidence: low) [0x004218f0]
    explicit Copy_007d7480(const char* szText);
};
// Room for the characters of a short string.
// src: GUESS (confidence: low)
struct SmallBuffer_007d7480
{
    // src: GUESS (confidence: low)
    __forceinline explicit SmallBuffer_007d7480(String_007d7480& kString)
    {
        m_sField08 = 0;
        m_sNoFree = 1;
        m_iCapacity = 64;
        m_iLength = 0;
        m_acText[0] = 0;
        kString.Reset();
        kString.m_pszData = m_acText;
    }

    int m_iCapacity;    // src: GUESS (confidence: low)
    int m_iLength;      // src: GUESS (confidence: low)
    short m_sField08;   // src: GUESS (confidence: low)
    short m_sNoFree;    // src: GUESS (confidence: low)
    char m_acText[64];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PathBuffer_007d7480
{
    // src: GUESS (confidence: low) [0x0045da80]
    explicit PathBuffer_007d7480(String_007d7480& kString);

    int m_ai00[3];       // src: GUESS (confidence: low)
    char m_acText[260];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Id_007d7480
{
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Ids_007d7480
{
public:
    // src: GUESS (confidence: low)
    struct Node
    {
        Node* m_pkNext;      // src: GUESS (confidence: low)
        Node* m_pkPrevious;  // src: GUESS (confidence: low)
        Id_007d7480 m_kId;   // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low) [0x006237d0]
    Ids_007d7480();
    // src: GUESS (confidence: low)
    __forceinline ~Ids_007d7480()
    {
        Node* pkNode = m_pkHead->m_pkNext;
        m_pkHead->m_pkNext = m_pkHead;
        m_pkHead->m_pkPrevious = m_pkHead;
        m_iSize = 0;
        while (pkNode != m_pkHead)
        {
            Node* pkNext = pkNode->m_pkNext;
            FStringFree(pkNode);
            pkNode = pkNext;
        }
        FStringFree(m_pkHead);
    }

    int m_iAllocator;  // src: GUESS (confidence: low)
    Node* m_pkHead;    // src: GUESS (confidence: low)
    int m_iSize;       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006238a0]
void ReadIds_007d7480(const String_007d7480& strIds, Ids_007d7480& kIds);
// src: GUESS (confidence: low) [0x0047db30]
void IdToString_007d7480(const Id_007d7480& kId, String_007d7480& strTo, bool bBraces);
// src: GUESS (confidence: low)
class TextMap_004342f0
{
public:
    // src: GUESS (confidence: low) [0x0043af20]
    const char* GetText(const char* szKey) const;
};
// src: GUESS (confidence: low)
class StringMap_007f1b90
{
public:
    // src: GUESS (confidence: low) [0x0043afa0]
    void* FindValue(const char* szText) const;
};
// src: GUESS (confidence: low)
class Names_007d6960;
extern Names_007d6960 g_kWorldSizes_007d6960;  // src: GUESS (confidence: low) [0x02c71328]
extern Names_007d6960 g_kAddOns_007d6960;      // src: GUESS (confidence: low) [0x02c7131c]
// src: GUESS (confidence: low)
class ISteamGameServer
{
public:
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08();
    virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    // src: GUESS (confidence: low)
    virtual void SetGameData(const char* szData);  // +0x54
};
// src: LIB (Steam)
extern "C" __declspec(dllimport) ISteamGameServer* SteamGameServer();
// src: GUESS (confidence: low)
class ServerSession_007d7480
{
public:
    // src: GUESS (confidence: low) [0x007d7480]
    virtual void UpdateKey();

    char m_ac004[0xac];          // src: GUESS (confidence: low)
    String_007d7480 m_strKey;    // src: GUESS (confidence: low)
    int m_i0b4;                  // src: GUESS (confidence: low)
    TextMap_004342f0 m_kValues;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007d7480]
void ServerSession_007d7480::UpdateKey()
{
    String_007d7480 strKey;
    const char* szHosted = m_kValues.GetText(g_szDlcHosted_009c1bd4);
    if (szHosted)
    {
        strKey.Append(g_szPartAddOns_009c1c18, 1);
        if (m_kValues.GetText(g_szDlcRequired_009c1bc4))
            strKey.Append(g_szPartRequired_009c1c14, 1);
        Ids_007d7480 kIds;
        {
            Copy_007d7480 strHosted(szHosted);
            ReadIds_007d7480(strHosted, kIds);
        }
        for (Ids_007d7480::Node* pkNode = kIds.m_pkHead->m_pkNext; pkNode != kIds.m_pkHead; pkNode = pkNode->m_pkNext)
        {
            String_007d7480 strId;
            SmallBuffer_007d7480 kRoom(strId);
            IdToString_007d7480(pkNode->m_kId, strId, true);
            const char* szPart = (const char*)((StringMap_007f1b90&)g_kAddOns_007d6960).FindValue(strId.m_pszData);
            if (szPart)
                strKey += szPart;
        }
        strKey.Append(g_szPartEnd_009c1c10, 1);
    }
    const char* szSize = m_kValues.GetText(g_szWorldSize_009c1bfc);
    if (szSize)
    {
        strKey.Append(g_szPartSize_009c1c0c, 1);
        const char* szPart = (const char*)((StringMap_007f1b90&)g_kWorldSizes_007d6960).FindValue(szSize);
        if (szPart)
            strKey += szPart;
        else
            strKey.Append(g_szPartRequired_009c1c14, 1);
        strKey.Append(g_szPartEnd_009c1c10, 1);
    }
    const char* szMap = m_kValues.GetText(g_szMapName_009c1be0);
    if (szMap)
    {
        strKey.Append(g_szPartMap_009c1c08, 1);
        String_007d7480 strPath;
        PathBuffer_007d7480 kPathRoom(strPath);
        strPath.Assign(strlen(szMap), szMap, 0);
        String_007d7480 strFile;
        PathBuffer_007d7480 kFileRoom(strFile);
        strPath.GetFileName(strFile, '\\');
        strKey.Append(strFile.m_pszData, strFile.GetLength());
        strKey.Append(g_szPartEnd_009c1c10, 1);
    }
    if (strcmp(strKey.m_pszData, m_strKey.m_pszData) != 0)
    {
        m_strKey.Assign(strKey.GetLength(), strKey.m_pszData, 0);
        if (SteamGameServer())
            SteamGameServer()->SetGameData(m_strKey.m_pszData);
    }
}
