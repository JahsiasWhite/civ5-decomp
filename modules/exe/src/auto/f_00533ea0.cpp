// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Decides once a frame which cells of the terrain are in view, which of them need new pictures and how detailed those
// have to be, takes pictures back from cells out of view, and starts building the cells that are due. Tells whether all
// of it is done.
#include <new>
#include <string.h>
#include <xmmintrin.h>

// src: LIB (C runtime)
extern "C" __declspec(dllimport) void __cdecl qsort(void* pvBase, size_t uiCount, size_t uiSize,
                                                    int(__cdecl* pfnCompare)(const void*, const void*));
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FireWorks FStaticVector: only what is called here.
// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};
// src: GUESS (confidence: low)
struct Elem_00532220
{
    int m_ai[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00533180
{
    int m_ai[1];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Matrix_00532a60
{
    float m_aaf[4][4];  // src: GUESS (confidence: low)
};
// src: LIB (Direct3D extensions) [0x0080e73c]
extern "C" Matrix_00532a60* __stdcall D3DXMatrixMultiply(Matrix_00532a60* pkOut, const Matrix_00532a60* pkFirst,
                                                         const Matrix_00532a60* pkSecond);
// src: GUESS (confidence: low)
struct Plane_00538b90
{
    float a;  // src: GUESS (confidence: low)
    float b;  // src: GUESS (confidence: low)
    float c;  // src: GUESS (confidence: low)
    float d;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Planes_00533ea0
{
    Plane_00538b90 m_ak[6];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class FJobSetImpl;
// src: GUESS (confidence: low)
class Bounds_00538b90
{
public:
    // src: GUESS (confidence: low) [0x00538b90]
    bool TestFrustum(const Plane_00538b90* pPlanes);
};
// src: GUESS (confidence: low)
class Map_0053b700
{
public:
    // src: GUESS (confidence: low) [0x0053a4d0]
    void Rebuild();
};
// src: GUESS (confidence: low)
class Shadow_00536b00
{
public:
    // src: GUESS (confidence: low) [0x00536b00]
    bool GetPictures();
};
// src: GUESS (confidence: low)
class Terrain_0051b050
{
public:
    // src: GUESS (confidence: low) [0x00536c50]
    bool TakeBuffers();
};
// src: GUESS (confidence: low)
class TerrainCell_005390b0
{
public:
    // src: GUESS (confidence: low) [0x005390b0]
    void StartBuild(FJobSetImpl* pkJobs);
};
// src: GUESS (confidence: low)
class Banner_0053b810
{
public:
    // src: GUESS (confidence: low) [0x0053b810]
    void Reset(bool bRefresh, bool bOwn, bool bShared);
};

// src: GUESS (confidence: low)
class Cell_00533ea0
{
public:
    // src: GUESS (confidence: low) [0x00539f40]
    unsigned int GetBlockSize(const Matrix_00532a60* pkView);

    // src: GUESS (confidence: low)
    __forceinline Bounds_00538b90* Bounds() { return (Bounds_00538b90*)this; }
    // src: GUESS (confidence: low)
    __forceinline Map_0053b700* Map() { return (Map_0053b700*)this; }
    // src: GUESS (confidence: low)
    __forceinline Shadow_00536b00* Shadow() { return (Shadow_00536b00*)this; }
    // src: GUESS (confidence: low)
    __forceinline Terrain_0051b050* Buffers() { return (Terrain_0051b050*)this; }
    // src: GUESS (confidence: low)
    __forceinline TerrainCell_005390b0* Builder() { return (TerrainCell_005390b0*)this; }
    // src: GUESS (confidence: low)
    __forceinline Banner_0053b810* Banner() { return (Banner_0053b810*)this; }

    char m_ac000[0x135];  // src: GUESS (confidence: low)
    bool m_bStarted;             // src: GUESS (confidence: low), +0x135
    char m_ac136[0x42];  // src: GUESS (confidence: low)
    int m_iSize;                 // src: GUESS (confidence: low), +0x178
    int m_i17c;  // src: GUESS (confidence: low)
    int m_iWantedSize;           // src: GUESS (confidence: low), +0x180
    char m_ac184[0x3c];  // src: GUESS (confidence: low)
    int m_bUsed;                 // src: GUESS (confidence: low), +0x1c0
    char m_ac1c4[8];  // src: GUESS (confidence: low)
    unsigned int m_uiChanged;    // src: GUESS (confidence: low), +0x1cc
    unsigned int m_uiBuilt;      // src: GUESS (confidence: low), +0x1d0
    char m_ac1d4[0x13c];  // src: GUESS (confidence: low)
    int m_iState;                // src: GUESS (confidence: low), +0x310
    int m_iNewState;             // src: GUESS (confidence: low), +0x314
    char m_ac318[0x10];  // src: GUESS (confidence: low)
    int m_iKind;                 // src: GUESS (confidence: low), +0x328
};

// src: GUESS (confidence: low)
template <class ELEM, unsigned int SIZE> class List_00533ea0 : public FStaticVector<ELEM, SIZE, true, 0x2b, 259>
{
public:
    // src: SDK
    __forceinline List_00533ea0()
    {
        this->m_pData = (ELEM*)this->m_aData;
        this->m_uiCurrSize = 0;
        this->m_uiCurrMaxSize = SIZE;
    }
    // src: SDK
    __forceinline ~List_00533ea0()
    {
        if (this->m_pData != (ELEM*)this->m_aData)
            FireFreeAligned(this->m_pData);
    }
    // src: SDK
    __forceinline unsigned int size() const { return this->m_uiCurrSize; }
    // src: SDK
    __forceinline Cell_00533ea0*& operator[](unsigned int ui) { return ((Cell_00533ea0**)this->m_pData)[ui]; }
    // src: SDK
    __forceinline unsigned int push_back(Cell_00533ea0* const& pkCell)
    {
        this->m_bIsResized = false;
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            this->GrowSize(this->m_uiCurrMaxSize);
        new ((void*)(this->m_pData + this->m_uiCurrSize)) Cell_00533ea0*(pkCell);
        return this->m_uiCurrSize++;
    }
};
// src: GUESS (confidence: low)
struct Pool_00533ea0
{
    int* m_pi;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    char m_ac08[0x7e88];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Textures_00531c50
{
public:
    // src: GUESS (confidence: low) [0x00531c50]
    void Reclaim(unsigned int uiTiles, unsigned int uiWanted);
};

// src: GUESS (confidence: low) [0x00c16554]
extern unsigned int g_uiViews_00532a60;
// src: GUESS (confidence: low) [0x00c164d0]
extern int g_iPending_00533ea0;
// src: GUESS (confidence: low) [0x00c26ac0]
extern Planes_00533ea0 g_akPlanes_00533ea0[4];
// src: GUESS (confidence: low) [0x00c26880]
extern Matrix_00532a60 g_kCamera_00532a60;
// src: GUESS (confidence: low) [0x00c268c0]
extern Matrix_00532a60 g_akViews_00532a60[4];
// src: GUESS (confidence: low) [0x00c16510]
extern unsigned int g_uiMipFilter_00c16510;
// src: GUESS (confidence: low) [0x00c16514]
extern unsigned int g_uiAnisotropy_00c16514;
// src: GUESS (confidence: low) [0x00531070]
int __cdecl CompareUnused_00531070(const void* pvA, const void* pvB);
// src: GUESS (confidence: low) [0x00531000]
int __cdecl CompareVisible_00531000(const void* pvA, const void* pvB);

// src: GUESS (confidence: low)
__forceinline int Max_00533ea0(int a, int b) { return a > b ? a : b; }
// src: GUESS (confidence: low)
class Terrain_00533ea0
{
public:
    // src: GUESS (confidence: low) [0x00533ea0]
    bool Draw(bool bAll, int iX, int iY);

    char m_ac0000[0x1ad8];  // src: GUESS (confidence: low)
    int m_aiJobs[2];                                 // src: GUESS (confidence: low), +0x1ad8
    Cell_00533ea0** m_ppCells;                       // src: GUESS (confidence: low), +0x1ae0
    Cell_00533ea0** m_pp1ae4;  // src: GUESS (confidence: low)
    Cell_00533ea0** m_ppWaiting;                     // src: GUESS (confidence: low), +0x1ae8
    Cell_00533ea0** m_ppUnused;                      // src: GUESS (confidence: low), +0x1aec
    Cell_00533ea0** m_appVisible[4];                 // src: GUESS (confidence: low), +0x1af0
    List_00533ea0<Elem_00533180, 512> m_kStarted;    // src: GUESS (confidence: low), +0x1b00
    int m_ai2310[2];  // src: GUESS (confidence: low)
    unsigned int m_uiCells;                          // src: GUESS (confidence: low), +0x2318
    int m_ai231c[2];  // src: GUESS (confidence: low)
    unsigned int m_uiWaiting;                        // src: GUESS (confidence: low), +0x2324
    unsigned int m_uiNextWaiting;                    // src: GUESS (confidence: low), +0x2328
    int m_ai232c[2];  // src: GUESS (confidence: low)
    unsigned int m_auiVisible[4];                    // src: GUESS (confidence: low), +0x2334
    char m_ac2344[0xcc];  // src: GUESS (confidence: low)
    int m_iTestCells;                                // src: GUESS (confidence: low), +0x2410
    char m_ac2414[0x38];  // src: GUESS (confidence: low)
    Pool_00533ea0 m_kPool64;                         // src: GUESS (confidence: low), +0x244c
    Pool_00533ea0 m_kPool128;                        // src: GUESS (confidence: low), +0xa2dc
    Pool_00533ea0 m_kPool256;                        // src: GUESS (confidence: low), +0x1216c
    Pool_00533ea0 m_kPool512;                        // src: GUESS (confidence: low), +0x19ffc
};

bool Terrain_00533ea0::Draw(bool bAll, int, int)
{
    unsigned int uiViews = g_uiViews_00532a60;
    bool bDone = false;
    memset(m_auiVisible, 0, sizeof(m_auiVisible));
    unsigned int uiCells = m_uiCells;
    int iUnused = 0;
    if (g_iPending_00533ea0)
        bAll = true;

    const char* pcCells = (const char*)m_ppCells;
    unsigned int uiLines = (uiCells * sizeof(Cell_00533ea0*) + 63) / 64;
    for (unsigned int i = 0; i < uiLines; ++i)
        _mm_prefetch(pcCells + i * 64, _MM_HINT_T0);
    _mm_prefetch((const char*)m_ppCells[0], _MM_HINT_T0);
    _mm_prefetch((const char*)m_ppCells[1], _MM_HINT_T0);
    for (unsigned int i = 0; i < m_uiCells; ++i)
    {
        _mm_prefetch((const char*)m_ppCells[(i + 2) % uiCells], _MM_HINT_T0);
        bool bVisible = false;
        if (m_ppCells[i]->m_iKind == 1 || m_ppCells[i]->m_iKind == 2)
            continue;
        {
            if (m_ppCells[i]->m_bUsed != 0)
            {
                for (unsigned int uiView = 0; uiView < uiViews; ++uiView)
                {
                    if (m_iTestCells == 0 || ((Bounds_00538b90*)m_ppCells[i])->TestFrustum(g_akPlanes_00533ea0[uiView].m_ak))
                    {
                        m_appVisible[uiView][m_auiVisible[uiView]] = m_ppCells[i];
                        ++m_auiVisible[uiView];
                        bVisible = true;
                    }
                }
            }
            if (!bVisible && m_ppCells[i]->m_iState != 0)
                m_ppUnused[iUnused++] = m_ppCells[i];
        }
    }

    qsort(m_ppUnused, iUnused, sizeof(Cell_00533ea0*), CompareUnused_00531070);
    ((Textures_00531c50*)this)->Reclaim(iUnused, 8);

    for (unsigned int uiView = 0; uiView < uiViews; ++uiView)
    {
        Matrix_00532a60 kView;
        D3DXMatrixMultiply(&kView, &g_akViews_00532a60[uiView], &g_kCamera_00532a60);
        for (unsigned int i = 0; i < m_auiVisible[uiView]; ++i)
        {
            Cell_00533ea0* pkCell = m_appVisible[uiView][i];
            pkCell->m_iWantedSize = pkCell->GetBlockSize(&kView);
            pkCell->m_bStarted = false;
            switch (pkCell->m_iState)
            {
            case 5:
                if (pkCell->m_uiBuilt < pkCell->m_uiChanged)
                {
                    pkCell->Map()->Rebuild();
                    pkCell->m_iNewState = 2;
                }
                if (pkCell->m_iSize != pkCell->m_iWantedSize)
                {
                    switch (pkCell->m_iWantedSize)
                    {
                    case 0x40:
                        if (m_kPool64.m_uiSize > 1)
                            goto Resize;
                        break;
                    case 0x80:
                        if (m_kPool128.m_uiSize > 1)
                            goto Resize;
                        break;
                    case 0x100:
                        if (m_kPool256.m_uiSize > 1)
                            goto Resize;
                        break;
                    case 0x200:
                        if (m_kPool512.m_uiSize > 1)
                        {
                        Resize:
                            pkCell->m_iNewState = 2;
                        }
                        break;
                    }
                }
                break;
            case 4:
                pkCell->m_iNewState = 5;
                break;
            case 1:
                pkCell->m_iNewState = 3;
                break;
            case 0:
            {
                unsigned int uiTries = 0;
                bool bGot;
                do
                {
                    bGot = pkCell->Shadow()->GetPictures();
                    if (bGot)
                        pkCell->m_iNewState = 3;
                    else
                    {
                        int iStop = iUnused - 16 < 0 ? 0 : iUnused - 16;
                        while (iUnused > iStop)
                        {
                            --iUnused;
                            m_ppUnused[iUnused]->Banner()->Reset(true, true, true);
                            m_ppUnused[iUnused]->m_iState = 0;
                        }
                    }
                    ++uiTries;
                } while (!bGot && uiTries < 20);
            }
            }
        }
    }
    for (unsigned int uiView = 0; uiView < uiViews; ++uiView)
        qsort(m_appVisible[uiView], m_auiVisible[uiView], sizeof(Cell_00533ea0*), CompareVisible_00531000);

    unsigned int uiMostBuilds;
    unsigned int uiMostListed;
    if (bAll)
    {
        uiMostBuilds = 16;
        uiMostListed = g_uiAnisotropy_00c16514;
    }
    else
    {
        uiMostBuilds = g_uiMipFilter_00c16510;
        uiMostListed = g_uiMipFilter_00c16510;
    }
    unsigned int uiBuilds = 0;
    List_00533ea0<Elem_00532220, 32> kList;
    for (unsigned int uiView = 0; uiView < uiViews; ++uiView)
    {
        for (unsigned int i = 0; i < m_auiVisible[uiView]; ++i)
        {
            if (kList.size() >= uiMostListed)
                break;
            if (m_appVisible[uiView][i]->m_iState == 5 && m_appVisible[uiView][i]->m_iNewState == 5)
                break;
            if (m_appVisible[uiView][i]->m_iState == 4 && m_appVisible[uiView][i]->m_iNewState == 5)
                break;
            if (m_appVisible[uiView][i]->m_iState != 0)
                kList.push_back(m_appVisible[uiView][i]);
        }
    }
    bool bStarted = false;
    if (kList.size() != 0)
    {
        for (unsigned int i = 0; i < kList.size(); ++i)
        {
            Cell_00533ea0* pkCell = kList[i];
            if (uiBuilds >= uiMostBuilds)
                break;
            ++uiBuilds;
            if (pkCell->Buffers()->TakeBuffers())
            {
                pkCell->m_iNewState = 5;
                pkCell->Builder()->StartBuild((FJobSetImpl*)m_aiJobs);
                m_kStarted.push_back(pkCell);
                bStarted = true;
            }
        }
    }
    if (!bStarted && m_uiNextWaiting < m_uiWaiting)
    {
        Cell_00533ea0* pkCell = m_ppWaiting[m_uiNextWaiting];
        if (pkCell->m_iState == 0 && pkCell->m_iNewState == 0)
        {
            if (uiBuilds < uiMostBuilds)
            {
                ++uiBuilds;
                if (pkCell->Shadow()->GetPictures())
                {
                    pkCell->m_iNewState = 1;
                    pkCell->Builder()->StartBuild((FJobSetImpl*)m_aiJobs);
                    m_kStarted.push_back(pkCell);
                }
            }
        }
        ++m_uiNextWaiting;
    }
    else
        bDone = true;
    for (unsigned int uiView = 0; uiView < uiViews; ++uiView)
    {
        for (unsigned int i = 0; i < m_auiVisible[uiView]; ++i)
        {
            Cell_00533ea0* pkCell = m_appVisible[uiView][i];
            if ((pkCell->m_iNewState == 3 && pkCell->m_iState != 3) || pkCell->m_iState == 4)
            {
                if (pkCell->m_iNewState == 3 && pkCell->m_iState != 1)
                {
                    if (uiBuilds >= uiMostBuilds)
                    {
                        if (pkCell->m_iState == 0)
                        {
                            pkCell->Banner()->Reset(false, true, true);
                            m_appVisible[uiView][i]->m_iNewState = 0;
                        }
                        continue;
                    }
                    ++uiBuilds;
                }
                if (!m_appVisible[uiView][i]->m_bStarted)
                {
                    m_appVisible[uiView][i]->Builder()->StartBuild((FJobSetImpl*)m_aiJobs);
                    m_appVisible[uiView][i]->m_bStarted = true;
                    m_kStarted.push_back(m_appVisible[uiView][i]);
                }
                bDone = false;
            }
        }
    }
    return bDone;
}
