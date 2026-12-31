// c5d-cflags: -/EHsc +/GS-
// The last step of a frame: runs the lists of commands that the other threads recorded, in their order, then flushes.
#include <stdlib.h>

// src: GUESS (confidence: low)
struct CommandList_00827130
{
    // src: GUESS (confidence: low)
    virtual void __stdcall v00(); virtual void __stdcall v01();
    // src: GUESS (confidence: low)
    virtual unsigned long __stdcall Release();  // +0x8
};
// src: GUESS (confidence: low)
struct Context_00827130
{
    // src: GUESS (confidence: low)
    virtual void __stdcall v00(); virtual void __stdcall v01(); virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual void __stdcall v03(); virtual void __stdcall v04(); virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual void __stdcall v06(); virtual void __stdcall v07(); virtual void __stdcall v08();
    // src: GUESS (confidence: low)
    virtual void __stdcall v09(); virtual void __stdcall v0a(); virtual void __stdcall v0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c(); virtual void __stdcall v0d(); virtual void __stdcall v0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f(); virtual void __stdcall v10(); virtual void __stdcall v11();
    // src: GUESS (confidence: low)
    virtual void __stdcall v12(); virtual void __stdcall v13(); virtual void __stdcall v14();
    // src: GUESS (confidence: low)
    virtual void __stdcall v15(); virtual void __stdcall v16(); virtual void __stdcall v17();
    // src: GUESS (confidence: low)
    virtual void __stdcall v18(); virtual void __stdcall v19(); virtual void __stdcall v1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1b(); virtual void __stdcall v1c(); virtual void __stdcall v1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1e(); virtual void __stdcall v1f(); virtual void __stdcall v20();
    // src: GUESS (confidence: low)
    virtual void __stdcall v21(); virtual void __stdcall v22(); virtual void __stdcall v23();
    // src: GUESS (confidence: low)
    virtual void __stdcall v24(); virtual void __stdcall v25(); virtual void __stdcall v26();
    // src: GUESS (confidence: low)
    virtual void __stdcall v27(); virtual void __stdcall v28(); virtual void __stdcall v29();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2a(); virtual void __stdcall v2b(); virtual void __stdcall v2c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2d(); virtual void __stdcall v2e(); virtual void __stdcall v2f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v30(); virtual void __stdcall v31(); virtual void __stdcall v32();
    // src: GUESS (confidence: low)
    virtual void __stdcall v33(); virtual void __stdcall v34(); virtual void __stdcall v35();
    // src: GUESS (confidence: low)
    virtual void __stdcall v36(); virtual void __stdcall v37(); virtual void __stdcall v38();
    // src: GUESS (confidence: low)
    virtual void __stdcall v39();
    // src: GUESS (confidence: low)
    virtual void __stdcall ExecuteCommandList(CommandList_00827130* pkList, int bRestoreState);  // +0xe8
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
    virtual void __stdcall v6e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Flush();  // +0x1bc
};
extern Context_00827130* g_pkContext_00827130;  // src: GUESS (confidence: low) [0x02ea1444]
extern void* g_hEvent_00827130;                 // src: GUESS (confidence: low) [0x02ea2104]
// src: GUESS (confidence: low)
struct Named_00827130
{
    // src: GUESS (confidence: low)
    __forceinline void GetName(wchar_t* szName) const
    {
        if (m_szName)
            mbstowcs(szName, m_szName, 0x400);
        else
            mbstowcs(szName, "Unnamed Command Set", 0x400);
    }

    int m_i00;             // src: GUESS (confidence: low)
    const char* m_szName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Commands_00827130
{
    CommandList_00827130* m_pkList;  // src: GUESS (confidence: low)
    Named_00827130* m_pkNamed;       // src: GUESS (confidence: low)
    int m_ai08[7];                   // src: GUESS (confidence: low)
};
extern Commands_00827130 g_akCommands_00827130[];  // src: GUESS (confidence: low) [0x05ce5d50]
extern unsigned int g_uiCommands_00827130;         // src: GUESS (confidence: low) [0x02cd2d80]
// src: GUESS (confidence: low)
extern "C"
{
// src: SDK [0x008e6bf0]
int __stdcall D3DPERF_BeginEvent(unsigned long uiColor, const wchar_t* szName);
// src: SDK [0x008e6bf6]
int __stdcall D3DPERF_EndEvent();
// src: SDK
__declspec(dllimport) int __stdcall SetEvent(void* hEvent);
}

// src: GUESS (confidence: low)
class Batch_00827130
{
public:
    // src: GUESS (confidence: low)
    virtual void DrawAll(int iUnknown);
    // src: GUESS (confidence: low)
    virtual void v04();
    // src: GUESS (confidence: low) [0x00827130]
    virtual void Run(int iUnknown);

    int m_ai04[4];    // src: GUESS (confidence: low)
    bool m_bExecute;  // +0x14, src: GUESS (confidence: low)
};

void Batch_00827130::Run(int iUnknown)
{
    for (unsigned int i = 0; i < g_uiCommands_00827130; ++i)
    {
        wchar_t szName[0x400];
        g_akCommands_00827130[i].m_pkNamed->GetName(szName);
        D3DPERF_BeginEvent(0xffff0000, szName);
        if (m_bExecute)
            g_pkContext_00827130->ExecuteCommandList(g_akCommands_00827130[i].m_pkList, 0);
        if (g_akCommands_00827130[i].m_pkList)
            g_akCommands_00827130[i].m_pkList->Release();
        g_akCommands_00827130[i].m_pkList = 0;
        D3DPERF_EndEvent();
    }
    SetEvent(g_hEvent_00827130);
    g_pkContext_00827130->Flush();
}
