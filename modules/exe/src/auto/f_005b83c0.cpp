// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Sets a camera's view: the point it looks at, its two angles and its own distance. The rest of the view starts over.

// src: GUESS (confidence: low)
struct Vector2_005b83c0
{
    // src: GUESS (confidence: low)
    Vector2_005b83c0() {}
    // src: GUESS (confidence: low)
    Vector2_005b83c0(float fX, float fY) : x(fX), y(fY) {}
    float x, y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector3_005b83c0
{
    // src: GUESS (confidence: low)
    Vector3_005b83c0() {}
    // src: GUESS (confidence: low)
    Vector3_005b83c0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x, y, z;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct View_005b83c0
{
    // src: GUESS (confidence: low)
    View_005b83c0() : m_kShift(0.0f, 0.0f) {}
    // src: GUESS (confidence: low)
    void SetAngles(const Vector3_005b83c0& k) { m_kAngles = k; }
    // src: GUESS (confidence: low)
    void SetAngles2(Vector3_005b83c0 k) { m_kAngles = k; }
    // src: GUESS (confidence: low)
    void SetTarget(const Vector3_005b83c0& k) { m_kTarget = k; }
    // src: GUESS (confidence: low)
    void SetTarget2(Vector3_005b83c0 k) { m_kTarget = k; }
    // src: GUESS (confidence: low)
    Vector3_005b83c0 m_kTarget;    // +0x00
    // src: GUESS (confidence: low)
    Vector3_005b83c0 m_kAngles;    // +0x0c, and the distance
    // src: GUESS (confidence: low)
    bool m_bTargetSet;        // +0x18
    // src: GUESS (confidence: low)
    bool m_bAnglesSet;        // +0x19
    // src: GUESS (confidence: low)
    bool m_bShiftSet;         // +0x1a
    // src: GUESS (confidence: low)
    Vector2_005b83c0 m_kShift;     // +0x1c
    // src: GUESS (confidence: low)
    Vector3_005b83c0 m_kKept;      // +0x24, stays as it was
};

// src: GUESS (confidence: low)
class Camera_005b83c0
{
public:
    // src: GUESS (confidence: low) [0x005b83c0]
    int SetView(const Vector3_005b83c0* pTarget, const Vector2_005b83c0* pAngles);

private:
    char m_pad00[0x1c];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    float m_fDistance;  // +0x1c
    char m_pad20[0x34 - 0x20];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    View_005b83c0* m_pView;  // +0x34
};

int Camera_005b83c0::SetView(const Vector3_005b83c0* pTarget, const Vector2_005b83c0* pAngles)
{
    View_005b83c0 kView;
    kView.m_bAnglesSet = true;
    kView.m_kTarget = *pTarget;
    kView.m_kAngles = Vector3_005b83c0(pAngles->x, pAngles->y, m_fDistance);
    kView.m_bTargetSet = true;
    kView.m_bShiftSet = false;
    ((int*)&kView.m_kKept)[1] = ((const int*)&m_pView->m_kKept)[1];
    ((int*)&kView.m_kKept)[2] = ((const int*)&m_pView->m_kKept)[2];
    ((int*)&kView.m_kKept)[0] = ((const int*)&m_pView->m_kKept)[0];
    *m_pView = kView;
    return 0;
}
