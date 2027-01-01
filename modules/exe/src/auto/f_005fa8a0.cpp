// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The part of the screen (64 pixels to each side) round a hex.
// src: GUESS (confidence: low)
struct Point_005fa8a0
{
    // src: GUESS (confidence: low)
    __forceinline Point_005fa8a0() {}
    // src: GUESS (confidence: low)
    __forceinline Point_005fa8a0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Point_005fa8a0(const Point_005fa8a0& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Point_005fa8a0& operator=(const Point_005fa8a0& k) { x = k.x; y = k.y; return *this; }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline Point_005fa8a0 operator-(Point_005fa8a0 k, const float& f) { return Point_005fa8a0(k.x - f, k.y - f); }
// src: GUESS (confidence: low)
__forceinline Point_005fa8a0 operator+(Point_005fa8a0 k, const float& f) { return Point_005fa8a0(k.x + f, k.y + f); }
// src: GUESS (confidence: low)
struct Rect_005fa8a0
{
    // src: GUESS (confidence: low)
    __forceinline Rect_005fa8a0() : m_kFirst(0.0f, 0.0f), m_kLast(0.0f, 0.0f) {}
    Point_005fa8a0 m_kFirst;  // src: GUESS (confidence: low)
    Point_005fa8a0 m_kLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector4_005fa8a0
{
    // src: GUESS (confidence: low)
    __forceinline Vector4_005fa8a0() {}
    // src: GUESS (confidence: low)
    __forceinline Vector4_005fa8a0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_005fa8a0
{
    // src: GUESS (confidence: low)
    __forceinline Place_005fa8a0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix_005fa8a0
{
    int m_ai[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix44_0050cf50;
// src: GUESS (confidence: low) [0x00c165e0]
extern Matrix44_0050cf50 g_viewProj_0050cf50;
// src: GUESS (confidence: low) [0x00664080]
Matrix_005fa8a0* MatrixTranslation_005fa8a0(Matrix_005fa8a0* pkOut, const Vector4_005fa8a0* pkPos);
// src: LIB [0x0080e73c]
extern "C" void* __stdcall D3DXMatrixMultiply(void* pOut, const void* pFirst, const void* pSecond);
// src: LIB [0x0080e742]
extern "C" void* __stdcall D3DXVec4Transform(void* pOut, const void* pIn, const void* pMatrix);
// src: GUESS (confidence: low)
__forceinline Rect_005fa8a0 GetRect_005fa8a0(const Place_005fa8a0& kPlace)
{
    Vector4_005fa8a0 kIn(kPlace.x, kPlace.y, kPlace.z, 1.0f);
    Matrix_005fa8a0 kTemp;
    Matrix_005fa8a0 kMatrix = *MatrixTranslation_005fa8a0(&kTemp, &kIn);
    D3DXMatrixMultiply(&kMatrix, &kMatrix, &g_viewProj_0050cf50);
    kIn.x = 0.0f;
    kIn.y = 0.0f;
    kIn.z = -0.0f;
    kIn.w = 1.0f;
    Vector4_005fa8a0 kOut;
    D3DXVec4Transform(&kOut, &kIn, &kMatrix);
    const Point_005fa8a0 kAt(kOut.x, kOut.y);
    Rect_005fa8a0 kRect;
    const Point_005fa8a0 kFirst = kAt - 64.0f;
    const Point_005fa8a0 kLast = kAt + 64.0f;
    kRect.m_kFirst = kFirst;
    kRect.m_kLast = kLast;
    return kRect;
}
// src: GUESS (confidence: low) [0x005fa8a0]
Rect_005fa8a0 GetScreenRect_005fa8a0(int iX, int iY, int iZ);
// src: GUESS (confidence: low) [0x005fa8a0]
Rect_005fa8a0 GetScreenRect_005fa8a0(int iX, int iY, int iZ)
{
    return GetRect_005fa8a0(Place_005fa8a0((float)iX, (float)iY, (float)iZ));
}
