// c5d-cflags: -/EHsc
// A setting of an effect preview, changed while its slot of the message systems is the current one.
// The current slot of the three message systems.
// src: GUESS (confidence: low) [0x01893980]
extern int g_iFirstSlot_0079e860;
// src: GUESS (confidence: low) [0x02894a00]
extern int g_iSecondSlot_0079e860;
// src: GUESS (confidence: low)
class System_0079e860
{
public:
    // src: GUESS (confidence: low) [0x0049d660]
    void StopHost();
    // src: GUESS (confidence: low) [0x0049d7a0]
    void StopClient();
    // src: GUESS (confidence: low) [0x0049d900]
    void Stop();

    int m_iSlot;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern System_0079e860 g_kSystem_0079e860;

// Makes a slot the current one for as long as it lives.
// src: GUESS (confidence: low)
template <int* piCurrent> struct Scope_0079dc80
{
    // src: GUESS (confidence: low)
    __forceinline explicit Scope_0079dc80(int iSlot) : m_iSlot(iSlot), m_iPrevious(*piCurrent) { *piCurrent = iSlot; }
    // src: GUESS (confidence: low)
    __forceinline ~Scope_0079dc80() { *piCurrent = m_iPrevious; }

    int m_iSlot;  // src: GUESS (confidence: low)
    int m_iPrevious;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct SystemScope_0079dc80
{
    // src: GUESS (confidence: low)
    __forceinline explicit SystemScope_0079dc80(int iSlot) : m_iSlot(iSlot), m_iPrevious(g_kSystem_0079e860.m_iSlot)
    {
        g_kSystem_0079e860.m_iSlot = iSlot;
    }
    // src: GUESS (confidence: low)
    __forceinline ~SystemScope_0079dc80() { g_kSystem_0079e860.m_iSlot = m_iPrevious; }

    int m_iSlot;  // src: GUESS (confidence: low)
    int m_iPrevious;  // src: GUESS (confidence: low)
};
// Makes a slot the current one of all three systems.
// src: GUESS (confidence: low)
struct ContextScope_0079dc80
{
    // src: GUESS (confidence: low)
    __forceinline explicit ContextScope_0079dc80(int iSlot) : m_kFirst(iSlot), m_kSecond(iSlot), m_kThird(iSlot) {}
    // src: GUESS (confidence: low)
    __forceinline ~ContextScope_0079dc80() {}

    Scope_0079dc80<&g_iFirstSlot_0079e860> m_kFirst;  // src: GUESS (confidence: low)
    Scope_0079dc80<&g_iSecondSlot_0079e860> m_kSecond;  // src: GUESS (confidence: low)
    SystemScope_0079dc80 m_kThird;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Command_005fde40
{
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005fde40]
void* AllocTrace_005fde40();

// src: GUESS (confidence: low)
class EffectPreview_0079dc80
{
public:
    // src: GUESS (confidence: low) [0x0079dc80]
    void SetOneShotEffects(bool bOneShot);
    // src: GUESS (confidence: low) [0x0079e3a0]
    void Play(int iEffect);

private:
    // src: GUESS (confidence: low)
    void Stop()
    {
        Command_005fde40* pkCommand = (Command_005fde40*)AllocTrace_005fde40();
        pkCommand->m_ai00[0] = 0;
        pkCommand->m_ai00[1] = 0;
        pkCommand->m_ai00[2] = 0;
        pkCommand->m_ai00[3] = 0;
    }

    char m_ac000[0x424];  // src: GUESS (confidence: low)
    int m_iSlot;          // +0x424, src: GUESS (confidence: low)
    bool m_b428;          // src: GUESS (confidence: low)
    bool m_bOneShot;     // +0x429, src: GUESS (confidence: low)
};

void EffectPreview_0079dc80::SetOneShotEffects(bool bOneShot)
{
    m_bOneShot = bOneShot;
    if (bOneShot)
    {
        ContextScope_0079dc80 kScope(m_iSlot);
        Stop();
    }
}
