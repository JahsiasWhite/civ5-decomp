// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The world's screen: small questions about its state, and small changes of it.

// src: GUESS (confidence: low)
struct Id_00664f20
{
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_iId;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class City_00664f20;
// src: GUESS (confidence: low) [0x006c84e0]
City_00664f20* FindCity_00664f20(const Id_00664f20& kId);
// src: GUESS (confidence: low)
class UIManager_00664f20
{
public:
    char m_ac0000[0x9710];
    int m_iPopups;  // +0x9710, src: GUESS (confidence: low)
    char m_ac9714[8];
    int m_iMenus;   // +0x971c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_00664f20* g_pkUI_00664f20;
// src: GUESS (confidence: low)
struct FocusMessage_00665ce0
{
    int m_ai00[6];
    int m_iKept;  // +0x18, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Screen_00664f20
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
    // src: GUESS (confidence: low)
    virtual Id_00664f20* GetTargets();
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
    // src: GUESS (confidence: low)
    virtual void SetFocus(int iFocus);

    // src: GUESS (confidence: low) [0x00664f20]
    bool HasWaiting();
    // src: GUESS (confidence: low) [0x00664f30]
    City_00664f20* GetCity();
    // src: GUESS (confidence: low) [0x00664f40]
    bool HasTargets();
    // src: GUESS (confidence: low) [0x00665000]
    void SetShown(bool bShown);
    // src: GUESS (confidence: low) [0x00665430]
    void AddFirst(int iCount);
    // src: GUESS (confidence: low) [0x00665460]
    void AddSecond(int iCount);
    // src: GUESS (confidence: low) [0x00665ce0]
    void OnFocus(const FocusMessage_00665ce0* pkMessage);
    // src: GUESS (confidence: low) [0x00665e70]
    bool IsMenuClosed();
    // src: GUESS (confidence: low) [0x00665e90]
    bool IsPopupClosed();

private:
    char m_ac004[0x1b0];
    Id_00664f20 m_kCity;  // +0x1b4, src: GUESS (confidence: low)
    int m_i1bc;
    bool m_bShown;        // +0x1c0, src: GUESS (confidence: low)
    char m_ac1c1[0x1f];
    int m_iWaiting;       // +0x1e0, src: GUESS (confidence: low)
    char m_ac1e4[0x68];
    int m_iFirst;         // +0x24c, src: GUESS (confidence: low)
    int m_iSecond;        // +0x250, src: GUESS (confidence: low)
};

bool Screen_00664f20::HasWaiting()
{
    return m_iWaiting > 0;
}

City_00664f20* Screen_00664f20::GetCity()
{
    return FindCity_00664f20(m_kCity);
}

bool Screen_00664f20::HasTargets()
{
    return GetTargets() != 0;
}

void Screen_00664f20::SetShown(bool bShown)
{
    if (m_bShown != bShown)
        m_bShown = bShown;
}

void Screen_00664f20::AddFirst(int iCount)
{
    m_iFirst += iCount;
}

void Screen_00664f20::AddSecond(int iCount)
{
    m_iSecond += iCount;
}

void Screen_00664f20::OnFocus(const FocusMessage_00665ce0* pkMessage)
{
    if (pkMessage->m_iKept == 0)
        SetFocus(0);
}

bool Screen_00664f20::IsMenuClosed()
{
    return g_pkUI_00664f20->m_iMenus == 0;
}

bool Screen_00664f20::IsPopupClosed()
{
    return g_pkUI_00664f20->m_iPopups == 0;
}
