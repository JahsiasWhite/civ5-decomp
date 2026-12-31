// c5d-cflags: -/EHsc
// Three functions of the effects' part of the renderer: a state of the shared buffer, an empty list, and a drawing job.

// src: GUESS (confidence: low)
class Owner_00835db0
{
public:
    // src: GUESS (confidence: low) [0x00835db0]
    int FindState();
};
// src: GUESS (confidence: low)
struct Buffer_005a24b0;
// src: GUESS (confidence: low) [0x02c713c0]
extern const Buffer_005a24b0* g_pkSlot_005a24b0;
// src: GUESS (confidence: low)
class Drawer_005a1f60;
// src: GUESS (confidence: low)
struct Item_0059fea0;
// src: GUESS (confidence: low)
class Layers_005a30c0;
// src: GUESS (confidence: low) [0x00c2ea54]
extern Layers_005a30c0* g_pkCurrent_005a30c0;
// src: GUESS (confidence: low) [0x005a5310]
void DrawEffect_005a5310(Drawer_005a1f60* pkDrawer, Item_0059fea0* pkEffect, void* pvMesh, float fPassed, float fTime,
                         int iThread, int iFlags);
// src: GUESS (confidence: low)
class List_005a3270
{
public:
    // src: GUESS (confidence: low) [0x005a1010]
    void UnLink_005a3270(unsigned int uiFrom, unsigned int uiTo);
    // src: GUESS (confidence: low)
    __forceinline void Clear() { UnLink_005a3270(m_uiFirst, 0x0fffffff); }

    int m_ai00[6];  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Effects_005a3270
{
public:
    // src: GUESS (confidence: low) [0x0059f700]
    int GetState_0059f700();
    // src: GUESS (confidence: low) [0x005a3270]
    void Clear_005a3270();

    char m_ac000[0x17c];  // src: GUESS (confidence: low)
    List_005a3270 m_kItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class EffectJob_005a5630
{
public:
    // src: GUESS (confidence: low) [0x005a5630]
    virtual void Run(int iThread);

    int m_ai04[3];  // src: GUESS (confidence: low)
    Item_0059fea0* m_pkEffect;  // src: GUESS (confidence: low)
    void* m_pvMesh;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
    float m_fPassed;  // src: GUESS (confidence: low)
    int m_iFlags;  // src: GUESS (confidence: low)
};

int Effects_005a3270::GetState_0059f700()
{
    return ((Owner_00835db0*)g_pkSlot_005a24b0)->FindState();
}

void Effects_005a3270::Clear_005a3270()
{
    m_kItems.Clear();
}

void EffectJob_005a5630::Run(int iThread)
{
    DrawEffect_005a5310((Drawer_005a1f60*)g_pkCurrent_005a30c0, m_pkEffect, m_pvMesh, m_fPassed, m_fTime, iThread,
                        m_iFlags);
}
