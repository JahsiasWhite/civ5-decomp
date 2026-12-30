// c5d-cflags: -/EHsc -/GL
// Lua: a list of the mods of the Steam Workshop that are being downloaded.
#include "LuaApi.h"
#include "Database/Connection.h"
#include "Database/Results.h"
// src: EXE [0x0099af84]
extern const char g_szDisplayName_0099af84[];
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_0045e060(void* p);
// src: GUESS (confidence: low)
struct Download_0076a410
{
    bool m_bDownloading;    // src: GUESS (confidence: low)
    __int64 m_iFile;        // +0x08, src: GUESS (confidence: low)
    __int64 m_iDownload;    // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Downloads_0076a410
{
    Downloads_0076a410(const Downloads_0076a410& k);
    // src: GUESS (confidence: low)
    __forceinline ~Downloads_0076a410() { if (m_pkFirst) FStringFree_0045e060(m_pkFirst); }
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_pkLast - m_pkFirst; }
    int m_i00;
    Download_0076a410* m_pkFirst;  // src: GUESS (confidence: low)
    Download_0076a410* m_pkLast;   // src: GUESS (confidence: low)
    Download_0076a410* m_pkEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Workshop_0076a410
{
public:
    // src: GUESS (confidence: low) [0x00413e50]
    Downloads_0076a410 GetDownloads();
    int m_i;
};
// src: GUESS (confidence: low)
struct Mods_0076a410
{
    char m_ac00[0x3c];
    Database::Connection m_kDb;     // +0x3c, src: GUESS (confidence: medium)
    char m_acDb[0x150 - sizeof(Database::Connection)];
    Workshop_0076a410 m_kWorkshop;  // +0x18c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Steam_0076a410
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
    virtual void V49();
    virtual void V4a();
    virtual void V4b();
    virtual void V4c();
    virtual void V4d();
    virtual void V4e();
    virtual void V4f();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual void V58();
    virtual void V59();
    virtual void V5a();
    virtual void V5b();
    virtual void V5c();
    virtual void V5d();
    virtual void V5e();
    virtual void V5f();
    virtual void V60();
    virtual void V61();
    virtual void V62();
    virtual void V63();
    virtual void V64();
    virtual void V65();
    virtual void V66();
    virtual void V67();
    virtual void V68();
    virtual void V69();
    virtual void V6a();
    virtual void V6b();
    virtual void V6c();
    virtual void V6d();
    virtual void V6e();
    virtual void V6f();
    virtual void V70();
    virtual void V71();
    virtual void V72();
    virtual void V73();
    virtual void V74();
    virtual void V75();
    virtual void V76();
    virtual void V77();
    virtual void V78();
    virtual void V79();
    virtual void V7a();
    virtual void V7b();
    virtual void V7c();
    virtual void V7d();
    virtual void V7e();
    virtual void V7f();
    virtual void V80();
    virtual void V81();
    virtual void V82();
    virtual void V83();
    virtual void V84();
    virtual void V85();
    virtual void V86();
    virtual void V87();
    virtual void V88();
    virtual void V89();
    virtual void V8a();
    virtual void V8b();
    virtual void V8c();
    virtual void V8d();
    virtual void V8e();
    virtual void V8f();
    virtual void V90();
    virtual void V91();
    virtual void V92();
    virtual void V93();
    virtual void V94();
    virtual void V95();
    virtual void V96();
    virtual void V97();
    virtual void V98();
    virtual void V99();
    virtual void V9a();
    virtual void V9b();
    virtual void V9c();
    virtual void V9d();
    virtual void V9e();
    virtual void V9f();
    virtual void Va0();
    virtual void Va1();
    virtual void Va2();
    virtual void Va3();
    virtual void Va4();
    virtual void Va5();
    virtual void Va6();
    virtual void Va7();
    virtual void Va8();
    virtual void Va9();
    virtual void Vaa();
    virtual void Vab();
    virtual void Vac();
    virtual void Vad();
    virtual void Vae();
    virtual void Vaf();
    virtual void Vb0();
    virtual void Vb1();
    virtual void Vb2();
    virtual void Vb3();
    virtual void Vb4();
    virtual void Vb5();
    virtual void Vb6();
    virtual void Vb7();
    virtual void Vb8();
    virtual void Vb9();
    virtual void Vba();
    virtual void Vbb();
    virtual void Vbc();
    virtual void Vbd();
    virtual void Vbe();
    virtual void Vbf();
    virtual void Vc0();
    virtual void Vc1();
    virtual void Vc2();
    virtual void Vc3();
    virtual void Vc4();
    virtual void Vc5();
    virtual void Vc6();
    virtual void Vc7();
    virtual void Vc8();
    virtual void Vc9();
    virtual void Vca();
    virtual void Vcb();
    virtual void Vcc();
    virtual void Vcd();
    virtual void Vce();
    virtual int Notify(int i);
};
// src: GUESS (confidence: low)
struct Engine_0076a410
{
    char m_ac0000[0xabc];
    Mods_0076a410 m_kMods;          // +0xabc, src: GUESS (confidence: low)
    char m_ac0c4c[0x1460 - 0xabc - sizeof(Mods_0076a410)];
    Steam_0076a410* m_pkSteam;      // +0x1460, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_0076a410* g_pkEngine_0076a410;

// src: GUESS (confidence: low) [0x0076a410]
int GetDownloads_0076a410(lua_State* L)
{
    Mods_0076a410& kMods = g_pkEngine_0076a410->m_kMods;
    int iIndex = 1;
    lua_createtable(L, 0, 0);
    Downloads_0076a410 kDownloads = kMods.m_kWorkshop.GetDownloads();
    if (kDownloads.size() != 0)
    {
        g_pkEngine_0076a410->m_pkSteam->Notify(0x4c);
        Database::Results kTitle(0);
        kMods.m_kDb.Execute(kTitle, "SELECT Title from SteamWorkshopSubscribedFiles where PublishedFileId = ?", -1);
        for (Download_0076a410* pk = kDownloads.m_pkFirst; pk != kDownloads.m_pkLast; ++pk)
        {
            if (pk->m_bDownloading)
            {
                lua_createtable(L, 0, 0);
                kTitle.Bind(1, pk->m_iFile);
                kTitle.Step();
                lua_pushstring(L, kTitle.GetText(0));
                lua_setfield(L, -2, g_szDisplayName_0099af84);
                *(__int64*)lua_newuserdata(L, sizeof(__int64)) = pk->m_iFile;
                lua_setfield(L, -2, "PublishedFileId");
                *(__int64*)lua_newuserdata(L, sizeof(__int64)) = pk->m_iDownload;
                lua_setfield(L, -2, "DownloadHandle");
                lua_pushstring(L, "Downloading");
                lua_setfield(L, -2, "State");
                kTitle.Reset();
                lua_rawseti(L, -2, iIndex++);
            }
        }
    }
    return 1;
}
