// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Builds the sea ice of a map: finds the ice tiles, makes the shapes and the mesh from them, moves its points with a height
// picture and puts the result into the buffers and the records that the ice is drawn with.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: SDK [0x0045e060]
void FStringFree(void* pBlock);
// src: SDK [0x0045e0a0]
void* operator new[](unsigned int uiBytes, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// src: SDK [0x0045e0a0]
void* FireMalloc_0053e0c0(unsigned int uiBytes, const char* szFile, int iLine, int iPool, int iTag);
// src: SDK
class TempHeap
{
public:
    // src: SDK [0x00476ab0]
    unsigned char* Allocate(const unsigned int uiBytes);
};
// src: SDK [0x004769c0]
extern "C" TempHeap* GetTempHeap();
// src: GUESS (confidence: medium)
struct MemoryRange_00829ca0
{
    // src: GUESS (confidence: low)
    int Contains(unsigned int addr) const;
};
// src: GUESS (confidence: low)
struct LockState_00829c50
{
    // src: GUESS (confidence: low)
    void Release(int iAddr);
};
// src: SDK [0x00a1a2f8]
extern const char g_szFile_00a1a2f8[];
// Gives a block back to the temp heap if it came from there.
// src: GUESS (confidence: low)
__forceinline void FreeTemp_0053e0c0(void*& rpBlock)
{
    TempHeap* pHeap = GetTempHeap();
    if (reinterpret_cast<MemoryRange_00829ca0*>(pHeap)->Contains((unsigned int)rpBlock))
        reinterpret_cast<LockState_00829c50*>(pHeap)->Release((int)rpBlock);
    else
        FStringFree(rpBlock);
}
// An array in the temp heap.
// src: GUESS (confidence: low)
template <class T, int iTag>
struct TempArray_0053e0c0
{
    // src: GUESS (confidence: low)
    __forceinline explicit TempArray_0053e0c0(unsigned int uiCount)
    {
        TempHeap* pHeap = GetTempHeap();
        m_pData = pHeap->Allocate(uiCount * sizeof(T));
        if (!m_pData)
            m_pData = FireMalloc_0053e0c0(uiCount * sizeof(T), g_szFile_00a1a2f8, 178, 44, iTag);
    }
    // src: GUESS (confidence: low)
    __forceinline ~TempArray_0053e0c0() { FreeTemp_0053e0c0(m_pData); }
    void* m_pData;  // src: GUESS (confidence: low)
};
// src: SDK
template <class T>
class List_0053e0c0
{
public:
    // src: SDK
    __forceinline List_0053e0c0()
    {
        m_uiCurrSize = 0;
        m_uiCurrMaxSize = 0;
        m_pData = 0;
    }
    // src: SDK
    unsigned int size() const { return m_uiCurrSize; }
    // src: SDK
    T& operator[](unsigned int ui) { return m_pData[ui]; }
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// The same with a block of its own that is given back at the end.
// src: SDK
template <class T>
class OwnList_0053e0c0 : public List_0053e0c0<T>
{
public:
    // src: SDK
    __forceinline ~OwnList_0053e0c0() { FireFreeAligned((void*)m_pData); }
};
// What the ice is made from.
// src: GUESS (confidence: low)
struct Source_0053e0c0
{
    char m_ac00[0x70];  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Params_0053e0c0
{
    bool m_bDump;  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
    const char* m_szDumpFile;  // src: GUESS (confidence: low)
};
// The ice tiles and their outlines.
// src: GUESS (confidence: low)
struct Tiles_0053e0c0
{
    // src: GUESS (confidence: low)
    __forceinline Tiles_0053e0c0() {}
    // src: GUESS (confidence: low) [0x0053ddd0]
    ~Tiles_0053e0c0();
    List_0053e0c0<int> m_kList00;  // src: GUESS (confidence: low)
    List_0053e0c0<int> m_kList0c;  // src: GUESS (confidence: low)
    List_0053e0c0<int> m_kList18;  // src: GUESS (confidence: low)
    List_0053e0c0<int> m_kList24;  // src: GUESS (confidence: low)
    List_0053e0c0<int> m_kList30;  // src: GUESS (confidence: low)
    List_0053e0c0<int> m_kList3c;  // src: GUESS (confidence: low)
    float m_afBox[4];  // src: GUESS (confidence: low)
    float m_fSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sets_0053e0c0
{
public:
    // src: GUESS (confidence: low) [0x00548750]
    Sets_0053e0c0();
    // src: GUESS (confidence: low) [0x00553fd0]
    ~Sets_0053e0c0();
    // src: GUESS (confidence: low) [0x00549440]
    void Build_00549440(Tiles_0053e0c0* pkTiles);
    int m_ai00[13];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Edge_0053e0c0
{
    int m_iFrom;  // src: GUESS (confidence: low)
    int m_iTo;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Loops_0053e0c0
{
    // src: GUESS (confidence: low)
    __forceinline Loops_0053e0c0() {}
    // src: GUESS (confidence: low) [0x0053da00]
    ~Loops_0053e0c0();
    List_0053e0c0<int> m_kFirst;  // src: GUESS (confidence: low)
    List_0053e0c0<int> m_kSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Shapes_0053e0c0
{
    void* m_pData;  // src: GUESS (confidence: low)
    int m_ai04[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Faces_0053e0c0
{
    void* m_pData;  // src: GUESS (confidence: low)
    int m_ai04[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_0053e0c0
{
    // src: GUESS (confidence: low)
    Pair_0053e0c0() {}
    // src: GUESS (confidence: low)
    Pair_0053e0c0(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// One part of the mesh.
// src: GUESS (confidence: low)
struct Part_0053e0c0
{
    unsigned int m_uiFirstIndex;  // src: GUESS (confidence: low)
    unsigned int m_uiFirstVertex;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    unsigned int m_uiIndices;  // src: GUESS (confidence: low)
    Pair_0053e0c0 m_kPlace;  // src: GUESS (confidence: low)
    Pair_0053e0c0 m_kSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Result_0053e0c0
{
    // src: GUESS (confidence: low)
    __forceinline Result_0053e0c0() {}
    // src: GUESS (confidence: low) [0x0051de10]
    ~Result_0053e0c0();
    List_0053e0c0<Part_0053e0c0> m_kParts;  // src: GUESS (confidence: low)
    List_0053e0c0<int> m_kVertices;  // src: GUESS (confidence: low)
    List_0053e0c0<int> m_kIndices;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Mesh_0053e0c0
{
    // src: GUESS (confidence: low)
    __forceinline Mesh_0053e0c0() { m_i24 = 0; }
    OwnList_0053e0c0<int> m_kPoints;  // src: GUESS (confidence: low)
    OwnList_0053e0c0<int> m_kFaces;  // src: GUESS (confidence: low)
    OwnList_0053e0c0<int> m_kEdges;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    int m_ai28[7];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Field_0053e0c0
{
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// The height picture.
// src: GUESS (confidence: low)
struct Heights_0053e0c0
{
    void* m_pData;  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    int m_iPitch;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class File_0053e0c0
{
public:
    // src: GUESS (confidence: low) [0x0045a1c0]
    virtual ~File_0053e0c0();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused08();
    // src: GUESS (confidence: low)
    virtual void Unused0c();
    // src: GUESS (confidence: low)
    virtual void Unused10();
    // src: GUESS (confidence: low)
    virtual void Unused14();
    // src: GUESS (confidence: low)
    virtual void Unused18();
    // src: GUESS (confidence: low)
    virtual void Unused1c();
    // src: GUESS (confidence: low)
    virtual unsigned int GetSize();
    // src: GUESS (confidence: low)
    virtual void Unused24();
    // src: GUESS (confidence: low)
    virtual bool IsOpen();
    // src: GUESS (confidence: low)
    virtual void Unused2c();
    // src: GUESS (confidence: low)
    virtual void Unused30();
    // src: GUESS (confidence: low)
    virtual void Unused34();
    // src: GUESS (confidence: low)
    virtual void Unused38();
    // src: GUESS (confidence: low)
    virtual void Unused3c();
    char m_ac04[0x240];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class __declspec(align(16)) Contents_0053e0c0
{
public:
    // src: GUESS (confidence: low) [0x0045d6d0]
    explicit Contents_0053e0c0(const char* szFile);
    // src: GUESS (confidence: low)
    __forceinline ~Contents_0053e0c0() { Finish(); }
    // src: GUESS (confidence: low) [0x0045d820]
    void Finish();
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize()
    {
        if (m_kFile.IsOpen())
            return m_kFile.GetSize();
        return m_pData ? ((unsigned int*)m_pData)[-1] : 0;
    }
    char m_ac00000[0x10010];  // src: GUESS (confidence: low)
    const void* m_pData;      // src: GUESS (confidence: low)
    File_0053e0c0 m_kFile;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Picture_0053e0c0
{
public:
    // src: GUESS (confidence: low) [0x0082f580]
    Picture_0053e0c0(const void* pData, unsigned int uiBytes, int iFlags);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~Picture_0053e0c0();
    int m_ai00[2];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    int m_ai10[11];  // src: GUESS (confidence: low)
    int m_iPitch;  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
    void* m_pBits;  // src: GUESS (confidence: low)
    char m_ac48[0x2e0];  // src: GUESS (confidence: low)
};
// The state of a drawing as the renderer keeps it.
// src: GUESS (confidence: low)
struct Record_0053e0c0
{
    short m_s00;  // src: GUESS (confidence: low)
    short m_s02;  // src: GUESS (confidence: low)
    int m_iIndices;  // src: GUESS (confidence: low)
    int m_iVertices;  // src: GUESS (confidence: low)
    unsigned int m_uiTriangles;  // src: GUESS (confidence: low)
    unsigned int m_uiFirstVertex;  // src: GUESS (confidence: low)
    unsigned int m_uiFirstIndex;  // src: GUESS (confidence: low)
    unsigned short m_us18;  // src: GUESS (confidence: low)
    unsigned short m_us1a;  // src: GUESS (confidence: low)
    unsigned short m_us1c;  // src: GUESS (confidence: low)
    unsigned short m_us1e;  // src: GUESS (confidence: low)
    unsigned short m_us20;  // src: GUESS (confidence: low)
    unsigned short m_us22;  // src: GUESS (confidence: low)
    unsigned short m_us24;  // src: GUESS (confidence: low)
    unsigned short m_us26;  // src: GUESS (confidence: low)
    unsigned short m_us28;  // src: GUESS (confidence: low)
    unsigned short m_us2a;  // src: GUESS (confidence: low)
    unsigned short m_us2c;  // src: GUESS (confidence: low)
    unsigned short m_us2e;  // src: GUESS (confidence: low)
    unsigned short m_us30;  // src: GUESS (confidence: low)
    unsigned short m_us32;  // src: GUESS (confidence: low)
    unsigned short m_us34;  // src: GUESS (confidence: low)
    unsigned short m_us36;  // src: GUESS (confidence: low)
    unsigned short m_us38;  // src: GUESS (confidence: low)
    unsigned short m_us3a;  // src: GUESS (confidence: low)
    unsigned short m_us3c;  // src: GUESS (confidence: low)
    unsigned short m_us3e;  // src: GUESS (confidence: low)
    unsigned short m_us40;  // src: GUESS (confidence: low)
    unsigned short m_us42;  // src: GUESS (confidence: low)
    unsigned short m_us44;  // src: GUESS (confidence: low)
    unsigned short m_us46;  // src: GUESS (confidence: low)
    unsigned short m_us48;  // src: GUESS (confidence: low)
    unsigned short m_us4a;  // src: GUESS (confidence: low)
    unsigned short m_us4c;  // src: GUESS (confidence: low)
    unsigned short m_us4e;  // src: GUESS (confidence: low)
    unsigned short m_us50;  // src: GUESS (confidence: low)
    unsigned short m_us52;  // src: GUESS (confidence: low)
    unsigned short m_us54;  // src: GUESS (confidence: low)
    unsigned short m_us56;  // src: GUESS (confidence: low)
    unsigned short m_us58;  // src: GUESS (confidence: low)
    unsigned short m_us5a;  // src: GUESS (confidence: low)
    unsigned short m_us5c;  // src: GUESS (confidence: low)
    unsigned short m_us5e;  // src: GUESS (confidence: low)
    unsigned short m_us60;  // src: GUESS (confidence: low)
    char m_ac62[0x1a];  // src: GUESS (confidence: low)
    unsigned char m_ucMode;  // src: GUESS (confidence: low)
    bool m_b7d;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Constants_0053e0c0
{
    // src: GUESS (confidence: low)
    Constants_0053e0c0() : m_kPlace(0.0f, 0.0f), m_kSize(0.0f, 0.0f) {}
    // src: GUESS (confidence: low)
    ~Constants_0053e0c0() {}
    Pair_0053e0c0 m_kPlace;  // src: GUESS (confidence: low)
    Pair_0053e0c0 m_kSize;  // src: GUESS (confidence: low)
    unsigned int m_uiRecord;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Renderer_00823180
{
};
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x00823180]
    Renderer_00823180* CreateRenderer_00823180(int iBytes, int iStride, int iA, int iB);
    // src: GUESS (confidence: low) [0x0082c1e0]
    int CreateFilledVertexBuffer_0082c1e0(int iKind, unsigned int uiBytes, const void* pData, int iA, int iB);
    // src: GUESS (confidence: low) [0x0082c390]
    int CreateFilledIndexBuffer_0082c390(int iKind, unsigned int uiBytes, const void* pData, int iA, int iB);
    // src: GUESS (confidence: low) [0x0082ca50]
    void AcquireRecord(Record_0053e0c0** ppRecord, unsigned int* puiHandle, short sType);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low) [0x00c26864]
extern unsigned short g_usTexture_00c26864;
// src: GUESS (confidence: low) [0x00c2685c]
extern int g_iTexture_00c2685c;
// src: GUESS (confidence: low) [0x00c26860]
extern unsigned short g_usTexture_00c26860;
// src: GUESS (confidence: low) [0x00c16410]
extern unsigned short g_usTexture_00c16410;
// src: EXE [0x009585cc]
extern const char g_szNoIce_009585cc[];
// src: EXE [0x0095860c]
extern const char g_szDisplacement_0095860c[];
// src: EXE [0x0095862c]
extern const char g_szFile_0095862c[];
// src: GUESS (confidence: low)
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* piCount);
// src: GUESS (confidence: low) [0x0047eda0]
double ReadTimer_00790a20(__int64 iStart);
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iChannel, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x00558010]
void FindTiles_00558010(const Params_0053e0c0* pkParams, void* pkIce, Tiles_0053e0c0* pkTiles,
                        Source_0053e0c0* pkSource);
// src: GUESS (confidence: low) [0x00541ca0]
int CountEdges_00541ca0(const Source_0053e0c0* pkSource, const Tiles_0053e0c0* pkTiles);
// src: GUESS (confidence: low) [0x005428d0]
void FindEdges_005428d0(Source_0053e0c0* pkSource, Tiles_0053e0c0* pkTiles, Sets_0053e0c0* pkSets, void* pkEdges);
// src: GUESS (confidence: low) [0x00545530]
void LinkEdges_00545530(void* pkEdges, int iEdges, Loops_0053e0c0* pkLoops);
// src: GUESS (confidence: low) [0x00540ed0]
void MakeShapes_00540ed0(Tiles_0053e0c0* pkTiles, Sets_0053e0c0* pkSets, Loops_0053e0c0* pkLoops,
                         Shapes_0053e0c0* pkShapes);
// src: GUESS (confidence: low) [0x00545f90]
void SmoothShapes_00545f90(float fSize, Source_0053e0c0* pkSource, Shapes_0053e0c0* pkShapes);
// src: GUESS (confidence: low) [0x00546350]
void MakeFaces_00546350(Shapes_0053e0c0* pkShapes, Faces_0053e0c0* pkFaces);
// src: GUESS (confidence: low) [0x0054acb0]
void MakeMesh_0054acb0(Source_0053e0c0* pkSource, Faces_0053e0c0* pkFaces, Mesh_0053e0c0* pkMesh,
                       Field_0053e0c0* pkField, OwnList_0053e0c0<int>* pkSides);
// src: GUESS (confidence: low) [0x0054ce70]
void FinishMesh_0054ce70(Mesh_0053e0c0* pkMesh, Field_0053e0c0* pkField, OwnList_0053e0c0<int>* pkSides);
// src: GUESS (confidence: low) [0x00554d10]
void MakeBuffers_00554d10(float fSize, Source_0053e0c0* pkSource, Mesh_0053e0c0* pkMesh, Field_0053e0c0* pkField,
                          OwnList_0053e0c0<int>* pkSides, Result_0053e0c0* pkResult, const Heights_0053e0c0* pkHeights);
// src: GUESS (confidence: low)
class Timer_0053e0c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Timer_0053e0c0()
    {
        QueryPerformanceCounter(&m_iStart);
        m_fSeconds = 0.0f;
    }
    // src: GUESS (confidence: low)
    __forceinline void Stop() { m_fSeconds = (float)ReadTimer_00790a20(m_iStart); }
    __int64 m_iStart;  // src: GUESS (confidence: low)
    float m_fSeconds;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Overlay_0053e0c0
{
public:
    // src: GUESS (confidence: low) [0x0053e0c0]
    void Build_0053e0c0(Source_0053e0c0* pkSource, const Params_0053e0c0* pkParams);
    char m_ac0000[0xfed8];  // src: GUESS (confidence: low)
    Renderer_00823180* m_apkConstants[3];  // src: GUESS (confidence: low)
    int m_iVertices;  // src: GUESS (confidence: low)
    int m_iIndices;  // src: GUESS (confidence: low)
    int m_ifeec;  // src: GUESS (confidence: low)
    int m_iColour;  // src: GUESS (confidence: low)
    int m_iEnvironment;  // src: GUESS (confidence: low)
    int m_iBump;  // src: GUESS (confidence: low)
    int m_iBumpMore;  // src: GUESS (confidence: low)
    int m_iSides;  // src: GUESS (confidence: low)
    int m_iSidesBump;  // src: GUESS (confidence: low)
    int m_iSidesBumpMore;  // src: GUESS (confidence: low)
    float m_fBumpScale;  // src: GUESS (confidence: low)
    float m_fSidesScale;  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
    Field_0053e0c0 m_kField;  // src: GUESS (confidence: low)
    Constants_0053e0c0* m_pkConstants;  // src: GUESS (confidence: low)
    unsigned int m_uiParts;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0053e0c0]
void Overlay_0053e0c0::Build_0053e0c0(Source_0053e0c0* pkSource, const Params_0053e0c0* pkParams)
{
    Timer_0053e0c0 kTimer;
    m_fScale = pkParams->m_fScale;
    float fSize;
    Shapes_0053e0c0 kShapes;
    {
        Tiles_0053e0c0 kTiles;
        FindTiles_00558010(pkParams, this, &kTiles, pkSource);
        fSize = kTiles.m_fSize;
        if (kTiles.m_kList24.size() == 0)
        {
            Log_00422eb0(0, g_szNoIce_009585cc);
            return;
        }
        Sets_0053e0c0 kSets;
        kSets.Build_00549440(&kTiles);
        int iEdges = CountEdges_00541ca0(pkSource, &kTiles);
        TempArray_0053e0c0<Edge_0053e0c0, 2> kEdges(iEdges);
        FindEdges_005428d0(pkSource, &kTiles, &kSets, kEdges.m_pData);
        Loops_0053e0c0 kLoops;
        LinkEdges_00545530(kEdges.m_pData, iEdges, &kLoops);
        MakeShapes_00540ed0(&kTiles, &kSets, &kLoops, &kShapes);
    }
    SmoothShapes_00545f90(fSize, pkSource, &kShapes);
    Faces_0053e0c0 kFaces;
    MakeFaces_00546350(&kShapes, &kFaces);
    FreeTemp_0053e0c0(kShapes.m_pData);
    Result_0053e0c0 kResult;
    {
        Mesh_0053e0c0 kMesh;
        OwnList_0053e0c0<int> kSides;
        MakeMesh_0054acb0(pkSource, &kFaces, &kMesh, &m_kField, &kSides);
        FreeTemp_0053e0c0(kFaces.m_pData);
        FinishMesh_0054ce70(&kMesh, &m_kField, &kSides);
        Contents_0053e0c0 kFile(g_szDisplacement_0095860c);
        Picture_0053e0c0 kPicture(kFile.m_pData, kFile.GetSize(), 1);
        Heights_0053e0c0 kHeights;
        kHeights.m_iWidth = kPicture.m_iWidth;
        kHeights.m_iHeight = kPicture.m_iHeight;
        kHeights.m_iPitch = kPicture.m_iPitch;
        kHeights.m_pData = kPicture.m_pBits;
        MakeBuffers_00554d10(fSize, pkSource, &kMesh, &m_kField, &kSides, &kResult, &kHeights);
    }
    m_fTime = pkSource->m_fTime;
    const int iBytes = kResult.m_kParts.size() * 4;
    for (int i = 0; i < 3; ++i)
        m_apkConstants[i] = g_pkTextures_0044d0f0->CreateRenderer_00823180(iBytes, 4, 0, 0);
    m_iVertices = g_pkTextures_0044d0f0->CreateFilledVertexBuffer_0082c1e0(22, kResult.m_kVertices.size(),
            kResult.m_kVertices.m_pData, 0, 0);
    m_iIndices = g_pkTextures_0044d0f0->CreateFilledIndexBuffer_0082c390(0, kResult.m_kIndices.size(),
            kResult.m_kIndices.m_pData, 0, 0);
    m_pkConstants = new (1, g_szFile_0095862c, 511, 44, 17) Constants_0053e0c0[kResult.m_kParts.size()];
    m_uiParts = kResult.m_kParts.size();
    for (unsigned int i = 0; i < m_uiParts; ++i)
    {
        m_pkConstants[i].m_kPlace = kResult.m_kParts[i].m_kPlace;
        m_pkConstants[i].m_kSize = kResult.m_kParts[i].m_kSize;
        Record_0053e0c0* pRecord;
        g_pkTextures_0044d0f0->AcquireRecord(&pRecord, &m_pkConstants[i].m_uiRecord, 0x3b);
        pRecord->m_b7d = false;
        pRecord->m_iIndices = m_iIndices;
        pRecord->m_iVertices = m_iVertices;
        pRecord->m_uiTriangles = kResult.m_kParts[i].m_uiIndices / 3;
        pRecord->m_uiFirstVertex = kResult.m_kParts[i].m_uiFirstVertex;
        pRecord->m_uiFirstIndex = kResult.m_kParts[i].m_uiFirstIndex;
        pRecord->m_ucMode = 11;
        pRecord->m_us18 = (unsigned short)m_iEnvironment;
        pRecord->m_us1a = (unsigned short)m_iColour;
        pRecord->m_us1c = (unsigned short)m_iBump;
        pRecord->m_us1e = (unsigned short)m_iBumpMore;
        pRecord->m_us22 = (unsigned short)m_iSidesBump;
        pRecord->m_us24 = (unsigned short)m_iSidesBumpMore;
        pRecord->m_us20 = (unsigned short)m_iSides;
        pRecord->m_us26 = g_usTexture_00c26864;
        pRecord->m_us28 = (unsigned short)g_iTexture_00c2685c;
        pRecord->m_us2a = g_usTexture_00c26860;
        pRecord->m_us2c = g_usTexture_00c16410;
        pRecord->m_us4c = 2;
        pRecord->m_us4e = 2;
        pRecord->m_us50 = 0;
        pRecord->m_us52 = 0;
        pRecord->m_us56 = 0;
        pRecord->m_us58 = 0;
        pRecord->m_us54 = 2;
        pRecord->m_us5a = 0;
        pRecord->m_us5c = 0;
        pRecord->m_us5e = 0;
        pRecord->m_us60 = 5;
    }
    kTimer.Stop();
}
