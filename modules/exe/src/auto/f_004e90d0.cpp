// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Puts the border lines that can be seen in the list to be drawn, also for the copies of the map to its left and right.

// src: GUESS (confidence: low)
struct Matrix_004e90d0
{
    float m_af[16];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
extern "C" Matrix_004e90d0* __stdcall D3DXMatrixTranslation(Matrix_004e90d0* pOut, float x, float y, float z);

// src: GUESS (confidence: low)
struct Vec2_004e90d0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_004e90d0() : x(0.0f), y(0.0f) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_004e90d0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_004e90d0(const Vec2_004e90d0& k) : x(k.x), y(k.y) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__forceinline Vec2_004e90d0 Shift_004e90d0(Vec2_004e90d0 k, float f) { k.x -= f; return k; }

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
struct Rect_004e90d0
{
    // src: GUESS (confidence: low)
    __forceinline void MoveBy(float f) { m_kMin.x -= f; m_kMax.x -= f; }
    // src: GUESS (confidence: low)
    __forceinline Rect_004e90d0() {}
    // src: GUESS (confidence: low)
    __forceinline Rect_004e90d0(const Rect_004e90d0& k) { m_kMin = k.m_kMin; m_kMax = k.m_kMax; }
    // src: GUESS (confidence: low)
    __forceinline Rect_004e90d0(const Vec2_004e90d0& a, const Vec2_004e90d0& b) { m_kMin.x = a.x; m_kMin.y = a.y; m_kMax.x = b.x; m_kMax.y = b.y; }
    Vec2_004e90d0 m_kMin;  // src: GUESS (confidence: low)
    Vec2_004e90d0 m_kMax;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Colour_004e90d0
{
    // src: GUESS (confidence: low)
    __forceinline Colour_004e90d0(float fR, float fG, float fB, float fA) : r(fR), g(fG), b(fB), a(fA) {}
    // src: GUESS (confidence: low)
    __forceinline Colour_004e90d0() {}

    float r;  // src: GUESS (confidence: low)
    float g;  // src: GUESS (confidence: low)
    float b;  // src: GUESS (confidence: low)
    float a;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Constants_004e90d0
{
    Matrix_004e90d0 m_kWorld;  // src: GUESS (confidence: low)
    int m_ai40[32];  // src: GUESS (confidence: low)
    Colour_004e90d0 m_kColour;  // src: GUESS (confidence: low), +0xc0
};

// src: GUESS (confidence: low)
class Queue_004e90d0
{
public:
    // src: GUESS (confidence: low)
    void PushEntry(int iMesh, int iMaterial, short sLayer);
};

// src: GUESS (confidence: low)
class Buffer_004e90d0
{
public:
    // src: GUESS (confidence: low)
    Constants_004e90d0* Lock(Queue_004e90d0* pkQueue);
    // src: GUESS (confidence: low)
    void Unlock();
};

// src: GUESS (confidence: low)
struct Material_004e90d0
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iMaterial;  // src: GUESS (confidence: low), +0x04
    int m_ai08[3];  // src: GUESS (confidence: low)
    Buffer_004e90d0* m_pkBuffer;  // src: GUESS (confidence: low), +0x14
};

// src: GUESS (confidence: low)
struct Item_004e90d0
{
    int m_iMesh;  // src: GUESS (confidence: low)
    Vec2_004e90d0 m_kMin;  // src: GUESS (confidence: low), +0x04
    Vec2_004e90d0 m_kMax;  // src: GUESS (confidence: low), +0x0c
};

// src: GUESS (confidence: low)
__forceinline bool IsIn_004e90d0(const Item_004e90d0& k, const Rect_004e90d0 kR) { return kR.m_kMax.x >= k.m_kMin.x && k.m_kMax.x >= kR.m_kMin.x && kR.m_kMax.y >= k.m_kMin.y && k.m_kMax.y >= kR.m_kMin.y; }

// src: GUESS (confidence: low)
struct ItemList_004e90d0
{
    // src: GUESS (confidence: low)
    __forceinline const Item_004e90d0& operator[](unsigned int i) const { return m_pkItems[i]; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_uiSize; }

    Item_004e90d0* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Borders_004edef0
{
public:
    // src: GUESS (confidence: low)
    void Draw_004e90d0(Queue_004e90d0* pkQueue, int iView);

private:
    char m_ac00000[0x9d40];  // src: GUESS (confidence: low)
    ItemList_004e90d0 m_kItems;  // src: GUESS (confidence: low), +0x9d40
    char m_ac09d48[0x7018];  // src: GUESS (confidence: low)
    Material_004e90d0* m_pkMaterial;  // src: GUESS (confidence: low), +0x10d60
    int m_ai10d64[2];  // src: GUESS (confidence: low)
    int m_i10d6c;  // src: GUESS (confidence: low), +0x10d6c
};

void Borders_004edef0::Draw_004e90d0(Queue_004e90d0* pkQueue, int iView)
{
    if (m_i10d6c != 0 && iView == 0)
    {
        const unsigned int uiItems = m_kItems.size();
        Vec2_004e90d0 kMax;
        Vec2_004e90d0 kMin;
        Colour_004e90d0 kColour;
        for (int i = -1; i <= 2; ++i)
        {
            kColour = Colour_004e90d0(1.0f, 1.0f, 1.0f, 1.0f);
            Matrix_004e90d0 kWorld;
            D3DXMatrixTranslation(&kWorld, (float)i * g_kMapSize_007ae230.x, 1.0f, 1.0f);
            Constants_004e90d0* pkConstants = m_pkMaterial->m_pkBuffer->Lock(pkQueue);
            pkConstants->m_kWorld = kWorld;
            pkConstants->m_kColour = kColour;
            m_pkMaterial->m_pkBuffer->Unlock();
            kMax = Shift_004e90d0(Vec2_004e90d0(g_akFourth_005b2620[0].x, g_akFourth_005b2620[0].y), 0.0f);
            kMin = Shift_004e90d0(Vec2_004e90d0(g_akThird_005b2620[0].x, g_akThird_005b2620[0].y), 0.0f);
            Rect_004e90d0 kRect(kMin, kMax);
            kRect.MoveBy((float)i * g_kMapSize_007ae230.x);
            for (unsigned int j = 0; j < uiItems; ++j)
            {
                if (IsIn_004e90d0(m_kItems[j], kRect))
                    pkQueue->PushEntry(m_kItems[j].m_iMesh, m_pkMaterial->m_iMaterial, 2);
            }
        }
    }
}
