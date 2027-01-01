// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: the copy of Split (0x005762c0) is here, and some functions are declared noalias, because the game's compiler saw that they leave the lists alone.
// Finds the planes that a model's faces lie in, sorts the faces by plane, and cuts them into runs that become the parts of the model.
#include <vector>
#include <windows.h>
#include "Unk_0313de88.h"
// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every allocation goes to the
// aligned allocator with its pool tag. Only what std::set needs.
// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_type, unsigned int uAlignment = __alignof(T)>
class FSTL_Tagged_Allocator
{
public:
    typedef T value_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;

    // src: SDK
    template <typename U> struct rebind
    {
        typedef FSTL_Tagged_Allocator<U, uBlockCountT, pool_type, uAlignment> other;
    };

    // src: SDK
    FSTL_Tagged_Allocator() {}
    // src: SDK
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator&) {}
    // src: SDK
    template <typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&) {}

    // src: SDK
    pointer allocate(size_type nCount)
    {
        // Every block comes from the aligned allocator, tagged with this allocator's pool.
        const unsigned int uAlign = uAlignment ? uAlignment : __alignof(T);
        return (pointer)FireMallocAligned(sizeof(T) * nCount, uAlign, g_szFile_00a16e20, 411, pool_type, 0);
    }
    // src: SDK
    void deallocate(pointer pMemory, size_type) { FireFreeAligned(pMemory); }
    // src: SDK
    void construct(pointer pMemory, const T& rValue) { ::new (pMemory) T(rValue); }
    // src: SDK
    void destroy(pointer pObject) { pObject->~T(); }
    // src: SDK
    size_type max_size() const
    {
        const size_type nMost = (size_type)-1 / sizeof(T);
        return nMost != 0 ? nMost : 1;
    }
};

// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_typeT, unsigned int uAlignmentT,
          typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
inline bool operator==(const FSTL_Tagged_Allocator<T, uBlockCountT, pool_typeT, uAlignmentT>&,
                       const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&)
{
    return true;
}

// src: GUESS (confidence: low)
class Object_004d9540;
// src: GUESS (confidence: low)
struct El_004d9730
{
    // src: GUESS (confidence: low)
    int m_ai00[8];
    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;
    // src: GUESS (confidence: low)
    unsigned int m_uiEnd;
    // src: GUESS (confidence: low)
    unsigned int m_uiKey;
    // src: GUESS (confidence: low)
    int m_ai2c[5];
};
// src: GUESS (confidence: low)
struct Elem_004d9c00
{
    // src: GUESS (confidence: low)
    float m_af[16];
};
// src: GUESS (confidence: low)
typedef std::vector<Object_004d9540*, FSTL_Tagged_Allocator<Object_004d9540*, 0, 29, 128> > Handles_00577130;
// src: GUESS (confidence: low)
typedef std::vector<El_004d9730, FSTL_Tagged_Allocator<El_004d9730, 0, 29, 128> > Parts_00577130;
// src: GUESS (confidence: low)
typedef std::vector<Elem_004d9c00, FSTL_Tagged_Allocator<Elem_004d9c00, 0, 21> > Vector_004d9c00;
// Built in other files, so these are only declared here.
// src: GUESS (confidence: low) [0x004d9540]
template <> __declspec(noalias) void Handles_00577130::_Insert_n(const_iterator, size_type, Object_004d9540* const&);
// src: GUESS (confidence: low) [0x004d9730]
template <> __declspec(noalias) void Parts_00577130::_Insert_n(const_iterator, size_type, const El_004d9730&);
// src: GUESS (confidence: low) [0x004d9c00]
template <> __declspec(noalias) void Vector_004d9c00::push_back(const Elem_004d9c00&);
// src: GUESS (confidence: low)
class HandlePool_00580e70
{
public:
    // src: GUESS (confidence: low) [0x004e3000]
    int AddRef(int iHandle);
    // src: GUESS (confidence: low)
    __forceinline void AddRefHere(int iHandle)
    {
        if (iHandle != 0)
        {
            while (InterlockedCompareExchange(&m_lLock, 1, 0) == 1)
                ;
            ++m_aiUsed[iHandle];
            m_lLock = 0;
        }
    }
    // src: GUESS (confidence: low)
    volatile LONG m_lLock;
    // src: GUESS (confidence: low)
    int m_ai04[16];
    // src: GUESS (confidence: low)
    int m_aiUsed[1];
};
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;
// src: GUESS (confidence: low) [0x02ef9700]
extern HandlePool_00580e70 g_kIndexBuffers_02ef9700;
// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082ca90]
    void CopyRecord(UnkRecord80_0313de88** ppRecord, unsigned int* puiHandle, unsigned int uiFrom);
};
// src: GUESS (confidence: low)
class Textures_0044d0f0;
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
struct Record_00577130
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iIndices;
    // src: GUESS (confidence: low)
    int m_iVertices;
    // src: GUESS (confidence: low)
    unsigned int m_uiFaces;
    // src: GUESS (confidence: low)
    unsigned int m_uiPoints;
};
// src: GUESS (confidence: low)
struct Face_00577130
{
    // src: GUESS (confidence: low)
    int m_ai00[3];
    // src: GUESS (confidence: low)
    unsigned int m_uiKey;
    // src: GUESS (confidence: low)
    unsigned int m_uiMaterial;
    // src: GUESS (confidence: low)
    unsigned int m_uiTexture;
    // src: GUESS (confidence: low)
    unsigned int m_uiPoints;
};
// src: GUESS (confidence: low)
struct SplitFaces_00577130
{
    // src: GUESS (confidence: low)
    Face_00577130* m_pkItems;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
};
// src: GUESS (confidence: low)
struct Src_00577130
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    unsigned int* m_puiTextures;
    // src: GUESS (confidence: low)
    int m_ai08[6];
    // src: GUESS (confidence: low)
    El_004d9730* m_pkMaterials;
};
// src: GUESS (confidence: low)
class M_00577130
{
public:
    // src: GUESS (confidence: low) [0x005762c0]
    void Split(const Src_00577130* pkSource, const SplitFaces_00577130* pkFaces, Parts_00577130* pkParts,
               Handles_00577130* pkHandles);
};

// src: GUESS (confidence: low)
void M_00577130::Split(const Src_00577130* pkSource, const SplitFaces_00577130* pkFaces, Parts_00577130* pkParts,
                            Handles_00577130* pkHandles)
{
    const unsigned int uiFaces = pkFaces->m_uiCount;
    unsigned int uiKey = 0;
    unsigned int uiRun = 0;
    unsigned int uiTexture = pkFaces->m_pkItems[0].m_uiTexture;
    unsigned int uiMaterial = pkFaces->m_pkItems[0].m_uiMaterial;
    unsigned int i = 0;
    unsigned int uiFirst = 0;
    for (; i < uiFaces; ++i)
    {
        const bool bNewPart = pkFaces->m_pkItems[i].m_uiKey != uiKey || pkFaces->m_pkItems[i].m_uiMaterial != uiMaterial;
        if (bNewPart || pkFaces->m_pkItems[i].m_uiTexture != uiTexture)
        {
            const unsigned int uiPoints = pkFaces->m_pkItems[uiRun].m_uiPoints;
            Record_00577130* pkRecord;
            unsigned int uiHandle;
            ((HandleUser_0082a0e0*)g_pkTextures_0044d0f0)->CopyRecord((UnkRecord80_0313de88**)&pkRecord, &uiHandle,
                                                                      pkSource->m_puiTextures[uiTexture]);
            pkRecord->m_uiFaces = i - uiRun;
            pkRecord->m_uiPoints = uiPoints;
            g_kIndexBuffers_02ef9700.AddRefHere(pkRecord->m_iIndices);
            g_kVertexBuffers_02ea5140.AddRefHere(pkRecord->m_iVertices);
            pkHandles->push_back((Object_004d9540* const&)uiHandle);
            uiRun = i;
            uiTexture = pkFaces->m_pkItems[i].m_uiTexture;
            if (bNewPart)
            {
                pkParts->push_back(pkSource->m_pkMaterials[uiMaterial]);
                pkParts->back().m_uiFirst = uiFirst;
                pkParts->back().m_uiEnd = pkHandles->size();
                pkParts->back().m_uiKey = uiKey;
                uiFirst = pkHandles->size();
                uiKey = pkFaces->m_pkItems[i].m_uiKey;
                uiMaterial = pkFaces->m_pkItems[i].m_uiMaterial;
            }
        }
    }
    const unsigned int uiPoints = pkFaces->m_pkItems[uiRun].m_uiPoints;
    Record_00577130* pkRecord;
    unsigned int uiHandle;
    ((HandleUser_0082a0e0*)g_pkTextures_0044d0f0)->CopyRecord((UnkRecord80_0313de88**)&pkRecord, &uiHandle,
                                                              pkSource->m_puiTextures[uiTexture]);
    pkRecord->m_uiFaces = i - uiRun;
    pkRecord->m_uiPoints = uiPoints;
    g_kIndexBuffers_02ef9700.AddRef(pkRecord->m_iIndices);
    g_kVertexBuffers_02ea5140.AddRef(pkRecord->m_iVertices);
    pkHandles->push_back((Object_004d9540* const&)uiHandle);
    ((Vector_004d9c00*)pkParts)->push_back((const Elem_004d9c00&)pkSource->m_pkMaterials[uiMaterial]);
    pkParts->back().m_uiFirst = uiFirst;
    pkParts->back().m_uiEnd = pkHandles->size();
    pkParts->back().m_uiKey = uiKey;
}
// src: EXE [0x00954dac]
extern const float g_fUnitScale_00954dac;
// src: GUESS (confidence: low)
struct Renderer_005784f0;
// A growing list, only what this needs.
// src: GUESS (confidence: low)
template <class T> struct List_00577130
{
    // src: GUESS (confidence: low)
    __forceinline List_00577130()
    {
        m_uiCount = 0;
        m_uiRoom = 0;
        m_pkItems = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~List_00577130() { FireFreeAligned(m_pkItems); }
    // src: GUESS (confidence: low)
    __forceinline T* GetBegin() { return m_pkItems; }
    // src: GUESS (confidence: low)
    __forceinline T* GetEnd() { return m_pkItems + m_uiCount; }

    T* m_pkItems;            // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiRoom;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point_00577130
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Record_00573e60
{
    int m_ai00[3];         // src: GUESS (confidence: low)
    unsigned int m_uiKey;  // +0x0c, src: GUESS (confidence: low)
    int m_ai10[3];         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef List_00577130<Point_00577130> Points_00577130;
// src: GUESS (confidence: low)
typedef List_00577130<Record_00573e60> Faces_00577130;
// src: GUESS (confidence: low)
struct ByKey_00573e60
{
    // src: GUESS (confidence: low)
    __forceinline bool operator()(const Record_00573e60& kA, const Record_00573e60& kB) const { return kA.m_uiKey < kB.m_uiKey; }
};
// src: LIB [0x00576db0]
void StableSort_00576db0(Record_00573e60* pFirst, Record_00573e60* pLast, int*, Record_00573e60*, ByKey_00573e60 kLess);
// std::stable_sort.
// src: LIB
__forceinline void SortStable_00577130(Record_00573e60* pkFirst, Record_00573e60* pkLast, ByKey_00573e60 kLess)
{
    if (pkFirst != pkLast)
        StableSort_00576db0(pkFirst, pkLast, 0, 0, kLess);
}
// src: GUESS (confidence: low)
struct Planes_005784f0;
// src: GUESS (confidence: low)
class Model_00578e90
{
public:
    // src: GUESS (confidence: low) [0x00577130]
    void FindReflections(Model_00578e90* pkSource, Renderer_005784f0* pkRenderer, Planes_005784f0* pkPlanes);

private:
    // src: GUESS (confidence: low) [0x00575b10]
    __declspec(noalias) void Merge_00577130(Model_00578e90* pkSource, Renderer_005784f0* pkRenderer,
                                            Points_00577130* pkPoints,
                        Faces_00577130* pkFaces);
    // src: GUESS (confidence: low) [0x00574120]
    __declspec(noalias) void FindPlanes_00577130(const Points_00577130* pkPoints, float fSameWay, float fSamePlace,
                                                 Faces_00577130* pkFaces,
                             Planes_005784f0* pkPlanes);
    // src: GUESS (confidence: low) [0x00576610]
    __declspec(noalias) void SetParts_00577130(const Parts_00577130* pkParts, const Handles_00577130* pkHandles,
                                               Model_00578e90* pkSource);
};

void Model_00578e90::FindReflections(Model_00578e90* pkSource, Renderer_005784f0* pkRenderer, Planes_005784f0* pkPlanes)
{
    Points_00577130 kPoints;
    Faces_00577130 kFaces;
    Merge_00577130(pkSource, pkRenderer, &kPoints, &kFaces);
    FindPlanes_00577130(&kPoints, g_fUnitScale_00954dac, 0.1f, &kFaces, pkPlanes);
    SortStable_00577130(kFaces.GetBegin(), kFaces.GetEnd(), ByKey_00573e60());
    Parts_00577130 kParts;
    Handles_00577130 kHandles;
    ((M_00577130*)this)->Split((const Src_00577130*)pkSource, (const SplitFaces_00577130*)&kFaces, &kParts, &kHandles);
    SetParts_00577130(&kParts, &kHandles, pkSource);
}
