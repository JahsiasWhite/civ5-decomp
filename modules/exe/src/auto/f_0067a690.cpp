// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Loads a window of the interface: starts a Lua state of its own, gives it the libraries of the game, reads the
// window's file, makes the window itself known to the script and runs it.
struct lua_State;
typedef int (*lua_CFunction)(lua_State* L);
extern "C" {
int __cdecl lua_checkstack(lua_State* L, int extra);  // src: LIB
void __cdecl lua_pushlightuserdata(lua_State* L, void* p);  // src: LIB
void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB
void __cdecl lua_pushcclosure(lua_State* L, lua_CFunction fn, int n);  // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB
int __cdecl lua_gc(lua_State* L, int what, int data);  // src: LIB
}
// The engine's tagged operator new.
// src: GUESS (confidence: high) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iUnknown, const char* szFile, int iLine, int iPool, int iSubId);
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// A wide text of the engine.
// src: GUESS (confidence: low)
class FStringW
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
    __forceinline FStringW() { m_pwszData = (wchar_t*)((char*)GetInitData() + 0x0c); }
    __forceinline ~FStringW()
    {
        Header* pBlock = (Header*)m_pwszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pwszData = (wchar_t*)((char*)GetInitData() + 0x0c);
    }
    // src: GUESS (confidence: low) [0x004605d0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x00460980]
    void GetFileName(FStringW& kTo, wchar_t wcSeparator) const;
    // src: GUESS (confidence: low) [0x00461540]
    void Copy(int iLength, const wchar_t* wszText, int iStart);
    // src: GUESS (confidence: low) [0x004605e0]
    void SetAt(int iAt, int iLength, const wchar_t* wszText, int iStart);
    // src: GUESS (confidence: low) [0x0045e2e0]
    const FStringW& operator=(const wchar_t* wszText);
    __forceinline int GetLength() const { return ((const Header*)m_pwszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline wchar_t* GetText() const { return m_pwszData; }
    wchar_t* m_pwszData;  // src: GUESS (confidence: low)
};
// Room for a text of up to 259 letters that the text uses first.
// src: GUESS (confidence: low)
struct WideBuffer_006799f0
{
    // src: GUESS (confidence: low) [0x00464ce0]
    explicit WideBuffer_006799f0(FStringW& kOwner);
    int m_ai00[0x86];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004d6e50]
    explicit Path_004b2050(const wchar_t* wszPath);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b2050();
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();
    // src: GUESS (confidence: low) [0x004d6650]
    bool IsEmpty() const;
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
    int m_ai000[0x86];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d64e0]
Path_004b2050 GetEntryPath_0067a690(const wchar_t* wszName);
// src: GUESS (confidence: low)
class FileWatch_0067a690
{
public:
    // src: GUESS (confidence: low) [0x00795120]
    void Start(const Path_004b2050& kPath, unsigned int uiWhat);
    char m_ac000[0x230];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium) [0x0086ac00]
bool LoadLibrary_007587a0(lua_State* L, lua_CFunction pfnOpen, unsigned int uiThread);
// src: GUESS (confidence: low) [0x006747b0]
int OpenLibrary_006747b0(lua_State* L);
// src: GUESS (confidence: low) [0x0076e410]
int RunProtected_0076e410(void* pvThread);
// src: GUESS (confidence: low) [0x006e0b70]
int RunProtected_00722e00(void* pvThread);
// src: GUESS (confidence: low) [0x006e41d0]
void RegisterDatabaseLibs_006e41d0(lua_State* L, int iThread);
// src: GUESS (confidence: low) [0x0076df00]
int RegisterNetworkLib_0076df00(lua_State* L, int iThread);
// src: GUESS (confidence: low) [0x00779900]
int RegisterSteamLib_00779900(lua_State* L, int iThread);
// src: GUESS (confidence: low) [0x00764240]
int RegisterLocaleLib_00764240(lua_State* L, int iThread);
// src: GUESS (confidence: low) [0x006e3b20]
void RegisterContentManager_006e3b20(lua_State* L, void* pvThread);
// src: GUESS (confidence: low) [0x0076ae30]
int RegisterModdingLib_0076ae30(lua_State* L, int iThread);
// src: GUESS (confidence: low) [0x006da600]
int RunProtected_006da600(void* pvThread);
// src: GUESS (confidence: low) [0x00771380]
int RegisterOptionsManagerLib_00771380(lua_State* L, int iThread);
// src: GUESS (confidence: low) [0x00762350]
int RegisterUILib_00762350(lua_State* L, int iThread);
// src: GUESS (confidence: low) [0x007659c0]
int RegisterMatchmakingLib_007659c0(lua_State* L, int iThread);
// src: GUESS (confidence: low) [0x00771830]
int RegisterPathLib_00771830(lua_State* L, int iThread);
// src: GUESS (confidence: low) [0x00775fa0]
int RunRegister_00775fa0(lua_State* L);
// src: GUESS (confidence: low) [0x00775880]
int RunRegister_00775880(lua_State* L);
// src: GUESS (confidence: low) [0x007599f0]
int RunProtected_007599f0(void* pvThread);
// src: GUESS (confidence: low) [0x00758820]
int RunProtected_00758820(void* pvThread);
// src: GUESS (confidence: low) [0x0086a6b0]
bool RunText_0086a6b0(lua_State* L, const char* szText);
// src: GUESS (confidence: low) [0x00675830]
int l_CallUpvalue_00675830(lua_State* L);
// Notes where the function on top of the stack was made.
// src: GUESS (confidence: low) [0x00675860]
int l_OnError_00675860(lua_State* L);
// src: GUESS (confidence: low) [0x0086a5e0]
void SetFunction_0086a5e0(lua_State* L, lua_CFunction pfnHandler);
// src: GUESS (confidence: low) [0x00679870]
int LuaLookUpControl_00679870(lua_State* L);

// A Lua thread.
// src: GUESS (confidence: low)
class Thread_007586d0
{
public:
    // src: GUESS (confidence: low) [0x00779e30]
    Thread_007586d0();
    // src: GUESS (confidence: low) [0x00779e00]
    int Open(int iKind);
    // src: GUESS (confidence: low) [0x00779de0]
    int Close(int iColor);
    int m_i00;             // src: GUESS (confidence: low)
    lua_State* m_pThread;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaOwner_00779e00
{
public:
    // src: GUESS (confidence: low) [0x00779eb0]
    void SetStateName_00779eb0(const char* szName);
};
// src: GUESS (confidence: low)
class Object_00777810
{
public:
    // src: GUESS (confidence: low) [0x00777810]
    void Add(void* pvThread);
    // Runs a file.
    // src: GUESS (confidence: low) [0x007769a0]
    bool Run_0067a690(lua_State* L, const Path_004b2050& kPath);
    char m_ac00000[0x81900];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline lua_State* GetState() const { return m_pState; }
    lua_State* m_pState;      // +0x81900, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Object_00777810* g_pkScripts_00793ce0;

// src: GUESS (confidence: low)
class LuaContext;
// src: GUESS (confidence: low)
class ExposedType_006825a0;
// src: GUESS (confidence: low)
class ExposedType_0067bde0;
// src: GUESS (confidence: medium)
class LuaObject
{
public:
    // src: GUESS (confidence: medium) [0x0086ac60]
    LuaObject();
    // src: GUESS (confidence: medium) [0x0086ac70]
    LuaObject(const LuaObject& kOther);
    // src: GUESS (confidence: medium) [0x0086ad10]
    LuaObject(lua_State* L, int iIndex);
    // src: GUESS (confidence: medium) [0x0086b230]
    ~LuaObject();
    // src: GUESS (confidence: medium) [0x0086b2e0]
    void Set(lua_State* L, int iIndex);
    // src: GUESS (confidence: medium) [0x0086b430]
    LuaObject GetField(const LuaObject& kKey) const;
    // src: GUESS (confidence: low) [0x00675590]
    void SetObject_00675590(const LuaObject& kKey, LuaContext* pkValue);
    // src: GUESS (confidence: low) [0x00677000]
    void SetObject_00677000(const LuaObject& kKey, ExposedType_006825a0* pkValue);
    // src: GUESS (confidence: low) [0x006770c0]
    void SetObject_006770c0(const LuaObject& kKey, ExposedType_0067bde0* pkValue);
    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;       // src: GUESS (confidence: low)
};
// A text as a Lua value.
// src: GUESS (confidence: low)
class LuaText_0067a690 : public LuaObject
{
public:
    __forceinline LuaText_0067a690(const LuaObject& kTable, const char* szText)
    {
        lua_State* L = kTable.m_L;
        if (L)
        {
            lua_checkstack(L, 1);
            lua_pushstring(L, szText);
            Set(L, -1);
            lua_settop(L, -2);
        }
    }
};
// src: GUESS (confidence: low)
struct LuaRef_009053f0
{
    // src: GUESS (confidence: low) [0x0086b190]
    bool IsFunction() const;
    // src: GUESS (confidence: low) [0x006751e0]
    LuaObject Call(bool b1, bool b2) const;
    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaRef_009050d0 : public LuaObject
{
public:
    __forceinline LuaRef_009050d0(lua_State* L, int iIndex) : LuaObject(L, iIndex) {}
    __forceinline LuaRef_009050d0(const LuaObject& kOther) : LuaObject(kOther) {}
};
// src: GUESS (confidence: low)
class LuaField_0067a690;
// src: GUESS (confidence: low)
class LuaRef_009052f0 : public LuaObject
{
public:
    __forceinline LuaRef_009052f0(lua_State* L, int iIndex) : LuaObject(L, iIndex) {}
    __forceinline LuaRef_009052f0(const LuaObject& kOther) : LuaObject(kOther) {}
    // src: GUESS (confidence: low) [0x00675650]
    template <class T>
    void SetField(const char* szKey, T val);
    // src: GUESS (confidence: low)
    __forceinline LuaField_0067a690 operator[](const char* szKey);
    // Sets a field to a function of the program.
    // src: GUESS (confidence: low)
    __forceinline void SetFunction(const char* szKey, lua_CFunction pfnFunction)
    {
        lua_State* L = m_L;
        SetField<LuaRef_009050d0>(szKey, MakeFunction(L, szKey, pfnFunction));
    }
    // src: GUESS (confidence: low)
    static __forceinline LuaRef_009050d0 MakeFunction(lua_State* L, const char* szName, lua_CFunction pfnFunction)
    {
        lua_pushlightuserdata(L, (void*)pfnFunction);
        lua_pushstring(L, szName);
        lua_pushcclosure(L, l_CallUpvalue_00675830, 2);
        SetFunction_0086a5e0(L, l_OnError_00675860);
        LuaRef_009050d0 kFunction(L, -1);
        lua_settop(L, -2);
        return kFunction;
    }
};

// A field of a table.
// src: GUESS (confidence: low)
class LuaField_0067a690
{
public:
    __forceinline LuaField_0067a690(LuaRef_009052f0& kTable, const char* szKey) : m_kTable(kTable), m_kKey(kTable,
            szKey) {}
    // Sets the field to an object of the program.
    // src: GUESS (confidence: low)
    __forceinline LuaField_0067a690& operator=(LuaContext* pkValue)
    {
        m_kTable.SetObject_00675590(m_kKey, pkValue);
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline LuaField_0067a690& operator=(ExposedType_006825a0* pkValue)
    {
        m_kTable.SetObject_00677000(m_kKey, pkValue);
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline LuaField_0067a690& operator=(ExposedType_0067bde0* pkValue)
    {
        m_kTable.SetObject_006770c0(m_kKey, pkValue);
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline operator LuaRef_009052f0() const { return LuaRef_009052f0(m_kTable.GetField(m_kKey)); }

private:
    LuaRef_009052f0& m_kTable;  // src: GUESS (confidence: low)
    LuaText_0067a690 m_kKey;    // src: GUESS (confidence: low)
};
__forceinline LuaField_0067a690 LuaRef_009052f0::operator[](const char* szKey)
{
    return LuaField_0067a690(*this, szKey);
}

// src: GUESS (confidence: low)
class ExposedType_0067bde0
{
    int m_i00;  // src: GUESS (confidence: low)
};
// The interface.
// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    // src: GUESS (confidence: low) [0x00686250]
    unsigned int SetCursorType(unsigned int uiType);
    char m_ac000[0x28];            // src: GUESS (confidence: low)
    ExposedType_0067bde0 m_kTips;  // +0x028, src: GUESS (confidence: low)
    char m_ac02c[0x618];           // src: GUESS (confidence: low)
    int m_iWidth;                  // +0x644, src: GUESS (confidence: low)
    int m_iHeight;                 // +0x648, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac000[0xc0];           // src: GUESS (confidence: low)
    void* m_apkStates0c0[3];      // src: GUESS (confidence: low)
    char m_ac0cc[0x624];          // src: GUESS (confidence: low)
    void* m_pkState;              // +0x6f0, src: GUESS (confidence: low)
    char m_ac6f4[0x244];          // src: GUESS (confidence: low)
    unsigned int m_uiFlags;       // +0x938, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// What is called when the screen gets another size.
// src: GUESS (confidence: low)
struct NetHandler_0067a690
{
    __forceinline NetHandler_0067a690(void* pkObject, void (*pfnHandler)()) { m_pfnHandler = pfnHandler; m_pkObject = pkObject; }
    int m_i00;               // src: GUESS (confidence: low)
    void* m_pkObject;        // src: GUESS (confidence: low)
    void (*m_pfnHandler)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0049ad80]
void Register_0049ad80(const NetHandler_0067a690& kHandler);
// src: GUESS (confidence: low) [0x00699a40]
void OnSized_0069f8a0();
// src: GUESS (confidence: low)
class NameTable_006796f0
{
public:
    // src: GUESS (confidence: low) [0x006796f0]
    void Register(const char* szName, unsigned int uiControl);
};

// src: GUESS (confidence: low)
struct Size_0067a690
{
    __forceinline Size_0067a690() {}
    __forceinline Size_0067a690(float fWidth, float fHeight) : m_fWidth(fWidth), m_fHeight(fHeight) {}
    __forceinline void operator=(const Size_0067a690& kFrom)
    {
        m_fWidth = kFrom.m_fWidth;
        m_fHeight = kFrom.m_fHeight;
    }
    float m_fWidth;   // src: GUESS (confidence: low)
    float m_fHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaContext
{
public:
    // src: GUESS (confidence: low) [0x0067a690]
    void Load();
    // src: GUESS (confidence: low) [0x006799f0]
    bool LoadFile();
    // src: GUESS (confidence: low) [0x0069a930]
    void UpdateLayout();
private:
    char m_ac000[0x30];               // src: GUESS (confidence: low)
    Size_0067a690 m_kSize;            // +0x030, src: GUESS (confidence: low)
    int m_i038;                       // src: GUESS (confidence: low)
    LuaContext* m_pkParent;           // +0x03c, src: GUESS (confidence: low)
    unsigned int m_uiFlags;           // +0x040, src: GUESS (confidence: low)
    char m_ac044[0x70];               // src: GUESS (confidence: low)
    FStringW m_kFile;                 // +0x0b4, src: GUESS (confidence: low)
    char m_ac0b8[0x22c];              // src: GUESS (confidence: low)
    FileWatch_0067a690 m_kWatch;      // +0x2e4, src: GUESS (confidence: low)
    FStringW m_kPath;                 // +0x514, src: GUESS (confidence: low)
    Thread_007586d0* m_pkLua;         // +0x518, src: GUESS (confidence: low)
    int m_ai51c[2];                   // src: GUESS (confidence: low)
    LuaRef_009053f0 m_kShowHide;      // +0x524, src: GUESS (confidence: low)
};

// The program holds these texts more than once.
// src: GUESS (confidence: medium) [0x0096f994]
extern const char g_szParent_0096f994[];
// src: GUESS (confidence: medium) [0x0096f998]
extern const char g_szSelf_0096f998[];

void LuaContext::Load()
{
    if (m_uiFlags & 0x10000000)
        return;
    if ((unsigned char)(g_pEngineOwner_0076c1c0->m_uiFlags >> 8) & 1)
        m_uiFlags |= 0x400000;
    const unsigned int uiCursor = g_pUI_004d3970->SetCursorType(1);
    if (m_pkLua == 0)
        m_pkLua = new (1, ".\\App\\UI\\LuaContext.cpp", 0x6c, 0x13, 4) Thread_007586d0;
    m_kSize = Size_0067a690((float)g_pUI_004d3970->m_iWidth, (float)g_pUI_004d3970->m_iHeight);
    m_uiFlags |= 0x300000;
    Register_0049ad80(NetHandler_0067a690(this, OnSized_0069f8a0));
    FStringW kName;
    WideBuffer_006799f0 kNameBuffer(kName);
    m_kFile.GetFileName(kName, L'/');
    Path_004b2050 kNamePath(kName.GetText());
    ((LuaOwner_00779e00*)m_pkLua)->SetStateName_00779eb0(kNamePath.GetUtf8Path());
    lua_State* L = g_pkScripts_00793ce0->m_pState;
    lua_State* pThread = m_pkLua->m_pThread;
    m_pkLua->Open(1);
    m_pkLua->Close(0xffffff);
    RunProtected_0076e410(pThread);
    RunProtected_00722e00(pThread);
    RegisterDatabaseLibs_006e41d0(L, (int)pThread);
    LoadLibrary_007587a0(g_pkScripts_00793ce0->GetState(), OpenLibrary_006747b0, (unsigned int)pThread);
    RegisterNetworkLib_0076df00(L, (int)pThread);
    RegisterSteamLib_00779900(L, (int)pThread);
    RegisterLocaleLib_00764240(L, (int)pThread);
    RegisterContentManager_006e3b20(L, pThread);
    RegisterModdingLib_0076ae30(L, (int)pThread);
    RunProtected_006da600(pThread);
    RegisterOptionsManagerLib_00771380(L, (int)pThread);
    RegisterUILib_00762350(L, (int)pThread);
    RegisterMatchmakingLib_007659c0(L, (int)pThread);
    RegisterPathLib_00771830(L, (int)pThread);
    RunRegister_00775fa0(pThread);
    const void* pkState = g_pEngineOwner_0076c1c0->m_pkState;
    RunRegister_00775880(pThread);
    if (pkState && (pkState == g_pEngineOwner_0076c1c0->m_apkStates0c0[0] || pkState == g_pEngineOwner_0076c1c0->m_apkStates0c0[2] ||
                    pkState == g_pEngineOwner_0076c1c0->m_apkStates0c0[1]))
    {
        RunProtected_007599f0(pThread);
        RunProtected_00758820(pThread);
    }
    RunText_0086a6b0(pThread, "Controls = {};");
    LoadFile();
    m_kPath.Copy(m_kFile.GetLength(), m_kFile.GetText(), 0);
    m_kPath.SetAt(m_kPath.GetLength(), 4, L".lua", 0);
    Path_004b2050 kPath(GetEntryPath_0067a690(m_kPath.GetText()));
    if (!kPath.IsEmpty())
        m_kPath = kPath.c_str();
    m_kWatch.Start(kPath, 0x10);
    LuaRef_009052f0 kGlobals(m_pkLua->m_pThread, -10002);
    LuaRef_009052f0 kContext(LuaRef_009052f0(kGlobals["ContextPtr"] = this));
    kContext.SetFunction("LookUpControl", LuaLookUpControl_00679870);
    kGlobals["UIManager"] = (ExposedType_006825a0*)g_pUI_004d3970;
    kGlobals["TTManager"] = &g_pUI_004d3970->m_kTips;
    UpdateLayout();
    if (m_pkParent)
        ((NameTable_006796f0*)this)->Register(g_szParent_0096f994, (unsigned int)m_pkParent);
    else
        ((NameTable_006796f0*)this)->Register(g_szSelf_0096f998, (unsigned int)this);
    Path_004b2050 kScript(m_kPath.GetText());
    g_pkScripts_00793ce0->Run_0067a690(m_pkLua->m_pThread, kScript);
    g_pkScripts_00793ce0->Add(m_pkLua->m_pThread);
    lua_gc(pThread, 5, 500);
    g_pUI_004d3970->SetCursorType(uiCursor);
    if (m_uiFlags & 0x8000000 && m_kShowHide.IsFunction())
        m_kShowHide.Call((m_uiFlags >> 1 & 1) != 0, true);
}
