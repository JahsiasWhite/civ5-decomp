// c5d-cflags: -/EHsc
// Handles the answer to a request for a game: tells the player which packages are missing, or passes the refusal on.
#include <string.h>
// Texts that the program holds more than once.
extern const char g_szText_009c21c8[];  // src: EXE [0x009c21c8]
extern const char g_szText_009c21e8[];  // src: EXE [0x009c21e8]

// src: GUESS (confidence: low)
class LogFile_0042f320
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void Print(const char* szFormat, ...);
};
// src: GUESS (confidence: low)
class LogFileMgr_0042f320
{
public:
    // src: GUESS (confidence: low)
    virtual void v00(); virtual void v01(); virtual void v02();
    // src: GUESS (confidence: low)
    virtual LogFile_0042f320* GetLog(const char* szFile, int iMode, int iFlags);  // +0xc
    // src: GUESS (confidence: low)
    virtual void v04(); virtual void v05(); virtual void v06();
    // src: GUESS (confidence: low)
    virtual bool IsEnabled();  // +0x1c
};
// src: GUESS (confidence: low) [0x00468360]
LogFileMgr_0042f320* GetLogFileMgr_0042f320();
// src: GUESS (confidence: low) [0x007d5690]
void* AllocTrace_007d5690();
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_007db600();
// src: GUESS (confidence: low)
class String_007db600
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
    __forceinline String_007db600() { m_pszData = (char*)GetInitData_007db600() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_007db600()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_007db600() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_007db600() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline String_007db600& operator+=(const String_007db600& kOther)
    {
        Insert(GetLength(), kOther.GetLength(), kOther.m_pszData, 0);
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iPosition, int iLength, const char* szText, int iStart);

    char* m_pszData;  // src: GUESS (confidence: low)
};
// Room for the characters of a string.
// src: GUESS (confidence: low)
class StringRoom_007db600
{
public:
    // src: GUESS (confidence: low) [0x00461890]
    StringRoom_007db600(String_007db600& strUser);
    int m_ai00[0x23];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Id_007db600
{
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// The list of the package ids.
// src: GUESS (confidence: low)
class Ids_007db600
{
public:
    // src: GUESS (confidence: low)
    struct Node
    {
        Node* m_pkNext;  // src: GUESS (confidence: low)
        Node* m_pkPrevious;  // src: GUESS (confidence: low)
        Id_007db600 m_kId;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low) [0x006237d0]
    Ids_007db600();
    // src: GUESS (confidence: low) [0x00495980]
    ~Ids_007db600();

    int m_i00;       // src: GUESS (confidence: low)
    Node* m_pkHead;  // src: GUESS (confidence: low)
    int m_iCount;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Packages_007dbb50
{
public:
    // src: GUESS (confidence: low) [0x007dbef0]
    Packages_007dbb50();
    // src: GUESS (confidence: low) [0x007dbe20]
    void Read(const void* pvData);

    int m_iAnswer;       // src: GUESS (confidence: low)
    Ids_007db600 m_kIds;  // +0x04, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006239f0]
bool HasAll_007db600(Ids_007db600& kIds, Ids_007db600* pkMissing);
// src: GUESS (confidence: low) [0x0047db30]
void IdToString_007db600(const Id_007db600& kId, String_007db600& strUser, int iPlain);
// src: GUESS (confidence: low)
class Class_0073eea0
{
public:
    // src: GUESS (confidence: low) [0x007d3310]
    void SetVal(int iValue);
};
// src: GUESS (confidence: low)
class Owner_007db600
{
public:
    // src: GUESS (confidence: low) [0x007d4ab0]
    void SetText(const String_007db600& strText);

    char m_ac000[0x150];     // src: GUESS (confidence: low)
    const char* m_szReason;  // +0x150, src: GUESS (confidence: low)
};
extern Owner_007db600* g_pkOwner_007db600;  // src: GUESS (confidence: low) [0x02c712e4]
// src: GUESS (confidence: low)
struct TraceRing_00668db0
{
    char m_ac000000[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct BlockBody_007ca4a0
{
    int m_iKind;           // src: GUESS (confidence: low)
    char m_acText[0x200];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class DoubleArena_007ca4a0
{
public:
    // src: GUESS (confidence: low) [0x007ca4a0]
    BlockBody_007ca4a0* AllocateBlock();
};
extern TraceRing_00668db0 g_traceRings_00668db0[];  // src: GUESS (confidence: low) [0x01894600]
// src: GUESS (confidence: low)
struct MessageHandlers_01893980
{
    int m_iCurrent;  // src: GUESS (confidence: low)
};
extern MessageHandlers_01893980 g_kMessageHandlers_01893980;  // src: GUESS (confidence: low) [0x01893980]
// The trace that is written to at the moment.
// src: GUESS (confidence: low)
__forceinline DoubleArena_007ca4a0* GetTrace_007db600()
{
    return (DoubleArena_007ca4a0*)&g_traceRings_00668db0[g_kMessageHandlers_01893980.m_iCurrent];
}

// src: GUESS (confidence: low)
class SessionEvents_007db600
{
public:
    // src: GUESS (confidence: low) [0x007db600]
    void OnAnswer(const void* pvData);
};

void SessionEvents_007db600::OnAnswer(const void* pvData)
{
    LogFileMgr_0042f320* pkLogs = GetLogFileMgr_0042f320();
    LogFile_0042f320* pkLog = pkLogs->IsEnabled() ? pkLogs->GetLog(g_szText_009c21c8, 0, 0) : 0;
    if (pvData)
    {
        Packages_007dbb50 kPackages;
        kPackages.Read(pvData);
        if (kPackages.m_iAnswer == 2)
        {
            Ids_007db600 kMissing;
            if (!HasAll_007db600(kPackages.m_kIds, &kMissing))
            {
                String_007db600 strMissing;
                for (Ids_007db600::Node* pkNode = kMissing.m_pkHead->m_pkNext; pkNode != kMissing.m_pkHead;
                     pkNode = pkNode->m_pkNext)
                {
                    String_007db600 strId;
                    StringRoom_007db600 kRoom(strId);
                    IdToString_007db600(pkNode->m_kId, strId, 0);
                    strMissing += strId;
                }
                ((Class_0073eea0*)g_pkOwner_007db600)->SetVal(1);
                g_pkOwner_007db600->SetText(strMissing);
                BlockBody_007ca4a0* pkBlock = GetTrace_007db600()->AllocateBlock();
                pkBlock->m_iKind = 1;
                const char* szReason = g_pkOwner_007db600->m_szReason;
                if (szReason)
                {
                    strncpy(pkBlock->m_acText, szReason, 0x200);
                    pkBlock->m_acText[0x1ff] = 0;
                }
                return;
            }
        }
        else if (kPackages.m_iAnswer == 1)
        {
            BlockBody_007ca4a0* pkBlock = GetTrace_007db600()->AllocateBlock();
            pkBlock->m_iKind = 2;
        }
    }
    if (pkLog)
        pkLog->Print(g_szText_009c21e8);
    AllocTrace_007d5690();
}
