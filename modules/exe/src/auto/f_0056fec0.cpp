// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: uses _ReadWriteBarrier() once to keep the order of the stores.
// Loads a scene in place of the one before; stays empty if that fails.
#include <intrin.h>

// src: GUESS (confidence: low)
class Second_00566f00
{
public:
    // src: GUESS (confidence: low) [0x00850ed0]
    void Clear();
};
// src: GUESS (confidence: low)
class First_00566f00
{
public:
    // src: GUESS (confidence: low) [0x00850d20]
    void Clear();
    int m_ai00[23];
    int m_iModel;  // +0x5c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_0056dbf0
{
    __forceinline Vec3_0056dbf0() {}  // src: GUESS (confidence: low)
    __forceinline Vec3_0056dbf0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}  // src: GUESS (confidence: low)
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List105_0056dbf0
{
    __forceinline void Clear() { m_uiSize = 0; }  // src: GUESS (confidence: low)
    int* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
    int m_akInline[105];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List57_0056dbf0
{
    __forceinline void Clear() { m_uiSize = 0; }  // src: GUESS (confidence: low)
    int* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
    int m_akInline[57];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List81_0056dbf0
{
    __forceinline void Clear() { m_uiSize = 0; }  // src: GUESS (confidence: low)
    int* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
    int m_akInline[81];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Scene_005870b0
{
public:
    // src: GUESS (confidence: low) [0x0056fb40]
    bool Read(void* pvFile);
    // src: GUESS (confidence: low) [0x0056fec0]
    bool Load(void* pvFile);
    int m_ai00[32];
    First_00566f00 m_kMesh;  // +0x080, src: GUESS (confidence: low)
    List105_0056dbf0 m_k0e0;  // src: GUESS (confidence: low)
    List57_0056dbf0 m_k290;  // src: GUESS (confidence: low)
    List81_0056dbf0 m_k380;  // src: GUESS (confidence: low)
    Vec3_0056dbf0 m_kOffset;  // +0x4d0, src: GUESS (confidence: low)
    Vec3_0056dbf0 m_kScale;   // +0x4dc, src: GUESS (confidence: low)
    int m_ai4e8[2];
};
bool Scene_005870b0::Load(void* pvFile)
{
    ((Second_00566f00*)this)->Clear();
    First_00566f00& kMesh = m_kMesh;
    m_k0e0.Clear();
    m_k290.Clear();
    _ReadWriteBarrier();
    m_k380.Clear();
    kMesh.m_iModel = 0;
    m_kMesh.Clear();
    m_kOffset = Vec3_0056dbf0(0.0f, 0.0f, 0.0f);
    m_kScale = Vec3_0056dbf0(1.0f, 1.0f, 1.0f);
    if (!Read(pvFile))
    {
        ((Second_00566f00*)this)->Clear();
        m_kMesh.Clear();
        m_k0e0.Clear();
        m_k290.Clear();
        m_k380.Clear();
        return false;
    }
    return true;
}
