// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Draws the particles of a fluid: for each view it counts the ones in the cells that are in sight and writes their
// corners, then sorts them from back to front and draws them.
// c5d-review: the cell counts are read through a volatile pointer, because parallel jobs add to them at the same time.
#include <stdlib.h>
#include <string.h>

// src: GUESS (confidence: low)
struct Matrix_00532a60
{
    float m_aaf[4][4];  // src: GUESS (confidence: low)
};
// src: LIB (Direct3D extensions) [0x0080e73c]
extern "C" Matrix_00532a60* __stdcall D3DXMatrixMultiply(Matrix_00532a60* pkOut, const Matrix_00532a60* pkFirst,
                                                         const Matrix_00532a60* pkSecond);
// src: LIB (Direct3D extensions) [0x0080e7c0]
extern "C" Matrix_00532a60* __stdcall D3DXMatrixOrthoRH(Matrix_00532a60* pkOut, float fWidth, float fHeight,
                                                        float fNear, float fFar);

// src: GUESS (confidence: low)
struct Vec2_005b2620
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005b2620(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005b2620(const Vec2_005b2620& k) : x(k.x), y(k.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_005b2620
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_005b2620
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_005b2620() {}
    // src: GUESS (confidence: low)
    __forceinline Vec4_005b2620(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00c16554]
extern unsigned int g_uiViews_00532a60;
// src: GUESS (confidence: low) [0x00c26880]
extern Matrix_00532a60 g_kCamera_00532a60;
// src: GUESS (confidence: low) [0x00c268c0]
extern Matrix_00532a60 g_akViews_00532a60[4];
// src: GUESS (confidence: low) [0x00c269c0]
extern Matrix_00532a60 g_akInverses_00532a60[4];
// src: GUESS (confidence: low) [0x00c26c40]
extern Matrix_00532a60 g_akProjections_00532a60[4];
// src: GUESS (confidence: low) [0x00c27110]
extern Vec3_005b2620 g_akThird_005b2620[4];
// src: GUESS (confidence: low) [0x00c27140]
extern Vec3_005b2620 g_akFourth_005b2620[4];
// src: GUESS (confidence: low) [0x02ea142c]
extern unsigned int g_uiWidth_0051c970;
// src: GUESS (confidence: low) [0x02ea1428]
extern unsigned int g_uiHeight_0051c970;
// src: GUESS (confidence: low) [0x00c2685c]
extern int g_iTexture_00c2685c;

// What is drawn: the buffers, the textures and how they are read.
// src: GUESS (confidence: low)
struct Record_005b2620
{
    // src: GUESS (confidence: low)
    __forceinline void SetTexture(int iSlot, unsigned short usTexture, unsigned short usSampler)
    {
        m_ausTextures[iSlot] = usTexture;
        m_ausSamplers[iSlot] = usSampler;
    }
    int m_ai00[3];  // src: GUESS (confidence: low)
    unsigned int m_uiTriangles;     // src: GUESS (confidence: low), +0x0c
    int m_i10;                      // src: GUESS (confidence: low), +0x10
    int m_i14;  // src: GUESS (confidence: low)
    unsigned short m_ausTextures[26];  // src: GUESS (confidence: low)
    unsigned short m_ausSamplers[24];  // src: GUESS (confidence: low)
    unsigned char m_ucTextures;     // src: GUESS (confidence: low), +0x7c
};
// src: GUESS (confidence: low)
class Renderer_005b2620
{
public:
    // src: GUESS (confidence: low) [0x00821ba0]
    void* LockVertexBuffer(int iBuffer, int iOffset);
    // src: GUESS (confidence: low) [0x00821bc0]
    unsigned short* LockIndexBuffer(int iBuffer, int iOffset);
    // src: GUESS (confidence: low) [0x00824dc0]
    void UnlockVertexBuffer(int iBuffer, int iOffset, int iCount);
    // src: GUESS (confidence: low) [0x00824f60]
    void UnlockIndexBuffer(int iBuffer, int iOffset, int iCount);
    // src: GUESS (confidence: low) [0x0082ca90]
    void CopyRecord(Record_005b2620** ppkRecord, unsigned int* puiHandle, unsigned int uiFrom);
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_005b2620* g_pkRenderer_005b2620;

// src: GUESS (confidence: low)
class Queue_005b2620
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void PushEntry(int iHandle, int iState, short sKind);
};
// What the shaders read for one view.
// src: GUESS (confidence: low)
struct Constants_005b2620
{
    Matrix_00532a60 m_kView;  // src: GUESS (confidence: low)
    Matrix_00532a60 m_kProjection;  // src: GUESS (confidence: low)
    Vec4_005b2620 m_kColour;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_005b2620
{
public:
    // src: GUESS (confidence: low) [0x007e1450]
    Constants_005b2620* Map(Queue_005b2620* pkQueue);
};
// src: GUESS (confidence: low)
struct Shader_005b2620
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iState;                   // src: GUESS (confidence: low), +0x04
    int m_ai08[2];  // src: GUESS (confidence: low)
    Buffer_005b2620* m_pkBuffer;    // src: GUESS (confidence: low), +0x10
};
// src: GUESS (confidence: low)
class FJobSetImpl
{
public:
    // src: GUESS (confidence: low) [0x00468fc0]
    void Wait();
    int m_ai0[2];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
#define MIN_005b2620(a, b) ((a) < (b) ? (a) : (b))
// src: GUESS (confidence: low)
#define MAX_005b2620(a, b) ((a) > (b) ? (a) : (b))

// src: GUESS (confidence: low)
struct Cell_005b2620
{
    // src: GUESS (confidence: low)
    __forceinline Cell_005b2620(int iX, int iY) : x(iX), y(iY) {}
    // src: GUESS (confidence: low)
    __forceinline Cell_005b2620() {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline Cell_005b2620 operator-(const Cell_005b2620& kFirst, const Cell_005b2620& kSecond)
{
    return Cell_005b2620(kFirst.x - kSecond.x, kFirst.y - kSecond.y);
}
// The grid of cells the particles are sorted into.
// src: GUESS (confidence: low)
struct Grid_005b2620
{
    // The cell of a point; the point is first moved to just outside the grid's bounds.
    // src: GUESS (confidence: low)
    __forceinline void GetCell(const Vec2_005b2620& kAt, int& iCellX, int& iCellY) const
    {
        int iX = (int)kAt.x;
        int iY = (int)kAt.y;
        iX = MAX_005b2620(MIN_005b2620(iX, m_iMaxX + 1), m_iMinX - 1);
        iY = MAX_005b2620(MIN_005b2620(iY, m_iMaxY + 1), m_iMinY - 1);
        iX -= m_iMinX;
        iY -= m_iMinY;
        iCellX = iX >> m_iShift;
        iCellY = iY >> m_iShift;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetCount(int iX, int iY) const { return m_piCounts[m_iCellsX * iY + iX]; }
    // src: GUESS (confidence: low)
    __forceinline void SetCount(int iX, int iY, int iCount) { m_piCounts[m_iCellsX * iY + iX] = iCount; }
    int m_iMinY;                    // src: GUESS (confidence: low), +0x00
    int m_iMinX;                    // src: GUESS (confidence: low), +0x04
    int m_iMaxY;                    // src: GUESS (confidence: low), +0x08
    int m_iMaxX;                    // src: GUESS (confidence: low), +0x0c
    int m_iCellsX;                  // src: GUESS (confidence: low), +0x10
    int m_iCellsY;                  // src: GUESS (confidence: low), +0x14
    int m_i18;  // src: GUESS (confidence: low)
    int m_iShift;                   // src: GUESS (confidence: low), +0x1c
    int m_ai20[8];  // src: GUESS (confidence: low)
    volatile int* m_piCounts;       // src: GUESS (confidence: low), +0x40: many jobs count into it at the same time
};

namespace tbb_005b2620
{
// src: LIB
struct blocked_range
{
    // src: LIB
    __forceinline blocked_range(int begin, int end, int grainsize = 1) : my_end(end), my_begin(begin),
        my_grainsize(grainsize) {}
    // src: LIB
    __forceinline blocked_range(const blocked_range& r) : my_end(r.my_end), my_begin(r.my_begin),
        my_grainsize(r.my_grainsize) {}
    int my_end;  // src: GUESS (confidence: low)
    int my_begin;  // src: GUESS (confidence: low)
    int my_grainsize;  // src: GUESS (confidence: low)
};
// src: LIB
struct blocked_range2d
{
    // src: LIB
    __forceinline blocked_range2d(int row_begin, int row_end, int col_begin, int col_end) : my_rows(row_begin,
            row_end), my_cols(col_begin, col_end) {}
    blocked_range my_rows;  // src: GUESS (confidence: low)
    blocked_range my_cols;  // src: GUESS (confidence: low)
};
// src: LIB
struct simple_partitioner
{
    // src: LIB
    __forceinline simple_partitioner() {}
};
}

// Counts the particles of each cell.
// src: GUESS (confidence: low)
struct Count_005b2620
{
    // src: GUESS (confidence: low)
    __forceinline Count_005b2620(Grid_005b2620* pkGrid) : m_pkGrid(pkGrid) {}
    Grid_005b2620* m_pkGrid;  // src: GUESS (confidence: low)
};
// src: LIB
class CountTask_005b2620
{
public:
    // src: LIB [0x005b0d40]
    static void run(const tbb_005b2620::blocked_range2d& range, const Count_005b2620& body,
                    tbb_005b2620::simple_partitioner& partitioner);
};
// Writes the corners of the particles of each cell.
// src: GUESS (confidence: low)
struct Write_005b2620
{
    // src: GUESS (confidence: low) [0x005af7e0]
    Write_005b2620(Grid_005b2620* pkGrid, Matrix_00532a60 kView, Vec2_005b2620 kScreen, void* pvVertices, int iStartX,
                   int iStartY, int iWidth, int iHeight,
                   float fa8, float fac, int ib0, Vec2_005b2620 kb4, void* pv90, void* pv94, int iFirst,
                       Matrix_00532a60 kWorld);
    int m_ai00[48];  // src: GUESS (confidence: low)
};
// src: LIB
class WriteTask_005b2620
{
public:
    // src: LIB [0x005b1ab0]
    static void run(const tbb_005b2620::blocked_range2d& range, const Write_005b2620& body,
                    tbb_005b2620::simple_partitioner& partitioner);
};
// src: GUESS (confidence: low) [0x005aef80]
int __cdecl Compare_005aef80(void* pvContext, const void* pvFirst, const void* pvSecond);

// src: GUESS (confidence: low)
struct Particle_005b2620
{
    float m_af00[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline tbb_005b2620::blocked_range2d MakeRange_005b2620(int iStartX, int iEndX, int iStartY, int iEndY)
{
    tbb_005b2620::blocked_range2d kRange(iStartX, iEndX, iStartY, iEndY);
    return tbb_005b2620::blocked_range2d(kRange);
}
// src: GUESS (confidence: low)
class Owner_005b2620
{
public:
    // The cells between two points, held inside the grid.
    // src: GUESS (confidence: low)
    __forceinline void GetRange(const Vec2_005b2620& kFirst, const Vec2_005b2620& kLast, Cell_005b2620& kStart,
                                Cell_005b2620& kEnd) const
    {
        m_pkGrid->GetCell(kFirst, kStart.x, kStart.y);
        const int iFirstX = kStart.x;
        const int iFirstY = kStart.y;
        m_pkGrid->GetCell(kLast, kEnd.x, kEnd.y);
        kStart.x = MAX_005b2620(iFirstX, 0);
        kStart.y = MAX_005b2620(MAX_005b2620(iFirstY, 0), 0);
        kEnd.y = MAX_005b2620(kEnd.y, 0) + 2;
        ++kEnd.x;
        kEnd.x = MIN_005b2620(m_pkGrid->m_iCellsX - 1, kEnd.x);
        kEnd.y = MIN_005b2620(m_pkGrid->m_iCellsY - 1, kEnd.y);
    }
    // src: GUESS (confidence: low) [0x005b2620]
    void Draw(Queue_005b2620* pkQueue);

    char m_ac000[0x848];  // src: GUESS (confidence: low)
    Shader_005b2620* m_pkShader;    // src: GUESS (confidence: low), +0x848
    int m_iVertices;                // src: GUESS (confidence: low), +0x84c
    int m_iIndices;                 // src: GUESS (confidence: low), +0x850
    int m_iTexture;                 // src: GUESS (confidence: low), +0x854
    int m_i858;  // src: GUESS (confidence: low)
    unsigned int m_uiRecord;        // src: GUESS (confidence: low), +0x85c
    int m_i860;  // src: GUESS (confidence: low)
    unsigned int* m_puiOrder;       // src: GUESS (confidence: low), +0x864
    int m_ai868[4];  // src: GUESS (confidence: low)
    float m_f878;                   // src: GUESS (confidence: low), +0x878
    int m_ai87c[5];  // src: GUESS (confidence: low)
    float m_f890;                   // src: GUESS (confidence: low), +0x890
    void* m_pv894;                  // src: GUESS (confidence: low), +0x894
    int m_ai898[22];  // src: GUESS (confidence: low)
    Vec2_005b2620 m_kCell;          // src: GUESS (confidence: low), +0x8f0
    int m_i8f8;  // src: GUESS (confidence: low)
    int m_iColumns;                 // src: GUESS (confidence: low), +0x8fc
    int m_i900;  // src: GUESS (confidence: low)
    Grid_005b2620* m_pkGrid;        // src: GUESS (confidence: low), +0x904
    int m_ai908[4];  // src: GUESS (confidence: low)
    FJobSetImpl m_kJobs;            // src: GUESS (confidence: low), +0x918
};

void Owner_005b2620::Draw(Queue_005b2620* pkQueue)
{
    Vec4_005b2620 kColour;
    m_kJobs.Wait();
    const Vec2_005b2620 kScreen((float)g_uiWidth_0051c970, (float)g_uiHeight_0051c970);
    Particle_005b2620 akParticles[0x6000];
    memset(akParticles, 0, sizeof(akParticles));
    void* pvVertices = g_pkRenderer_005b2620->LockVertexBuffer(m_iVertices, 0);
    unsigned short* pusIndices = g_pkRenderer_005b2620->LockIndexBuffer(m_iIndices, 0);
    unsigned int uiCount = 0;
    for (unsigned int uiView = 0; uiView < g_uiViews_00532a60; ++uiView)
    {
        Matrix_00532a60 kWorld;
        D3DXMatrixMultiply(&kWorld, &g_akViews_00532a60[uiView], &g_akInverses_00532a60[0]);
        Cell_005b2620 kStart, kEnd;
        GetRange(Vec2_005b2620(g_akThird_005b2620[uiView].x, g_akThird_005b2620[uiView].y),
                 Vec2_005b2620(g_akFourth_005b2620[uiView].x, g_akFourth_005b2620[uiView].y), kStart, kEnd);
        const Cell_005b2620 kSize = kEnd - kStart;
        Matrix_00532a60 kView;
        D3DXMatrixMultiply(&kView, &g_akViews_00532a60[uiView], &g_kCamera_00532a60);
        Write_005b2620 kWrite(m_pkGrid, kView, kScreen, pvVertices, kStart.x, kStart.y, kSize.x, kSize.y,
                              m_f890, m_f878, m_iColumns, m_kCell, m_pv894, akParticles, uiCount, kWorld);
        CountTask_005b2620::run(MakeRange_005b2620(kStart.x, kEnd.x, kStart.y, kEnd.y), Count_005b2620(m_pkGrid),
                                tbb_005b2620::simple_partitioner());
        for (int x = kStart.x; x < kEnd.x; ++x)
        {
            for (int y = kStart.y; y < kEnd.y; ++y)
            {
                const int iCount = m_pkGrid->GetCount(x, y);
                m_pkGrid->SetCount(x, y, uiCount);
                uiCount += iCount;
            }
        }
        WriteTask_005b2620::run(tbb_005b2620::blocked_range2d(kStart.x, kEnd.x, kStart.y, kEnd.y), kWrite,
                                tbb_005b2620::simple_partitioner());
    }
    uiCount = MIN_005b2620(uiCount, 0x2800u);
    for (unsigned int i = 0; i < uiCount; ++i)
        m_puiOrder[i] = i;
    qsort_s(m_puiOrder, uiCount, sizeof(unsigned int), Compare_005aef80, m_pv894);
    for (unsigned int i = 0; i < uiCount; ++i)
    {
        const unsigned int uiFirst = m_puiOrder[i] * 4;
        pusIndices[0] = uiFirst;
        pusIndices[1] = uiFirst + 1;
        pusIndices[2] = uiFirst + 2;
        pusIndices[3] = uiFirst;
        pusIndices[4] = uiFirst + 2;
        pusIndices[5] = uiFirst + 3;
        pusIndices += 6;
    }
    g_pkRenderer_005b2620->UnlockVertexBuffer(m_iVertices, 0, uiCount * 4);
    g_pkRenderer_005b2620->UnlockIndexBuffer(m_iIndices, 0, uiCount * 6);
    for (unsigned int uiView = 0; uiView < g_uiViews_00532a60; ++uiView)
    {
        Record_005b2620* pkRecord;
        unsigned int uiHandle;
        g_pkRenderer_005b2620->CopyRecord(&pkRecord, &uiHandle, m_uiRecord);
        pkRecord->m_uiTriangles = uiCount * 2;
        pkRecord->m_i10 = 0;
        pkRecord->m_ausTextures[0] = (unsigned short)m_iTexture;
        pkRecord->m_ausSamplers[0] = 0;
        pkRecord->m_ausTextures[1] = (unsigned short)g_iTexture_00c2685c;
        pkRecord->m_ausSamplers[1] = 0;
        pkRecord->m_ucTextures = 2;
        Matrix_00532a60 kScreenMatrix;
        D3DXMatrixOrthoRH(&kScreenMatrix, kScreen.x, kScreen.y, 0.0f, 1.0f);
        Constants_005b2620* pkConstants = m_pkShader->m_pkBuffer->Map(pkQueue);
        kColour = Vec4_005b2620(1.0f, 1.0f, 1.0f, 1.0f);
        Matrix_00532a60 kProduct;
        D3DXMatrixMultiply(&kProduct, &g_akViews_00532a60[uiView], &g_kCamera_00532a60);
        pkConstants->m_kView = kProduct;
        pkConstants->m_kProjection = g_akProjections_00532a60[uiView];
        pkConstants->m_kColour = kColour;
        pkQueue->PushEntry(uiHandle, m_pkShader->m_iState, 0);
        g_pkRenderer_005b2620->ReleaseHandle(uiHandle);
    }
}
