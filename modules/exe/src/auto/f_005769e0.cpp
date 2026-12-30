// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: the pools' lock is volatile, as in the game's other spin locks; without it the compiler drops the empty tags of the lists.
// Adds a second set of parts to a model, for each part that is drawn from both sides: the same meshes with the order of their
// triangles turned round.
#include <map>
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
    int m_i00;
    // src: GUESS (confidence: low)
    unsigned short m_usFlags;
    // src: GUESS (confidence: low)
    unsigned short m_us06;
    // src: GUESS (confidence: low)
    int m_ai08[6];
    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;
    // src: GUESS (confidence: low)
    unsigned int m_uiEnd;
    // src: GUESS (confidence: low)
    unsigned int m_uiKey;
    // src: GUESS (confidence: low)
    int m_i2c;
    // src: GUESS (confidence: low)
    unsigned int m_uiMesh;
    // src: GUESS (confidence: low)
    int m_ai34[3];
};
// src: GUESS (confidence: low)
typedef std::vector<Object_004d9540*, FSTL_Tagged_Allocator<Object_004d9540*, 0, 29, 128> > Handles_005762c0;
// src: GUESS (confidence: low)
typedef std::vector<El_004d9730, FSTL_Tagged_Allocator<El_004d9730, 0, 29, 128> > Parts_005762c0;

// src: GUESS (confidence: low) [0x004d9540]
template <> void Handles_005762c0::_Insert_n(const_iterator, size_type, Object_004d9540* const&);
// src: GUESS (confidence: low) [0x004d9730]
template <> void Parts_005762c0::_Insert_n(const_iterator, size_type, const El_004d9730&);
// The engine's list allocator for this pool.
// src: GUESS (confidence: low)
template <typename T>
// src: GUESS (confidence: low)
class A_005769e0
{
public:
    // src: GUESS (confidence: low)
    typedef T value_type;
    // src: GUESS (confidence: low)
    typedef T* pointer;
    // src: GUESS (confidence: low)
    typedef const T* const_pointer;
    // src: GUESS (confidence: low)
    typedef T& reference;
    // src: GUESS (confidence: low)
    typedef const T& const_reference;
    // src: GUESS (confidence: low)
    typedef size_t size_type;
    // src: GUESS (confidence: low)
    typedef ptrdiff_t difference_type;

    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef A_005769e0<U> other; };

    // src: GUESS (confidence: low)
    A_005769e0() {}
    // src: GUESS (confidence: low)
    A_005769e0(const A_005769e0&) {}
    // src: GUESS (confidence: low)
    template <typename U> A_005769e0(const A_005769e0<U>&) {}
    // src: GUESS (confidence: low)
    pointer allocate(size_type nCount) { return (pointer)FireMallocAligned(sizeof(T) * nCount, 4, g_szFile_00a16e20,
            411, 46, 0); }
    // src: GUESS (confidence: low)
    void deallocate(pointer pMemory, size_type) { FireFreeAligned(pMemory); }
    // src: GUESS (confidence: low)
    void construct(pointer pMemory, const T& rValue) { ::new (pMemory) T(rValue); }
    // src: GUESS (confidence: low)
    void destroy(pointer pObject) { pObject->~T(); }
    // src: GUESS (confidence: low)
    size_type max_size() const { return (size_type)-1 / sizeof(T); }
};
// src: GUESS (confidence: low)
typedef std::map<unsigned int, int, std::less<unsigned int>, A_005769e0<int> > Buffers_005769e0;
// src: GUESS (confidence: low)
typedef std::_Tree<std::_Tmap_traits<unsigned int, int, std::less<unsigned int>, A_005769e0<int>,
    false> > BufferTree_005769e0;
// Declared only: these stand in files of their own.
// src: GUESS (confidence: low) [0x00574800]
template <> std::pair<BufferTree_005769e0::iterator, bool> BufferTree_005769e0::insert(const value_type&);
// src: GUESS (confidence: low) [0x00680c30]
template <> BufferTree_005769e0::iterator BufferTree_005769e0::erase(const_iterator, const_iterator);
// src: GUESS (confidence: low)
class HandlePool_00580e70
{
public:
    // src: GUESS (confidence: low) [0x004e3000]
    int AddRef(int iHandle);
    // src: GUESS (confidence: low) [0x0045a3b0]
    int Release(int iHandle);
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
struct Record_005762c0
{
    // src: GUESS (confidence: low)
    unsigned short m_usKind;
    // src: GUESS (confidence: low)
    unsigned short m_us02;
    // src: GUESS (confidence: low)
    int m_iIndices;
    // src: GUESS (confidence: low)
    int m_iVertices;
    // src: GUESS (confidence: low)
    unsigned int m_uiFaces;
    // src: GUESS (confidence: low)
    unsigned int m_uiPoints;
    // src: GUESS (confidence: low)
    int m_ai14[27];
};
// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082ca50]
    void AcquireRecord(UnkRecord80_0313de88** ppRecord, unsigned int* puiHandle, unsigned int sKind);
};
// src: GUESS (confidence: low)
class Game_00669660
{
public:
    // src: GUESS (confidence: low) [0x00822c20]
    void GetRecord(int iHandle, UnkRecord80_0313de88* pRecord);
    // src: GUESS (confidence: low) [0x00824f20]
    void* LockIndexBuffer(int iBuffer, int iFlags);
    // src: GUESS (confidence: low) [0x00824f60]
    void UnlockIndexBuffer(int iBuffer, int iFirst, int iCount);
};
// src: GUESS (confidence: low)
class Textures_0044d0f0;
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
class Lists_00564800
{
public:
    // src: GUESS (confidence: low) [0x00564b70]
    int CreateIndexBuffer(int iOwner, int b32Bit, int iIndices, int iUsage);
};
// src: GUESS (confidence: low) [0x00c27228]
extern Lists_00564800 g_kLists_00c27228;
// src: GUESS (confidence: low)
struct Mesh_00575b10
{
    // src: GUESS (confidence: low)
    void* m_pvIndices;
    // src: GUESS (confidence: low)
    int m_b32Bit;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
};
// src: GUESS (confidence: low)
class Meshes_00575b10
{
public:
    // src: GUESS (confidence: low) [0x00566750]
    Mesh_00575b10* GetFirst(unsigned int uiKey);
};
// src: GUESS (confidence: low)
struct Slot_005769e0
{
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    unsigned int m_uiFrom;
    // src: GUESS (confidence: low)
    unsigned int m_uiPart;
    // src: GUESS (confidence: low)
    int m_ai10[2];
};
// src: GUESS (confidence: low)
struct Slots_005769e0
{
    // src: GUESS (confidence: low)
    __forceinline Slot_005769e0* begin() { return m_pkItems; }
    // src: GUESS (confidence: low)
    __forceinline Slot_005769e0* end() { return m_pkItems + m_uiCount; }
    // src: GUESS (confidence: low)
    Slot_005769e0* m_pkItems;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
};
// src: GUESS (confidence: low)
template <class T> __forceinline void CopyBackward_005769e0(T* pOut, const T* pFirst, unsigned int uiCount)
{
    const T* pEnd = pFirst - 1;
    for (const T* p = pEnd + uiCount; p != pEnd; p -= 3)
    {
        pOut[0] = p[-2];
        pOut[1] = p[-1];
        pOut[2] = p[0];
        pOut += 3;
    }
}
// src: GUESS (confidence: low)
class Model_005769e0
{
public:
    // src: GUESS (confidence: low) [0x005769e0]
    void AddBackSides(Meshes_00575b10* pkMeshes);
    // src: GUESS (confidence: low)
    Handles_005762c0 m_kHandles;
    // src: GUESS (confidence: low)
    int m_ai10[3];
    // src: GUESS (confidence: low)
    Parts_005762c0 m_kParts;
    // src: GUESS (confidence: low)
    int m_ai2c[33];
    // src: GUESS (confidence: low)
    Slots_005769e0 m_kSlots;
};

// src: GUESS (confidence: low)
void Model_005769e0::AddBackSides(Meshes_00575b10* pkMeshes)
{
    if (m_kParts.size() == 0)
        return;
    Buffers_005769e0 kBuffers;
    const unsigned int uiParts = m_kParts.size();
    for (unsigned int i = 0; i < uiParts; ++i)
    {
        if (m_kParts[i].m_usFlags & 0xc00)
        {
            const El_004d9730& kPart = m_kParts[i];
            const unsigned int uiMesh = kPart.m_uiMesh;
            int iBuffer;
            Buffers_005769e0::iterator it = kBuffers.find(uiMesh);
            if (it == kBuffers.end())
            {
                const Mesh_00575b10* pkMesh = pkMeshes->GetFirst(uiMesh);
                iBuffer = g_kLists_00c27228.CreateIndexBuffer((int)this, pkMesh->m_b32Bit, pkMesh->m_uiCount, 0);
                void* pvOut = ((Game_00669660*)g_pkTextures_0044d0f0)->LockIndexBuffer(iBuffer, 0);
                switch (pkMesh->m_b32Bit)
                {
                case 0:
                    CopyBackward_005769e0((unsigned short*)pvOut, (const unsigned short*)pkMesh->m_pvIndices,
                        pkMesh->m_uiCount);
                    break;
                case 1:
                    CopyBackward_005769e0((unsigned int*)pvOut, (const unsigned int*)pkMesh->m_pvIndices,
                        pkMesh->m_uiCount);
                    break;
                }
                ((Game_00669660*)g_pkTextures_0044d0f0)->UnlockIndexBuffer(iBuffer, 0, 0);
                kBuffers.insert(Buffers_005769e0::value_type(uiMesh, iBuffer));
            }
            else
            {
                iBuffer = it->second;
                g_kIndexBuffers_02ef9700.AddRef(iBuffer);
            }
            const unsigned int uiFirst = m_kHandles.size();
            for (unsigned int j = 0; j < kPart.m_uiEnd - kPart.m_uiFirst; ++j)
            {
                Record_005762c0 kRecord;
                ((Game_00669660*)g_pkTextures_0044d0f0)->GetRecord((int)m_kHandles[kPart.m_uiFirst + j],
                                                                   (UnkRecord80_0313de88*)&kRecord);
                kRecord.m_iIndices = iBuffer;
                g_kVertexBuffers_02ea5140.AddRefHere(kRecord.m_iVertices);
                g_kIndexBuffers_02ef9700.AddRefHere(kRecord.m_iIndices);
                Record_005762c0* pkRecord;
                unsigned int uiHandle;
                ((HandleUser_0082a0e0*)g_pkTextures_0044d0f0)->AcquireRecord((UnkRecord80_0313de88**)&pkRecord,
                        &uiHandle, kRecord.m_usKind);
                *pkRecord = kRecord;
                m_kHandles.push_back((Object_004d9540* const&)uiHandle);
            }
            g_kIndexBuffers_02ef9700.Release(iBuffer);
            El_004d9730 kNew = kPart;
            kNew.m_uiFirst = uiFirst;
            kNew.m_uiEnd = m_kHandles.size();
            kNew.m_usFlags |= 0x4000;
            m_kParts.push_back(kNew);
            for (Slot_005769e0* pkSlot = m_kSlots.begin(); pkSlot != m_kSlots.end(); ++pkSlot)
            {
                if (pkSlot->m_uiFrom == i)
                    pkSlot->m_uiPart = m_kParts.size() - 1;
            }
        }
    }
}
