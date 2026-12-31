// c5d-cflags: -/EHsc +/GS-
// The world builder's side of the link to the outside editor: the commands that it registers and their handlers, and
// the messages that it sends back.
#include <windows.h>
#include <string.h>
// Texts that the program holds more than once.
extern const char g_szText_009a7d14[];  // src: EXE [0x009a7d14]
extern const char g_szText_009a7f64[];  // src: EXE [0x009a7f64]
extern const char g_szText_009a7f74[];  // src: EXE [0x009a7f74]
extern const char g_szText_009a7f80[];  // src: EXE [0x009a7f80]
extern const char g_szText_009a7f94[];  // src: EXE [0x009a7f94]
extern const char g_szText_009a80ac[];  // src: EXE [0x009a80ac]
extern const char g_szText_009a8ba4[];  // src: EXE [0x009a8ba4]

// src: GUESS (confidence: low)
struct Buffer_0079d6f0;

// Declared as in f_0079d6f0.cpp.
// src: GUESS (confidence: low)
struct PacketWriter_0079d6f0
{
    char* m_pcCurrent;         // src: GUESS (confidence: low)
    int m_i04;                 // src: GUESS (confidence: low)
    unsigned int m_uiRemaining;  // src: GUESS (confidence: low)
    int m_i0c;                 // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x004220a0]
    PacketWriter_0079d6f0(Buffer_0079d6f0* pBuffer, unsigned short usSize);
    // src: GUESS (confidence: low)
    ~PacketWriter_0079d6f0() { Flush(); }
    // src: GUESS (confidence: low) [0x00420b70]
    bool WriteString(const char* szText);
    // src: GUESS (confidence: low) [0x004220e0]
    void Flush();
    // src: GUESS (confidence: low)
    template <class T> void Write(const T& kValue)
    {
        if (m_uiRemaining >= sizeof(kValue))
        {
            *(T*)m_pcCurrent = kValue;
            m_uiRemaining -= sizeof(kValue);
            m_pcCurrent += sizeof(kValue);
        }
    }
};

// src: GUESS (confidence: low)
struct WindowId_007a9ec0
{
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Target_007a9f00
{
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TargetTable_007a9f00
{
public:
    // src: GUESS (confidence: low) [0x00420450]
    Target_007a9f00 Find(HWND hWindow, int iFlags);
};
// src: GUESS (confidence: low)
class Windows_007a9ec0
{
public:
    // src: GUESS (confidence: low) [0x004205b0]
    void Close(WindowId_007a9ec0 kWindow);
};
extern TargetTable_007a9f00* g_pTargets_02c63830;  // src: GUESS (confidence: low) [0x02c63830]

// The game's own interfaces, each behind a handle that lets go of it.
// src: GUESS (confidence: low)
class Object_004455d0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    // src: GUESS (confidence: low)
    virtual void __stdcall v02(); virtual void __stdcall v03();
    virtual void __stdcall v04(); virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual void __stdcall v06(); virtual void __stdcall v07();
    virtual void __stdcall v08(); virtual void __stdcall v09();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a(); virtual void __stdcall v0b();
    virtual void __stdcall v0c(); virtual void __stdcall v0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e(); virtual void __stdcall v0f();
    virtual void __stdcall v10(); virtual void __stdcall v11();
    // src: GUESS (confidence: low)
    virtual void __stdcall v12(); virtual void __stdcall v13();
    virtual void __stdcall v14(); virtual void __stdcall v15();
    // src: GUESS (confidence: low)
    virtual void __stdcall v16(); virtual void __stdcall v17();
    virtual void __stdcall v18(); virtual void __stdcall v19();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a(); virtual void __stdcall v1b();
    virtual void __stdcall v1c(); virtual void __stdcall v1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1e(); virtual void __stdcall v1f();
    virtual void __stdcall v20(); virtual void __stdcall v21();
    // src: GUESS (confidence: low)
    virtual void __stdcall v22(); virtual void __stdcall v23();
    virtual void __stdcall v24(); virtual void __stdcall v25();
    // src: GUESS (confidence: low)
    virtual void __stdcall v26(); virtual void __stdcall v27();
    virtual void __stdcall v28(); virtual void __stdcall v29();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2a(); virtual void __stdcall v2b();
    virtual void __stdcall v2c(); virtual void __stdcall v2d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2e(); virtual void __stdcall v2f();
    virtual void __stdcall v30(); virtual void __stdcall v31();
    // src: GUESS (confidence: low)
    virtual void __stdcall v32(); virtual void __stdcall v33();
    virtual void __stdcall v34(); virtual void __stdcall v35();
    // src: GUESS (confidence: low)
    virtual void __stdcall v36(); virtual void __stdcall v37();
    virtual void __stdcall v38(); virtual void __stdcall v39();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3a(); virtual void __stdcall v3b();
    virtual void __stdcall v3c(); virtual void __stdcall v3d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3e(); virtual void __stdcall v3f();
    virtual void __stdcall v40(); virtual void __stdcall v41();
    // src: GUESS (confidence: low)
    virtual void __stdcall v42(); virtual void __stdcall v43();
    virtual void __stdcall v44(); virtual void __stdcall v45();
    // src: GUESS (confidence: low)
    virtual void __stdcall v46(); virtual void __stdcall v47();
    virtual void __stdcall v48(); virtual void __stdcall v49();
    // src: GUESS (confidence: low)
    virtual void __stdcall v4a(); virtual void __stdcall v4b();
    virtual void __stdcall v4c(); virtual void __stdcall v4d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v4e(); virtual void __stdcall v4f();
    virtual void __stdcall v50(); virtual void __stdcall v51();
    // src: GUESS (confidence: low)
    virtual void __stdcall v52(); virtual void __stdcall v53();
    virtual void __stdcall v54(); virtual void __stdcall v55();
    // src: GUESS (confidence: low)
    virtual void __stdcall v56(); virtual void __stdcall v57();
    virtual void __stdcall v58(); virtual void __stdcall v59();
    // src: GUESS (confidence: low)
    virtual void __stdcall v5a(); virtual void __stdcall v5b();
    virtual void __stdcall v5c(); virtual void __stdcall v5d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v5e(); virtual void __stdcall v5f();
    virtual void __stdcall v60(); virtual void __stdcall v61();
    // src: GUESS (confidence: low)
    virtual void __stdcall v62(); virtual void __stdcall v63();
    virtual void __stdcall v64(); virtual void __stdcall v65();
    // src: GUESS (confidence: low)
    virtual void __stdcall v66(); virtual void __stdcall v67();
    virtual void __stdcall v68(); virtual void __stdcall v69();
    // src: GUESS (confidence: low)
    virtual void __stdcall v6a(); virtual void __stdcall v6b();
    virtual void __stdcall v6c(); virtual void __stdcall v6d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v6e(); virtual void __stdcall v6f();
    virtual void __stdcall v70(); virtual void __stdcall v71();
    // src: GUESS (confidence: low)
    virtual void __stdcall v72(); virtual void __stdcall v73();
    virtual void __stdcall v74(); virtual void __stdcall v75();
    // src: GUESS (confidence: low)
    virtual void __stdcall v76(); virtual void __stdcall v77();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetMapSize(int iWidth, int iHeight, int iFirst, int iSecond);  // +0x1e0
    // src: GUESS (confidence: low)
    virtual void __stdcall v79(); virtual void __stdcall v7a();
    virtual void __stdcall v7b(); virtual void __stdcall v7c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v7d(); virtual void __stdcall v7e();
    virtual void __stdcall v7f(); virtual void __stdcall v80();
    // src: GUESS (confidence: low)
    virtual void __stdcall v81(); virtual void __stdcall v82();
    virtual void __stdcall v83(); virtual void __stdcall v84();
    // src: GUESS (confidence: low)
    virtual void __stdcall v85(); virtual void __stdcall v86();
    virtual void __stdcall v87(); virtual void __stdcall v88();
    // src: GUESS (confidence: low)
    virtual void __stdcall v89(); virtual void __stdcall v8a();
    virtual void __stdcall v8b(); virtual void __stdcall v8c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v8d(); virtual void __stdcall v8e();
    virtual void __stdcall v8f(); virtual void __stdcall v90();
    // src: GUESS (confidence: low)
    virtual void __stdcall v91(); virtual void __stdcall v92();
    virtual void __stdcall v93(); virtual void __stdcall v94();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSeed(unsigned long ulSeed);  // +0x254
    // src: GUESS (confidence: low)
    virtual void __stdcall v96(); virtual void __stdcall v97(); virtual void __stdcall v98();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetMapOption(int iOption, int iValue);  // +0x264
};
// src: GUESS (confidence: low)
class Object_0042c640
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    // src: GUESS (confidence: low)
    virtual void __stdcall v02(); virtual void __stdcall v03();
    virtual void __stdcall v04(); virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual void __stdcall v06(); virtual void __stdcall v07();
    virtual void __stdcall v08(); virtual void __stdcall v09();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a(); virtual void __stdcall v0b();
    virtual void __stdcall v0c(); virtual void __stdcall v0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e(); virtual void __stdcall v0f();
    virtual void __stdcall v10(); virtual void __stdcall v11();
    // src: GUESS (confidence: low)
    virtual void __stdcall v12(); virtual void __stdcall v13();
    virtual void __stdcall v14(); virtual void __stdcall v15();
    // src: GUESS (confidence: low)
    virtual void __stdcall v16(); virtual void __stdcall v17();
    virtual void __stdcall v18(); virtual void __stdcall v19();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a(); virtual void __stdcall v1b();
    virtual void __stdcall v1c(); virtual void __stdcall v1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1e(); virtual void __stdcall v1f();
    virtual void __stdcall v20(); virtual void __stdcall v21();
    // src: GUESS (confidence: low)
    virtual void __stdcall v22(); virtual void __stdcall v23();
    virtual void __stdcall v24(); virtual void __stdcall v25();
    // src: GUESS (confidence: low)
    virtual void __stdcall Reset(int iValue);  // +0x98
    // src: GUESS (confidence: low)
    virtual void __stdcall v27(); virtual void __stdcall v28();
    virtual void __stdcall v29(); virtual void __stdcall v2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2b(); virtual void __stdcall v2c();
    virtual void __stdcall v2d(); virtual void __stdcall v2e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2f(); virtual void __stdcall v30();
    virtual void __stdcall v31(); virtual void __stdcall v32();
    // src: GUESS (confidence: low)
    virtual void __stdcall v33(); virtual void __stdcall v34();
    virtual void __stdcall v35(); virtual void __stdcall v36();
    // src: GUESS (confidence: low)
    virtual void __stdcall v37(); virtual void __stdcall v38();
    virtual void __stdcall v39(); virtual void __stdcall v3a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3b(); virtual void __stdcall v3c();
    virtual void __stdcall v3d(); virtual void __stdcall v3e();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetWorldBuilder(int iValue);  // +0xfc
};
// src: GUESS (confidence: low)
struct Handle_004455d0
{
    // Not defined: the functions build their result in the caller's frame.
    // src: GUESS (confidence: low)
    Handle_004455d0(const Handle_004455d0& kOther);
    // src: GUESS (confidence: low)
    ~Handle_004455d0()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }
    // src: GUESS (confidence: low)
    Object_004455d0* Detach()
    {
        Object_004455d0* pkObject = m_pkObject;
        m_pkObject = 0;
        return pkObject;
    }
    // src: GUESS (confidence: low)
    Object_004455d0* operator->() const { return m_pkObject; }

    Object_004455d0* m_pkObject;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Handle_0042c640
{
    // Not defined: the functions build their result in the caller's frame.
    // src: GUESS (confidence: low)
    Handle_0042c640(const Handle_0042c640& kOther);
    // src: GUESS (confidence: low)
    ~Handle_0042c640()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }
    // src: GUESS (confidence: low)
    Object_0042c640* Detach()
    {
        Object_0042c640* pkObject = m_pkObject;
        m_pkObject = 0;
        return pkObject;
    }
    // src: GUESS (confidence: low)
    Object_0042c640* operator->() const { return m_pkObject; }

    Object_0042c640* m_pkObject;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006c7ec0]
Handle_004455d0 CreateHandle_004455d0();
// src: GUESS (confidence: low) [0x006c7f30]
Handle_0042c640 CreateHandle_0042c640();
// src: GUESS (confidence: low)
class ModsQuery_00411f00
{
public:
    // src: GUESS (confidence: low) [0x00411f00]
    int GetLatestModVersion(const char* szMod);

    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ModsDatabase_00408410
{
public:
    // src: GUESS (confidence: low) [0x00408410]
    bool DisableMod(const char* szMod, int iVersion);
};
// src: GUESS (confidence: low)
class ModsDatabase_00408390 : public ModsDatabase_00408410
{
public:
    // src: GUESS (confidence: low) [0x00408390]
    bool EnableMod(const char* szMod, int iVersion);

    char m_ac000[0x13c];         // src: GUESS (confidence: low)
    ModsQuery_00411f00 m_kQuery;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class EngineOwner_0076c1c0
{
public:
    char m_ac0000[0xabc];               // src: GUESS (confidence: low)
    ModsDatabase_00408390 m_kMods;      // +0xabc, src: GUESS (confidence: low)
};
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;  // src: GUESS (confidence: low) [0x00b49338]

// The list of commands that the other side can send, each with the address of its handler.
// src: GUESS (confidence: low)
class CommandTable_0079da40
{
public:
    // src: GUESS (confidence: low) [0x007aa5f0]
    bool AddCommand_007aa5f0(const char* szName, void* pfnHandler);
    // src: GUESS (confidence: low) [0x0079f5d0]
    bool AddCommand_0079f5d0(const char* szName, void* pfnHandler);
    // src: GUESS (confidence: low) [0x0079f660]
    bool AddCommand_0079f660(const char* szName, void* pfnHandler);
    // src: GUESS (confidence: low) [0x007ac990]
    bool AddCommand_007ac990(const char* szName, void* pfnHandler);

    int m_i00;                    // src: GUESS (confidence: low)
    Buffer_0079d6f0* m_pkBuffer;  // src: GUESS (confidence: low)
    unsigned short m_usSize;      // src: GUESS (confidence: low)
    int m_ai0c[3];                // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <class F> __forceinline void* GetAddress_0079ede0(F pfnHandler)
{
    return *(void**)&pfnHandler;
}

// src: GUESS (confidence: low)
class WindowLink_0079ede0 : public CommandTable_0079da40
{
public:
    // src: GUESS (confidence: low) [0x0079ece0]
    void Stop();
    // src: GUESS (confidence: low) [0x0079ed40]
    void SetWindow(HWND hWindow);
    // src: GUESS (confidence: low) [0x0079ede0]
    bool Start();

    Target_007a9f00 m_kTarget;  // +0x18, src: GUESS (confidence: low)
};

void WindowLink_0079ede0::Stop()
{
    ((Windows_007a9ec0*)g_pTargets_02c63830)->Close(*(WindowId_007a9ec0*)&m_kTarget);
}

void WindowLink_0079ede0::SetWindow(HWND hWindow)
{
    m_kTarget = g_pTargets_02c63830->Find(hWindow, 0);
}

bool WindowLink_0079ede0::Start()
{
    AddCommand_007aa5f0(g_szText_009a7d14, GetAddress_0079ede0(&WindowLink_0079ede0::SetWindow));
    return true;
}

// src: GUESS (confidence: low)
class MapLink_0079fa30 : public CommandTable_0079da40
{
public:
    // src: GUESS (confidence: low) [0x0079eeb0]
    void SetMapOption(int iOption, int iValue);
    // src: GUESS (confidence: low) [0x0079eef0]
    void SendOutput(const char* const& szText);
    // src: GUESS (confidence: low) [0x0079f070]
    void ScatterResources(const char* szFile);
    // src: GUESS (confidence: low) [0x0079f320]
    void ScatterGoodies(const char* szFile);
    // src: GUESS (confidence: low) [0x0079f6f0]
    void GenerateMap(const char* szScript, int iWidth, int iHeight);
    // src: GUESS (confidence: low) [0x0079fa30]
    bool Start();
};

void MapLink_0079fa30::SetMapOption(int iOption, int iValue)
{
    CreateHandle_004455d0()->SetMapOption(iOption, iValue);
}

void MapLink_0079fa30::SendOutput(const char* const& szText)
{
    if (m_pkBuffer)
    {
        PacketWriter_0079d6f0 kWriter(m_pkBuffer, m_usSize);
        kWriter.WriteString(g_szText_009a80ac);
        kWriter.WriteString(szText);
    }
}

bool MapLink_0079fa30::Start()
{
    Object_0042c640* pkGame = CreateHandle_0042c640().Detach();
    pkGame->SetWorldBuilder(1);
    AddCommand_0079f5d0(g_szText_009a7f64, GetAddress_0079ede0(&MapLink_0079fa30::SetMapOption));
    AddCommand_0079f660(g_szText_009a7f74, GetAddress_0079ede0(&MapLink_0079fa30::GenerateMap));
    AddCommand_007ac990(g_szText_009a7f80, GetAddress_0079ede0(&MapLink_0079fa30::ScatterResources));
    AddCommand_007ac990(g_szText_009a7f94, GetAddress_0079ede0(&MapLink_0079fa30::ScatterGoodies));
    pkGame->Release();
    return true;
}

// src: GUESS (confidence: low)
class ModLink_0079fb90 : public CommandTable_0079da40
{
public:
    // src: GUESS (confidence: low) [0x0079fb90]
    void SetModEnabled(const char* szMod, int iVersion, bool bEnabled);
    // src: GUESS (confidence: low) [0x0079fbc0]
    void SetLatestModEnabled(const char* szMod, bool bEnabled);
    // src: GUESS (confidence: low) [0x0079fc00]
    void SendComplete();
    // src: GUESS (confidence: low) [0x0079fea0]
    void Send_0079fea0(const char* szName, const char* const& szText, const int& iValue, const bool& bFlag);
    // src: GUESS (confidence: low) [0x0079ff20]
    void Send_0079ff20(const char* szName, const char* const& szFirst, const char* const& szSecond);
    // src: GUESS (confidence: low) [0x0079ff80]
    void Send_0079ff80(const char* szName, const char* const& szFirst, const char* const& szSecond,
                       const char* const& szThird, const int& iValue);
};

void ModLink_0079fb90::SetModEnabled(const char* szMod, int iVersion, bool bEnabled)
{
    ModsDatabase_00408390& kMods = g_pEngineOwner_0076c1c0->m_kMods;
    if (bEnabled)
        kMods.EnableMod(szMod, iVersion);
    else
        kMods.DisableMod(szMod, iVersion);
}

void ModLink_0079fb90::SetLatestModEnabled(const char* szMod, bool bEnabled)
{
    ModsDatabase_00408390& kMods = g_pEngineOwner_0076c1c0->m_kMods;
    int iVersion = kMods.m_kQuery.GetLatestModVersion(szMod);
    if (bEnabled)
        kMods.EnableMod(szMod, iVersion);
    else
        kMods.DisableMod(szMod, iVersion);
}

void ModLink_0079fb90::SendComplete()
{
    if (m_pkBuffer)
    {
        PacketWriter_0079d6f0 kWriter(m_pkBuffer, m_usSize);
        kWriter.WriteString(g_szText_009a8ba4);
    }
}

void ModLink_0079fb90::Send_0079fea0(const char* szName, const char* const& szText, const int& iValue,
                                     const bool& bFlag)
{
    if (m_pkBuffer)
    {
        PacketWriter_0079d6f0 kWriter(m_pkBuffer, m_usSize);
        kWriter.WriteString(szName);
        kWriter.WriteString(szText);
        kWriter.Write(iValue);
        kWriter.Write(bFlag);
    }
}

void ModLink_0079fb90::Send_0079ff20(const char* szName, const char* const& szFirst, const char* const& szSecond)
{
    if (m_pkBuffer)
    {
        PacketWriter_0079d6f0 kWriter(m_pkBuffer, m_usSize);
        kWriter.WriteString(szName);
        kWriter.WriteString(szFirst);
        kWriter.WriteString(szSecond);
    }
}

void ModLink_0079fb90::Send_0079ff80(const char* szName, const char* const& szFirst, const char* const& szSecond,
                                     const char* const& szThird, const int& iValue)
{
    if (m_pkBuffer)
    {
        PacketWriter_0079d6f0 kWriter(m_pkBuffer, m_usSize);
        kWriter.WriteString(szName);
        kWriter.WriteString(szFirst);
        kWriter.WriteString(szSecond);
        kWriter.WriteString(szThird);
        kWriter.Write(iValue);
    }
}
