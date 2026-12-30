// c5d-cflags: -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Sets up the cursor and the yield icons of the user interface.
// src: GUESS (confidence: low)
class PoolObject_00b243e0
{
public:
    // src: GUESS (confidence: low) [0x00684590]
    static PoolObject_00b243e0* Acquire();
    // src: GUESS (confidence: low)
    virtual void fn00();
    // src: GUESS (confidence: low)
    virtual void fn04();
    // src: GUESS (confidence: low)
    virtual void fn08();
    // src: GUESS (confidence: low)
    virtual void fn0c();
    // src: GUESS (confidence: low)
    virtual void fn10();

    // src: GUESS (confidence: low)
    char m_ac04[0x84];
    // src: GUESS (confidence: low)
    float m_f88;
};
// src: GUESS (confidence: low)
class Label_004bb630
{
public:
    // src: GUESS (confidence: low)
    char m_ac00[0x40];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;
};
// src: GUESS (confidence: low)
class Menu_004bb630
{
public:
    // src: GUESS (confidence: low) [0x00679750]
    Label_004bb630* FindLabel(const char* szName);

    // src: GUESS (confidence: low)
    char m_ac00[4];
};
// src: GUESS (confidence: low)
struct Screen_006654e0
{
    // src: GUESS (confidence: low)
    char m_ac00[0x1c4];
    // src: GUESS (confidence: low)
    Menu_004bb630 m_kMenu;
};
// src: GUESS (confidence: low)
class Registry_006654e0
{
public:
    // src: GUESS (confidence: low) [0x00492c90]
    Screen_006654e0* Find(int iScreen);
};
// src: GUESS (confidence: low) [0x00b49338]
extern Registry_006654e0* g_pEngineOwner_00b49338;
// src: GUESS (confidence: low) [0x02ea20f8]
extern int g_iHardwareCursor_0067cca0;
// src: GUESS (confidence: low)
class Cursors_006867f0;
// src: GUESS (confidence: low)
struct Delegate_00688560
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    void* m_pObject;
    // src: GUESS (confidence: low)
    void (*m_pfnHandle)();
};
// src: GUESS (confidence: low) [0x0067c9e0]
void OnCursorMessage_0067c9e0();
// src: GUESS (confidence: low) [0x006873f0]
void PostNetSession_006873f0(int iValue);
// src: GUESS (confidence: low)
class Cursors_006867f0
{
public:
    // src: GUESS (confidence: low) [0x00685a30]
    void OnCursorChanged();
    // src: GUESS (confidence: low) [0x00688560]
    void SetUp();

    // src: GUESS (confidence: low)
    char m_ac0000[0x9680];
    // src: GUESS (confidence: low)
    PoolObject_00b243e0* m_pkCursor;
    // src: GUESS (confidence: low)
    char m_ac9684[0x180];
    // src: GUESS (confidence: low)
    Label_004bb630* m_pkYieldIcons;
};

// src: GUESS (confidence: low) [0x00688560]
void Cursors_006867f0::SetUp()
{
    if (g_iHardwareCursor_0067cca0)
    {
        m_pkCursor = PoolObject_00b243e0::Acquire();
        OnCursorChanged();
        m_pkCursor->fn10();
        m_pkCursor->m_f88 = -25.0f;
        {
            Delegate_00688560 kDelegate;
            kDelegate.m_pfnHandle = &OnCursorMessage_0067c9e0;
            kDelegate.m_pObject = this;
            PostNetSession_006873f0((int)&kDelegate);
        }
    }
    Screen_006654e0* pkScreen = g_pEngineOwner_00b49338->Find(1);
    m_pkYieldIcons = pkScreen->m_kMenu.FindLabel("YieldIconManager");
    if (m_pkYieldIcons)
        m_pkYieldIcons->m_uiFlags |= 0x2000;
}
