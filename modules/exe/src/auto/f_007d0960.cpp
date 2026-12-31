// c5d-cflags: -/EHsc
// c5d-pch: string sstream
// The message by which a player tells the check value of the random number generator. Once every player has answered,
// the game goes on; if one of the values was wrong, the state of the game is sent to everybody first.
#include <string>
#include <sstream>
#include <vector>

// Texts that the program holds more than once.
extern const char g_szText_009bf014[];  // src: EXE [0x009bf014]

namespace std
{
// Built elsewhere, so only declared here.
// src: LIB [0x0047b9a0]
template <>
basic_ostream<char>& operator<< <char_traits<char> >(basic_ostream<char>& kStream, const char* szText);
}

// src: GUESS (confidence: low) [0x007bdc00]
void Log_007beb90(const std::string& strText);
extern int g_iWaiting_007beb90;   // src: GUESS (confidence: low) [0x02c63dbc]
extern bool g_bFlag_02dd2f5f;     // src: GUESS (confidence: low) [0x02c63dcf]
extern bool g_bBarrier_02c63dd8;  // src: GUESS (confidence: low) [0x02c63dd8]

// src: GUESS (confidence: low)
class Random_007d0960
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();  // +0x8
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c();  // +0xc
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10();  // +0x10
    // src: GUESS (confidence: low)
    virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused18();  // +0x18
};
// src: GUESS (confidence: low)
class Record_007d0960
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
};
// src: GUESS (confidence: low)
class Games_007d0960
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    // src: GUESS (confidence: low)
    virtual void __stdcall v02(); virtual void __stdcall v03();
    // src: GUESS (confidence: low)
    virtual Random_007d0960* __stdcall GetRandom();  // +0x10
    // src: GUESS (confidence: low)
    virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    // src: GUESS (confidence: low)
    virtual void __stdcall v08(); virtual void __stdcall v09(); virtual void __stdcall v0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b(); virtual void __stdcall v0c(); virtual void __stdcall v0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e(); virtual void __stdcall v0f(); virtual void __stdcall v10();
    // src: GUESS (confidence: low)
    virtual void __stdcall v11(); virtual void __stdcall v12(); virtual void __stdcall v13();
    // src: GUESS (confidence: low)
    virtual void __stdcall v14(); virtual void __stdcall v15(); virtual void __stdcall v16();
    // src: GUESS (confidence: low)
    virtual void __stdcall v17(); virtual void __stdcall v18(); virtual void __stdcall v19();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a(); virtual void __stdcall v1b(); virtual void __stdcall v1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d(); virtual void __stdcall v1e(); virtual void __stdcall v1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v20(); virtual void __stdcall v21(); virtual void __stdcall v22();
    // src: GUESS (confidence: low)
    virtual void __stdcall v23(); virtual void __stdcall v24(); virtual void __stdcall v25();
    // src: GUESS (confidence: low)
    virtual void __stdcall v26(); virtual void __stdcall v27(); virtual void __stdcall v28();
    // src: GUESS (confidence: low)
    virtual void __stdcall v29(); virtual void __stdcall v2a(); virtual void __stdcall v2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2c(); virtual void __stdcall v2d(); virtual void __stdcall v2e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2f(); virtual void __stdcall v30(); virtual void __stdcall v31();
    // src: GUESS (confidence: low)
    virtual void __stdcall v32(); virtual void __stdcall v33(); virtual void __stdcall v34();
    // src: GUESS (confidence: low)
    virtual void __stdcall v35(); virtual void __stdcall v36(); virtual void __stdcall v37();
    // src: GUESS (confidence: low)
    virtual void __stdcall v38(); virtual void __stdcall v39(); virtual void __stdcall v3a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3b(); virtual void __stdcall v3c(); virtual void __stdcall v3d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3e(); virtual void __stdcall v3f(); virtual void __stdcall v40();
    // src: GUESS (confidence: low)
    virtual void __stdcall v41(); virtual void __stdcall v42(); virtual void __stdcall v43();
    // src: GUESS (confidence: low)
    virtual void __stdcall v44(); virtual void __stdcall v45(); virtual void __stdcall v46();
    // src: GUESS (confidence: low)
    virtual void __stdcall v47(); virtual void __stdcall v48(); virtual void __stdcall v49();
    // src: GUESS (confidence: low)
    virtual void __stdcall v4a(); virtual void __stdcall v4b(); virtual void __stdcall v4c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v4d(); virtual void __stdcall v4e(); virtual void __stdcall v4f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v50(); virtual void __stdcall v51(); virtual void __stdcall v52();
    // src: GUESS (confidence: low)
    virtual void __stdcall v53(); virtual void __stdcall v54(); virtual void __stdcall v55();
    // src: GUESS (confidence: low)
    virtual void __stdcall v56(); virtual void __stdcall v57(); virtual void __stdcall v58();
    // src: GUESS (confidence: low)
    virtual void __stdcall v59(); virtual void __stdcall v5a(); virtual void __stdcall v5b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v5c(); virtual void __stdcall v5d(); virtual void __stdcall v5e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v5f(); virtual void __stdcall v60(); virtual void __stdcall v61();
    // src: GUESS (confidence: low)
    virtual void __stdcall v62(); virtual void __stdcall v63(); virtual void __stdcall v64();
    // src: GUESS (confidence: low)
    virtual void __stdcall v65(); virtual void __stdcall v66(); virtual void __stdcall v67();
    // src: GUESS (confidence: low)
    virtual void __stdcall v68(); virtual void __stdcall v69(); virtual void __stdcall v6a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v6b(); virtual void __stdcall v6c(); virtual void __stdcall v6d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v6e(); virtual void __stdcall v6f(); virtual void __stdcall v70();
    // src: GUESS (confidence: low)
    virtual void __stdcall v71(); virtual void __stdcall v72(); virtual void __stdcall v73();
    // src: GUESS (confidence: low)
    virtual void __stdcall v74(); virtual void __stdcall v75(); virtual void __stdcall v76();
    // src: GUESS (confidence: low)
    virtual void __stdcall v77(); virtual void __stdcall v78(); virtual void __stdcall v79();
    // src: GUESS (confidence: low)
    virtual void __stdcall v7a(); virtual void __stdcall v7b(); virtual void __stdcall v7c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v7d(); virtual void __stdcall v7e();
    // src: GUESS (confidence: low)
    virtual bool __stdcall Check(int iValue, Record_007d0960* pkRecord, bool bUnknown);  // +0x1fc
    // src: GUESS (confidence: low)
    virtual void __stdcall v80();
    // src: GUESS (confidence: low)
    virtual Record_007d0960* __stdcall GetRecord(int iRecord);  // +0x204
};
// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390
{
    // Not defined: the function builds its result in the caller's frame.
    // src: GUESS (confidence: low)
    OwnedUnkHandle_0066a390(const OwnedUnkHandle_0066a390& kOther);
    // src: GUESS (confidence: low)
    ~OwnedUnkHandle_0066a390()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }
    // src: GUESS (confidence: low)
    Games_007d0960* operator->() const { return m_pkObject; }

    // src: GUESS (confidence: low)
    __forceinline Games_007d0960* Detach()
    {
        Games_007d0960* pkObject = m_pkObject;
        m_pkObject = 0;
        return pkObject;
    }

    Games_007d0960* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();
// src: GUESS (confidence: low)
class Object_007d2ab0;
// src: GUESS (confidence: low)
struct Item24_00492890;
// src: GUESS (confidence: low) [0x007d1280]
Item24_00492890* GetItem_00492890(int iItem);
// src: GUESS (confidence: low)
class Object_007d2ab0
{
public:
    // src: GUESS (confidence: low) [0x007d2ab0]
    void SetValue(bool bValue);
};
// src: GUESS (confidence: low)
class MemberGetter_0075bfc0
{
public:
    // src: GUESS (confidence: low) [0x007d3340]
    int GetMember() const;
};
// src: GUESS (confidence: low)
class Host_007d96b0
{
public:
    // src: GUESS (confidence: low) [0x007d8fe0]
    void Flush();
};
// src: GUESS (confidence: low)
class Host_005e88c0
{
public:
    // src: GUESS (confidence: low) [0x007d3750]
    int GetPlayerCount(bool bUnknown);
    // src: GUESS (confidence: low) [0x007d3080]
    void VirtualCall(int iMessage);
};
extern Host_005e88c0* g_netHost_02c712e4;  // src: GUESS (confidence: low) [0x02c712e4]
// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004d6a90]
    Path_004b2050();
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b2050();

    int m_ai000[0x86];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_00427c70
{
public:
    // src: GUESS (confidence: low)
    ~Base_00427c70() {}
    // src: GUESS (confidence: low)
    virtual void v00();

    bool m_b04;      // src: GUESS (confidence: low)
    int m_ai08[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Player_007cf410;
// src: GUESS (confidence: low)
class Object_007cbd10 : public Base_00427c70
{
public:
    // src: GUESS (confidence: low) [0x007cf410]
    Object_007cbd10(Path_004b2050* pkPath, const std::vector<Player_007cf410*>* pkPlayers);

    std::vector<Player_007cf410*> m_kPlayers;  // src: GUESS (confidence: low)
    std::vector<unsigned char> m_kData;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    Unk_00b859ac(int iType);
    // src: GUESS (confidence: low)
    virtual void v00();

    bool m_b04;      // src: GUESS (confidence: low)
    int m_ai08[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Targeted_007d0960 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Targeted_007d0960(int iType) : Unk_00b859ac(iType) { m_b04 = true; }
    // src: GUESS (confidence: low)
    virtual void v00();
};
// src: GUESS (confidence: low)
class Message_007bff20 : public Targeted_007d0960
{
public:
    // src: GUESS (confidence: low)
    __forceinline Message_007bff20() : Targeted_007d0960(0x71) {}
    // src: GUESS (confidence: low)
    virtual void v00();
};

// src: GUESS (confidence: low) [0x007d0960]
void CountAnswer_007d0960()
{
    ++g_iWaiting_007beb90;
    if (((MemberGetter_0075bfc0*)g_netHost_02c712e4)->GetMember() >= 1)
    {
        std::stringstream kText;
        kText << "receivedRandomNumberGeneratorSyncCheck " << g_iWaiting_007beb90 << g_szText_009bf014
              << g_netHost_02c712e4->GetPlayerCount(true) << ", s_resyncing = " << g_bFlag_02dd2f5f;
        Log_007beb90(kText.str());
    }
    if (g_iWaiting_007beb90 >= g_netHost_02c712e4->GetPlayerCount(true))
    {
        Random_007d0960* pkRandom = MakeHandle_0066a390()->GetRandom();
        pkRandom->Unused10();
        pkRandom->Unused08();
        pkRandom->Unused18();
        pkRandom->Unused0c();
        for (int i = 0; i < 0x40; ++i)
        {
            Object_007d2ab0* pkPlayer = (Object_007d2ab0*)GetItem_00492890(i);
            pkPlayer->SetValue(false);
        }
        g_iWaiting_007beb90 = 0;
        ((Host_007d96b0*)g_netHost_02c712e4)->Flush();
        if (g_bBarrier_02c63dd8)
        {
            Path_004b2050 kPath;
            Object_007cbd10 kMessage(&kPath, 0);
            g_netHost_02c712e4->VirtualCall((int)&kMessage);
            g_bBarrier_02c63dd8 = false;
        }
        else
        {
            Message_007bff20 kMessage;
            g_netHost_02c712e4->VirtualCall((int)&kMessage);
        }
        pkRandom->Release();
    }
}

// src: GUESS (confidence: low)
class CheckMessage_007d0ce0
{
public:
    // src: GUESS (confidence: low) [0x007d0ce0]
    void Execute(int iUnknown);

    char m_ac00[0x1c];  // src: GUESS (confidence: low)
    int m_iPlayer;      // +0x1c, src: GUESS (confidence: low)
    int m_ai20[4];      // src: GUESS (confidence: low)
    int m_iValue;       // +0x30, src: GUESS (confidence: low)
    int m_iRecord;      // src: GUESS (confidence: low)
    bool m_bUnknown;    // src: GUESS (confidence: low)
};

void CheckMessage_007d0ce0::Execute(int iUnknown)
{
    int iPlayer = m_iPlayer;
    Object_007d2ab0* pkPlayer = (Object_007d2ab0*)GetItem_00492890(iPlayer);
    pkPlayer->SetValue(true);
    Games_007d0960* pkGames = MakeHandle_0066a390().Detach();
    Record_007d0960* pkRecord = pkGames->GetRecord(m_iRecord);
    if (!pkGames->Check(m_iValue, pkRecord, m_bUnknown))
        g_bBarrier_02c63dd8 = true;
    CountAnswer_007d0960();
    if (pkRecord)
        pkRecord->Release();
    pkGames->Release();
}
