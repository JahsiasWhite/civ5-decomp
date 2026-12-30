// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Works out the shadows' views of the map: one looking along the light over the whole visible box, and one from the
// other side, each also for the shifted copies of the map.

// src: GUESS (confidence: low)
struct Vec3_004c4c60
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_004c4c60() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_004c4c60(const Vec3_004c4c60& k) { x = k.x; y = k.y; z = k.z; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_004c4c60& operator+=(const Vec3_004c4c60& k) { x += k.x; y += k.y; z += k.z; return *this; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_004c4c60(float fX, float fY, float fZ) { x = fX; y = fY; z = fZ; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_004c4c60 operator+(const Vec3_004c4c60& k) const { float af[3]; af[0] = x + k.x; af[1] = y + k.y; af[2] = z + k.z; return *(Vec3_004c4c60*)af; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_004c4c60 operator-() const { return Vec3_004c4c60(-x, -y, -z); }
    // src: GUESS (confidence: low)
    __forceinline Vec3_004c4c60 operator-(const Vec3_004c4c60& k) const { return *this + (-k); }
    // src: GUESS (confidence: low)
    __forceinline Vec3_004c4c60 operator*(float f) const { return Vec3_004c4c60(x * f, y * f, z * f); }
    // src: GUESS (confidence: low)
    __forceinline Vec3_004c4c60& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

// src: GUESS (confidence: low)
struct Matrix_00532a60
{
    // src: GUESS (confidence: low)
    float m_aaf[4][4];
};

// src: GUESS (confidence: low)
struct Rows_004c4c60
{
    // src: GUESS (confidence: low)
    Vec3_004c4c60 m_ak[4];
};

// src: GUESS (confidence: low)
struct Matrices_004c4c60
{
    // src: GUESS (confidence: low)
    Matrix_00532a60 m_ak[4];
};

// src: SDK [0x0080e73c]
extern "C" Matrix_00532a60* __stdcall D3DXMatrixMultiply(Matrix_00532a60* pOut, const Matrix_00532a60* pM1,
                                                         const Matrix_00532a60* pM2);
// src: SDK [0x0080e790]
extern "C" Matrix_00532a60* __stdcall D3DXMatrixLookAtRH(Matrix_00532a60* pOut, const Vec3_004c4c60* pEye,
                                                         const Vec3_004c4c60* pAt, const Vec3_004c4c60* pUp);
// src: SDK [0x0080e784]
extern "C" Matrix_00532a60* __stdcall D3DXMatrixOrthoOffCenterRH(Matrix_00532a60* pOut, float fLeft, float fRight,
                                                                 float fBottom, float fTop, float fNear, float fFar);

// src: GUESS (confidence: low)
__forceinline Matrix_00532a60 operator*(const Matrix_00532a60& kA, const Matrix_00532a60& kB)
{
    Matrix_00532a60 kOut;
    D3DXMatrixMultiply(&kOut, &kA, &kB);
    return kOut;
}

// src: GUESS (confidence: low) [0x00c27140]
extern Rows_004c4c60 g_kFourth_00c27140;
// src: GUESS (confidence: low) [0x00c27110]
extern Rows_004c4c60 g_kThird_00c27110;
// src: GUESS (confidence: low) [0x00c16554]
extern unsigned int g_uiViews_00532a60;
// src: GUESS (confidence: low) [0x00c268c0]
extern Matrix_00532a60 g_akViews_00532a60[4];
// src: GUESS (confidence: low) [0x00c269c0]
extern Matrix_00532a60 g_akInverses_00532a60[4];
// src: GUESS (confidence: low) [0x00c26d40]
extern Matrices_004c4c60 g_kScreens_00c26d40;
// src: GUESS (confidence: low) [0x00c26e40]
extern Matrices_004c4c60 g_kScreenInverses_00c26e40;
// src: GUESS (confidence: low) [0x00c26f40]
extern Matrix_00532a60 g_akShadowViews_00c26f40[4];
// src: GUESS (confidence: low) [0x00c27040]
extern Matrix_00532a60 g_kShadowCamera_00c27040;

// src: GUESS (confidence: low)
class Terrain_0079dd50
{
public:
    // src: GUESS (confidence: low) [0x0051ccc0]
    void UpdateTerrain();
    // src: GUESS (confidence: low)
    char m_ac00000[0x7572c];
    // src: GUESS (confidence: low)
    Vec3_004c4c60 m_kLight;
    // src: GUESS (confidence: low)
    char m_ac75738[0xc];
    // src: GUESS (confidence: low)
    Vec3_004c4c60 m_kShadow;
};

// src: GUESS (confidence: low)
void Terrain_0079dd50::UpdateTerrain()
{
    Vec3_004c4c60 kCentre;
    kCentre = g_kThird_00c27110.m_ak[0] + g_kFourth_00c27140.m_ak[0];
    kCentre *= 0.5f;
    Vec3_004c4c60 kHalf;
    kHalf = g_kThird_00c27110.m_ak[0] - g_kFourth_00c27140.m_ak[0];
    kHalf *= 0.5f;
    Vec3_004c4c60 kEye;
    kEye = kCentre + m_kLight * 5000.0f;
    Vec3_004c4c60 kUp(0.0f, 1.0f, 0.0f);
    Matrix_00532a60 kView;
    D3DXMatrixLookAtRH(&kView, &kEye, &kCentre, &kUp);
    Matrix_00532a60 kProjection;
    D3DXMatrixOrthoOffCenterRH(&kProjection, kHalf.x, -kHalf.x, kHalf.y, -kHalf.y, 30000.0f, -30000.0f);
    g_kScreens_00c26d40.m_ak[0] = kView * kProjection;
    for (unsigned int i = 1; i < g_uiViews_00532a60; ++i)
    {
        const Matrix_00532a60 kShift = g_akViews_00532a60[i] * g_akInverses_00532a60[0];
        g_kScreens_00c26d40.m_ak[i] = kShift * g_kScreens_00c26d40.m_ak[0];
    }
    kEye = kCentre - m_kShadow * 5000.0f;
    D3DXMatrixLookAtRH(&kView, &kEye, &kCentre, &kUp);
    g_kScreenInverses_00c26e40.m_ak[0] = kView * kProjection;
    g_kShadowCamera_00c27040 = kProjection;
    g_akShadowViews_00c26f40[0] = kView;
    for (unsigned int i = 1; i < g_uiViews_00532a60; ++i)
    {
        const Matrix_00532a60 kShift = g_akViews_00532a60[i] * g_akInverses_00532a60[0];
        g_kScreenInverses_00c26e40.m_ak[i] = kShift * g_kScreenInverses_00c26e40.m_ak[0];
        g_akShadowViews_00c26f40[i] = kShift * g_akShadowViews_00c26f40[0];
    }
}
