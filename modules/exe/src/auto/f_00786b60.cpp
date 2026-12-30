// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Works out how loud a sound is in each speaker from where it plays, and keeps the loudest values. Returns false when it is too far away.
#include <math.h>
// src: GUESS (confidence: low)
struct Vector3_00786b60
{
    // src: GUESS (confidence: low)
    Vector3_00786b60() {}
    // src: GUESS (confidence: low)
    Vector3_00786b60(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    Vector3_00786b60(const Vector3_00786b60& o) : x(o.x), y(o.y), z(o.z) {}
    // src: GUESS (confidence: low)
    Vector3_00786b60 operator-() const { return Vector3_00786b60(-x, -y, -z); }
    // src: GUESS (confidence: low)
    Vector3_00786b60 operator+(const Vector3_00786b60& o) const { return Vector3_00786b60(x + o.x, y + o.y, z + o.z); }
    // src: GUESS (confidence: low)
    Vector3_00786b60 operator-(const Vector3_00786b60& o) const { return *this + -o; }
    // src: GUESS (confidence: low)
    float Length() const { return sqrtf((x * x + z * z) + y * y); }

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};
// src: GUESS (confidence: low)
struct Vec3_00786b60
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};
// src: GUESS (confidence: low) [0x00b30fdc]
extern const Vec3_00786b60 g_forward_00b30fdc;
// src: GUESS (confidence: low) [0x00b30fe8]
extern const Vec3_00786b60 g_kUp_00b30fe8;
// src: GUESS (confidence: low)
// src: GUESS (confidence: low) [0x009a4c30]
extern const float g_fQuiet_009a4c30;
struct Place_00786b60
{
    // src: GUESS (confidence: low)
    Vec3_00786b60 m_kPosition;
    // src: GUESS (confidence: low)
    Vec3_00786b60 m_kForward;
    // src: GUESS (confidence: low)
    Vec3_00786b60 m_kUp;
    // src: GUESS (confidence: low)
    float m_fInside;
    // src: GUESS (confidence: low)
    float m_fOutside;
    // src: GUESS (confidence: low)
    float m_fOutsideVolume;
    // src: GUESS (confidence: low)
    float m_fFar;
    // src: GUESS (confidence: low)
    float m_fNear;
    // src: GUESS (confidence: low)
    float m_fVolume;
};
// src: GUESS (confidence: low)
class Device_00786b60
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v05();
    // src: GUESS (confidence: low)
    virtual void v06();
    // src: GUESS (confidence: low)
    virtual void v07();
    // src: GUESS (confidence: low)
    virtual void v08();
    // src: GUESS (confidence: low)
    virtual void v09();
    // src: GUESS (confidence: low)
    virtual void v0a();
    // src: GUESS (confidence: low)
    virtual void v0b();
    // src: GUESS (confidence: low)
    virtual void v0c();
    // src: GUESS (confidence: low)
    virtual void v0d();
    // src: GUESS (confidence: low)
    virtual void v0e();
    // src: GUESS (confidence: low)
    virtual void v0f();
    // src: GUESS (confidence: low)
    virtual void v10();
    // src: GUESS (confidence: low)
    virtual void v11();
    // src: GUESS (confidence: low)
    virtual void v12();
    // src: GUESS (confidence: low)
    virtual void v13();
    // src: GUESS (confidence: low)
    virtual int GetVolumes(const Place_00786b60* pkPlace, float* pfVolumes);
};
// src: GUESS (confidence: low)
struct Entry_0086cd20
{
    // src: GUESS (confidence: low)
    char m_ac00[0xc];
    // src: GUESS (confidence: low)
    float m_fNear;
    // src: GUESS (confidence: low)
    float m_fFar;
};
// src: GUESS (confidence: low)
class Groups_0086cd20
{
public:
    // src: GUESS (confidence: low) [0x0086cde0]
    Entry_0086cd20* GetC(unsigned int uiGroup);
};
// src: GUESS (confidence: low)
class Engine_00665d50
{
public:
    // src: GUESS (confidence: low)
    char m_ac00[0x9c];
    // src: GUESS (confidence: low)
    Device_00786b60* m_pkDevice;
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;
// src: GUESS (confidence: low)
struct Sound_00786b60
{
    // src: GUESS (confidence: low)
    char m_ac00[0x24];
    // src: GUESS (confidence: low)
    float m_afVolumes[9];
    // src: GUESS (confidence: low)
    unsigned int m_uiGroup;
};
// src: GUESS (confidence: low)
class View_00786b60
{
public:
    // src: GUESS (confidence: low) [0x00786b60]
    bool AddVolumes(Sound_00786b60* pkSound, const Vector3_00786b60& kPosition);

    // src: GUESS (confidence: low)
    char m_ac000[0x8d0];
    // src: GUESS (confidence: low)
    Vector3_00786b60 m_kEar;
};

// src: GUESS (confidence: low) [0x00786b60]
bool View_00786b60::AddVolumes(Sound_00786b60* pkSound, const Vector3_00786b60& kPosition)
{
    const Entry_0086cd20* pkEntry = ((Groups_0086cd20*)g_pkEngine_00665d50)->GetC(pkSound->m_uiGroup);
    if (pkEntry)
    {
        const float fDistance = (kPosition - m_kEar).Length();
        if (fDistance >= pkEntry->m_fFar)
            return false;
        if (fDistance > pkEntry->m_fNear)
        {
            const float fVolume = 1.0f - (fDistance - pkEntry->m_fNear) / (pkEntry->m_fFar - pkEntry->m_fNear);
            if (fVolume < g_fQuiet_009a4c30)
                return false;
        }
    }
    Place_00786b60 kPlace;
    kPlace.m_kPosition = (const Vec3_00786b60&)kPosition;
    kPlace.m_kForward = g_forward_00b30fdc;
    kPlace.m_kUp = g_kUp_00b30fe8;
    kPlace.m_fInside = 360.0f;
    kPlace.m_fOutside = 360.0f;
    kPlace.m_fOutsideVolume = 1.0f;
    kPlace.m_fFar = 0.0f;
    kPlace.m_fNear = 0.0f;
    kPlace.m_fVolume = 1.0f;
    if (pkEntry)
    {
        kPlace.m_fFar = pkEntry->m_fFar;
        kPlace.m_fNear = pkEntry->m_fNear;
    }
    float afVolumes[8];
    const int iVolumes = g_pkEngine_00665d50->m_pkDevice->GetVolumes(&kPlace, afVolumes);
    for (int i = 0; i < iVolumes; ++i)
    {
        if (afVolumes[i] > pkSound->m_afVolumes[i])
            pkSound->m_afVolumes[i] = afVolumes[i];
    }
    return true;
}
