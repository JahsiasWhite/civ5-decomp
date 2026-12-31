// c5d-cflags: -/EHsc -/GL -/GS +/GS- -/arch:SSE2
// A player has joined a network game: the game is told about the place and name, and what is needed to come back
// after a lost connection is kept in a file.
#include <string>
#include "Localization/String.h"

namespace Localization
{
    // src: SDK
    __declspec(dllimport) String Lookup(const char* szKey);
}
// Second copies of two texts.
extern const wchar_t g_wszReconnect_009c173c[];  // src: EXE [0x009c173c]
extern const char g_szDefaultName_009c1788[];    // src: EXE [0x009c1788]
// src: GUESS (confidence: low)
struct Guid_007d2c70
{
    int m_aiParts[4];  // src: GUESS (confidence: low)
};
extern const Guid_007d2c70 g_kGuid_009c1850;  // src: GUESS (confidence: low) [0x009c1850]
// src: GUESS (confidence: low)
class Asked_007d64f0
{
public:
    virtual void __stdcall v00(); virtual void __stdcall v01(); virtual void __stdcall v02();
    virtual void __stdcall v03(); virtual void __stdcall v04(); virtual void __stdcall v05();
    virtual void __stdcall v06(); virtual void __stdcall v07(); virtual void __stdcall v08();
    virtual void __stdcall v09(); virtual void __stdcall v0a(); virtual void __stdcall v0b();
    virtual void __stdcall v0c(); virtual void __stdcall v0d(); virtual void __stdcall v0e();
    virtual void __stdcall v0f(); virtual void __stdcall v10(); virtual void __stdcall v11();
    virtual void __stdcall v12(); virtual void __stdcall v13(); virtual void __stdcall v14();
    virtual void __stdcall v15(); virtual void __stdcall v16(); virtual void __stdcall v17();
    virtual void __stdcall v18(); virtual void __stdcall v19(); virtual void __stdcall v1a();
    virtual void __stdcall v1b(); virtual void __stdcall v1c(); virtual void __stdcall v1d();
    virtual void __stdcall v1e(); virtual void __stdcall v1f(); virtual void __stdcall v20();
    virtual void __stdcall v21(); virtual void __stdcall v22(); virtual void __stdcall v23();
    virtual void __stdcall v24(); virtual void __stdcall v25(); virtual void __stdcall v26();
    virtual void __stdcall v27(); virtual void __stdcall v28(); virtual void __stdcall v29();
    virtual void __stdcall v2a(); virtual void __stdcall v2b(); virtual void __stdcall v2c();
    virtual void __stdcall v2d(); virtual void __stdcall v2e(); virtual void __stdcall v2f();
    virtual void __stdcall v30(); virtual void __stdcall v31(); virtual void __stdcall v32();
    virtual void __stdcall v33(); virtual void __stdcall v34(); virtual void __stdcall v35();
    virtual void __stdcall v36(); virtual void __stdcall v37(); virtual void __stdcall v38();
    virtual void __stdcall v39(); virtual void __stdcall v3a(); virtual void __stdcall v3b();
    virtual void __stdcall v3c(); virtual void __stdcall v3d(); virtual void __stdcall v3e();
    virtual void __stdcall v3f(); virtual void __stdcall v40(); virtual void __stdcall v41();
    virtual void __stdcall v42(); virtual void __stdcall v43(); virtual void __stdcall v44();
    virtual void __stdcall v45(); virtual void __stdcall v46(); virtual void __stdcall v47();
    virtual void __stdcall v48(); virtual void __stdcall v49(); virtual void __stdcall v4a();
    virtual void __stdcall v4b(); virtual void __stdcall v4c(); virtual void __stdcall v4d();
    virtual void __stdcall v4e(); virtual void __stdcall v4f(); virtual void __stdcall v50();
    virtual void __stdcall v51(); virtual void __stdcall v52(); virtual void __stdcall v53();
    virtual void __stdcall v54(); virtual void __stdcall v55(); virtual void __stdcall v56();
    virtual void __stdcall v57(); virtual void __stdcall v58(); virtual void __stdcall v59();
    virtual void __stdcall v5a(); virtual void __stdcall v5b(); virtual void __stdcall v5c();
    virtual void __stdcall v5d(); virtual void __stdcall v5e(); virtual void __stdcall v5f();
    virtual void __stdcall v60(); virtual void __stdcall v61(); virtual void __stdcall v62();
    virtual void __stdcall v63(); virtual void __stdcall v64(); virtual void __stdcall v65();
    virtual void __stdcall v66(); virtual void __stdcall v67(); virtual void __stdcall v68();
    virtual void __stdcall v69(); virtual void __stdcall v6a(); virtual void __stdcall v6b();
    virtual void __stdcall v6c(); virtual void __stdcall v6d(); virtual void __stdcall v6e();
    virtual void __stdcall v6f(); virtual void __stdcall v70(); virtual void __stdcall v71();
    virtual void __stdcall v72(); virtual void __stdcall v73(); virtual void __stdcall v74();
    virtual void __stdcall v75(); virtual void __stdcall v76(); virtual void __stdcall v77();
    virtual void __stdcall v78(); virtual void __stdcall v79(); virtual void __stdcall v7a();
    virtual void __stdcall v7b(); virtual void __stdcall v7c(); virtual void __stdcall v7d();
    virtual void __stdcall v7e(); virtual void __stdcall v7f(); virtual void __stdcall v80();
    virtual void __stdcall v81(); virtual void __stdcall v82(); virtual void __stdcall v83();
    virtual void __stdcall v84(); virtual void __stdcall v85(); virtual void __stdcall v86();
    virtual void __stdcall v87(); virtual void __stdcall v88(); virtual void __stdcall v89();
    virtual void __stdcall v8a(); virtual void __stdcall v8b(); virtual void __stdcall v8c();
    virtual void __stdcall v8d(); virtual void __stdcall v8e(); virtual void __stdcall v8f();
    virtual void __stdcall v90(); virtual void __stdcall v91(); virtual void __stdcall v92();
    virtual void __stdcall v93(); virtual void __stdcall v94(); virtual void __stdcall v95();
    virtual void __stdcall v96(); virtual void __stdcall v97(); virtual void __stdcall v98();
    virtual void __stdcall v99(); virtual void __stdcall v9a(); virtual void __stdcall v9b();
    virtual void __stdcall v9c(); virtual void __stdcall v9d(); virtual void __stdcall v9e();
    virtual void __stdcall v9f(); virtual void __stdcall va0(); virtual void __stdcall va1();
    virtual void __stdcall va2(); virtual void __stdcall va3(); virtual void __stdcall va4();
    virtual void __stdcall va5(); virtual void __stdcall va6(); virtual void __stdcall va7();
    virtual void __stdcall va8(); virtual void __stdcall va9(); virtual void __stdcall vaa();
    virtual void __stdcall vab(); virtual void __stdcall vac(); virtual void __stdcall vad();
    virtual void __stdcall vae(); virtual void __stdcall vaf(); virtual void __stdcall vb0();
    virtual void __stdcall vb1(); virtual void __stdcall vb2(); virtual void __stdcall vb3();
    virtual void __stdcall vb4(); virtual void __stdcall vb5(); virtual void __stdcall vb6();
    virtual void __stdcall vb7(); virtual void __stdcall vb8(); virtual void __stdcall vb9();
    virtual void __stdcall vba(); virtual void __stdcall vbb(); virtual void __stdcall vbc();
    virtual void __stdcall vbd(); virtual void __stdcall vbe(); virtual void __stdcall vbf();
    virtual void __stdcall vc0(); virtual void __stdcall vc1(); virtual void __stdcall vc2();
    virtual void __stdcall vc3(); virtual void __stdcall vc4(); virtual void __stdcall vc5();
    virtual void __stdcall vc6(); virtual void __stdcall vc7(); virtual void __stdcall vc8();
    virtual void __stdcall vc9(); virtual void __stdcall vca(); virtual void __stdcall vcb();
    virtual void __stdcall vcc(); virtual void __stdcall vcd(); virtual void __stdcall vce();
    virtual void __stdcall vcf(); virtual void __stdcall vd0(); virtual void __stdcall vd1();
    virtual void __stdcall vd2(); virtual void __stdcall vd3(); virtual void __stdcall vd4();
    virtual void __stdcall vd5(); virtual void __stdcall vd6();
    // src: GUESS (confidence: low)
    virtual void __stdcall OnJoined(int iPlayer);  // +0x35c
};
// src: GUESS (confidence: low)
class Turn_007d64f0
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
};
// A text made from a plain one.
// src: GUESS (confidence: low)
class UnkNamed_005a6040 : public std::string
{
public:
    // src: GUESS (confidence: low) [0x00493020]
    UnkNamed_005a6040(const char* szText);
};
// src: GUESS (confidence: low)
class Game_007d64f0
{
public:
    // src: GUESS (confidence: low)
    virtual Asked_007d64f0* __stdcall Ask(Guid_007d2c70 kGuid);  // +0x0
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    virtual void __stdcall v08(); virtual void __stdcall v09(); virtual void __stdcall v0a();
    virtual void __stdcall v0b(); virtual void __stdcall v0c(); virtual void __stdcall v0d();
    virtual void __stdcall v0e(); virtual void __stdcall v0f(); virtual void __stdcall v10();
    virtual void __stdcall v11(); virtual void __stdcall v12(); virtual void __stdcall v13();
    virtual void __stdcall v14(); virtual void __stdcall v15(); virtual void __stdcall v16();
    virtual void __stdcall v17(); virtual void __stdcall v18(); virtual void __stdcall v19();
    virtual void __stdcall v1a(); virtual void __stdcall v1b(); virtual void __stdcall v1c();
    virtual void __stdcall v1d(); virtual void __stdcall v1e(); virtual void __stdcall v1f();
    virtual void __stdcall v20(); virtual void __stdcall v21(); virtual void __stdcall v22();
    virtual void __stdcall v23(); virtual void __stdcall v24(); virtual void __stdcall v25();
    virtual void __stdcall v26(); virtual void __stdcall v27(); virtual void __stdcall v28();
    virtual void __stdcall v29(); virtual void __stdcall v2a(); virtual void __stdcall v2b();
    virtual void __stdcall v2c(); virtual void __stdcall v2d(); virtual void __stdcall v2e();
    virtual void __stdcall v2f(); virtual void __stdcall v30(); virtual void __stdcall v31();
    virtual void __stdcall v32(); virtual void __stdcall v33(); virtual void __stdcall v34();
    virtual void __stdcall v35(); virtual void __stdcall v36(); virtual void __stdcall v37();
    virtual void __stdcall v38(); virtual void __stdcall v39(); virtual void __stdcall v3a();
    virtual void __stdcall v3b(); virtual void __stdcall v3c(); virtual void __stdcall v3d();
    virtual void __stdcall v3e(); virtual void __stdcall v3f(); virtual void __stdcall v40();
    virtual void __stdcall v41(); virtual void __stdcall v42(); virtual void __stdcall v43();
    virtual void __stdcall v44(); virtual void __stdcall v45(); virtual void __stdcall v46();
    virtual void __stdcall v47(); virtual void __stdcall v48(); virtual void __stdcall v49();
    virtual void __stdcall v4a(); virtual void __stdcall v4b(); virtual void __stdcall v4c();
    virtual void __stdcall v4d(); virtual void __stdcall v4e(); virtual void __stdcall v4f();
    virtual void __stdcall v50(); virtual void __stdcall v51(); virtual void __stdcall v52();
    virtual void __stdcall v53(); virtual void __stdcall v54(); virtual void __stdcall v55();
    virtual void __stdcall v56(); virtual void __stdcall v57(); virtual void __stdcall v58();
    virtual void __stdcall v59(); virtual void __stdcall v5a(); virtual void __stdcall v5b();
    virtual void __stdcall v5c(); virtual void __stdcall v5d(); virtual void __stdcall v5e();
    virtual void __stdcall v5f(); virtual void __stdcall v60(); virtual void __stdcall v61();
    virtual void __stdcall v62(); virtual void __stdcall v63();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetActivePlayer(int iPlayer);  // +0x190
    virtual void __stdcall v65(); virtual void __stdcall v66(); virtual void __stdcall v67();
    virtual void __stdcall v68(); virtual void __stdcall v69(); virtual void __stdcall v6a();
    virtual void __stdcall v6b(); virtual void __stdcall v6c(); virtual void __stdcall v6d();
    virtual void __stdcall v6e(); virtual void __stdcall v6f(); virtual void __stdcall v70();
    virtual void __stdcall v71(); virtual void __stdcall v72(); virtual void __stdcall v73();
    virtual void __stdcall v74(); virtual void __stdcall v75(); virtual void __stdcall v76();
    virtual void __stdcall v77(); virtual void __stdcall v78(); virtual void __stdcall v79();
    virtual void __stdcall v7a(); virtual void __stdcall v7b(); virtual void __stdcall v7c();
    virtual void __stdcall v7d(); virtual void __stdcall v7e(); virtual void __stdcall v7f();
    virtual void __stdcall v80(); virtual void __stdcall v81(); virtual void __stdcall v82();
    virtual void __stdcall v83(); virtual void __stdcall v84(); virtual void __stdcall v85();
    virtual void __stdcall v86(); virtual void __stdcall v87(); virtual void __stdcall v88();
    virtual void __stdcall v89(); virtual void __stdcall v8a(); virtual void __stdcall v8b();
    virtual void __stdcall v8c(); virtual void __stdcall v8d(); virtual void __stdcall v8e();
    virtual void __stdcall v8f(); virtual void __stdcall v90(); virtual void __stdcall v91();
    virtual void __stdcall v92(); virtual void __stdcall v93(); virtual void __stdcall v94();
    virtual void __stdcall v95(); virtual void __stdcall v96(); virtual void __stdcall v97();
    virtual void __stdcall v98(); virtual void __stdcall v99(); virtual void __stdcall v9a();
    virtual void __stdcall v9b(); virtual void __stdcall v9c(); virtual void __stdcall v9d();
    virtual void __stdcall v9e(); virtual void __stdcall v9f();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetName(int iPlayer, const std::string& strName);  // +0x280
    virtual void __stdcall va1(); virtual void __stdcall va2(); virtual void __stdcall va3();
    virtual void __stdcall va4(); virtual void __stdcall va5(); virtual void __stdcall va6();
    virtual void __stdcall va7(); virtual void __stdcall va8(); virtual void __stdcall va9();
    virtual void __stdcall vaa(); virtual void __stdcall vab(); virtual void __stdcall vac();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetClosed(int iPlayer, int iUnknown);  // +0x2b4
    virtual void __stdcall vae(); virtual void __stdcall vaf();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetState(int iPlayer, int iState);  // +0x2c0
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSlotStatus(int iPlayer, int iStatus);  // +0x2c4
    virtual void __stdcall vb2(); virtual void __stdcall vb3(); virtual void __stdcall vb4();
    virtual void __stdcall vb5(); virtual void __stdcall vb6(); virtual void __stdcall vb7();
    virtual void __stdcall vb8(); virtual void __stdcall vb9(); virtual void __stdcall vba();
    virtual void __stdcall vbb(); virtual void __stdcall vbc(); virtual void __stdcall vbd();
    virtual void __stdcall vbe();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSlotStatus(int iPlayer);  // +0x2fc
    virtual void __stdcall vc0(); virtual void __stdcall vc1(); virtual void __stdcall vc2();
    virtual void __stdcall vc3(); virtual void __stdcall vc4(); virtual void __stdcall vc5();
    virtual void __stdcall vc6(); virtual void __stdcall vc7(); virtual void __stdcall vc8();
    virtual void __stdcall vc9(); virtual void __stdcall vca(); virtual void __stdcall vcb();
    // src: GUESS (confidence: low)
    virtual Turn_007d64f0* __stdcall GetTurn();  // +0x330
    virtual void __stdcall vcd();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetTurn(int iPlayer, Turn_007d64f0* pkTurn);  // +0x338
};
// What the functions that find an object give back: the caller lets it go, or takes it over.
// src: GUESS (confidence: low)
template <class T>
class Lent_007d64f0
{
public:
    // src: GUESS (confidence: low)
    Lent_007d64f0(const Lent_007d64f0& k);
    // src: GUESS (confidence: low)
    __forceinline ~Lent_007d64f0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Take()
    {
        T* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// Holds what it took over for as long as it is in use.
// src: GUESS (confidence: low)
template <class T>
class Holder_007d64f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_007d64f0(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline Holder_007d64f0(const Lent_007d64f0<T>& k) : m_pk(const_cast<Lent_007d64f0<T>&>(k).Take()) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_007d64f0() { m_pk->Release(); }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ec0]
Lent_007d64f0<Game_007d64f0> CreateGame_007d64f0();
// src: GUESS (confidence: low)
struct PlayerTrace_007d64f0
{
    int m_iPlayer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007d58d0]
void* AllocTrace_007d58d0();
// src: GUESS (confidence: low)
struct Player_004294d0;
// src: GUESS (confidence: low)
class Owned_004294d0
{
public:
    // src: GUESS (confidence: low) [0x004294d0]
    Player_004294d0* GetPlayer() const;
};
// src: GUESS (confidence: low)
class Class_007e0b40
{
public:
    // src: GUESS (confidence: low) [0x004295d0]
    char* GetOffset();
};
// src: GUESS (confidence: low)
struct Local_007d64f0
{
    int m_i00;      // src: GUESS (confidence: low)
    int m_iHost;    // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Net_007d64f0
{
public:
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08();
    virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a();
    virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20();
    virtual void v21(); virtual void v22(); virtual void v23();
    // src: GUESS (confidence: low)
    virtual int GetHost();  // +0x90
    // src: GUESS (confidence: low)
    virtual void* GetPlayer(int iPlayer);  // +0x94
    virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e();
    virtual void v2f(); virtual void v30(); virtual void v31();
    // src: GUESS (confidence: low)
    virtual bool IsServer();  // +0xc8
    virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e();
    virtual void v3f(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48();
    // src: GUESS (confidence: low)
    virtual Local_007d64f0* GetLocal();  // +0x124
};
// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004d6e50]
    Path_004b2050(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b2050();
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
    int m_ai000[0x86];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00496270]
const wchar_t* GetFolder_00496270(int iFolder);
// src: GUESS (confidence: low) [0x00462190]
bool FileExists_00462190(const wchar_t* szPath);
// src: GUESS (confidence: low)
class FileSystem_004aca30
{
public:
    virtual void Unk00();                          // src: GUESS (confidence: low)
    virtual void Unk04();                          // src: GUESS (confidence: low)
    virtual void Remove(const wchar_t* wszPath);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0047df40]
FileSystem_004aca30* GetFileSystem_004aca30();
// src: GUESS (confidence: low)
class FDataStream
{
public:
    void* m_apvTable[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Reader_0079aaf0
{
public:
    // src: GUESS (confidence: low) [0x00484f20]
    Reader_0079aaf0();
    // src: GUESS (confidence: low) [0x00484fa0]
    ~Reader_0079aaf0();
    // src: GUESS (confidence: low) [0x00484d40]
    bool Open(const wchar_t* szFile, int iMode, int iA, int iB);
    // src: GUESS (confidence: low) [0x00484dd0]
    void Close();
    int m_ai00[7];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Player_007d3a40;
// How a player can be reached.
// src: GUESS (confidence: low)
class Reach_007d3a40
{
public:
    // src: GUESS (confidence: low) [0x007d3a40]
    Reach_007d3a40(Player_007d3a40* pkPlayer);
    int m_ai00[4];             // src: GUESS (confidence: low)
    std::string m_strAddress;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NetAddress_007d34f0;
// src: SDK [0x007d34f0]
FDataStream& operator<<(FDataStream& kStream, const NetAddress_007d34f0& kAddress);

// src: GUESS (confidence: low)
class Object_007d64f0
{
public:
    // src: GUESS (confidence: low) [0x007d64f0]
    void Run(int iPlayer);
    // src: GUESS (confidence: low)
    __forceinline int GetHostPlayer() const { return m_pkNet ? m_pkNet->GetLocal()->m_iHost : -1; }
    // src: GUESS (confidence: low)
    __forceinline int GetLocalPlayer() const { return m_pkNet ? m_pkNet->GetLocal()->m_iPlayer : -1; }

    Net_007d64f0* m_pkNet;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007d64f0]
void Object_007d64f0::Run(int iPlayer)
{
    Holder_007d64f0<Game_007d64f0> pkGame(CreateGame_007d64f0());
    Asked_007d64f0* pkAsked = pkGame->Ask(g_kGuid_009c1850);
    if ((unsigned int)iPlayer <= 63)
    {
        if (pkGame->GetSlotStatus(iPlayer) != 4)
            pkGame->SetSlotStatus(iPlayer, 3);
        pkGame->SetState(iPlayer, 2);
        pkGame->SetClosed(iPlayer, 0);
        if (pkAsked)
            pkAsked->OnJoined(iPlayer);
        if (iPlayer == GetLocalPlayer())
        {
            pkGame->SetActivePlayer(iPlayer);
            Turn_007d64f0* pkTurn = pkGame->GetTurn();
            pkGame->SetTurn(iPlayer, pkTurn);
            if (pkTurn)
                pkTurn->Release();
        }
        if (m_pkNet)
        {
            if (m_pkNet->GetHost() == iPlayer)
            {
                const Owned_004294d0* pkHost = (const Owned_004294d0*)m_pkNet->GetPlayer(GetHostPlayer());
                if (pkHost && pkHost->GetPlayer() && pkHost->GetPlayer())
                {
                    Path_004b2050 kPath(GetFolder_00496270(19));
                    kPath.Append(g_wszReconnect_009c173c);
                    if (FileExists_00462190(kPath.c_str()))
                        GetFileSystem_004aca30()->Remove(kPath.c_str());
                    Reader_0079aaf0 kFile;
                    if (kFile.Open(kPath.c_str(), 2, 0, 0))
                    {
                        Reach_007d3a40 kReach((Player_007d3a40*)m_pkNet);
                        operator<<((FDataStream&)kFile, (const NetAddress_007d34f0&)kReach);
                        kFile.Close();
                    }
                }
            }
            Class_007e0b40* pkPlayer = (Class_007e0b40*)m_pkNet->GetPlayer(iPlayer);
            if (pkPlayer)
            {
                const char* szName = pkPlayer->GetOffset();
                if (szName && *szName)
                {
                    UnkNamed_005a6040 strName(szName);
                    pkGame->SetName(iPlayer, strName);
                }
                else
                {
                    Localization::String kName;
                    if (m_pkNet->IsServer())
                        kName = Localization::Lookup("TXT_KEY_MULTIPLAYER_DEFAULT_SERVER_PLAYER_NAME");
                    else
                    {
                        kName = Localization::Lookup(g_szDefaultName_009c1788);
                        kName.PushArgument(iPlayer + 1);
                    }
                    UnkNamed_005a6040 strName(kName.toUTF8());
                    pkGame->SetName(iPlayer, strName);
                }
            }
        }
        ((PlayerTrace_007d64f0*)AllocTrace_007d58d0())->m_iPlayer = iPlayer;
    }
}
