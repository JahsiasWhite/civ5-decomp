// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2
// Starts an actor's animation over and moves the actor through its first part in steps of a sixtieth second.

// src: GUESS (confidence: low)
struct Animation_007fc470
{
    char m_ac000[0xc4];
    float m_fLeadTime;   // src: GUESS (confidence: low)
    char m_ac0c8[0x1c];
    float m_fLastFrame;  // src: GUESS (confidence: low)
    char m_ac0e8[0x1c];
    int m_iFirstFrame;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Actor_007fc380
{
    char m_ac000[0x15c];
    int m_iFrame;                        // src: GUESS (confidence: low)
    int m_i160;
    Animation_007fc470* m_pkAnimation;   // src: GUESS (confidence: low)
    char m_ac168[0x108];
    void (*m_pfnStep)(Actor_007fc380* pkActor, float fTime);  // src: GUESS (confidence: low)
    char m_ac274[0xc];
    int m_iEvents;                       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007fc1c0]
void SetFrame_007fc1c0(Actor_007fc380* pkActor, float fPart, int iFrame);
// src: GUESS (confidence: low) [0x00801360]
void Advance_00801360(Actor_007fc380* pkActor, float fTime);
// src: GUESS (confidence: low) [0x00803190]
void Blend_00803190(Actor_007fc380* pkActor);
// src: GUESS (confidence: low) [0x00804000]
void Finish_00804000(Actor_007fc380* pkActor);

// src: GUESS (confidence: low) [0x007fc470]
void Start_007fc470(Actor_007fc380* pkActor)
{
    int iStepCount;
    int i;
    int iEvents = pkActor->m_iEvents;
    pkActor->m_iEvents = 0;
    pkActor->m_iFrame = pkActor->m_pkAnimation->m_iFirstFrame;
    if (pkActor->m_iFrame < 0)
        pkActor->m_iFrame = 0;
    if ((double)pkActor->m_iFrame > (double)pkActor->m_pkAnimation->m_fLastFrame)
        pkActor->m_iFrame = (int)pkActor->m_pkAnimation->m_fLastFrame;
    if (pkActor->m_pkAnimation->m_iFirstFrame > 0)
        SetFrame_007fc1c0(pkActor, 0.0f, pkActor->m_iFrame);
    iStepCount = (int)(pkActor->m_pkAnimation->m_fLeadTime / (double)0.016666668f);
    for (i = 0; i < iStepCount; i++)
    {
        Advance_00801360(pkActor, 0.016666668f);
        Blend_00803190(pkActor);
        Finish_00804000(pkActor);
        if (pkActor->m_pfnStep)
            pkActor->m_pfnStep(pkActor, 0.016666668f);
    }
    pkActor->m_iEvents = iEvents;
}
