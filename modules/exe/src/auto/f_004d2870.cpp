// c5d-cflags: -/EHsc +/GS-
// The loading screen: shows itself when a map is about to be made or loaded.

// src: SDK
union _LARGE_INTEGER;
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(_LARGE_INTEGER* pkCount);  // src: SDK

// src: GUESS (confidence: low) [0x0045e060]
void operator delete(void* pBlock);
// src: SDK
struct StringData_00493f80
{
    int m_iMaxLength;  // src: SDK
    int m_iLength;     // src: SDK
    short m_sLocked;   // src: SDK
    short m_sFixed;    // src: SDK
};
// src: SDK [0x004605d0]
StringData_00493f80* GetInitData_00493f80();
// The part of the wide string that is compiled elsewhere.
// src: SDK
class LocalStringW_00461750
{
public:
    // src: SDK [0x00467760]
    LocalStringW_00461750(const wchar_t* wszText);

    wchar_t* m_pwszData;  // src: SDK
};
// src: SDK
class Text_004d2870 : public LocalStringW_00461750
{
public:
    // src: SDK
    __forceinline Text_004d2870(const wchar_t* wszText) : LocalStringW_00461750(wszText) {}
    // src: SDK
    __forceinline ~Text_004d2870()
    {
        StringData_00493f80* pkData = (StringData_00493f80*)m_pwszData - 1;
        if (pkData && pkData != GetInitData_00493f80() && pkData->m_sFixed == 0)
            operator delete(pkData);
        GetInitData_00493f80();
    }
};

// src: GUESS (confidence: low)
class Screen_00682a90
{
public:
    // src: GUESS (confidence: low)
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    // src: GUESS (confidence: low)
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    // src: GUESS (confidence: low)
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    // src: GUESS (confidence: low)
    virtual void SetHidden(bool bHidden);
    // src: GUESS (confidence: low)
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    // src: GUESS (confidence: low)
    virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e();
    // src: GUESS (confidence: low)
    virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    // src: GUESS (confidence: low)
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    // src: GUESS (confidence: low)
    virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d();
    // src: GUESS (confidence: low)
    virtual void v2e();
    // src: GUESS (confidence: low)
    virtual void Load(const Text_004d2870& kFile);

    char m_ac004[0x3c];      // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // +0x40, src: GUESS (confidence: low)
    char m_ac044[0x554];     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    // src: GUESS (confidence: low) [0x00682a90]
    void AddScreen(Screen_00682a90* pkScreen);
};
extern UIManager_004d3970* g_pUI_004d3970;  // src: GUESS (confidence: low) [0x02c5941c]
// src: GUESS (confidence: medium)
struct EngineOwner_0076c1c0
{
    char m_ac000[0xe8];          // src: GUESS (confidence: low)
    Screen_00682a90 m_kLoading;  // src: GUESS (confidence: low)
};
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;  // src: GUESS (confidence: high) [0x00b49338]
extern unsigned int g_uiGamesStarted_0049fe60;         // src: GUESS (confidence: low) [0x00b54eb0]

// src: GUESS (confidence: low)
class Renderer_00823180;
// src: GUESS (confidence: low)
class Renderer_004b8280
{
public:
    // src: GUESS (confidence: low) [0x00823180]
    Renderer_00823180* CreateRenderer(int iA, int iB, int iC, int iD);
};
// src: GUESS (confidence: low)
class Textures_0044d0f0;
extern Textures_0044d0f0* g_pkTextures_0044d0f0;  // src: GUESS (confidence: low) [0x02ea1430]

// src: GUESS (confidence: low)
class Map_004d2870
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    // src: GUESS (confidence: low)
    virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    // src: GUESS (confidence: low)
    virtual void __stdcall v08(); virtual void __stdcall v09();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetWidth();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetHeight();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsWrapX();
};
// src: GUESS (confidence: medium)
struct Handle_005d1de0
{
    // src: GUESS (confidence: medium)
    Handle_005d1de0(const Handle_005d1de0& kOther);
    // src: GUESS (confidence: medium)
    __forceinline ~Handle_005d1de0()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: medium)
    __forceinline Map_004d2870* Detach()
    {
        Map_004d2870* p = m_p;
        m_p = 0;
        return p;
    }

    Map_004d2870* m_p;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium) [0x006c7f60]
Handle_005d1de0 CreateHandle_005d1de0();

// src: GUESS (confidence: low)
struct Size_004c18a0
{
    // src: GUESS (confidence: low)
    Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}

    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00563d20]
void SetUpMap_00563d20(Size_004c18a0 kSize, int iWrap);

// src: GUESS (confidence: low) [0x004d2460]
void PostNetSession_004d2460(int iValue);
// src: GUESS (confidence: low) [0x004d24c0]
void PostNetSession_004d24c0(int iValue);
// The type under which one of the handlers is known.
// src: GUESS (confidence: low)
class Object_004d0b10
{
public:
    // src: GUESS (confidence: low) [0x004d0b10]
    void SetValue(int iValue);
};
// src: GUESS (confidence: low)
class Loading_004d0a70
{
public:
    // src: GUESS (confidence: low) [0x004d0b20]
    void OnProgress(const float* pfProgress);
};
// An object and the method to call on it.
// src: GUESS (confidence: low)
template <class T, class Arg>
struct Delegate_004d2870
{
    int m_iUnused;                // src: GUESS (confidence: low)
    T* m_pkTarget;                // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Ref_004d2870
{
    // src: GUESS (confidence: low)
    __forceinline Ref_004d2870(Map_004d2870* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Ref_004d2870() { m_p->Release(); }
    // src: GUESS (confidence: low)
    __forceinline Map_004d2870* operator->() const { return m_p; }

    Map_004d2870* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LoadingScreen_004d2870
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low) [0x004d2870]
    void Start();

    int m_ai04[3];                   // src: GUESS (confidence: low)
    int m_iDone;                     // src: GUESS (confidence: low)
    unsigned int m_uiFlags;          // src: GUESS (confidence: low)
    Renderer_00823180* m_pkRenderer; // src: GUESS (confidence: low)
    float m_fProgress;               // src: GUESS (confidence: low)
    Screen_00682a90 m_kScreen;       // src: GUESS (confidence: low)
    int m_aiStart[2];                // +0x5b8, src: GUESS (confidence: low)
    bool m_b5c0;                     // src: GUESS (confidence: low)
};

void LoadingScreen_004d2870::Start()
{
    ++g_uiGamesStarted_0049fe60;
    m_b5c0 = false;
    QueryPerformanceCounter((_LARGE_INTEGER*)m_aiStart);
    Ref_004d2870 pMap(CreateHandle_005d1de0().Detach());
    const Size_004c18a0 kSize(pMap->GetWidth(), pMap->GetHeight());
    if (pMap->IsWrapX())
        SetUpMap_00563d20(kSize, 1);
    else
        SetUpMap_00563d20(kSize, 0);
    if (!(m_kScreen.m_uiFlags & 1))
    {
        m_kScreen.Load(Text_004d2870(L"Assets/UI/FrontEnd/WaitingForPlayers"));
        m_kScreen.SetHidden(true);
    }
    m_iDone = 0;
    m_fProgress = 0.0f;
    {
        Delegate_004d2870<Object_004d0b10, int> kDelegate;
        kDelegate.m_pfnMethod = &Object_004d0b10::SetValue;
        kDelegate.m_pkTarget = (Object_004d0b10*)this;
        PostNetSession_004d2460((int)&kDelegate);
    }
    {
        Delegate_004d2870<Loading_004d0a70, const float*> kDelegate;
        kDelegate.m_pfnMethod = &Loading_004d0a70::OnProgress;
        kDelegate.m_pkTarget = (Loading_004d0a70*)this;
        PostNetSession_004d24c0((int)&kDelegate);
    }
    if (!(m_uiFlags & 1))
    {
        if (!(g_pEngineOwner_0076c1c0->m_kLoading.m_uiFlags & 1))
            g_pEngineOwner_0076c1c0->m_kLoading.Load(Text_004d2870(L"Assets/UI/FrontEnd/LoadScreen"));
        g_pUI_004d3970->AddScreen(&g_pEngineOwner_0076c1c0->m_kLoading);
    }
    else if (m_pkRenderer == 0)
        m_pkRenderer = ((Renderer_004b8280*)g_pkTextures_0044d0f0)->CreateRenderer(0, 1, 0, 0);
}
