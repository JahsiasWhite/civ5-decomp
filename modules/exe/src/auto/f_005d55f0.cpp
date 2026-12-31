// c5d-cflags: -/EHsc
// Registers a handler of the event that a unit was made, if the target asked for events in this context.

// src: GUESS (confidence: low) [0x005d2180]
void PostNetSession_005d2180(int value);

// src: GUESS (confidence: low)
struct MessageHandlers_02895780
{
    int m_iContext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern MessageHandlers_02895780 g_kMessageHandlers_02895780;
// src: GUESS (confidence: low) [0x01890308]
extern unsigned int g_auContextMasks_01890308[];

// src: GUESS (confidence: low)
class Target_005d5630
{
public:
    // src: GUESS (confidence: low) [0x005d4d90]
    void OnEvent_005d4d90(int iArg);
};
// src: GUESS (confidence: low)
class Target_005d55f0
{
public:
    unsigned int m_uiContexts;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NetDelegate_005d5630
{
    int m_iUnused;  // src: GUESS (confidence: low)
    Target_005d5630* m_pTarget;  // src: GUESS (confidence: low)
    void (Target_005d5630::*m_pfnMethod)(int iArg);  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005d55f0]
void RegisterHandler_005d55f0(Target_005d55f0* pTarget)
{
    if (pTarget->m_uiContexts & g_auContextMasks_01890308[g_kMessageHandlers_02895780.m_iContext])
    {
        NetDelegate_005d5630 kDelegate;
        kDelegate.m_pfnMethod = &Target_005d5630::OnEvent_005d4d90;
        kDelegate.m_pTarget = (Target_005d5630*)pTarget;
        PostNetSession_005d2180((int)&kDelegate);
    }
}
