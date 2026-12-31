// c5d-cflags: -/EHsc -/GL +/GS-
// When a player leaves or is lost, writes the names of those who are still there into the game's settings.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class String_007db080 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_007db080() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline String_007db080(int iLength, const char* szText)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(iLength, szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_007db080() { Release(); }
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
    __forceinline int GetLength() const { return ((const int*)m_pszData)[-2]; }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText)
    {
        const int iLength = szText ? (int)strlen(szText) : 0;
        Insert(GetLength(), iLength, szText, 0);
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iStart);
};
// Texts that the program holds more than once.
extern const char g_szComma_009c1f04[];    // ", "; src: EXE [0x009c1f04]
extern const char g_szMembers_009c1f08[];  // "Members"; src: EXE [0x009c1f08]
// src: GUESS (confidence: low)
class Class_007e0b40
{
public:
    // src: GUESS (confidence: low) [0x004295d0]
    char* GetOffset();
};
// src: GUESS (confidence: low)
struct Node_007db080
{
    Node_007db080* m_pkNext;     // src: GUESS (confidence: low)
    Node_007db080* m_pkPrev;     // src: GUESS (confidence: low)
    int m_i08;                   // src: GUESS (confidence: low)
    Class_007e0b40* m_pkPlayer;  // src: GUESS (confidence: low)
};
// The players of a game, as a list.
// src: GUESS (confidence: low)
class Players_007db080
{
public:
    // src: GUESS (confidence: low) [0x00431fd0]
    void GetBounds(Node_007db080** ppkFirst, Node_007db080** ppkEnd);
};
// src: GUESS (confidence: low)
class Settings_007db080
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V0a();
    virtual void V0b();
    virtual void V0c();
    virtual void V0d();
    virtual void V0e();
    virtual void V0f();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V1a();
    virtual void V1b();
    virtual void V1c();
    virtual void V1d();
    virtual void V1e();
    virtual void V1f();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V2a();
    virtual void V2b();
    virtual void V2c();
    virtual void V2d();
    // src: GUESS (confidence: low)
    virtual void Set(const String_007db080& kKey, const String_007db080& kValue);
};
// src: GUESS (confidence: low)
class Net_007db080
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V0a();
    virtual void V0b();
    virtual void V0c();
    virtual void V0d();
    virtual void V0e();
    virtual void V0f();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V1a();
    virtual void V1b();
    virtual void V1c();
    virtual void V1d();
    virtual void V1e();
    virtual void V1f();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V2a();
    virtual void V2b();
    virtual void V2c();
    virtual void V2d();
    virtual void V2e();
    virtual void V2f();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V3a();
    virtual void V3b();
    virtual void V3c();
    virtual void V3d();
    virtual void V3e();
    virtual void V3f();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    // src: GUESS (confidence: low)
    virtual Players_007db080* GetPlayers();
};
// src: GUESS (confidence: low)
class Session_007db080
{
public:
    // src: GUESS (confidence: low) [0x007d9840]
    void OnPlayerLeft_007d9840(int iPlayer);
    // src: GUESS (confidence: low) [0x007d6210]
    void OnPlayerLost_007d6210(int iPlayer);

    Net_007db080* m_pkNet;            // src: GUESS (confidence: low)
    int m_i04;                        // src: GUESS (confidence: low)
    Settings_007db080* m_pkSettings;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007db080]
static void WriteMembers_007db080(Settings_007db080* pkSettings, Players_007db080* pkPlayers)
{
    if (pkSettings && pkPlayers)
    {
        String_007db080 strMembers;
        Node_007db080* pkFirst = 0;
        Node_007db080* pkEnd = 0;
        pkPlayers->GetBounds(&pkFirst, &pkEnd);
        for (Node_007db080* pk = pkFirst; pk != pkEnd; pk = pk->m_pkNext)
        {
            strMembers += pk->m_pkPlayer->GetOffset();
            if (pk != pkEnd)
                strMembers.Insert(strMembers.GetLength(), 2, g_szComma_009c1f04, 0);
        }
        pkSettings->Set(String_007db080(7, g_szMembers_009c1f08), strMembers);
    }
}

// src: GUESS (confidence: low)
class Listener_007db560
{
public:
    // src: GUESS (confidence: low) [0x007db560]
    void OnPlayerLeft(int iPlayer);
    // src: GUESS (confidence: low) [0x007db5a0]
    void OnPlayerLost(int iPlayer);

    int m_ai00[2];                  // src: GUESS (confidence: low)
    Session_007db080* m_pkSession;  // src: GUESS (confidence: low)
};

void Listener_007db560::OnPlayerLeft(int iPlayer)
{
    m_pkSession->OnPlayerLeft_007d9840(iPlayer);
    Session_007db080* pkSession = m_pkSession;
    if (pkSession->m_pkNet)
    {
        Settings_007db080* pkSettings = pkSession->m_pkSettings;
        WriteMembers_007db080(pkSettings, pkSession->m_pkNet->GetPlayers());
    }
}

void Listener_007db560::OnPlayerLost(int iPlayer)
{
    m_pkSession->OnPlayerLost_007d6210(iPlayer);
    Session_007db080* pkSession = m_pkSession;
    if (pkSession->m_pkNet)
    {
        Settings_007db080* pkSettings = pkSession->m_pkSettings;
        WriteMembers_007db080(pkSettings, pkSession->m_pkNet->GetPlayers());
    }
}
