// c5d-cflags: -/EHsc +/GS-
// Lua functions of the table Locale for the languages of the texts and of the speech: which speech is chosen, and
// choosing one or the other. A change is also written to the trace.
#include <string.h>
#include "LuaApi.h"
#include "Database/Connection.h"
#include "Database/Results.h"

// src: SDK [0x0045e060]
void operator delete(void* pMem);

// src: GUESS (confidence: medium)
class String_004949a0
{
public:
    // src: SDK
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };
    // src: GUESS (confidence: low)
    __forceinline String_004949a0();
    char* m_pszData;
};
// src: GUESS (confidence: medium)
class SaveString_007975e0
{
public:
    // src: SDK [0x0045e5c0]
    static void* GetInitData();
};
__forceinline String_004949a0::String_004949a0()
{
    m_pszData = (char*)SaveString_007975e0::GetInitData() + 0x0c;
}
// A string that frees its text at the end.
// src: GUESS (confidence: low)
class LocalString_00763930 : public String_004949a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~LocalString_00763930()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != SaveString_007975e0::GetInitData() && pBlock->m_sNoFree == 0)
            ::operator delete(pBlock);
        m_pszData = 0;
        m_pszData = (char*)SaveString_007975e0::GetInitData() + 0x0c;
    }
};
// src: GUESS (confidence: low)
class FixedBuffer_007b55c0
{
public:
    // src: GUESS (confidence: low) [0x00493e80]
    FixedBuffer_007b55c0(String_004949a0& kString);
    // src: GUESS (confidence: low)
    int m_ai[11];
};
// src: GUESS (confidence: low)
class App_004949a0
{
public:
    // src: GUESS (confidence: low) [0x004949a0]
    void ReadLanguages(String_004949a0* pstrLanguage, String_004949a0* pstrAudio);
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low)
    __forceinline Database::Connection& GetDatabase() { return *(Database::Connection*)m_akDatabase; }
    // src: GUESS (confidence: low)
    char m_ac0000[0x944];
    // src: GUESS (confidence: low)
    int m_akDatabase[1];
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
struct MessageHandlers_01893980
{
    // src: GUESS (confidence: low)
    int m_iThread;
};
// src: GUESS (confidence: low) [0x01893980]
extern MessageHandlers_01893980 g_kMessageHandlers_01893980;
// src: GUESS (confidence: low)
struct TraceRing_00668db0
{
    // src: GUESS (confidence: low)
    char m_ac00[0x800180];
};
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];
// src: GUESS (confidence: low)
class F006e9d00
{
public:
    // src: GUESS (confidence: low)
    char m_szLanguage[32];
    // src: GUESS (confidence: low)
    char m_szNewLanguage[32];
    // src: GUESS (confidence: low)
    char m_szAudio[32];
    // src: GUESS (confidence: low)
    char m_szNewAudio[32];
};
// src: GUESS (confidence: low)
struct TraceRing_00763b40
{
    // src: GUESS (confidence: low) [0x00763b40]
    F006e9d00* NewRecord59();
};
// src: GUESS (confidence: low)
class FontSettings_0067cb50
{
public:
    // src: GUESS (confidence: low) [0x0067cb50]
    void LoadUseExtendedFont();
};
// src: GUESS (confidence: low)
class UIManager_004d3970;
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;

namespace Localization {
// src: EXE
__declspec(dllimport) bool SetCurrentLanguage(const char* szLanguage);
}

// src: GUESS (confidence: low)
__forceinline void TraceLanguages_00763930(const String_004949a0& strLanguage, const char* const& szNewLanguage,
                                           const String_004949a0& strAudio, const char* const& szNewAudio)
{
    TraceRing_00668db0* pRing = &g_traceRings_00668db0[g_kMessageHandlers_01893980.m_iThread];
    F006e9d00* pRecord = ((TraceRing_00763b40*)pRing)->NewRecord59();
    strncpy_s(pRecord->m_szNewLanguage, 32, szNewLanguage, _TRUNCATE);
    strncpy_s(pRecord->m_szLanguage, 32, strLanguage.m_pszData, _TRUNCATE);
    strncpy_s(pRecord->m_szNewAudio, 32, szNewAudio, _TRUNCATE);
    strncpy_s(pRecord->m_szAudio, 32, strAudio.m_pszData, _TRUNCATE);
}

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x009997f4]
extern const char g_szDisplayName_009997f4[];
// src: EXE [0x00999858]
extern const char g_szType_00999858[];
// src: EXE [0x00999860]
extern const char g_szPath_00999860[];

// "GetCurrentSpokenLanguage"; src: EXE [0x00763930]
int l_GetCurrentSpokenLanguage_0078d110(lua_State* L)
{
    LocalString_00763930 strLanguage;
    FixedBuffer_007b55c0 kLanguageBuffer(strLanguage);
    LocalString_00763930 strAudio;
    FixedBuffer_007b55c0 kAudioBuffer(strAudio);
    ((App_004949a0*)g_pEngineOwner_0076c1c0)->ReadLanguages(&strLanguage, &strAudio);

    Database::Results kResults(0);
    if (g_pEngineOwner_0076c1c0->GetDatabase().Execute(
            kResults, "Select Type, DisplayName, Path from Localization.SpokenLanguages where Type = ? LIMIT 1", -1))
    {
        kResults.Bind(1, strAudio.m_pszData, -1, false);
        if (kResults.Step())
        {
            lua_createtable(L, 0, 3);
            lua_pushstring(L, kResults.GetText(0));
            lua_setfield(L, -2, g_szType_00999858);
            lua_pushstring(L, kResults.GetText(1));
            lua_setfield(L, -2, g_szDisplayName_009997f4);
            lua_pushstring(L, kResults.GetText(2));
            lua_setfield(L, -2, g_szPath_00999860);
            return 1;
        }
    }
    return 0;
}

// "SetCurrentLanguage"; src: EXE [0x00763ba0]
int l_SetCurrentLanguage_005b1db0(lua_State* L)
{
    const char* szLanguage = lua_tolstring(L, 1, 0);
    bool bChanged = Localization::SetCurrentLanguage(szLanguage);
    if (bChanged == true)
    {
        LocalString_00763930 strLanguage;
        FixedBuffer_007b55c0 kLanguageBuffer(strLanguage);
        LocalString_00763930 strAudio;
        FixedBuffer_007b55c0 kAudioBuffer(strAudio);
        ((App_004949a0*)g_pEngineOwner_0076c1c0)->ReadLanguages(&strLanguage, &strAudio);
        TraceLanguages_00763930(strLanguage, szLanguage, strAudio, strAudio.m_pszData);
    }
    ((FontSettings_0067cb50*)g_pUI_004d3970)->LoadUseExtendedFont();
    lua_pushboolean(L, bChanged);
    return 1;
}

// "SetCurrentSpokenLanguage"; src: EXE [0x00763d00]
int l_SetCurrentSpokenLanguage_004cba90(lua_State* L)
{
    bool bChanged = false;
    LocalString_00763930 strLanguage;
    FixedBuffer_007b55c0 kLanguageBuffer(strLanguage);
    LocalString_00763930 strAudio;
    FixedBuffer_007b55c0 kAudioBuffer(strAudio);
    ((App_004949a0*)g_pEngineOwner_0076c1c0)->ReadLanguages(&strLanguage, &strAudio);

    const char* szAudio = luaL_checklstring(L, 1, 0);
    Database::Results kResults(0);
    if (g_pEngineOwner_0076c1c0->GetDatabase().Execute(
            kResults, "Select count(*) from Localization.SpokenLanguages where Type = ?", -1))
    {
        kResults.Bind(1, szAudio, -1, false);
        if (kResults.Step() && kResults.GetInt(0) > 0)
        {
            bChanged = true;
            TraceLanguages_00763930(strLanguage, strLanguage.m_pszData, strAudio, szAudio);
        }
    }
    lua_pushboolean(L, bChanged);
    return 1;
}
