// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Sets pieces of one kind at even steps along the line between two points, all turned along it.
// src: GUESS (confidence: low)
struct D3DXVECTOR3
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};
// src: GUESS (confidence: low)
struct Vec3_005c1100
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_005c1100() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_005c1100(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_005c1100(const Vec3_005c1100& k) : x(k.x), y(k.y), z(k.z) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_005c1100 operator-() const { return Vec3_005c1100(-x, -y, -z); }
    // src: GUESS (confidence: low)
    __forceinline Vec3_005c1100 operator+(Vec3_005c1100 k) const { k.x += x; k.y += y; k.z += z; return k; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_005c1100 operator-(Vec3_005c1100 k) const { return *this + (-k); }
    // src: GUESS (confidence: low)
    __forceinline Vec3_005c1100 operator*(float f) const { return Vec3_005c1100(x * f, y * f, z * f); }
    // src: GUESS (confidence: low)
    __forceinline Vec3_005c1100& operator+=(const Vec3_005c1100& k) { x += k.x; y += k.y; z += k.z; return *this; }

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};
// src: GUESS (confidence: low)
struct D3DXMATRIX
{
    // src: GUESS (confidence: low)
    float m[4][4];
};
// src: GUESS (confidence: low)
extern "C" D3DXVECTOR3* __stdcall D3DXVec3Normalize(D3DXVECTOR3* pOut, const D3DXVECTOR3* pV);
// src: GUESS (confidence: low)
extern "C" D3DXMATRIX* __stdcall D3DXMatrixTranslation(D3DXMATRIX* pOut, float x, float y, float z);
// src: GUESS (confidence: low)
extern "C" D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* pOut, const D3DXMATRIX* pM1, const D3DXMATRIX* pM2);
// src: GUESS (confidence: low)
__forceinline Vec3_005c1100 operator*(float f, const Vec3_005c1100& k) { return Vec3_005c1100(f * k.x, f * k.y,
        f * k.z); }
// src: GUESS (confidence: low)
__forceinline Vec3_005c1100 Cross_005c1100(const Vec3_005c1100& a, const Vec3_005c1100& b)
{
    return Vec3_005c1100(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
// src: GUESS (confidence: low)
struct Piece_005c1100
{
    // src: GUESS (confidence: low)
    unsigned short m_usKind;
    // src: GUESS (confidence: low)
    D3DXMATRIX m_kPlace;
};
// src: GUESS (confidence: low)
struct Pieces_005c1100
{
    // src: GUESS (confidence: low)
    __forceinline void Add(int iKind, const D3DXMATRIX& kPlace)
    {
        if (m_uiCount < 256)
        {
            Piece_005c1100& kPiece = m_akPieces[m_uiCount];
            kPiece.m_usKind = iKind;
            kPiece.m_kPlace = kPlace;
            const unsigned int uiCount = m_uiCount + 1;
            m_uiCount = uiCount < 256 ? uiCount : 256;
        }
    }

    // src: GUESS (confidence: low)
    Piece_005c1100 m_akPieces[256];
    // src: GUESS (confidence: low)
    char m_ac4400[0x184];
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
};
// src: GUESS (confidence: low)
class Builder_005c1100
{
public:
    // src: GUESS (confidence: low) [0x005c1100]
    void AddLine(int iKind, const Vec3_005c1100& kFrom, const Vec3_005c1100& kTo, unsigned int uiPieces, bool bHalf);

    // src: GUESS (confidence: low)
    char m_ac0000[0x1900];
    // src: GUESS (confidence: low)
    Pieces_005c1100 m_kPieces;
};

// src: GUESS (confidence: low)
void Builder_005c1100::AddLine(int iKind, const Vec3_005c1100& kFrom, const Vec3_005c1100& kTo, unsigned int uiPieces,
                               bool bHalf)
{
    const float fStep = 1.0f / (uiPieces + 1.0f);
    const Vec3_005c1100 kStep = (kTo - kFrom) * fStep;
    Vec3_005c1100 kAlong = kStep;
    D3DXVec3Normalize((D3DXVECTOR3*)&kAlong, (const D3DXVECTOR3*)&kAlong);
    const Vec3_005c1100 kUp(0.0f, 0.0f, 1.0f);
    Vec3_005c1100 kAcross;
    kAcross = Cross_005c1100(kAlong, kUp);
    D3DXVec3Normalize((D3DXVECTOR3*)&kAcross, (const D3DXVECTOR3*)&kAcross);
    D3DXMATRIX kTurn;
    kTurn.m[3][2] = 0.0f;
    kTurn.m[3][1] = 0.0f;
    kTurn.m[3][0] = 0.0f;
    kTurn.m[2][3] = 0.0f;
    kTurn.m[1][3] = 0.0f;
    kTurn.m[0][3] = 0.0f;
    kTurn.m[3][3] = 1.0f;
    kTurn.m[0][0] = kAcross.x;
    kTurn.m[0][1] = kAcross.y;
    kTurn.m[0][2] = kAcross.z;
    kTurn.m[1][0] = kAlong.x;
    kTurn.m[1][1] = kAlong.y;
    kTurn.m[1][2] = kAlong.z;
    kTurn.m[2][0] = 0.0f;
    kTurn.m[2][1] = 0.0f;
    kTurn.m[2][2] = 1.0f;
    if (bHalf)
        uiPieces >>= 1;
    Vec3_005c1100 kAt = kFrom;
    for (unsigned int i = 0; i < uiPieces; ++i)
    {
        kAt += kStep;
        D3DXMATRIX kMove;
        D3DXMATRIX kPlace;
        D3DXMatrixMultiply(&kPlace, &kTurn, D3DXMatrixTranslation(&kMove, kAt.x, kAt.y, kAt.z));
        m_kPieces.Add(iKind, kPlace);
    }
}
