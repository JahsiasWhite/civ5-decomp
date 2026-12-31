// c5d-cflags: -/EHsc +/GS-
// Lua function UnlockAchievement: a scenario or a mod of the game's makers unlocks one of its own achievements, but
// only while that mod is active.
#include <string.h>
#include "LuaApi.h"
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct TextHeader_0075e0d0
{
    // src: GUESS (confidence: low)
    int m_iCapacity;
    // src: GUESS (confidence: low)
    int m_iLength;
    // src: GUESS (confidence: low)
    short m_s08;
    // src: GUESS (confidence: low)
    short m_sNoFree;
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low)
    char* m_pszData;
};

// Room on the stack that a string uses for its characters.
// src: GUESS (confidence: low)
class Text_00423ec0;
// src: GUESS (confidence: low)
class FixedBuffer_00423ec0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    FixedBuffer_00423ec0(Text_00423ec0& kText);
    // src: GUESS (confidence: low)
    char m_ac000[0x10c];
};
// src: GUESS (confidence: low)
class Text_0075e0d0 : public SaveString_007975e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_0075e0d0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_0075e0d0()
    {
        TextHeader_0075e0d0* pBlock = (TextHeader_0075e0d0*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const TextHeader_0075e0d0*)m_pszData)[-1].m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline operator Text_00423ec0&() { return *(Text_00423ec0*)this; }
};

// src: GUESS (confidence: low)
class StrKey_0043b040
{
public:
    // src: GUESS (confidence: low) [0x0043b040]
    bool IsEqual(const char* szText) const;
};
// src: GUESS (confidence: low)
class Interface_0075e0d0
{
public:
    virtual void v00() = 0;
    virtual void v01() = 0;
    virtual void v02() = 0;
    virtual void v03() = 0;
    virtual void v04() = 0;
    virtual void v05() = 0;
    virtual void v06() = 0;
    virtual void v07() = 0;
    virtual void v08() = 0;
    virtual void v09() = 0;
    virtual void v0a() = 0;
    virtual void v0b() = 0;
    virtual void v0c() = 0;
    virtual void v0d() = 0;
    virtual void v0e() = 0;
    virtual void v0f() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    virtual void v15() = 0;
    virtual void v16() = 0;
    virtual void v17() = 0;
    virtual void v18() = 0;
    virtual void v19() = 0;
    virtual void v1a() = 0;
    virtual void v1b() = 0;
    virtual void v1c() = 0;
    virtual void v1d() = 0;
    virtual void v1e() = 0;
    virtual void v1f() = 0;
    virtual void v20() = 0;
    virtual void v21() = 0;
    virtual void v22() = 0;
    virtual void v23() = 0;
    virtual void v24() = 0;
    virtual void v25() = 0;
    virtual void v26() = 0;
    virtual void v27() = 0;
    virtual void v28() = 0;
    virtual void v29() = 0;
    virtual void v2a() = 0;
    virtual void v2b() = 0;
    virtual void v2c() = 0;
    virtual void v2d() = 0;
    virtual void v2e() = 0;
    virtual void v2f() = 0;
    virtual void v30() = 0;
    virtual void v31() = 0;
    virtual void v32() = 0;
    virtual void v33() = 0;
    virtual void v34() = 0;
    virtual void v35() = 0;
    virtual void v36() = 0;
    virtual void v37() = 0;
    virtual void v38() = 0;
    virtual void v39() = 0;
    virtual void v3a() = 0;
    virtual void v3b() = 0;
    virtual void v3c() = 0;
    virtual void v3d() = 0;
    virtual void v3e() = 0;
    virtual void v3f() = 0;
    virtual void v40() = 0;
    virtual void v41() = 0;
    virtual void v42() = 0;
    virtual void v43() = 0;
    virtual void v44() = 0;
    virtual void v45() = 0;
    virtual void v46() = 0;
    virtual void v47() = 0;
    virtual void v48() = 0;
    virtual void v49() = 0;
    virtual void v4a() = 0;
    virtual void v4b() = 0;
    virtual void v4c() = 0;
    virtual void v4d() = 0;
    virtual void v4e() = 0;
    virtual void v4f() = 0;
    virtual void v50() = 0;
    virtual void v51() = 0;
    virtual void v52() = 0;
    virtual void v53() = 0;
    virtual void v54() = 0;
    virtual void v55() = 0;
    virtual void v56() = 0;
    virtual void v57() = 0;
    virtual void v58() = 0;
    virtual void v59() = 0;
    virtual void v5a() = 0;
    virtual void v5b() = 0;
    virtual void v5c() = 0;
    virtual void v5d() = 0;
    virtual void v5e() = 0;
    virtual void v5f() = 0;
    virtual void v60() = 0;
    virtual void v61() = 0;
    virtual void v62() = 0;
    virtual void v63() = 0;
    virtual void v64() = 0;
    virtual void v65() = 0;
    virtual void v66() = 0;
    virtual void v67() = 0;
    virtual void v68() = 0;
    virtual void v69() = 0;
    virtual void v6a() = 0;
    virtual void v6b() = 0;
    virtual void v6c() = 0;
    virtual void v6d() = 0;
    virtual void v6e() = 0;
    virtual void v6f() = 0;
    virtual void v70() = 0;
    virtual void v71() = 0;
    virtual void v72() = 0;
    virtual void v73() = 0;
    virtual void v74() = 0;
    virtual void v75() = 0;
    virtual void v76() = 0;
    virtual void v77() = 0;
    virtual void v78() = 0;
    virtual void v79() = 0;
    virtual void v7a() = 0;
    virtual void v7b() = 0;
    virtual void v7c() = 0;
    virtual void v7d() = 0;
    virtual void v7e() = 0;
    virtual void v7f() = 0;
    virtual void v80() = 0;
    virtual void v81() = 0;
    virtual void v82() = 0;
    virtual void v83() = 0;
    virtual void v84() = 0;
    virtual void v85() = 0;
    virtual void v86() = 0;
    virtual void v87() = 0;
    virtual void v88() = 0;
    virtual void v89() = 0;
    virtual void v8a() = 0;
    virtual void v8b() = 0;
    virtual void v8c() = 0;
    virtual void v8d() = 0;
    virtual void v8e() = 0;
    virtual void v8f() = 0;
    virtual void v90() = 0;
    virtual void v91() = 0;
    virtual void v92() = 0;
    virtual void v93() = 0;
    virtual void v94() = 0;
    virtual void v95() = 0;
    virtual void v96() = 0;
    virtual void v97() = 0;
    virtual void v98() = 0;
    virtual void v99() = 0;
    virtual void v9a() = 0;
    virtual void v9b() = 0;
    virtual void v9c() = 0;
    virtual void v9d() = 0;
    virtual void v9e() = 0;
    virtual void v9f() = 0;
    virtual void va0() = 0;
    virtual void va1() = 0;
    virtual void va2() = 0;
    virtual void va3() = 0;
    virtual void va4() = 0;
    virtual void va5() = 0;
    virtual void va6() = 0;
    virtual void va7() = 0;
    virtual void va8() = 0;
    virtual void va9() = 0;
    virtual void vaa() = 0;
    virtual void vab() = 0;
    virtual void vac() = 0;
    virtual void vad() = 0;
    virtual void vae() = 0;
    virtual void vaf() = 0;
    virtual void vb0() = 0;
    virtual void vb1() = 0;
    virtual void vb2() = 0;
    virtual void vb3() = 0;
    virtual void vb4() = 0;
    virtual void vb5() = 0;
    virtual void vb6() = 0;
    virtual void vb7() = 0;
    virtual void vb8() = 0;
    virtual void vb9() = 0;
    virtual void vba() = 0;
    virtual void vbb() = 0;
    virtual void vbc() = 0;
    virtual void vbd() = 0;
    virtual void vbe() = 0;
    virtual void vbf() = 0;
    virtual void vc0() = 0;
    virtual void vc1() = 0;
    virtual void vc2() = 0;
    virtual void vc3() = 0;
    virtual void vc4() = 0;
    virtual void vc5() = 0;
    virtual void vc6() = 0;
    virtual void vc7() = 0;
    virtual void vc8() = 0;
    virtual void vc9() = 0;
    virtual void vca() = 0;
    virtual void vcb() = 0;
    virtual void vcc() = 0;
    virtual void vcd() = 0;
    virtual void vce() = 0;
    // src: GUESS (confidence: low)
    virtual void UnlockAchievement(int iAchievement) = 0;
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low)
    __forceinline Database::Connection* GetModsDatabase() { return (Database::Connection*)m_ac0af8; }
    // src: GUESS (confidence: low)
    char m_ac0000[0xaf8];
    // src: GUESS (confidence: low)
    char m_ac0af8[0x968];
    // src: GUESS (confidence: low)
    Interface_0075e0d0* m_pInterface;
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x00998d6c]
extern const char g_szACHIEVEMENTSCENARIO02ROU_00998d6c[];
// src: EXE [0x00998d94]
extern const char g_szACHIEVEMENTSCENARIO02RET_00998d94[];
// src: EXE [0x00998dbc]
extern const char g_szACHIEVEMENTSCENARIO03FIN_00998dbc[];
// src: EXE [0x00998de0]
extern const char g_szACHIEVEMENTSCENARIO03FIN_00998de0[];
// src: EXE [0x00998e0c]
extern const char g_szACHIEVEMENTSCENARIO03FIN_00998e0c[];
// src: EXE [0x00998e38]
extern const char g_szACHIEVEMENTSCENARIO03FIN_00998e38[];
// src: EXE [0x00998e64]
extern const char g_szACHIEVEMENTSCENARIO03FIN_00998e64[];
// src: EXE [0x00998e8c]
extern const char g_szACHIEVEMENTSCENARIO05QIN_00998e8c[];
// src: EXE [0x00998eb4]
extern const char g_szACHIEVEMENTSCENARIO06WON_00998eb4[];
// src: EXE [0x00998ed8]
extern const char g_szACHIEVEMENTSCENARIO06WON_00998ed8[];
// src: EXE [0x00998f00]
extern const char g_szACHIEVEMENTSCENARIO06ORA_00998f00[];
// src: EXE [0x00998f28]
extern const char g_szACHIEVEMENTXP144_00998f28[];
// src: EXE [0x00998f3c]
extern const char g_szACHIEVEMENTXP260_00998f3c[];
// src: EXE [0x00998f50]
extern const char g_szACHIEVEMENTXP255_00998f50[];

// "UnlockAchievement"; src: EXE [0x0075e0d0]
int Lua_UnlockAchievement_0075e0d0(lua_State* L)
{
    bool bUnlocked = false;
    Text_0075e0d0 strName;
    FixedBuffer_00423ec0 kBuffer(strName);
    const char* szName = luaL_checklstring(L, 1, 0);
    strName.Assign(szName ? strlen(szName) : 0, szName, 0);
    Database::Connection* pDatabase = g_pEngineOwner_0076c1c0->GetModsDatabase();
    Database::Results kResults(0);
    if (pDatabase->Execute(kResults, "SELECT 1 from Mods where ModID = ? and Activated = 1 LIMIT 1", -1))
    {
        kResults.Bind(1, "02453135-2694-47f8-9690-29cca6cce199", -1, false);
        bool bActive = kResults.Step();
        if (!bActive)
        {
            kResults.Reset();
            kResults.Bind(1, "34fb6c19-10dd-4b65-b143-fd00b2c0826f", -1, false);
            bActive = kResults.Step();
        }
        if (bActive)
        {
            if (strcmp(strName.m_pszData, g_szACHIEVEMENTSCENARIO02ROU_00998d6c) == 0)
            {
                g_pEngineOwner_0076c1c0->m_pInterface->UnlockAchievement(0x88);
                bUnlocked = true;
            }
            else if (((const StrKey_0043b040&)strName).IsEqual(g_szACHIEVEMENTSCENARIO02RET_00998d94))
            {
                g_pEngineOwner_0076c1c0->m_pInterface->UnlockAchievement(0x8b);
                bUnlocked = true;
            }
        }
        kResults.Reset();

        kResults.Bind(1, "a028d675-1f4d-45b5-bd6e-869b77079405", -1, false);
        if (kResults.Step())
        {
            if (strcmp(strName.m_pszData, g_szACHIEVEMENTSCENARIO03FIN_00998dbc) == 0)
            {
                g_pEngineOwner_0076c1c0->m_pInterface->UnlockAchievement(0x91);
                bUnlocked = true;
            }
            else if (((const StrKey_0043b040&)strName).IsEqual(g_szACHIEVEMENTSCENARIO03FIN_00998de0))
            {
                g_pEngineOwner_0076c1c0->m_pInterface->UnlockAchievement(0x92);
                bUnlocked = true;
            }
            else if (((const StrKey_0043b040&)strName).IsEqual(g_szACHIEVEMENTSCENARIO03FIN_00998e0c))
            {
                g_pEngineOwner_0076c1c0->m_pInterface->UnlockAchievement(0x95);
                bUnlocked = true;
            }
            else if (((const StrKey_0043b040&)strName).IsEqual(g_szACHIEVEMENTSCENARIO03FIN_00998e38))
            {
                g_pEngineOwner_0076c1c0->m_pInterface->UnlockAchievement(0x93);
                bUnlocked = true;
            }
            else if (((const StrKey_0043b040&)strName).IsEqual(g_szACHIEVEMENTSCENARIO03FIN_00998e64))
            {
                g_pEngineOwner_0076c1c0->m_pInterface->UnlockAchievement(0x94);
                bUnlocked = true;
            }
        }
        kResults.Reset();

        kResults.Bind(1, "24081928-4703-4845-8b9c-c1468a8cacf2", -1, false);
        if (kResults.Step())
        {
            if (strcmp(strName.m_pszData, g_szACHIEVEMENTSCENARIO05QIN_00998e8c) == 0)
            {
                g_pEngineOwner_0076c1c0->m_pInterface->UnlockAchievement(0xad);
                bUnlocked = true;
            }
        }
        kResults.Reset();

        kResults.Bind(1, "2968ab37-29a3-4de7-8b84-ece688231e40", -1, false);
        if (kResults.Step())
        {
            if (strcmp(strName.m_pszData, g_szACHIEVEMENTSCENARIO06WON_00998eb4) == 0)
            {
                g_pEngineOwner_0076c1c0->m_pInterface->UnlockAchievement(0xbc);
                bUnlocked = true;
            }
            else if (((const StrKey_0043b040&)strName).IsEqual(g_szACHIEVEMENTSCENARIO06WON_00998ed8))
            {
                g_pEngineOwner_0076c1c0->m_pInterface->UnlockAchievement(0xbd);
                bUnlocked = true;
            }
            else if (((const StrKey_0043b040&)strName).IsEqual(g_szACHIEVEMENTSCENARIO06ORA_00998f00))
            {
                g_pEngineOwner_0076c1c0->m_pInterface->UnlockAchievement(0xbe);
                bUnlocked = true;
            }
        }
        kResults.Reset();

        kResults.Bind(1, "b103d2e0-3aab-40d7-a2f3-375d2eabfcaf", -1, false);
        if (kResults.Step())
        {
            if (strcmp(strName.m_pszData, g_szACHIEVEMENTXP144_00998f28) == 0)
            {
                g_pEngineOwner_0076c1c0->m_pInterface->UnlockAchievement(0xea);
            }
        }
        kResults.Reset();

        kResults.Bind(1, "55fd836a-72e5-4aba-bbcf-3395b05a0e70", -1, false);
        if (kResults.Step())
        {
            if (strcmp(strName.m_pszData, g_szACHIEVEMENTXP260_00998f3c) == 0)
            {
                g_pEngineOwner_0076c1c0->m_pInterface->UnlockAchievement(0x12e);
                bUnlocked = true;
            }
        }
        kResults.Reset();

        kResults.Bind(1, "f2eb1642-3334-4d2c-8db1-08e6aede3532", -1, false);
        if (kResults.Step())
        {
            if (strcmp(strName.m_pszData, g_szACHIEVEMENTXP255_00998f50) == 0)
            {
                g_pEngineOwner_0076c1c0->m_pInterface->UnlockAchievement(0x129);
                bUnlocked = true;
            }
        }
        kResults.Reset();
    }
    lua_pushboolean(L, bUnlocked);
    return 1;
}
