// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast -/GL
// Puts a running actor on a frame: clears the movement of the step, calls the actor's own functions for the step (the
// first of them with the saved number at +0x10c set to zero), and gives back what was removed from its lists meanwhile.
// c5d-review: without optimisation the compiler places locals by their names; the name fBlend puts that one first.

// src: GUESS (confidence: low)
struct ListOwner_0080ad70;
// src: GUESS (confidence: low)
struct ListNode_0080ad70
{
    // src: GUESS (confidence: low)
    char m_ac00[0x7c];
    // src: GUESS (confidence: low)
    int m_i7c;  // +0x7c
};
// What was removed while the actor ran.
// src: GUESS (confidence: low)
struct Removed_007fc1c0
{
    // src: GUESS (confidence: low)
    char m_ac00[0x28];
    // src: GUESS (confidence: medium)
    int m_iCount;  // +0x28
    // src: GUESS (confidence: medium)
    ListNode_0080ad70** m_ppkNodes;  // +0x2c
};
// src: GUESS (confidence: low)
struct Extra_007fc1c0
{
    // src: GUESS (confidence: low)
    char m_ac00[0x90];
    // src: GUESS (confidence: medium)
    Removed_007fc1c0* m_pkRemoved;  // +0x90
};
// src: GUESS (confidence: low)
struct Animation_007fc1c0
{
    // src: GUESS (confidence: low)
    char m_ac000[0x110];
    // src: GUESS (confidence: low)
    float m_fScale;  // +0x110
};
// src: GUESS (confidence: low)
struct Actor_007fc380
{
    // src: GUESS (confidence: low)
    char m_ac000[0x100];
    // src: GUESS (confidence: medium)
    int m_iFlags;  // +0x100
    // src: GUESS (confidence: low)
    ListOwner_0080ad70* m_pkList;  // +0x104
    // src: GUESS (confidence: low)
    int m_i108;
    // src: GUESS (confidence: low)
    float m_f10c;  // +0x10c
    // src: GUESS (confidence: low)
    char m_ac110[0x40];
    // src: GUESS (confidence: low)
    float m_fMoveX;  // +0x150
    // src: GUESS (confidence: low)
    float m_fMoveY;  // +0x154
    // src: GUESS (confidence: low)
    float m_fMoveZ;  // +0x158
    // src: GUESS (confidence: medium)
    int m_iFrame;  // +0x15c
    // src: GUESS (confidence: low)
    int m_i160;
    // src: GUESS (confidence: low)
    Animation_007fc1c0* m_pkAnimation;  // +0x164
    // src: GUESS (confidence: low)
    char m_ac168[0x10c];
    // src: GUESS (confidence: low)
    void (*m_pfnStep)(Actor_007fc380*, float);  // +0x274
    // src: GUESS (confidence: low)
    void (*m_pfnFrame)(Actor_007fc380*);  // +0x278
    // src: GUESS (confidence: low)
    char m_ac27c[0xc];
    // src: GUESS (confidence: low)
    void (*m_pfnMove)(Actor_007fc380*, float);  // +0x288
    // src: GUESS (confidence: low)
    int m_ai28c[2];
    // src: GUESS (confidence: low)
    void (*m_pfnMoveInstead)(Actor_007fc380*, float);  // +0x294
    // src: GUESS (confidence: low)
    char m_ac298[0x28];
    // src: GUESS (confidence: medium)
    Extra_007fc1c0* m_pkExtra;  // +0x2c0
};
// No movement.
// src: GUESS (confidence: low) [0x00b2fc5c]
extern float g_x_00c9ec9c;
// src: GUESS (confidence: low) [0x00b2fc60]
extern float g_y_00c9eca0;
// src: GUESS (confidence: low) [0x00b2fc64]
extern float g_z_00c9eca4;
// src: GUESS (confidence: low) [0x0080ad70]
void ListRemove_0080ad70(ListOwner_0080ad70* pkOwner, ListNode_0080ad70* pkNode);
// src: GUESS (confidence: low) [0x00809e50]
int PoolFree_00809e50(char* pc);

// src: GUESS (confidence: low) [0x007fc1c0]
void SetFrame_007fc1c0(Actor_007fc380* pkActor, float fPart, int iFrame)
{
    int i;
    float fBlend = pkActor->m_f10c;
    Removed_007fc1c0* pkRemoved = pkActor->m_pkExtra->m_pkRemoved;
    if (!(pkActor->m_iFlags & 2))
        return;
    fPart *= pkActor->m_pkAnimation->m_fScale;
    pkActor->m_fMoveX = g_x_00c9ec9c;
    pkActor->m_fMoveY = g_y_00c9eca0;
    pkActor->m_fMoveZ = g_z_00c9eca4;
    if (!(pkActor->m_iFlags & 1))
    {
    }
    else
    {
        fPart = 0.0f;
    }
    // A test with nothing left to do; it only moves the order of the registers on.
    if (pkActor->m_iFlags & 1)
    {
    }
    if (iFrame < 0)
        iFrame = 0;
    pkActor->m_iFrame = iFrame;
    if (pkActor->m_pfnFrame)
    {
        pkActor->m_f10c = 0.0f;
        pkActor->m_pfnFrame(pkActor);
        pkActor->m_f10c = fBlend;
    }
    if (pkActor->m_pfnMoveInstead)
        pkActor->m_pfnMoveInstead(pkActor, fPart);
    else if (pkActor->m_pfnMove)
        pkActor->m_pfnMove(pkActor, fPart);
    if (pkActor->m_pfnStep)
        pkActor->m_pfnStep(pkActor, fPart);
    for (i = 0; i < pkRemoved->m_iCount; i++)
    {
        ListRemove_0080ad70(pkActor->m_pkList, pkRemoved->m_ppkNodes[i]);
        pkRemoved->m_ppkNodes[i]->m_i7c = 0;
        PoolFree_00809e50((char*)pkRemoved->m_ppkNodes[i]);
    }
}
