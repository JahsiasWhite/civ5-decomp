// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: __declspec(noalias) on the function that queues events: without it the stores to the locals passed to it come too early
// Moves a unit and its members to the other side when it went more than half a map width too far to the left or right, and
// tells the event queue behind the unit.
// src: GUESS (confidence: low)
struct Vec3_0061af00
{
    Vec3_0061af00() {}
    // src: GUESS (confidence: low)
    void Set(float fX, float fY, float fZ)
    {
        m_fX = fX;
        m_fY = fY;
        m_fZ = fZ;
    }
    // src: GUESS (confidence: low)
    float& operator[](int i) { return (&m_fX)[i]; }
    Vec3_0061af00(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_0061af00
{
    Vec4_0061af00() {}
    // src: GUESS (confidence: low)
    void Set(float fX, float fY, float fZ, float fW)
    {
        m_fX = fX;
        m_fY = fY;
        m_fZ = fZ;
        m_fW = fW;
    }
    Vec4_0061af00(float fX, float fY, float fZ, float fW) : m_fX(fX), m_fY(fY), m_fZ(fZ), m_fW(fW) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    float m_fW;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_0061af00;
// src: GUESS (confidence: low)
struct Arguments_0061af00;
// src: GUESS (confidence: low)
struct Handle_0061af00
{
    Handle_0061af00() {}
    Handle_0061af00(Host_0061af00* pkHost, int iEntry) : m_pkHost(pkHost), m_iEntry(iEntry) {}
    Handle_0061af00(const Handle_0061af00& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    // src: GUESS (confidence: low)
    Host_0061af00* GetHost() const { return m_pkHost; }
    Host_0061af00* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Arguments_0061af00
{
    Arguments_0061af00() : m_f14(0.0f), m_f18(0.0f) {}
    Vec4_0061af00 m_kAt;  // src: GUESS (confidence: low)
    float m_fAngle;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    float m_f18;  // src: GUESS (confidence: low)
    int m_iItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00504310]
void Run_00504310();
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_0061af00
{
    Target_0061af00(Host_0061af00* pkHost, void (*pfnRun)()) : m_pkHost(pkHost), m_pfnRun(pfnRun) {}
    Host_0061af00* m_pkHost;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0061af00
{
public:
    // src: GUESS (confidence: low) [0x00503680]
    __declspec(noalias) void Add(Handle_0061af00 kHandle, const Arguments_0061af00& kArguments,
                                 const Target_0061af00& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];
};
// src: GUESS (confidence: low)
struct Host_0061af00
{
    char m_ac00[0x14];
    Queue_0061af00 m_kQueue;  // +0x14, src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // +0xd4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void Send_0061af00(const Handle_0061af00& kHandle, const Arguments_0061af00& kArguments, void (*pfnRun)())
{
    if (kHandle.m_pkHost->m_bOpen)
        kHandle.GetHost()->m_kQueue.Add(kHandle, kArguments, Target_0061af00(kHandle.m_pkHost, pfnRun), 0, 0);
}
// src: GUESS (confidence: low)
struct Item_0061af00
{
    Vec4_0061af00 m_kAt;  // src: GUESS (confidence: low)
    float m_fAngle;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    float m_f18;  // src: GUESS (confidence: low)
    float m_f1c;  // src: GUESS (confidence: low)
    float m_f20;  // src: GUESS (confidence: low)
    unsigned int m_uiValue;  // src: GUESS (confidence: low)
    int m_iStrength;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct UnitState_00617d20
{
    Item_0061af00* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiItems;  // src: GUESS (confidence: low)
    char m_ac008[0x2c8];
    Handle_0061af00 m_kHandle;  // +0x2d0, src: GUESS (confidence: low)
    Vec3_0061af00 m_kAt;  // src: GUESS (confidence: low)
    float m_fAngle;  // src: GUESS (confidence: low)
    unsigned int m_uiType;  // +0x2e8, src: GUESS (confidence: low)
    int m_iUnit;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    char m_ac2f4[8];
    unsigned int m_uiFlags;  // +0x2fc, src: GUESS (confidence: low)
    int m_iFormation;  // src: GUESS (confidence: low)
    int m_i304;  // src: GUESS (confidence: low)
    unsigned int m_uiValue;  // src: GUESS (confidence: low)
    char m_ac30c[0x30];
};
// src: GUESS (confidence: low)
struct Entry_004fd400
{
    char m_ac000[0x144];
    float m_fHeight;  // +0x144, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_004fd400
{
public:
    // src: GUESS (confidence: low) [0x004fd400]
    Entry_004fd400* Get(unsigned int uiType, unsigned int uiItem);
};
// src: GUESS (confidence: low)
class Texts_00625f20;
// src: GUESS (confidence: low) [0x00b883d0]
extern Texts_00625f20 g_kTexts_00b883d0;
// src: GUESS (confidence: low)
struct Map_0061af00
{
    // src: GUESS (confidence: low)
    __forceinline float GetHalfWidth() const { return m_fWidth * 0.5f; }
    // How far something at this x has to move to get back into the map: a map width to either side, or nothing.
    // src: GUESS (confidence: low)
    __forceinline float GetShift(float fX) const
    {
        const float fHalf = GetHalfWidth();
        if (fX > fHalf)
            return -m_fWidth;
        if (fX < -fHalf)
            return m_fWidth;
        return 0.0f;
    }
    char m_ac00[0xc0];  // src: GUESS (confidence: low)
    float m_fWidth;     // +0xc0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x0061af00]
    void WrapUnit_0061af00(UnitState_00617d20* pkState);
private:
    char m_ac000[0x12c];   // src: GUESS (confidence: low)
    Map_0061af00* m_pkMap;  // +0x12c, src: GUESS (confidence: low)
};

void HandlerSet_00620b60::WrapUnit_0061af00(UnitState_00617d20* pkState)
{
    const float fShift = m_pkMap->GetShift(pkState->m_kAt.m_fX);
    if (fShift != 0.0f)
    {
        pkState->m_kAt[0] = pkState->m_kAt.m_fX + fShift;
        Arguments_0061af00 kArguments;
        {
            kArguments.m_kAt = Vec4_0061af00(pkState->m_kAt.m_fX, pkState->m_kAt.m_fY, pkState->m_kAt.m_fZ, 1.0f);
            kArguments.m_fAngle = pkState->m_fAngle;
            kArguments.m_iItem = -1;
            Send_0061af00(pkState->m_kHandle, kArguments, Run_00504310);
        }
        const unsigned int uiItems = pkState->m_uiItems;
        for (unsigned int i = 0; i < uiItems; ++i)
        {
            Item_0061af00& kItem = pkState->m_pkItems[i];
            if (kItem.m_iStrength != 0)
            {
                kItem.m_kAt.m_fX += fShift;
                kArguments.m_kAt = kItem.m_kAt;
                const Entry_004fd400* pkEntry = ((Host_004fd400&)g_kTexts_00b883d0).Get(pkState->m_uiType, i);
                if (pkEntry != 0)
                    kArguments.m_kAt.m_fZ += pkEntry->m_fHeight;
                kArguments.m_fAngle = kItem.m_fAngle;
                kArguments.m_f14 = kItem.m_f18;
                kArguments.m_iItem = i;
                Send_0061af00(pkState->m_kHandle, kArguments, Run_00504310);
            }
        }
    }
}
