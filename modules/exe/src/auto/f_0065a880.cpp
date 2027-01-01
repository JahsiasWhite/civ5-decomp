// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Moves every part of a posed copy by one matrix. If asked to, it also checks which parts are hidden: a part is shown
// only if none of the four corners around its place is covered by the picture on top.

// src: GUESS (confidence: low)
struct D3DXMATRIX_0065a880
{
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_0065a880
{
    // src: GUESS (confidence: low)
    Vec4_0065a880() {}
    // src: GUESS (confidence: low)
    Vec4_0065a880(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_0059c230
{
    // src: GUESS (confidence: low)
    Vec2_0059c230() {}
    // src: GUESS (confidence: low)
    Vec2_0059c230(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    Vec2_0059c230(const Vec2_0059c230& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    Vec2_0059c230 operator+(Vec2_0059c230 k) const { k += *this; return k; }
    // src: GUESS (confidence: low)
    Vec2_0059c230& operator+=(const Vec2_0059c230& k) { x += k.x; y += k.y; return *this; }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX_0065a880* __stdcall D3DXMatrixMultiply(D3DXMATRIX_0065a880* pOut,
                                                             const D3DXMATRIX_0065a880* pM1,
                                                                 const D3DXMATRIX_0065a880* pM2);
// src: SDK [0x0080e742]
extern "C" Vec4_0065a880* __stdcall D3DXVec4Transform(Vec4_0065a880* pOut, const Vec4_0065a880* pV,
                                                      const D3DXMATRIX_0065a880* pM);

// src: GUESS (confidence: low)
class Overlay_0059c230
{
public:
    // src: GUESS (confidence: low) [0x0062a090]
    bool IsCovered_0062a090(const Vec2_0059c230& kAt, int iSize);
};
// src: GUESS (confidence: low)
class Overlay_004de220;
// src: GUESS (confidence: low) [0x00a348ec]
extern Overlay_004de220 g_kOverlay_004de220;

// src: GUESS (confidence: low)
struct Part_0065a880
{
    D3DXMATRIX_0065a880 m_kPlace;  // src: GUESS (confidence: low)
    int m_bShown;  // src: GUESS (confidence: low)
    char m_ac44[0x80];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Unk_00653e50
{
public:
    char m_ac000[0x84];  // src: GUESS (confidence: low)
    Part_0065a880 m_akParts[15];  // src: GUESS (confidence: low)
    char m_acC00[0x50];  // src: GUESS (confidence: low)
    unsigned int m_uiParts;  // src: GUESS (confidence: low)
    bool m_bHide;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_0065aa40
{
public:
    // src: GUESS (confidence: low)
    void TransformBones(Unk_00653e50* pPose, const D3DXMATRIX_0065a880* pMatrix);
};

// src: GUESS (confidence: low) [0x0065a880]
void Renderer_0065aa40::TransformBones(Unk_00653e50* pPose, const D3DXMATRIX_0065a880* pMatrix)
{
    if (pPose->m_uiParts != 0)
    {
        unsigned int uiHidden = 0;
        for (unsigned int ui = 0; ui < pPose->m_uiParts; ++ui)
        {
            Part_0065a880& kPart = pPose->m_akParts[ui];
            {
                D3DXMATRIX_0065a880 kMoved;
                D3DXMatrixMultiply(&kMoved, &kPart.m_kPlace, pMatrix);
                kPart.m_kPlace = kMoved;
            }
            if (pPose->m_uiParts == 1)
                break;
            if (pPose->m_bHide)
            {
                Vec4_0065a880 kPlace;
                D3DXVec4Transform(&kPlace, &Vec4_0065a880(0.0f, 0.0f, 0.0f, 1.0f), &kPart.m_kPlace);
                Vec2_0059c230 akCorners[4];
                const Vec2_0059c230 kAt(kPlace.x, kPlace.y);
                akCorners[0] = kAt + Vec2_0059c230(4.0f, -4.0f);
                akCorners[1] = kAt + Vec2_0059c230(4.0f, 4.0f);
                akCorners[2] = kAt + Vec2_0059c230(-4.0f, 4.0f);
                akCorners[3] = kAt + Vec2_0059c230(-4.0f, -4.0f);
                kPart.m_bShown = 1;
                for (unsigned int uiCorner = 0; uiCorner < 4; ++uiCorner)
                {
                    if (((Overlay_0059c230&)g_kOverlay_004de220).IsCovered_0062a090(akCorners[uiCorner], 8))
                    {
                        ++uiHidden;
                        kPart.m_bShown = 0;
                        break;
                    }
                }
            }
        }
        if (uiHidden == pPose->m_uiParts)
            pPose->m_akParts[0].m_bShown = 1;
    }
}
