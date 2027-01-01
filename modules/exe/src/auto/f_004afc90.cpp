// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// c5d-pch: string
// Once Steam has found the leaderboard: writes down how the game ended and posts it there with the score.
#include <string>

// src: GUESS (confidence: low)
extern "C" {
// src: SDK (WINDOWS)
struct _SYSTEMTIME
{
    unsigned short m_aus[8];  // src: SDK (WINDOWS)
};
// src: SDK (WINDOWS)
struct _FILETIME
{
    unsigned long dwLowDateTime;   // src: SDK (WINDOWS)
    unsigned long dwHighDateTime;  // src: SDK (WINDOWS)
};
// src: SDK (WINDOWS)
__declspec(dllimport) void __stdcall GetSystemTime(_SYSTEMTIME* lpSystemTime);
// src: SDK (WINDOWS)
__declspec(dllimport) int __stdcall SystemTimeToFileTime(const _SYSTEMTIME* lpSystemTime, _FILETIME* lpFileTime);
}
// src: SDK
class ISteamUserStats
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v05();
    // src: GUESS (confidence: low)
    virtual void v06();
    // src: GUESS (confidence: low)
    virtual void v07();
    // src: GUESS (confidence: low)
    virtual void v08();
    // src: GUESS (confidence: low)
    virtual void v09();
    // src: GUESS (confidence: low)
    virtual void v0a();
    // src: GUESS (confidence: low)
    virtual void v0b();
    // src: GUESS (confidence: low)
    virtual void v0c();
    // src: GUESS (confidence: low)
    virtual void v0d();
    // src: GUESS (confidence: low)
    virtual void v0e();
    // src: GUESS (confidence: low)
    virtual void v0f();
    // src: GUESS (confidence: low)
    virtual void v10();
    // src: GUESS (confidence: low)
    virtual void v11();
    // src: GUESS (confidence: low)
    virtual void v12();
    // src: GUESS (confidence: low)
    virtual void v13();
    // src: GUESS (confidence: low)
    virtual void v14();
    // src: GUESS (confidence: low)
    virtual void v15();
    // src: GUESS (confidence: low)
    virtual void v16();
    // src: GUESS (confidence: low)
    virtual void v17();
    // src: GUESS (confidence: low)
    virtual void v18();
    // src: GUESS (confidence: low)
    virtual void v19();
    // src: GUESS (confidence: low)
    virtual void v1a();
    // src: GUESS (confidence: low)
    virtual void v1b();
    // src: GUESS (confidence: low)
    virtual void v1c();
    // src: SDK
    virtual unsigned __int64 UploadLeaderboardScore(unsigned __int64 hSteamLeaderboard, int eMethod, int nScore,
        const int* pScoreDetails, int cScoreDetailsCount);
};
extern "C" __declspec(dllimport) ISteamUserStats* __cdecl SteamUserStats();  // src: SDK
// src: GUESS (confidence: low)
class Info_004afc90
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetType();
};
// src: GUESS (confidence: low)
class Database_004afc90
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual void __stdcall v03();
    // src: GUESS (confidence: low)
    virtual void __stdcall v04();
    // src: GUESS (confidence: low)
    virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual void __stdcall v06();
    // src: GUESS (confidence: low)
    virtual void __stdcall v07();
    // src: GUESS (confidence: low)
    virtual void __stdcall v08();
    // src: GUESS (confidence: low)
    virtual void __stdcall v09();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v10();
    // src: GUESS (confidence: low)
    virtual void __stdcall v11();
    // src: GUESS (confidence: low)
    virtual void __stdcall v12();
    // src: GUESS (confidence: low)
    virtual void __stdcall v13();
    // src: GUESS (confidence: low)
    virtual void __stdcall v14();
    // src: GUESS (confidence: low)
    virtual void __stdcall v15();
    // src: GUESS (confidence: low)
    virtual void __stdcall v16();
    // src: GUESS (confidence: low)
    virtual void __stdcall v17();
    // src: GUESS (confidence: low)
    virtual void __stdcall v18();
    // src: GUESS (confidence: low)
    virtual void __stdcall v19();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v20();
    // src: GUESS (confidence: low)
    virtual void __stdcall v21();
    // src: GUESS (confidence: low)
    virtual void __stdcall v22();
    // src: GUESS (confidence: low)
    virtual void __stdcall v23();
    // src: GUESS (confidence: low)
    virtual void __stdcall v24();
    // src: GUESS (confidence: low)
    virtual void __stdcall v25();
    // src: GUESS (confidence: low)
    virtual void __stdcall v26();
    // src: GUESS (confidence: low)
    virtual void __stdcall v27();
    // src: GUESS (confidence: low)
    virtual void __stdcall v28();
    // src: GUESS (confidence: low)
    virtual void __stdcall v29();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v30();
    // src: GUESS (confidence: low)
    virtual Info_004afc90* __stdcall GetGameSpeed(int iGameSpeed);
};
// src: GUESS (confidence: low)
class Game_004afc90
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActiveTeam();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetGameTurn();
    // src: GUESS (confidence: low)
    virtual void __stdcall v06();
    // src: GUESS (confidence: low)
    virtual void __stdcall v07();
    // src: GUESS (confidence: low)
    virtual void __stdcall v08();
    // src: GUESS (confidence: low)
    virtual void __stdcall v09();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v10();
    // src: GUESS (confidence: low)
    virtual void __stdcall v11();
    // src: GUESS (confidence: low)
    virtual void __stdcall v12();
    // src: GUESS (confidence: low)
    virtual void __stdcall v13();
    // src: GUESS (confidence: low)
    virtual void __stdcall v14();
    // src: GUESS (confidence: low)
    virtual void __stdcall v15();
    // src: GUESS (confidence: low)
    virtual void __stdcall v16();
    // src: GUESS (confidence: low)
    virtual void __stdcall v17();
    // src: GUESS (confidence: low)
    virtual void __stdcall v18();
    // src: GUESS (confidence: low)
    virtual void __stdcall v19();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1f();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetGameState();
    // src: GUESS (confidence: low)
    virtual void __stdcall v21();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetWinner();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetVictory();
};
// src: GUESS (confidence: low)
class Team_004afc90
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual void __stdcall v03();
    // src: GUESS (confidence: low)
    virtual void __stdcall v04();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetLeader();
};
// src: GUESS (confidence: low)
class PreGame_004afc90
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual void __stdcall v03();
    // src: GUESS (confidence: low)
    virtual void __stdcall v04();
    // src: GUESS (confidence: low)
    virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual void __stdcall v06();
    // src: GUESS (confidence: low)
    virtual void __stdcall v07();
    // src: GUESS (confidence: low)
    virtual void __stdcall v08();
    // src: GUESS (confidence: low)
    virtual void __stdcall v09();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetCivilization(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v10();
    // src: GUESS (confidence: low)
    virtual void __stdcall v11();
    // src: GUESS (confidence: low)
    virtual void __stdcall v12();
    // src: GUESS (confidence: low)
    virtual void __stdcall v13();
    // src: GUESS (confidence: low)
    virtual void __stdcall v14();
    // src: GUESS (confidence: low)
    virtual void __stdcall v15();
    // src: GUESS (confidence: low)
    virtual void __stdcall v16();
    // src: GUESS (confidence: low)
    virtual void __stdcall v17();
    // src: GUESS (confidence: low)
    virtual void __stdcall v18();
    // src: GUESS (confidence: low)
    virtual void __stdcall v19();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetEra();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v20();
    // src: GUESS (confidence: low)
    virtual void __stdcall v21();
    // src: GUESS (confidence: low)
    virtual void __stdcall v22();
    // src: GUESS (confidence: low)
    virtual void __stdcall v23();
    // src: GUESS (confidence: low)
    virtual void __stdcall v24();
    // src: GUESS (confidence: low)
    virtual void __stdcall v25();
    // src: GUESS (confidence: low)
    virtual void __stdcall v26();
    // src: GUESS (confidence: low)
    virtual void __stdcall v27();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetGameSpeed();
    // src: GUESS (confidence: low)
    virtual void __stdcall v29();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2b();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetLeaderHead(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall v2d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v30();
    // src: GUESS (confidence: low)
    virtual void __stdcall v31();
    // src: GUESS (confidence: low)
    virtual void __stdcall v32();
    // src: GUESS (confidence: low)
    virtual void __stdcall v33();
    // src: GUESS (confidence: low)
    virtual void __stdcall v34();
    // src: GUESS (confidence: low)
    virtual void __stdcall v35();
    // src: GUESS (confidence: low)
    virtual void __stdcall v36();
    // src: GUESS (confidence: low)
    virtual void __stdcall v37();
    // src: GUESS (confidence: low)
    virtual void __stdcall v38();
    // src: GUESS (confidence: low)
    virtual void __stdcall v39();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v40();
    // src: GUESS (confidence: low)
    virtual void __stdcall v41();
    // src: GUESS (confidence: low)
    virtual void __stdcall v42();
    // src: GUESS (confidence: low)
    virtual void __stdcall v43();
    // src: GUESS (confidence: low)
    virtual void __stdcall v44();
    // src: GUESS (confidence: low)
    virtual void __stdcall v45();
    // src: GUESS (confidence: low)
    virtual void __stdcall v46();
    // src: GUESS (confidence: low)
    virtual void __stdcall v47();
    // src: GUESS (confidence: low)
    virtual void __stdcall v48();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetMapScript();
    // src: GUESS (confidence: low)
    virtual void __stdcall v4a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v4b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v4c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v4d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v4e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v4f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v50();
    // src: GUESS (confidence: low)
    virtual void __stdcall v51();
    // src: GUESS (confidence: low)
    virtual void __stdcall v52();
    // src: GUESS (confidence: low)
    virtual void __stdcall v53();
    // src: GUESS (confidence: low)
    virtual void __stdcall v54();
    // src: GUESS (confidence: low)
    virtual void __stdcall v55();
    // src: GUESS (confidence: low)
    virtual void __stdcall v56();
    // src: GUESS (confidence: low)
    virtual void __stdcall v57();
    // src: GUESS (confidence: low)
    virtual void __stdcall v58();
    // src: GUESS (confidence: low)
    virtual void __stdcall v59();
    // src: GUESS (confidence: low)
    virtual void __stdcall v5a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v5b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v5c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v5d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v5e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v5f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v60();
    // src: GUESS (confidence: low)
    virtual void __stdcall v61();
    // src: GUESS (confidence: low)
    virtual void __stdcall v62();
    // src: GUESS (confidence: low)
    virtual void __stdcall v63();
    // src: GUESS (confidence: low)
    virtual void __stdcall v64();
    // src: GUESS (confidence: low)
    virtual void __stdcall v65();
    // src: GUESS (confidence: low)
    virtual void __stdcall v66();
    // src: GUESS (confidence: low)
    virtual void __stdcall v67();
    // src: GUESS (confidence: low)
    virtual void __stdcall v68();
    // src: GUESS (confidence: low)
    virtual void __stdcall v69();
    // src: GUESS (confidence: low)
    virtual void __stdcall v6a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v6b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v6c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v6d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v6e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v6f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v70();
    // src: GUESS (confidence: low)
    virtual void __stdcall v71();
    // src: GUESS (confidence: low)
    virtual void __stdcall v72();
    // src: GUESS (confidence: low)
    virtual void __stdcall v73();
    // src: GUESS (confidence: low)
    virtual void __stdcall v74();
    // src: GUESS (confidence: low)
    virtual void __stdcall v75();
    // src: GUESS (confidence: low)
    virtual void __stdcall v76();
    // src: GUESS (confidence: low)
    virtual void __stdcall v77();
    // src: GUESS (confidence: low)
    virtual void __stdcall v78();
    // src: GUESS (confidence: low)
    virtual void __stdcall v79();
    // src: GUESS (confidence: low)
    virtual void __stdcall v7a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v7b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v7c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v7d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v7e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v7f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v80();
    // src: GUESS (confidence: low)
    virtual void __stdcall v81();
    // src: GUESS (confidence: low)
    virtual void __stdcall v82();
    // src: GUESS (confidence: low)
    virtual void __stdcall v83();
    // src: GUESS (confidence: low)
    virtual void __stdcall v84();
    // src: GUESS (confidence: low)
    virtual void __stdcall v85();
    // src: GUESS (confidence: low)
    virtual void __stdcall v86();
    // src: GUESS (confidence: low)
    virtual void __stdcall v87();
    // src: GUESS (confidence: low)
    virtual void __stdcall v88();
    // src: GUESS (confidence: low)
    virtual void __stdcall v89();
    // src: GUESS (confidence: low)
    virtual void __stdcall v8a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v8b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v8c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v8d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v8e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v8f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v90();
    // src: GUESS (confidence: low)
    virtual void __stdcall v91();
    // src: GUESS (confidence: low)
    virtual void __stdcall v92();
    // src: GUESS (confidence: low)
    virtual void __stdcall v93();
    // src: GUESS (confidence: low)
    virtual void __stdcall v94();
    // src: GUESS (confidence: low)
    virtual void __stdcall v95();
    // src: GUESS (confidence: low)
    virtual void __stdcall v96();
    // src: GUESS (confidence: low)
    virtual void __stdcall v97();
    // src: GUESS (confidence: low)
    virtual void __stdcall v98();
    // src: GUESS (confidence: low)
    virtual void __stdcall v99();
    // src: GUESS (confidence: low)
    virtual void __stdcall v9a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v9b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v9c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v9d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v9e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v9f();
    // src: GUESS (confidence: low)
    virtual void __stdcall va0();
    // src: GUESS (confidence: low)
    virtual void __stdcall va1();
    // src: GUESS (confidence: low)
    virtual void __stdcall va2();
    // src: GUESS (confidence: low)
    virtual void __stdcall va3();
    // src: GUESS (confidence: low)
    virtual void __stdcall va4();
    // src: GUESS (confidence: low)
    virtual void __stdcall va5();
    // src: GUESS (confidence: low)
    virtual void __stdcall va6();
    // src: GUESS (confidence: low)
    virtual void __stdcall va7();
    // src: GUESS (confidence: low)
    virtual void __stdcall va8();
    // src: GUESS (confidence: low)
    virtual void __stdcall va9();
    // src: GUESS (confidence: low)
    virtual void __stdcall vaa();
    // src: GUESS (confidence: low)
    virtual void __stdcall vab();
    // src: GUESS (confidence: low)
    virtual void __stdcall vac();
    // src: GUESS (confidence: low)
    virtual void __stdcall vad();
    // src: GUESS (confidence: low)
    virtual void __stdcall vae();
    // src: GUESS (confidence: low)
    virtual void __stdcall vaf();
    // src: GUESS (confidence: low)
    virtual void __stdcall vb0();
    // src: GUESS (confidence: low)
    virtual void __stdcall vb1();
    // src: GUESS (confidence: low)
    virtual void __stdcall vb2();
    // src: GUESS (confidence: low)
    virtual void __stdcall vb3();
    // src: GUESS (confidence: low)
    virtual void __stdcall vb4();
    // src: GUESS (confidence: low)
    virtual void __stdcall vb5();
    // src: GUESS (confidence: low)
    virtual void __stdcall vb6();
    // src: GUESS (confidence: low)
    virtual void __stdcall vb7();
    // src: GUESS (confidence: low)
    virtual void __stdcall vb8();
    // src: GUESS (confidence: low)
    virtual void __stdcall vb9();
    // src: GUESS (confidence: low)
    virtual void __stdcall vba();
    // src: GUESS (confidence: low)
    virtual void __stdcall vbb();
    // src: GUESS (confidence: low)
    virtual void __stdcall vbc();
    // src: GUESS (confidence: low)
    virtual void __stdcall vbd();
    // src: GUESS (confidence: low)
    virtual void __stdcall vbe();
    // src: GUESS (confidence: low)
    virtual void __stdcall vbf();
    // src: GUESS (confidence: low)
    virtual void __stdcall vc0();
    // src: GUESS (confidence: low)
    virtual void __stdcall vc1();
    // src: GUESS (confidence: low)
    virtual void __stdcall vc2();
    // src: GUESS (confidence: low)
    virtual void __stdcall vc3();
    // src: GUESS (confidence: low)
    virtual void __stdcall vc4();
    // src: GUESS (confidence: low)
    virtual void __stdcall vc5();
    // src: GUESS (confidence: low)
    virtual Info_004afc90* __stdcall GetWorldInfo();
};
// src: GUESS (confidence: low)
struct UnkHandle_0066a390
{
    // src: GUESS (confidence: low)
    UnkHandle_0066a390(const UnkHandle_0066a390& k);
    // src: GUESS (confidence: low)
    __forceinline ~UnkHandle_0066a390()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Database_004afc90* Detach()
    {
        Database_004afc90* p = m_p;
        m_p = 0;
        return p;
    }

    Database_004afc90* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
UnkHandle_0066a390 MakeHandle_0066a390();
// src: GUESS (confidence: low)
struct Handle_0042c640
{
    // src: GUESS (confidence: low)
    Handle_0042c640(const Handle_0042c640& k);
    // src: GUESS (confidence: low)
    __forceinline ~Handle_0042c640()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_004afc90* Detach()
    {
        Game_004afc90* p = m_p;
        m_p = 0;
        return p;
    }

    Game_004afc90* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_0042c640 CreateHandle_0042c640();
// src: GUESS (confidence: low)
struct Handle_004455d0
{
    // src: GUESS (confidence: low)
    Handle_004455d0(const Handle_004455d0& k);
    // src: GUESS (confidence: low)
    __forceinline ~Handle_004455d0()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline PreGame_004afc90* Detach()
    {
        PreGame_004afc90* p = m_p;
        m_p = 0;
        return p;
    }

    PreGame_004afc90* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ec0]
Handle_004455d0 CreateHandle_004455d0();
// src: GUESS (confidence: low)
struct Handle_006c8e00
{
    // src: GUESS (confidence: low)
    Handle_006c8e00(const Handle_006c8e00& k);
    // src: GUESS (confidence: low)
    __forceinline ~Handle_006c8e00()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Team_004afc90* Detach()
    {
        Team_004afc90* p = m_p;
        m_p = 0;
        return p;
    }

    Team_004afc90* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f90]
Handle_006c8e00 CreateHandle_006c8e00(int iTeam);
// src: GUESS (confidence: low)
template <class T>
struct Ref_004afc90
{
    // src: GUESS (confidence: low)
    __forceinline Ref_004afc90(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Ref_004afc90() { m_p->Release(); }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_p; }

    T* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FDataStream;
// src: GUESS (confidence: low)
class Stream_004afc90
{
public:
    // src: GUESS (confidence: low) [0x0047e2c0]
    Stream_004afc90(unsigned int uiSize, const void* pvData, bool bOwned);
    // src: GUESS (confidence: low) [0x0047e450]
    ~Stream_004afc90();
    // src: GUESS (confidence: low) [0x0047e7c0]
    unsigned int GetLength() const;
    // src: GUESS (confidence: low) [0x0048ed20]
    void* GetData() const;

    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Item_004af3e0
{
public:
    // src: GUESS (confidence: low) [0x004af3e0]
    void Write(FDataStream& kStream);
};
// How a game ended.
// src: GUESS (confidence: low)
struct Result_004afc90
{
    int m_iCivilization;     // src: GUESS (confidence: low)
    int m_iLeader;           // src: GUESS (confidence: low)
    std::string m_strMap;    // src: GUESS (confidence: low)
    std::string m_strWorld;  // src: GUESS (confidence: low)
    std::string m_strSpeed;  // src: GUESS (confidence: low)
    int m_iEra;              // src: GUESS (confidence: low)
    bool m_bWon;             // src: GUESS (confidence: low)
    int m_iVictory;          // src: GUESS (confidence: low)
    int m_iState;            // src: GUESS (confidence: low)
    int m_iWinner;           // src: GUESS (confidence: low)
    __int64 m_iTime;         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Found_004b0f30
{
    unsigned __int64 m_ulBoard;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void SetText_004afc90(std::string& str, const char* szText)
{
    if (szText)
        str.assign(szText);
    else
        str.clear();
}
// src: GUESS (confidence: low)
class Leaderboard_004b0f30
{
public:
    // src: GUESS (confidence: low) [0x004afc90]
    void OnFound(Found_004b0f30* pResult, bool bFailed);

    int m_ai00[33];  // src: GUESS (confidence: low)
    int m_iScore;    // src: GUESS (confidence: low)
};

void Leaderboard_004b0f30::OnFound(Found_004b0f30* pResult, bool bFailed)
{
    if (pResult->m_ulBoard != 0)
    {
        Result_004afc90 kResult;
        Ref_004afc90<Database_004afc90> pDatabase(MakeHandle_0066a390().Detach());
        Ref_004afc90<Game_004afc90> pGame(CreateHandle_0042c640().Detach());
        Ref_004afc90<PreGame_004afc90> pPreGame(CreateHandle_004455d0().Detach());
        const int iPlayer = pGame->GetActivePlayer();
        const int iTeam = pGame->GetActiveTeam();
        const int iWinner = pGame->GetWinner();
        int iVictory = pGame->GetVictory();
        if (iWinner != -1)
        {
            Ref_004afc90<Team_004afc90> pTeam(CreateHandle_006c8e00(iWinner).Detach());
            const int iLeader = pTeam->GetLeader();
            kResult.m_iWinner = pPreGame->GetCivilization(iLeader);
        }
        else
        {
            kResult.m_iWinner = -1;
            iVictory = pGame->GetGameTurn();
        }
        kResult.m_iCivilization = pPreGame->GetCivilization(iPlayer);
        kResult.m_iLeader = pPreGame->GetLeaderHead(iPlayer);
        kResult.m_strMap = pPreGame->GetMapScript();
        Ref_004afc90<Info_004afc90> pWorld(pPreGame->GetWorldInfo());
        SetText_004afc90(kResult.m_strWorld, pWorld->GetType());
        Ref_004afc90<Info_004afc90> pSpeed(pDatabase->GetGameSpeed(pPreGame->GetGameSpeed()));
        SetText_004afc90(kResult.m_strSpeed, pSpeed->GetType());
        kResult.m_iEra = pPreGame->GetEra();
        kResult.m_bWon = iTeam == iWinner;
        kResult.m_iVictory = iVictory;
        kResult.m_iState = pGame->GetGameState();
        _SYSTEMTIME kSystemTime;
        GetSystemTime(&kSystemTime);
        _FILETIME kFileTime;
        SystemTimeToFileTime(&kSystemTime, &kFileTime);
        ((_FILETIME&)kResult.m_iTime).dwHighDateTime = kFileTime.dwHighDateTime;
        ((_FILETIME&)kResult.m_iTime).dwLowDateTime = kFileTime.dwLowDateTime;
        int aiDetails[64];
        Stream_004afc90 kStream(sizeof(aiDetails), aiDetails, false);
        ((Item_004af3e0&)kResult).Write((FDataStream&)kStream);
        SteamUserStats()->UploadLeaderboardScore(pResult->m_ulBoard, 1, m_iScore, (const int*)kStream.GetData(),
            kStream.GetLength() / 4);
    }
}
