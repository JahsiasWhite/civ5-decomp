// c5d-cflags: -/EHsc -/GL
// c5d-review: _ReadWriteBarrier() after the owner's number is written: the original writes it before it reads on.
// Writes a decal's place to the trace and, when the decal has an extra value, that one too.
#include <intrin.h>

// src: GUESS (confidence: low)
struct Matrix_0064f790
{
    float m_af[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Trace_0064f730
{
    int m_iOwner;       // src: GUESS (confidence: low)
    void* m_pOwner;     // src: GUESS (confidence: low)
    int m_iId;          // +0x08, src: GUESS (confidence: low)
    int m_i0c;
    int m_iA;           // +0x10, src: GUESS (confidence: low)
    int m_iB;           // +0x14, src: GUESS (confidence: low)
    Matrix_0064f790 m_kPlace;  // +0x18, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Trace_0064f470
{
    int m_iId;  // src: GUESS (confidence: low)
    int m_i04;
    int m_iA;   // +0x08, src: GUESS (confidence: low)
    int m_iB;   // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0064f730]
void* AllocTrace_0064f730();
// src: GUESS (confidence: low) [0x0064f470]
void* AllocTrace_0064f470();
// src: GUESS (confidence: low) [0x00c2e9e0]
extern int g_iEnabled_00641640;
// src: GUESS (confidence: low)
struct Owner_0064f2e0;
// src: GUESS (confidence: low)
class OwnerList_0064f2e0
{
public:
    // src: GUESS (confidence: low) [0x005a60e0]
    Owner_0064f2e0* Find(int iOwner);
};
// src: GUESS (confidence: low)
class Scene_0064f2e0
{
public:
    // src: GUESS (confidence: low) [0x0059ca40]
    OwnerList_0064f2e0* GetOwners() const;
};
// src: GUESS (confidence: low) [0x00c2e918]
extern Scene_0064f2e0 g_kScene_00c2e918;
// src: GUESS (confidence: low)
class Decal_0064f2e0
{
public:
    // src: GUESS (confidence: low) [0x0064f790]
    void Trace();
private:
    int m_i00;
    int m_i04;
    Matrix_0064f790 m_kPlace;  // +0x08, src: GUESS (confidence: low)
    char m_ac48[0x10];
    int m_iOwner;        // +0x58, src: GUESS (confidence: low)
    int m_ai5c[2];
    bool m_bExtra;       // +0x64, src: GUESS (confidence: low)
    int m_iA;            // +0x68, src: GUESS (confidence: low)
    int m_iB;            // +0x6c, src: GUESS (confidence: low)
    char m_ac70[0x34];
    bool m_bChanged;     // +0xa4, src: GUESS (confidence: low)
    int m_iId;           // +0xa8, src: GUESS (confidence: low)
};

void Decal_0064f2e0::Trace()
{
    Trace_0064f730* pTrace = (Trace_0064f730*)AllocTrace_0064f730();
    int iOwner = m_iOwner;
    const Matrix_0064f790& kPlace = m_kPlace;
    pTrace->m_iOwner = iOwner;
    _ReadWriteBarrier();
    pTrace->m_pOwner = g_iEnabled_00641640 ? g_kScene_00c2e918.GetOwners()->Find(m_iOwner) : 0;
    pTrace->m_iId = m_iId;
    pTrace->m_iA = m_iA;
    pTrace->m_iB = m_iB;
    pTrace->m_kPlace = kPlace;
    if (m_bExtra)
    {
        Trace_0064f470* pExtra = (Trace_0064f470*)AllocTrace_0064f470();
        pExtra->m_iId = m_iId;
        pExtra->m_iA = m_iA;
        pExtra->m_iB = m_iB;
    }
    m_bChanged = false;
}
