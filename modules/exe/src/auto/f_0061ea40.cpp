// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: __declspec(noalias) on the queue function and on SetLook_0061ea40: without it the stores to the locals
// passed to them come too early
// Sets how well a plot, or the whole map, can be seen, and passes that on to the units that stand there;
// while events are held back, puts this off.
#include <math.h>
#include <float.h>
// src: GUESS (confidence: low)
struct Vec2_005105a0;
// src: GUESS (confidence: low)
struct Vec3_005105a0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct IntVec3_0061ea40
{
    // src: GUESS (confidence: low)
    __forceinline IntVec3_0061ea40(int iX, int iY)
    {
        x = iX;
        y = iY;
        z = -(x + y);
    }
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_0061ea40 : Vec3_005105a0
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_0061ea40(Vec3_005105a0 k, float fW) { x = k.x; y = k.y; z = k.z; w = fW; }
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Out4_0061ea40
{
    // src: GUESS (confidence: low)
    __forceinline Out4_0061ea40() {}
    // src: GUESS (confidence: low)
    __forceinline Out4_0061ea40(float fX, float fY) : x(fX), y(fY) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Projector_004c0a50
{
public:
    // src: GUESS (confidence: low) [0x005105a0]
    Vec2_005105a0* Project(Vec2_005105a0* out, const Vec3_005105a0* in);
};
// src: GUESS (confidence: low)
__forceinline Out4_0061ea40 ProjectInt_0061ea40(Projector_004c0a50* pkProjector, IntVec3_0061ea40 kIn)
{
    Out4_0061ea40 kOut;
    Vec3_005105a0 k;
    k.x = (float)kIn.x;
    k.y = (float)kIn.y;
    k.z = (float)kIn.z;
    Vec4_0061ea40 v(k, 1.0f);
    pkProjector->Project((Vec2_005105a0*)&kOut, &v);
    return kOut;
}
// src: GUESS (confidence: low)
struct Host_0061b120;
// src: GUESS (confidence: low)
struct Handle_0061b120
{
    // src: GUESS (confidence: low)
    Handle_0061b120(Host_0061b120* pkHost, int iEntry) : m_pkHost(pkHost), m_iEntry(iEntry) {}
    // src: GUESS (confidence: low)
    Handle_0061b120(const Handle_0061b120& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    // src: GUESS (confidence: low)
    Host_0061b120* GetHost() const { return m_pkHost; }
    Host_0061b120* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Arguments_0061b120;
// src: GUESS (confidence: low) [0x00504720]
void Run_00504720();
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_0061b120
{
    // src: GUESS (confidence: low)
    Target_0061b120(Host_0061b120* pkHost, void (*pfnRun)()) : m_pkHost(pkHost), m_pfnRun(pfnRun) {}
    Host_0061b120* m_pkHost;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (*m_pfnRun)();
};
// src: GUESS (confidence: low)
class Queue_0061b120
{
public:
    // src: GUESS (confidence: low) [0x0064ac70]
    __declspec(noalias) void Add(Handle_0061b120 kHandle, const Arguments_0061b120& kArguments,
                                 const Target_0061b120& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_0061b120
{
    char m_ac00[0x14];  // src: GUESS (confidence: low)
    Queue_0061b120 m_kQueue;  // src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void Send_0061b120(const Handle_0061b120& kHandle, const Arguments_0061b120& kArguments, void (*pfnRun)())
{
    if (kHandle.m_pkHost->m_bOpen)
        kHandle.GetHost()->m_kQueue.Add(kHandle, kArguments, Target_0061b120(kHandle.m_pkHost, pfnRun), 0, 0);
}
// src: GUESS (confidence: low)
struct Look_0061aa00
{
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_iFormation;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct UnitState_00617d20
{
    char m_ac000[0x2d0];  // src: GUESS (confidence: low)
    Handle_0061b120 m_kHandle;  // src: GUESS (confidence: low)
    float m_afAt[3];  // src: GUESS (confidence: low)
    char m_ac2e4[0x18];  // src: GUESS (confidence: low)
    Look_0061aa00 m_kLook;  // src: GUESS (confidence: low)
    char m_ac30c[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_0061ea40
{
    unsigned int m_ai00[2];  // src: GUESS (confidence: low)
    UnitState_00617d20 m_kState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EntryArray_0061ea40
{
    // src: GUESS (confidence: low)
    UnitState_00617d20& Get(unsigned int ui) const { return m_pkEntries[ui].m_kState; }
    char m_ac00[8];  // src: GUESS (confidence: low)
    Entry_0061ea40* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Key_0061ea40
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Cells_004d73d0
{
public:
    // src: GUESS (confidence: low) [0x004d73d0]
    char Exchange(int iCell, char cValue);
};
// src: GUESS (confidence: low)
class Unk_00468210
{
public:
    // src: GUESS (confidence: low) [0x004d7190]
    void Fill(unsigned char uc);
};
// src: GUESS (confidence: low)
struct Block_0064b6d0;
// src: GUESS (confidence: low)
class Commands_0064b6d0
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(const Block_0064b6d0* pkMessage, const Block_0064b6d0* pkHandler, int iPool);
};
// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_00620b60;
// src: GUESS (confidence: low)
struct Call_0061ea40
{
    HandlerSet_00620b60* m_pkObject;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (HandlerSet_00620b60::*m_pfnMethod)(int);
};
// src: GUESS (confidence: low)
struct Message_0061ea40
{
    int m_i00;  // src: GUESS (confidence: low)
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
    unsigned char m_ucLevel;  // src: GUESS (confidence: low)
    bool m_bAll;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x0061ea40]
    void OnEvent_0061ea40(int iMessage);
private:
    // src: GUESS (confidence: low) [0x0061aa00]
    __declspec(noalias) void SetLook_0061ea40(Handle_0061b120 kHandle, const Look_0061aa00& kLook);

    char m_ac000[0xc8];  // src: GUESS (confidence: low)
    EntryArray_0061ea40 m_kEntries;  // src: GUESS (confidence: low)
    char m_ac0d8[0x14];  // src: GUESS (confidence: low)
    Key_0061ea40* m_pkFirst;  // src: GUESS (confidence: low)
    Key_0061ea40* m_pkLast;  // src: GUESS (confidence: low)
    char m_ac0f4[0x24];  // src: GUESS (confidence: low)
    Commands_0064b6d0 m_kQueue;  // src: GUESS (confidence: low)
    char m_ac119[0xf];  // src: GUESS (confidence: low)
    unsigned int m_bDeferred : 1;  // src: GUESS (confidence: low)
    Projector_004c0a50* m_pkProjector;  // src: GUESS (confidence: low)
    char m_ac130[0x1d0];  // src: GUESS (confidence: low)
    Host_0061b120* m_pkHost;  // src: GUESS (confidence: low)
    Cells_004d73d0 m_kLevels;  // src: GUESS (confidence: low)
};

void HandlerSet_00620b60::OnEvent_0061ea40(int iMessage)
{
    if (m_bDeferred)
    {
        Call_0061ea40 kCall;
        kCall.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061ea40;
        kCall.m_pkObject = this;
        m_kQueue.Add((const Block_0064b6d0*)iMessage, (const Block_0064b6d0*)&kCall, 0);
        return;
    }
    const Message_0061ea40* pkMessage = (const Message_0061ea40*)iMessage;
    Out4_0061ea40 kCentre(0.0f, 0.0f);
    float fRadius = 40.0f;
    const unsigned char ucLevel = pkMessage->m_ucLevel;
    if (pkMessage->m_bAll)
    {
        ((Unk_00468210&)m_kLevels).Fill(ucLevel);
        fRadius = FLT_MAX;
    }
    else
    {
        m_kLevels.Exchange((int)&IntVec3_0061ea40(pkMessage->m_sX, pkMessage->m_sY), pkMessage->m_ucLevel);
        kCentre = ProjectInt_0061ea40(m_pkProjector, IntVec3_0061ea40(pkMessage->m_sX, pkMessage->m_sY));
    }
    Host_0061b120* const pkHost = m_pkHost;
    Key_0061ea40* const pkLast = m_pkLast;
    for (Key_0061ea40* pk = m_pkFirst; pk != pkLast; ++pk)
    {
        UnitState_00617d20& kState = m_kEntries.Get(pk->m_iEntry);
        if (fRadius > fabs(kState.m_afAt[0] - kCentre.x) && fRadius > fabs(kState.m_afAt[1] - kCentre.y))
        {
            float fTime = 0.5f;
            Send_0061b120(kState.m_kHandle, (const Arguments_0061b120&)fTime, Run_00504720);
            Look_0061aa00 kLook = kState.m_kLook;
            kLook.m_uiFlags = (kLook.m_uiFlags & ~0xfu) | ucLevel;
            SetLook_0061ea40(Handle_0061b120(pkHost, pk->m_iEntry), kLook);
        }
    }
}
