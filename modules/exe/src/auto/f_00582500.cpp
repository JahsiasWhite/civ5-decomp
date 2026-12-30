// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Collects what the finished picture needs lights for: the pieces of every model by kind, and the pieces of the map in the
// order they are drawn; the ones that show through come last, from back to front.
#include <new>

// src: LIB (d3dx9)
struct D3DXMATRIX
{
    float m[4][4];
};
// src: LIB (d3dx9) [0x0080e73c]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* pkOut, const D3DXMATRIX* pkFirst,
                                                    const D3DXMATRIX* pkSecond);

// src: GUESS (confidence: low)
class Camera_00582500
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void GetMatrices(D3DXMATRIX* pkView, D3DXMATRIX* pkProjection) const;
};

// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: SDK
    __forceinline unsigned int push_back(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)&this->m_pData[this->m_uiCurrSize]) T(element);
        return this->m_uiCurrSize++;
    }
    // src: GUESS (confidence: low)
    __forceinline void SetSize(unsigned int uiSize)
    {
        this->m_uiCurrSize = uiSize < this->m_uiCurrMaxSize ? uiSize : this->m_uiCurrMaxSize;
    }
};

// src: GUESS (confidence: low)
struct Piece_00582500
{
    int m_i00;
    unsigned short m_usFlags;   // +0x04, src: GUESS (confidence: low)
    char m_ac06[0x1a];
    int m_iFirstConstant;       // +0x20, src: GUESS (confidence: low)
    char m_ac24[0x1c];
};
// src: GUESS (confidence: low)
struct PieceList_00582500
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_pkEnd - m_pkBegin; }

    int m_i00;
    Piece_00582500* m_pkBegin;  // src: GUESS (confidence: low)
    Piece_00582500* m_pkEnd;    // src: GUESS (confidence: low)
    Piece_00582500* m_pkMax;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Mesh_00582500
{
    // src: GUESS (confidence: low)
    __forceinline const PieceList_00582500& GetPieces() const { return m_kPieces; }

    char m_ac00[0x1c];
    PieceList_00582500 m_kPieces;  // +0x1c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Instance_00582500
{
    char m_ac00[0x20];
    Piece_00582500* m_pkPieces;  // +0x20, src: GUESS (confidence: low)
    int m_i24;
    int m_i28;
    int m_i2c;
    int m_iBones;                // +0x30, src: GUESS (confidence: low)
    int m_i34;
    int m_iWorld;                // +0x38, src: GUESS (confidence: low)
    int m_i3c;
    int* m_piConstants;          // +0x40, src: GUESS (confidence: low)
    int m_i44;
    int m_i48;
    const Mesh_00582500* m_pkMesh;  // +0x4c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Model_00582500
{
    char m_ac00[0x10];
    Instance_00582500 m_kInstance;  // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Scene_00582500
{
    char m_ac00[0xc];
    Model_00582500** m_ppkModels;  // +0x0c, src: GUESS (confidence: low)
    unsigned int m_uiModels;       // +0x10, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Entry_00580d90
{
    // src: GUESS (confidence: low)
    __forceinline Entry_00580d90(Piece_00582500* pkPiece, int* piConstants, int iBones, int iWorld)
        : m_pkPiece(pkPiece), m_piConstants(piConstants), m_iBones(iBones), m_iWorld(iWorld) {}

    Piece_00582500* m_pkPiece;  // src: GUESS (confidence: low)
    int* m_piConstants;         // src: GUESS (confidence: low)
    int m_iBones;               // src: GUESS (confidence: low)
    int m_iWorld;               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00564980
{
    // src: GUESS (confidence: low)
    __forceinline Elem_00564980() {}
    // src: GUESS (confidence: low)
    __forceinline Elem_00564980(Piece_00582500* pkPiece, int i04, int i08, int* piConstants, int iPieces)
        : m_pkPiece(pkPiece), m_i04(i04), m_i08(i08), m_piConstants(piConstants), m_iPieces(iPieces) {}

    Piece_00582500* m_pkPiece;  // src: GUESS (confidence: low)
    int m_i04;                  // src: GUESS (confidence: low)
    int m_i08;                  // src: GUESS (confidence: low)
    int* m_piConstants;         // src: GUESS (confidence: low)
    int m_iPieces;              // src: GUESS (confidence: low)
};
// Short names of their own: with the full ones the name of AddEntries gets too long for the linker's assembler.
// src: GUESS (confidence: low)
struct Entries_00582500 : FFastVector<Entry_00580d90, true, 0x2e, 0>
{
};
// src: GUESS (confidence: low)
struct Elems_00582500 : FFastVector<Elem_00564980, true, 0x2e, 0>
{
};

// src: GUESS (confidence: low)
struct Sorted_00582500
{
    Piece_00582500* m_pkPiece;  // src: GUESS (confidence: low)
    int m_i04;                  // src: GUESS (confidence: low)
    int m_i08;                  // src: GUESS (confidence: low)
    int m_iFirstConstant;       // src: GUESS (confidence: low)
    int m_iPieces;              // src: GUESS (confidence: low)
    int m_i14;
};
// src: GUESS (confidence: low)
class HandleLists_00580bd0
{
public:
    Sorted_00582500* m_akSorted;  // src: GUESS (confidence: low)
    unsigned int m_uiSorted;      // src: GUESS (confidence: low)
    int* m_piSolid;               // src: GUESS (confidence: low)
    int* m_piClear;               // src: GUESS (confidence: low)
    char m_ac10[0x24];
};
// src: GUESS (confidence: low)
class Scene_00593460
{
public:
    // src: GUESS (confidence: low) [0x00595010]
    void Sort(const D3DXMATRIX* pkMatrix, HandleLists_00580bd0* pkLists);

    int m_i00;
};

// src: GUESS (confidence: low)
class Renderer_00589370
{
public:
    // src: GUESS (confidence: low) [0x00582500]
    void PrepareLights_00582500(Scene_00582500* pkScene, const Camera_00582500* pkCamera);
    // src: GUESS (confidence: low) [0x00580d90]
    void AddEntries_00582500(const Entries_00582500& kFrom, Elems_00582500& kTo);

private:
    char m_ac0000[0x6c0];
    Scene_00593460 m_kScene;         // +0x06c0, src: GUESS (confidence: low)
    char m_ac06c4[0x587c];
    HandleLists_00580bd0 m_kLists;   // +0x5f40, src: GUESS (confidence: low)
    unsigned int m_uiSortEvery;      // +0x5f74, src: GUESS (confidence: low)
    unsigned int m_uiFrame;          // +0x5f78, src: GUESS (confidence: low)
    Entries_00582500 m_kSkinned;     // +0x5f7c, src: GUESS (confidence: low)
    Entries_00582500 m_kSkinnedLate;  // +0x5f88, src: GUESS (confidence: low)
    Entries_00582500 m_kRigid;       // +0x5f94, src: GUESS (confidence: low)
    Entries_00582500 m_kRigidLate;   // +0x5fa0, src: GUESS (confidence: low)
    Elems_00582500 m_kLate;          // +0x5fac, src: GUESS (confidence: low)
    Elems_00582500 m_kEarly;         // +0x5fb8, src: GUESS (confidence: low)
};

void Renderer_00589370::PrepareLights_00582500(Scene_00582500* pkScene, const Camera_00582500* pkCamera)
{
    if (m_uiFrame++ % m_uiSortEvery == 0)
    {
        D3DXMATRIX kView, kProjection, kBoth;
        pkCamera->GetMatrices(&kView, &kProjection);
        D3DXMatrixMultiply(&kBoth, &kView, &kProjection);
        m_kScene.Sort(&kBoth, &m_kLists);
    }
    m_kSkinned.SetSize(0);
    m_kSkinnedLate.SetSize(0);
    m_kRigid.SetSize(0);
    m_kRigidLate.SetSize(0);
    for (unsigned int uiModel = 0; uiModel < pkScene->m_uiModels; ++uiModel)
    {
        const Instance_00582500& kInstance = pkScene->m_ppkModels[uiModel]->m_kInstance;
        for (unsigned int ui = 0; ui < kInstance.m_pkMesh->GetPieces().size(); ++ui)
        {
            const Piece_00582500& kPiece = kInstance.m_pkPieces[ui];
            if (kPiece.m_usFlags & 0xc00)
            {
                const Entry_00580d90 kEntry(&kInstance.m_pkPieces[ui],
                                            &kInstance.m_piConstants[kInstance.m_pkPieces[ui].m_iFirstConstant],
                                            kInstance.m_iBones, kInstance.m_iWorld);
                if (kPiece.m_usFlags & 0x800)
                {
                    if (kPiece.m_usFlags & 0x4000)
                        m_kSkinnedLate.push_back(kEntry);
                    else
                        m_kSkinned.push_back(kEntry);
                }
                else
                {
                    if (kPiece.m_usFlags & 0x4000)
                        m_kRigidLate.push_back(kEntry);
                    else
                        m_kRigid.push_back(kEntry);
                }
            }
        }
    }
    m_kEarly.SetSize(0);
    m_kLate.SetSize(0);
    for (unsigned int ui = 0; ui < m_kLists.m_uiSorted; ++ui)
    {
        const Sorted_00582500& kSorted = m_kLists.m_akSorted[ui];
        if ((kSorted.m_pkPiece->m_usFlags & 0xc00) == 0)
        {
            Elem_00564980 k;
            k.m_pkPiece = kSorted.m_pkPiece;
            k.m_iPieces = kSorted.m_iPieces;
            k.m_piConstants = &m_kLists.m_piSolid[kSorted.m_iFirstConstant];
            k.m_i04 = kSorted.m_i08;
            k.m_i08 = kSorted.m_i04;
            m_kEarly.push_back(k);
        }
    }
    AddEntries_00582500(m_kSkinned, m_kEarly);
    AddEntries_00582500(m_kRigid, m_kEarly);
    AddEntries_00582500(m_kRigidLate, m_kLate);
    AddEntries_00582500(m_kSkinnedLate, m_kLate);
    for (unsigned int ui = 0; ui < m_kLists.m_uiSorted; ++ui)
    {
        const Sorted_00582500& kSorted = m_kLists.m_akSorted[m_kLists.m_uiSorted - ui - 1];
        if ((kSorted.m_pkPiece->m_usFlags & 0xc00) == 0)
        {
            Elem_00564980 k;
            k.m_pkPiece = kSorted.m_pkPiece;
            k.m_iPieces = kSorted.m_iPieces;
            k.m_piConstants = &m_kLists.m_piClear[kSorted.m_iFirstConstant];
            k.m_i04 = kSorted.m_i08;
            k.m_i08 = kSorted.m_i04;
            m_kLate.push_back(k);
        }
    }
}
