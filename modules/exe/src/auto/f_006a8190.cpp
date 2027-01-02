// c5d-cflags: -/EHsc -/GL
// Draws a grid control: a record of its own for the mesh, then the controls inside it.
struct UnkRecord80_0313de88;

struct Point2_0069b1b0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};

struct Vec4_006a8390
{
    // src: GUESS (confidence: low)
    Vec4_006a8390(float fX, float fY, float fZ, float fW) : m_fX(fX), m_fY(fY), m_fZ(fZ), m_fW(fW) {}

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    float m_fW;  // src: GUESS (confidence: low)
};

class Builder_006a50e0
{
public:
    // src: GUESS (confidence: low) [0x006a50e0]
    unsigned int BuildRecord3a(UnkRecord80_0313de88** ppkRecord);
};

class Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x0069ac40]
    void DrawWithChildren(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5);
};

class CmdQueue_008ccd80
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void PushEntry(int iRecord, int iBuffer, short sKind);
};

class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
};

// The mesh all meters share.
class TextureRef_00580e70
{
public:
    int m_i00;
    CmdQueue_008ccd80* m_pkQueue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5e040]
extern TextureRef_00580e70* g_pTexture_02c5e040;

class UIManager_004d3970
{
public:
    int m_ai000[0x1bc];
    CmdQueue_008ccd80* m_pkQueue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;

class Textures_0044d0f0;
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;

class Meter_006a8390
{
public:
    // src: GUESS (confidence: low) [0x006a6910]
    void SetCorners(const Point2_0069b1b0* pkPoint, const float* pfScale, const float* pfDepth, int iArg5,
                    const Vec4_006a8390* pkColor);
};

// src: GUESS (confidence: low)
class GridBox_006a8190
{
public:
    // src: GUESS (confidence: low) [0x006a8190]
    void Draw(int iEvent, const Point2_0069b1b0* pkPoint, const float* pfScale, int iArg4, int iArg5);
};

void GridBox_006a8190::Draw(int iEvent, const Point2_0069b1b0* pkPoint, const float* pfScale, int iArg4, int iArg5)
{
    unsigned int uiRecord = ((Builder_006a50e0*)this)->BuildRecord3a(0);
    if (uiRecord != 0)
    {
        Vec4_006a8390 kColor(0.0f, 0.0f, 0.0f, 0.0f);
        ((Meter_006a8390*)this)->SetCorners(pkPoint, pfScale, (const float*)iArg4, iArg5, &kColor);
        g_pUI_004d3970->m_pkQueue->PushEntry(uiRecord, (int)g_pTexture_02c5e040->m_pkQueue, 0);
        ((Control_0069b1b0*)this)->DrawWithChildren(iEvent, pkPoint, pfScale, iArg4, iArg5);
        ((HandleUser_0082a0e0*)g_pkTextures_0044d0f0)->ReleaseHandle(uiRecord);
    }
}
