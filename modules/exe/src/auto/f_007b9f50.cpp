// c5d-cflags: -/GL -/EHsc -/arch:SSE2
// Small functions of the classes behind the program's start window and its videos: layouts, text fields and pictures.
#include <windows.h>
#include <string.h>
#include <vector>

// src: GUESS (confidence: low)
class IntPair
{
public:
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PairForwarder
{
public:
    // src: GUESS (confidence: low) [0x007ba7e0]
    void SetPair(const IntPair& kPair);
};
// src: GUESS (confidence: low)
class Element_007b9f50
{
public:
    virtual void v000();  // src: GUESS (confidence: low)
    virtual void v001();  // src: GUESS (confidence: low)
    virtual void v002();  // src: GUESS (confidence: low)
    virtual void OnSetSize(int iWidth, int iHeight);  // src: GUESS (confidence: low)
    virtual void OnSetPosition(IntPair kPosition);  // src: GUESS (confidence: low)
    virtual void v005();  // src: GUESS (confidence: low)
    virtual void v006();  // src: GUESS (confidence: low)
    virtual void SetArea(const IntPair& kPair);  // src: GUESS (confidence: low)
    virtual const IntPair& GetArea();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x007b9f50]
    int GetFirst();
    // src: GUESS (confidence: low) [0x007b9f60]
    int GetSecond();
    // src: GUESS (confidence: low) [0x007ba7c0]
    void SetPosition(int iX, int iY);
    // src: GUESS (confidence: low) [0x007ba840]
    void SetOffset(const IntPair& kPair);
    // src: GUESS (confidence: low) [0x007ba890]
    void SetMargin(const IntPair& kPair);
    // src: GUESS (confidence: low) [0x007bca50]
    void SetSize(int iWidth, int iHeight);
    int m_ai04[2];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    int m_ai14[2];  // src: GUESS (confidence: low)
    IntPair m_kOffset;  // src: GUESS (confidence: low)
    IntPair m_kMargin;  // src: GUESS (confidence: low)
};
int Element_007b9f50::GetFirst()
{
    return GetArea().m_iFirst;
}
int Element_007b9f50::GetSecond()
{
    return GetArea().m_iSecond;
}
void Element_007b9f50::SetPosition(int iX, int iY)
{
    IntPair kPosition = {iX, iY};
    OnSetPosition(kPosition);
}
void Element_007b9f50::SetOffset(const IntPair& kPair)
{
    m_kOffset = kPair;
}
void Element_007b9f50::SetMargin(const IntPair& kPair)
{
    m_kMargin = kPair;
}
void Element_007b9f50::SetSize(int iWidth, int iHeight)
{
    m_iWidth = iWidth;
    m_iHeight = iHeight;
    OnSetSize(iWidth, iHeight);
}

// src: GUESS (confidence: low)
class Child_007bad10
{
public:
    virtual void v000();  // src: GUESS (confidence: low)
    virtual void v001();  // src: GUESS (confidence: low)
    virtual void v002();  // src: GUESS (confidence: low)
    virtual void v003();  // src: GUESS (confidence: low)
    virtual void v004();  // src: GUESS (confidence: low)
    virtual void v005();  // src: GUESS (confidence: low)
    virtual void v006();  // src: GUESS (confidence: low)
    virtual void SetArea(const IntPair& kPair);  // src: GUESS (confidence: low)
    virtual void v008();  // src: GUESS (confidence: low)
    virtual void v009();  // src: GUESS (confidence: low)
    virtual void v010();  // src: GUESS (confidence: low)
    virtual void v011();  // src: GUESS (confidence: low)
    virtual void v012();  // src: GUESS (confidence: low)
    virtual void v013();  // src: GUESS (confidence: low)
    virtual void v014();  // src: GUESS (confidence: low)
    virtual void v015();  // src: GUESS (confidence: low)
    virtual void v016();  // src: GUESS (confidence: low)
    virtual void v017();  // src: GUESS (confidence: low)
    virtual void v018();  // src: GUESS (confidence: low)
    virtual void v019();  // src: GUESS (confidence: low)
    virtual void v020();  // src: GUESS (confidence: low)
    virtual void v021();  // src: GUESS (confidence: low)
    virtual void v022();  // src: GUESS (confidence: low)
    virtual void v023();  // src: GUESS (confidence: low)
    virtual void v024();  // src: GUESS (confidence: low)
    virtual void v025();  // src: GUESS (confidence: low)
    virtual void v026();  // src: GUESS (confidence: low)
    virtual void v027();  // src: GUESS (confidence: low)
    virtual void v028();  // src: GUESS (confidence: low)
    virtual void Update(unsigned int uiTime);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Unk_008cfd50
{
public:
    // src: GUESS (confidence: low) [0x0084d8c0]
    void OnEvent_0084d8c0(int iEvent);
};
// src: GUESS (confidence: low)
class Layout_007bad10
{
public:
    // src: GUESS (confidence: low) [0x007bad10]
    void Update(unsigned int uiTime);
    // src: GUESS (confidence: low) [0x007bceb0]
    void SetFirstArea(const IntPair& kPair);
    int m_ai00[15];  // src: GUESS (confidence: low)
    std::vector<Child_007bad10*> m_kChildren;  // src: GUESS (confidence: low)
};
void Layout_007bad10::Update(unsigned int uiTime)
{
    std::vector<Child_007bad10*>::iterator it = m_kChildren.begin();
    while (it != m_kChildren.end())
        (*it++)->Update(uiTime);
    ((Unk_008cfd50*)this)->OnEvent_0084d8c0(uiTime);
}
void Layout_007bad10::SetFirstArea(const IntPair& kPair)
{
    ((PairForwarder*)this)->SetPair(kPair);
    if (m_kChildren.begin() != m_kChildren.end())
        m_kChildren.front()->SetArea(kPair);
}

// src: GUESS (confidence: low)
class Page_007bc550 : public Layout_007bad10
{
public:
    // src: GUESS (confidence: low) [0x007bc550]
    void Update_007bc550(unsigned int uiTime);
    // src: GUESS (confidence: low) [0x007bc590]
    int IsDone();
    unsigned int m_uiStart;  // src: GUESS (confidence: low)
    unsigned int m_uiPassed;  // src: GUESS (confidence: low)
    unsigned int m_uiDuration;  // src: GUESS (confidence: low)
};
void Page_007bc550::Update_007bc550(unsigned int uiTime)
{
    m_uiPassed = uiTime - m_uiStart;
    Update(uiTime);
}
int Page_007bc550::IsDone()
{
    if (m_uiStart != 0 && m_uiDuration != 0 && m_uiPassed < m_uiDuration)
        return 0;
    return 1;
}

// src: GUESS (confidence: low)
class Ticker_007bcca0
{
public:
    // src: GUESS (confidence: low) [0x007bcca0]
    void Update(unsigned int uiTime);
    int m_ai00[19];  // src: GUESS (confidence: low)
    unsigned int m_uiPassed;  // src: GUESS (confidence: low)
    int m_ai50[3];  // src: GUESS (confidence: low)
    unsigned int m_uiStart;  // src: GUESS (confidence: low)
};
void Ticker_007bcca0::Update(unsigned int uiTime)
{
    m_uiPassed = uiTime - m_uiStart;
}

// src: GUESS (confidence: low)
class Inner_007bc020
{
public:
    virtual void v000();  // src: GUESS (confidence: low)
    virtual void v001();  // src: GUESS (confidence: low)
    virtual void v002();  // src: GUESS (confidence: low)
    virtual void v003();  // src: GUESS (confidence: low)
    virtual void v004();  // src: GUESS (confidence: low)
    virtual void v005();  // src: GUESS (confidence: low)
    virtual void v006();  // src: GUESS (confidence: low)
    virtual void v007();  // src: GUESS (confidence: low)
    virtual void v008();  // src: GUESS (confidence: low)
    virtual void v009();  // src: GUESS (confidence: low)
    virtual void v010();  // src: GUESS (confidence: low)
    virtual void v011();  // src: GUESS (confidence: low)
    virtual void v012();  // src: GUESS (confidence: low)
    virtual void v013();  // src: GUESS (confidence: low)
    virtual void v014();  // src: GUESS (confidence: low)
    virtual void v015();  // src: GUESS (confidence: low)
    virtual void v016();  // src: GUESS (confidence: low)
    virtual void v017();  // src: GUESS (confidence: low)
    virtual void v018();  // src: GUESS (confidence: low)
    virtual void v019();  // src: GUESS (confidence: low)
    virtual void v020();  // src: GUESS (confidence: low)
    virtual void v021();  // src: GUESS (confidence: low)
    virtual void v022();  // src: GUESS (confidence: low)
    virtual void v023();  // src: GUESS (confidence: low)
    virtual void v024();  // src: GUESS (confidence: low)
    virtual void v025();  // src: GUESS (confidence: low)
    virtual void v026();  // src: GUESS (confidence: low)
    virtual void v027();  // src: GUESS (confidence: low)
    virtual void v028();  // src: GUESS (confidence: low)
    virtual void v029();  // src: GUESS (confidence: low)
    virtual void v030();  // src: GUESS (confidence: low)
    virtual void v031();  // src: GUESS (confidence: low)
    virtual void Notify(int iValue);  // src: GUESS (confidence: low)
    virtual void Notify2(int iValue);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Outer_007bc020
{
public:
    // src: GUESS (confidence: low) [0x007bc020]
    void Notify(int iValue);
    // src: GUESS (confidence: low) [0x007bc040]
    void Notify2(int iValue);
    int m_ai00[20];  // src: GUESS (confidence: low)
    Inner_007bc020* m_pkInner;  // src: GUESS (confidence: low)
};
void Outer_007bc020::Notify(int iValue)
{
    if (m_pkInner)
        m_pkInner->Notify(iValue);
}
void Outer_007bc020::Notify2(int iValue)
{
    if (m_pkInner)
        m_pkInner->Notify2(iValue);
}

// One text of the start window.
// src: GUESS (confidence: low)
class Text_007bd3c0
{
public:
    virtual void v000();  // src: GUESS (confidence: low)
    virtual void v001();  // src: GUESS (confidence: low)
    virtual void v002();  // src: GUESS (confidence: low)
    virtual void v003();  // src: GUESS (confidence: low)
    virtual void v004();  // src: GUESS (confidence: low)
    virtual void v005();  // src: GUESS (confidence: low)
    virtual void v006();  // src: GUESS (confidence: low)
    virtual void v007();  // src: GUESS (confidence: low)
    virtual void v008();  // src: GUESS (confidence: low)
    virtual void v009();  // src: GUESS (confidence: low)
    virtual void v010();  // src: GUESS (confidence: low)
    virtual void v011();  // src: GUESS (confidence: low)
    virtual void v012();  // src: GUESS (confidence: low)
    virtual void v013();  // src: GUESS (confidence: low)
    virtual void v014();  // src: GUESS (confidence: low)
    virtual void v015();  // src: GUESS (confidence: low)
    virtual void v016();  // src: GUESS (confidence: low)
    virtual void v017();  // src: GUESS (confidence: low)
    virtual void v018();  // src: GUESS (confidence: low)
    virtual void v019();  // src: GUESS (confidence: low)
    virtual void v020();  // src: GUESS (confidence: low)
    virtual void v021();  // src: GUESS (confidence: low)
    virtual void v022();  // src: GUESS (confidence: low)
    virtual void v023();  // src: GUESS (confidence: low)
    virtual void v024();  // src: GUESS (confidence: low)
    virtual void SetColor(int iColor);  // src: GUESS (confidence: low)
    virtual void v026();  // src: GUESS (confidence: low)
    virtual void v027();  // src: GUESS (confidence: low)
    virtual void v028();  // src: GUESS (confidence: low)
    virtual void v029();  // src: GUESS (confidence: low)
    virtual void v030();  // src: GUESS (confidence: low)
    virtual void v031();  // src: GUESS (confidence: low)
    virtual void SetFontSize(int iSize);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x007bd3c0]
    HRESULT Initialize();
    // src: GUESS (confidence: low) [0x007bd560]
    void SetColor_007bd560(int iColor);
    // src: GUESS (confidence: low) [0x007bd5f0]
    const char* GetText();
    // src: GUESS (confidence: low) [0x007bd600]
    void SetBold(int bBold);
    // src: GUESS (confidence: low) [0x007bd7b0]
    unsigned int SetAlignment(unsigned int uiFlags);
    int m_ai04[15];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    union
    {
        char m_acText[16];  // src: GUESS (confidence: low)
        char* m_pcText;     // src: GUESS (confidence: low)
    };
    unsigned int m_uiLength;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    HGDIOBJ m_hFont;  // src: GUESS (confidence: low)
    int m_i5c;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_bChanged;  // src: GUESS (confidence: low)
    int m_ai68[5];  // src: GUESS (confidence: low)
    unsigned int m_uiAlignment;  // src: GUESS (confidence: low)
};
HRESULT Text_007bd3c0::Initialize()
{
    m_hFont = GetStockObject(DEFAULT_GUI_FONT);
    if (m_hFont)
        SetFontSize(8);
    SetColor(0xffffff);
    return m_hFont ? S_OK : E_OUTOFMEMORY;
}
void Text_007bd3c0::SetColor_007bd560(int iColor)
{
    SetColor(iColor);
}
const char* Text_007bd3c0::GetText()
{
    return m_uiCapacity >= 16 ? m_pcText : m_acText;
}
void Text_007bd3c0::SetBold(int bBold)
{
    m_bChanged = 1;
    if (bBold)
        m_uiFlags |= 0x10;
    else
        m_uiFlags &= ~0x10;
}
unsigned int Text_007bd3c0::SetAlignment(unsigned int uiFlags)
{
    const unsigned int uiOthers = ~m_uiAlignment & m_uiFlags;
    m_uiAlignment = uiFlags;
    m_uiFlags = uiOthers | uiFlags;
    return uiFlags;
}

// Videos: a host plays up to two of them.
// src: GUESS (confidence: low)
class HandleUser_007bbf10
{
public:
    // src: GUESS (confidence: low) [0x007bbf10]
    void CloseHandle();
};
// src: GUESS (confidence: low)
class FieldOwner_00761040
{
public:
    // src: GUESS (confidence: low) [0x007bc070]
    void ClearField68();
};
// src: GUESS (confidence: low)
struct Device_007bc090;
// src: GUESS (confidence: low)
class Track_007bc090
{
public:
    // src: GUESS (confidence: low) [0x007bc090]
    int Open(Device_007bc090* pkDevice);
};
// src: GUESS (confidence: low)
struct Slot_007bb080
{
    Track_007bc090* m_pkTrack;  // src: GUESS (confidence: low)
    int m_i04;                  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_007bb790;
// src: GUESS (confidence: low) [0x007bb790]
int __stdcall Post_007bb790(int iMessage, int iValue, Host_007bb790* pkHost);
// src: GUESS (confidence: low)
typedef int (__stdcall *Callback_007bb800)(int, int, Host_007bb790*);
// src: GUESS (confidence: low)
struct Device_007bc090
{
    int m_iWindow;                    // src: GUESS (confidence: low)
    int m_iSlot;                      // src: GUESS (confidence: low)
    Callback_007bb800 m_pfnCallback;  // src: GUESS (confidence: low)
    Host_007bb790* m_pkHost;          // src: GUESS (confidence: low)
    int m_iValue;                     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handler_007bb800
{
    Callback_007bb800 m_pfnCallback;  // src: GUESS (confidence: low)
    Host_007bb790* m_pkHost;          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_007bb790
{
public:
    virtual void v000();  // src: GUESS (confidence: low)
    virtual void v001();  // src: GUESS (confidence: low)
    virtual void v002();  // src: GUESS (confidence: low)
    virtual void v003();  // src: GUESS (confidence: low)
    virtual void v004();  // src: GUESS (confidence: low)
    virtual void v005();  // src: GUESS (confidence: low)
    virtual void v006();  // src: GUESS (confidence: low)
    virtual void OnFirst(int iValue);  // src: GUESS (confidence: low)
    virtual void OnSecond(int iValue);  // src: GUESS (confidence: low)
    virtual void OnFifth();  // src: GUESS (confidence: low)
    virtual void OnFourth();  // src: GUESS (confidence: low)
    virtual void v011();  // src: GUESS (confidence: low)
    virtual void v012();  // src: GUESS (confidence: low)
    virtual void v013();  // src: GUESS (confidence: low)
    virtual void v014();  // src: GUESS (confidence: low)
    virtual void v015();  // src: GUESS (confidence: low)
    virtual void OnThird();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x007bb060]
    int HasWindow();
    // src: GUESS (confidence: low) [0x007bb080]
    void Close(int iSlot);
    // src: GUESS (confidence: low) [0x007bb0b0]
    void OnMessage(int iMessage, int iValue);
    // src: GUESS (confidence: low) [0x007bb800]
    void Open(int iSlot);
    int m_iWindow;  // src: GUESS (confidence: low)
    Slot_007bb080 m_kSecond;  // src: GUESS (confidence: low)
    Slot_007bb080 m_kFirst;  // src: GUESS (confidence: low)
    int m_ai18[11];  // src: GUESS (confidence: low)
    Handler_007bb800* m_pkHandler;  // src: GUESS (confidence: low)
};
int Host_007bb790::HasWindow()
{
    return m_iWindow != -1;
}
void Host_007bb790::Close(int iSlot)
{
    Slot_007bb080* pkSlot;
    switch (iSlot)
    {
    case 1:
        pkSlot = &m_kFirst;
        break;
    case 2:
        pkSlot = &m_kSecond;
        break;
    default:
        return;
    }
    if (pkSlot->m_pkTrack)
    {
        ((FieldOwner_00761040*)pkSlot->m_pkTrack)->ClearField68();
        ((HandleUser_007bbf10*)pkSlot->m_pkTrack)->CloseHandle();
    }
}
void Host_007bb790::OnMessage(int iMessage, int iValue)
{
    switch (iMessage)
    {
    case 1:
        OnFirst(iValue);
        break;
    case 2:
        OnSecond(iValue);
        break;
    case 3:
        OnThird();
        break;
    case 4:
        OnFourth();
        break;
    case 5:
        OnFifth();
        break;
    }
}
void Host_007bb790::Open(int iSlot)
{
    Slot_007bb080* pkSlot;
    switch (iSlot)
    {
    case 1:
        pkSlot = &m_kFirst;
        break;
    case 2:
        pkSlot = &m_kSecond;
        break;
    default:
        return;
    }
    Track_007bc090* pkTrack = pkSlot->m_pkTrack;
    if (pkTrack)
    {
        Device_007bc090 kDevice;
        memset(&kDevice, 0, sizeof(kDevice));
        kDevice.m_iWindow = m_iWindow;
        kDevice.m_iSlot = iSlot;
        kDevice.m_pfnCallback = Post_007bb790;
        kDevice.m_pkHost = this;
        kDevice.m_iValue = -1;
        Handler_007bb800* pkHandler = m_pkHandler;
        if (pkHandler)
        {
            kDevice.m_pfnCallback = pkHandler->m_pfnCallback;
            kDevice.m_pkHost = pkHandler->m_pkHost;
        }
        pkTrack->Open(&kDevice);
    }
}

// src: GUESS (confidence: low)
class Unk_007d30c0
{
public:
    // src: GUESS (confidence: low) [0x007d30c0]
    void CallV3(int iValue);
};
// src: GUESS (confidence: low)
class Reconnect_007d72c0
{
public:
    // src: GUESS (confidence: low) [0x007d72c0]
    void Announce();
};
// src: GUESS (confidence: low)
struct Host_004976c0;
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_004976c0* g_pHost_004976c0;
// src: GUESS (confidence: low) [0x02c63dcc]
extern bool g_bThird_007c05f0;
// src: GUESS (confidence: low) [0x02c63dcb]
extern bool g_bFlag_02dd2f5b;
// src: GUESS (confidence: low) [0x007bdcc0]
void SetTurnSlicingActive_007bdcc0(bool bActive);
// src: GUESS (confidence: low)
class Game_007bf320
{
public:
    virtual void v000();  // src: GUESS (confidence: low)
    virtual void v001();  // src: GUESS (confidence: low)
    virtual void v002();  // src: GUESS (confidence: low)
    virtual void v003();  // src: GUESS (confidence: low)
    virtual void v004();  // src: GUESS (confidence: low)
    virtual void v005();  // src: GUESS (confidence: low)
    virtual void v006();  // src: GUESS (confidence: low)
    virtual void v007();  // src: GUESS (confidence: low)
    virtual void v008();  // src: GUESS (confidence: low)
    virtual void v009();  // src: GUESS (confidence: low)
    virtual void v010();  // src: GUESS (confidence: low)
    virtual void v011();  // src: GUESS (confidence: low)
    virtual void v012();  // src: GUESS (confidence: low)
    virtual void v013();  // src: GUESS (confidence: low)
    virtual void v014();  // src: GUESS (confidence: low)
    virtual void v015();  // src: GUESS (confidence: low)
    virtual void v016();  // src: GUESS (confidence: low)
    virtual void v017();  // src: GUESS (confidence: low)
    virtual void v018();  // src: GUESS (confidence: low)
    virtual void v019();  // src: GUESS (confidence: low)
    virtual void v020();  // src: GUESS (confidence: low)
    virtual void v021();  // src: GUESS (confidence: low)
    virtual void v022();  // src: GUESS (confidence: low)
    virtual void v023();  // src: GUESS (confidence: low)
    virtual void v024();  // src: GUESS (confidence: low)
    virtual void v025();  // src: GUESS (confidence: low)
    virtual void v026();  // src: GUESS (confidence: low)
    virtual void v027();  // src: GUESS (confidence: low)
    virtual void v028();  // src: GUESS (confidence: low)
    virtual void v029();  // src: GUESS (confidence: low)
    virtual void v030();  // src: GUESS (confidence: low)
    virtual void v031();  // src: GUESS (confidence: low)
    virtual void v032();  // src: GUESS (confidence: low)
    virtual void v033();  // src: GUESS (confidence: low)
    virtual void v034();  // src: GUESS (confidence: low)
    virtual void v035();  // src: GUESS (confidence: low)
    virtual void v036();  // src: GUESS (confidence: low)
    virtual void v037();  // src: GUESS (confidence: low)
    virtual void v038();  // src: GUESS (confidence: low)
    virtual void v039();  // src: GUESS (confidence: low)
    virtual void v040();  // src: GUESS (confidence: low)
    virtual void v041();  // src: GUESS (confidence: low)
    virtual void v042();  // src: GUESS (confidence: low)
    virtual void v043();  // src: GUESS (confidence: low)
    virtual void v044();  // src: GUESS (confidence: low)
    virtual void v045();  // src: GUESS (confidence: low)
    virtual void v046();  // src: GUESS (confidence: low)
    virtual void v047();  // src: GUESS (confidence: low)
    virtual void v048();  // src: GUESS (confidence: low)
    virtual void v049();  // src: GUESS (confidence: low)
    virtual void v050();  // src: GUESS (confidence: low)
    virtual void v051();  // src: GUESS (confidence: low)
    virtual void v052();  // src: GUESS (confidence: low)
    virtual void v053();  // src: GUESS (confidence: low)
    virtual void v054();  // src: GUESS (confidence: low)
    virtual void v055();  // src: GUESS (confidence: low)
    virtual void v056();  // src: GUESS (confidence: low)
    virtual void v057();  // src: GUESS (confidence: low)
    virtual void v058();  // src: GUESS (confidence: low)
    virtual void v059();  // src: GUESS (confidence: low)
    virtual void v060();  // src: GUESS (confidence: low)
    virtual void v061();  // src: GUESS (confidence: low)
    virtual void v062();  // src: GUESS (confidence: low)
    virtual void v063();  // src: GUESS (confidence: low)
    virtual void v064();  // src: GUESS (confidence: low)
    virtual void v065();  // src: GUESS (confidence: low)
    virtual void v066();  // src: GUESS (confidence: low)
    virtual void v067();  // src: GUESS (confidence: low)
    virtual void v068();  // src: GUESS (confidence: low)
    virtual void v069();  // src: GUESS (confidence: low)
    virtual void v070();  // src: GUESS (confidence: low)
    virtual void v071();  // src: GUESS (confidence: low)
    virtual void v072();  // src: GUESS (confidence: low)
    virtual void v073();  // src: GUESS (confidence: low)
    virtual void v074();  // src: GUESS (confidence: low)
    virtual void v075();  // src: GUESS (confidence: low)
    virtual void v076();  // src: GUESS (confidence: low)
    virtual void v077();  // src: GUESS (confidence: low)
    virtual void v078();  // src: GUESS (confidence: low)
    virtual void v079();  // src: GUESS (confidence: low)
    virtual void v080();  // src: GUESS (confidence: low)
    virtual void v081();  // src: GUESS (confidence: low)
    virtual void v082();  // src: GUESS (confidence: low)
    virtual void v083();  // src: GUESS (confidence: low)
    virtual void v084();  // src: GUESS (confidence: low)
    virtual void v085();  // src: GUESS (confidence: low)
    virtual void v086();  // src: GUESS (confidence: low)
    virtual void v087();  // src: GUESS (confidence: low)
    virtual void v088();  // src: GUESS (confidence: low)
    virtual void v089();  // src: GUESS (confidence: low)
    virtual void v090();  // src: GUESS (confidence: low)
    virtual void v091();  // src: GUESS (confidence: low)
    virtual void v092();  // src: GUESS (confidence: low)
    virtual void v093();  // src: GUESS (confidence: low)
    virtual void v094();  // src: GUESS (confidence: low)
    virtual void v095();  // src: GUESS (confidence: low)
    virtual void v096();  // src: GUESS (confidence: low)
    virtual void v097();  // src: GUESS (confidence: low)
    virtual void v098();  // src: GUESS (confidence: low)
    virtual void v099();  // src: GUESS (confidence: low)
    virtual void v100();  // src: GUESS (confidence: low)
    virtual void SetPaused(int bPaused);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Observer_007be210
{
public:
    // src: GUESS (confidence: low) [0x007be210]
    void OnConnected(int iValue);
    // src: GUESS (confidence: low) [0x007bf320]
    void OnGameStarted(Game_007bf320* pkGame);
};
void Observer_007be210::OnConnected(int)
{
    ((Unk_007d30c0*)g_pHost_004976c0)->CallV3(1);
}
void Observer_007be210::OnGameStarted(Game_007bf320* pkGame)
{
    g_bThird_007c05f0 = false;
    g_bFlag_02dd2f5b = false;
    pkGame->SetPaused(0);
    SetTurnSlicingActive_007bdcc0(true);
    ((Reconnect_007d72c0*)g_pHost_004976c0)->Announce();
}
