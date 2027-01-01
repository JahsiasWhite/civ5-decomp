// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Puts the parts of a highlight line that can be seen in the list to be drawn, also for the copies of the map to its left and right.

// src: GUESS (confidence: low)
struct Matrix_004f8150
{
    // src: GUESS (confidence: low)
    __forceinline void SetIdentity()
    {
        m_af[1] = m_af[2] = m_af[3] = m_af[4] = m_af[6] = m_af[7] = m_af[8] = m_af[9] = m_af[11] = m_af[12] = m_af[13]
            = m_af[14] = 0.0f;
        m_af[0] = m_af[5] = m_af[10] = m_af[15] = 1.0f;
    }
    float m_af[16];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
extern "C" Matrix_004f8150* __stdcall D3DXMatrixTranslation(Matrix_004f8150* pOut, float x, float y, float z);

// src: GUESS (confidence: low)
struct Vec2_004f8150
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_004f8150() : x(0.0f), y(0.0f) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_004f8150(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_004f8150(const Vec2_004f8150& k) : x(k.x), y(k.y) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__forceinline Vec2_004f8150 Shift_004f8150(Vec2_004f8150 k, float f) { k.x -= f; return k; }

// src: GUESS (confidence: low)
struct Vec3_005b2620
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
extern Vec3_005b2620 g_akThird_005b2620[];
// src: GUESS (confidence: low)
extern Vec3_005b2620 g_akFourth_005b2620[];

// src: GUESS (confidence: low)
struct Range_007ae230
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
extern Range_007ae230 g_kMapSize_007ae230;


// src: GUESS (confidence: low)
struct Rect_004f8150
{
    // src: GUESS (confidence: low)
    __forceinline void MoveBy(float f) { m_kMin.x -= f; m_kMax.x -= f; }
    // src: GUESS (confidence: low)
    __forceinline Rect_004f8150() {}
    // src: GUESS (confidence: low)
    __forceinline Rect_004f8150(const Rect_004f8150& k) { m_kMin = k.m_kMin; m_kMax = k.m_kMax; }
    // src: GUESS (confidence: low)
    __forceinline Rect_004f8150(const Vec2_004f8150& a, const Vec2_004f8150& b) { m_kMin.x = a.x; m_kMin.y = a.y; m_kMax.x = b.x; m_kMax.y = b.y; }
    Vec2_004f8150 m_kMin;  // src: GUESS (confidence: low)
    Vec2_004f8150 m_kMax;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Colour_004f8150
{
    // src: GUESS (confidence: low)
    __forceinline Colour_004f8150(float fR, float fG, float fB, float fA) : r(fR), g(fG), b(fB), a(fA) {}
    // src: GUESS (confidence: low)
    __forceinline Colour_004f8150() {}

    float r;  // src: GUESS (confidence: low)
    float g;  // src: GUESS (confidence: low)
    float b;  // src: GUESS (confidence: low)
    float a;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Constants_004f8150
{
    Matrix_004f8150 m_kWorld;  // src: GUESS (confidence: low)
    Matrix_004f8150 m_kSecond;  // src: GUESS (confidence: low)
    Matrix_004f8150 m_kThird;  // src: GUESS (confidence: low)
    Colour_004f8150 m_kColour;  // src: GUESS (confidence: low), +0xc0
};

// src: GUESS (confidence: low)
class Queue_004f8150
{
public:
    // src: GUESS (confidence: low)
    void PushEntry(int iMesh, int iMaterial, short sLayer);
};

// src: GUESS (confidence: low)
class Buffer_004f8150
{
public:
    // src: GUESS (confidence: low)
    Constants_004f8150* Lock(Queue_004f8150* pkQueue);
    // src: GUESS (confidence: low)
    void Unlock();
};

// src: GUESS (confidence: low)
struct Material_004f8150
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iMaterial;  // src: GUESS (confidence: low), +0x04
    int m_ai08[3];  // src: GUESS (confidence: low)
    Buffer_004f8150* m_pkBuffer;  // src: GUESS (confidence: low), +0x14
};

// src: GUESS (confidence: low)
struct Item_004f8150
{
    Vec2_004f8150 m_kMin;  // src: GUESS (confidence: low)
    Vec2_004f8150 m_kMax;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__forceinline bool IsIn_004f8150(const Item_004f8150& k, const Rect_004f8150 kR) { return kR.m_kMax.x >= k.m_kMin.x && k.m_kMax.x >= kR.m_kMin.x && kR.m_kMax.y >= k.m_kMin.y && k.m_kMax.y >= kR.m_kMin.y; }


// A line of highlighted places: a mesh and the area it covers for every part.
// src: GUESS (confidence: low)
struct Line_004f8a20
{
    char m_ac00[0xc];  // src: GUESS (confidence: low)
    bool m_bBuilt;  // src: GUESS (confidence: low)
    char m_ac0d[0x23];  // src: GUESS (confidence: low)
    int* m_piMeshes;  // src: GUESS (confidence: low), +0x30
    unsigned int m_uiMeshes;  // src: GUESS (confidence: low), +0x34
    int m_ai38[6];  // src: GUESS (confidence: low)
    Item_004f8150* m_pkAreas;  // src: GUESS (confidence: low), +0x50
    char m_ac54[0xf8];  // src: GUESS (confidence: low)
    Colour_004f8150 m_kColour;  // src: GUESS (confidence: low), +0x14c
};

// src: GUESS (confidence: low)
class HighlightSystem_004f50a0
{
private:
    // src: GUESS (confidence: low) [0x004f75e0]
    void BuildLine_004f75e0(const Line_004f8a20& kLine);
    // src: GUESS (confidence: low) [0x004f8150]
    void DrawLine(int iCommands, int iPass, const Line_004f8a20& kLine);

    int m_i00;  // src: GUESS (confidence: low)
    Material_004f8150* m_pkMaterial;  // src: GUESS (confidence: low), +0x04
};

void HighlightSystem_004f50a0::DrawLine(int iCommands, int iPass, const Line_004f8a20& kLine)
{
    if (!kLine.m_bBuilt)
        BuildLine_004f75e0(kLine);
    if (iPass == 0)
    {
        Vec2_004f8150 kMax;
        Vec2_004f8150 kMin;
        Matrix_004f8150 kIdentity;
        kIdentity.SetIdentity();
        const unsigned int uiMeshes = kLine.m_uiMeshes;
        for (int i = -1; i <= 2; ++i)
        {
            Matrix_004f8150 kWorld;
            D3DXMatrixTranslation(&kWorld, (float)i * g_kMapSize_007ae230.x, 1.0f, 1.0f);
            Constants_004f8150* pkConstants = m_pkMaterial->m_pkBuffer->Lock((Queue_004f8150*)iCommands);
            pkConstants->m_kWorld = kWorld;
            pkConstants->m_kThird = kIdentity;
            pkConstants->m_kSecond = kIdentity;
            pkConstants->m_kColour = kLine.m_kColour;
            m_pkMaterial->m_pkBuffer->Unlock();
            kMax = Shift_004f8150(Vec2_004f8150(g_akFourth_005b2620[0].x, g_akFourth_005b2620[0].y), 0.0f);
            kMin = Shift_004f8150(Vec2_004f8150(g_akThird_005b2620[0].x, g_akThird_005b2620[0].y), 0.0f);
            Rect_004f8150 kRect(kMin, kMax);
            kRect.MoveBy((float)i * g_kMapSize_007ae230.x);
            for (unsigned int j = 0; j < uiMeshes; ++j)
            {
                if (IsIn_004f8150(kLine.m_pkAreas[j], kRect))
                    ((Queue_004f8150*)iCommands)->PushEntry(kLine.m_piMeshes[j], m_pkMaterial->m_iMaterial, 1);
            }
        }
    }
}
