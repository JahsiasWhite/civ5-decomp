// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Shows or hides the marker on the map: puts it at a given position or above a given hex, but not lower than the
// water.

// src: GUESS (confidence: low)
struct Vec3_005105a0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_005105a0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_005105a0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_004c0a50 : Vec3_005105a0
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_004c0a50() {}
    // src: GUESS (confidence: low)
    __forceinline Vec4_004c0a50(const Vec3_005105a0& k, float fW) { x = k.x; y = k.y; z = k.z; w = fW; }

    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct IntVec3_004c0a50
{
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_005105a0;
// src: GUESS (confidence: low)
class Projector_004c0a50
{
public:
    // src: GUESS (confidence: low) [0x005105a0]
    Vec2_005105a0* Project(Vec2_005105a0* pkOut, const Vec3_005105a0* pkIn);
};
// src: GUESS (confidence: low)
__forceinline Vec3_005105a0 ToPosition_005c0d40(Projector_004c0a50* pkProjector, IntVec3_004c0a50 kHex)
{
    Vec4_004c0a50 kOut;
    Vec4_004c0a50 kIn(Vec3_005105a0((float)kHex.x, (float)kHex.y, (float)kHex.z), 1.0f);
    pkProjector->Project((Vec2_005105a0*)&kOut, &kIn);
    return Vec3_005105a0(kOut.x, kOut.y, kOut.z);
}

struct D3DXMATRIX;  // src: SDK
extern "C" D3DXMATRIX* __stdcall D3DXMatrixTranslation(D3DXMATRIX* pOut, float x, float y,
                                                       float z);  // src: SDK [0x0080e76c]

// src: GUESS (confidence: low)
class Lists_008eb230
{
public:
    // src: GUESS (confidence: low) [0x00850e90]
    bool HasEntries() const;

    int m_ai00[20];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_005c0d40
{
    IntVec3_004c0a50 m_kHex;  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    bool m_bShow;  // src: GUESS (confidence: low)
    bool m_b1d;  // src: GUESS (confidence: low)
    bool m_bPosition;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Drawer_005c0d40
{
public:
    // src: GUESS (confidence: low) [0x005c0d40]
    void OnMarker(const Message_005c0d40* pkMessage);

    char m_ac0000[0x8b0];  // src: GUESS (confidence: low)
    Projector_004c0a50* m_pkProjector;  // src: GUESS (confidence: low)
    char m_ac08b4[0x5e8c - 0x8b4];  // src: GUESS (confidence: low)
    float m_fAge;  // src: GUESS (confidence: low)
    float m_fWater;  // src: GUESS (confidence: low)
    char m_ac5e94[0xc];  // src: GUESS (confidence: low)
    Lists_008eb230 m_kModel;  // src: GUESS (confidence: low)
    D3DXMATRIX* m_pkMatrix;  // src: GUESS (confidence: low)
    char m_ac5ef4[0x2c];  // src: GUESS (confidence: low)
    bool m_bShown;  // src: GUESS (confidence: low)
};

void Drawer_005c0d40::OnMarker(const Message_005c0d40* pkMessage)
{
    if (m_kModel.HasEntries())
    {
        if (pkMessage->m_bShow)
        {
            Vec3_005105a0 kPosition;
            if (pkMessage->m_bPosition)
            {
                kPosition = Vec3_005105a0(pkMessage->m_fX, pkMessage->m_fY, pkMessage->m_fZ);
            }
            else
            {
                kPosition = ToPosition_005c0d40(m_pkProjector, pkMessage->m_kHex);
                if (m_fWater > kPosition.z)
                    kPosition.z = m_fWater;
            }
            D3DXMatrixTranslation(m_pkMatrix, kPosition.x, kPosition.y, kPosition.z);
            m_fAge = 0.0f;
        }
        m_bShown = pkMessage->m_bShow;
    }
    else
    {
        m_bShown = pkMessage->m_bShow;
    }
}
