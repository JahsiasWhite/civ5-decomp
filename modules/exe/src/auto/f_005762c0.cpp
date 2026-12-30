// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: the pool's lock is volatile, as in the game's other spin locks; without it the compiler drops the empty tags of the lists.
// Cuts the sorted faces of a model into runs that are drawn together: a new handle for every run with its own texture, and a new
// part of the model whenever the material or the kind changes.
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
typedef std::vector<Object_004d9540*, FSTL_Tagged_Allocator<Object_004d9540*, 0, 29, 128> > Handles_005762c0;
// src: GUESS (confidence: low)
typedef std::vector<El_004d9730, FSTL_Tagged_Allocator<El_004d9730, 0, 29, 128> > Parts_005762c0;
// src: GUESS (confidence: low)
typedef std::vector<Elem_004d9c00, FSTL_Tagged_Allocator<Elem_004d9c00, 0, 21> > Vector_004d9c00;
// Built in other files, so these are only declared here.
// src: GUESS (confidence: low) [0x004d9540]
template <> void Handles_005762c0::_Insert_n(const_iterator, size_type, Object_004d9540* const&);
// src: GUESS (confidence: low) [0x004d9730]
template <> void Parts_005762c0::_Insert_n(const_iterator, size_type, const El_004d9730&);
// src: GUESS (confidence: low) [0x004d9c00]
template <> void Vector_004d9c00::push_back(const Elem_004d9c00&);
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
struct Record_005762c0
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
struct Face_005762c0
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
struct Faces_005762c0
{
    // src: GUESS (confidence: low)
    Face_005762c0* m_pkItems;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
};
// src: GUESS (confidence: low)
struct Src_005762c0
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
class M_005762c0
{
public:
    // src: GUESS (confidence: low) [0x005762c0]
    void Split(const Src_005762c0* pkSource, const Faces_005762c0* pkFaces, Parts_005762c0* pkParts,
               Handles_005762c0* pkHandles);
};

// src: GUESS (confidence: low)
void M_005762c0::Split(const Src_005762c0* pkSource, const Faces_005762c0* pkFaces, Parts_005762c0* pkParts,
                            Handles_005762c0* pkHandles)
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
            Record_005762c0* pkRecord;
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
    Record_005762c0* pkRecord;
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
