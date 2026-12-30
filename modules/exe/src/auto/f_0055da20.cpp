// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// On a map that is round, puts the camera back in at the other side when it has left the map to the left or right, and tells the
// game about it.
#include <stdlib.h>
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Vec3_0055da20
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0055da20() : x(0.0f), y(0.0f), z(0.0f) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_0055da20(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_0055da20& operator*=(float f)
    {
        x *= f;
        y *= f;
        z *= f;
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec3_0055da20 operator*(float f) const { return Vec3_0055da20(x * f, y * f, z * f); }

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};
// src: GUESS (confidence: low) [0x00c1656c]
extern int g_wrapMode_00d90fbc;
// src: GUESS (confidence: low) [0x00c1657c]
extern float g_fDefaultLeft_0055bbf0;
// src: GUESS (confidence: low) [0x00c16588]
extern float g_fDefaultTop_0055bbf0;
// src: GUESS (confidence: low)
class PointSet_0055da20
{
public:
    // src: GUESS (confidence: low) [0x0084a9f0]
    void GetPoint(Vec3_0055da20& kOut, int iIndex) const;
    // src: GUESS (confidence: low) [0x0084a950]
    void SetPoint(const Vec3_0055da20& kPoint);

    // src: GUESS (confidence: low)
    char m_ac00[0x30];
};
// src: GUESS (confidence: low)
__forceinline void PostWrap_0055da20(int& eSide)
{
    const MessageHandler& kHandler = g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[0x3b];
    kHandler.m_pfnHandle(&eSide, kHandler.m_pContext);
}
// src: GUESS (confidence: low)
class Camera_0055da20
{
public:
    // src: GUESS (confidence: low) [0x0055da20]
    void Wrap();

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    PointSet_0055da20 m_kView;
    // src: GUESS (confidence: low)
    Vec3_0055da20 m_kRight;
    // src: GUESS (confidence: low)
    int m_i40;
    // src: GUESS (confidence: low)
    Vec3_0055da20 m_kUp;
    // src: GUESS (confidence: low)
    char m_ac50[0xdc - 0x50];
    // src: GUESS (confidence: low)
    Vec3_0055da20 m_kPlace;
    // src: GUESS (confidence: low)
    char m_ace8[0x10c - 0xe8];
    // src: GUESS (confidence: low)
    int m_iWay;
};

// src: GUESS (confidence: low)
void Camera_0055da20::Wrap()
{
    if (g_wrapMode_00d90fbc != 1)
        return;
    Vec3_0055da20 kPosition;
    m_kView.GetPoint(kPosition, 3);
    const float fRight = g_fDefaultTop_0055bbf0;
    const float fLeft = g_fDefaultLeft_0055bbf0;
    const float fWidth = fRight - fLeft;
    int eSide = 2;
    if (kPosition.x > fRight)
    {
        kPosition.x -= fWidth;
        m_kPlace.x -= fWidth;
        m_kView.SetPoint(kPosition);
        Vec3_0055da20 k1;
        m_kView.GetPoint(k1, 1);
        k1 *= (float)m_iWay;
        m_kUp.x = k1.x;
        m_kUp.y = k1.y;
        m_kUp.z = k1.z;
        Vec3_0055da20 k0;
        m_kView.GetPoint(k0, 0);
        k0 *= (float)m_iWay;
        m_kRight.x = k0.x;
        m_kRight.y = k0.y;
        m_kRight.z = k0.z;
        m_iWay = abs(m_iWay);
        eSide = 1;
        PostWrap_0055da20(eSide);
    }
    if (kPosition.x < fLeft)
    {
        kPosition.x += fWidth;
        m_kPlace.x += fWidth;
        m_kView.SetPoint(kPosition);
        Vec3_0055da20 k1;
        m_kView.GetPoint(k1, 1);
        k1 *= (float)m_iWay;
        m_kUp.x = k1.x;
        m_kUp.y = k1.y;
        m_kUp.z = k1.z;
        Vec3_0055da20 k0;
        m_kView.GetPoint(k0, 0);
        k0 *= (float)m_iWay;
        m_kRight.x = k0.x;
        m_kRight.y = k0.y;
        m_kRight.z = k0.z;
        m_iWay = abs(m_iWay);
        eSide = 0;
        PostWrap_0055da20(eSide);
    }
}
