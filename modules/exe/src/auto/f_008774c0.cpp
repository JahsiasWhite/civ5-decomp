// c5d-cflags: -/EHsc -/GL
// c5d-review: noinline keeps the step that empties a table a call, as in the original.
// Puts the collected 3D sounds into one of the audio manager's tables: empties the table, notes each sound's new place
// (table number and index) under its name, and keeps the sound's address.
#include <map>
#include <vector>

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

// src: SDK [0x0045e0a0]
void* operator new[](unsigned int uiBytes, int iAlign, const char* szFile, int iLine, int iPool, int iTag);

// "..\FAudioMgrLoader.cpp"
// src: EXE [0x009d0338]
extern const char g_szFile_009d0338[];

typedef std::map<unsigned int, int> PlaceMap_00876a20;
// src: LIB [0x00788c50]
template <> std::pair<PlaceMap_00876a20::iterator, bool> PlaceMap_00876a20::_Mybase::insert(const PlaceMap_00876a20::value_type&);
// src: LIB [0x00680680]
template <> PlaceMap_00876a20::iterator PlaceMap_00876a20::_Mybase::erase(PlaceMap_00876a20::_Mybase::const_iterator);

// src: GUESS (confidence: low)
struct Elem_0086f410
{
    int m_iSound;  // src: GUESS (confidence: low)
    float m_fWeight;  // src: GUESS (confidence: low)
};
// src: LIB [0x007839b0]
template <> void std::vector<Elem_0086f410, FSTL_Tagged_Allocator<Elem_0086f410, 0, 12> >::resize(size_type);
// src: GUESS (confidence: low)
class Records_008791f0
{
public:
    int m_i00;  // src: GUESS (confidence: low)
    int* m_pFirst;  // src: GUESS (confidence: low)
    int* m_pLast;  // src: GUESS (confidence: low)
    int* m_pEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Output_008791f0;
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iKind, const char* szFormat, ...);
// src: GUESS (confidence: low)
struct Record_008774c0
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iPlace;  // src: GUESS (confidence: low)
    int m_ai08[10];  // src: GUESS (confidence: low)
    unsigned int m_uiName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Table_008774c0
{
    // src: GUESS (confidence: low) [0x0086c980]
    void Clear();
    int m_iTable;  // src: GUESS (confidence: low)
    int m_ai04[5];  // src: GUESS (confidence: low)
    Record_008774c0** m_ppkRecords;  // src: GUESS (confidence: low)
    int m_iSkip;  // src: GUESS (confidence: low)
    unsigned int m_uiRecords;  // src: GUESS (confidence: low)
    int m_aiNext[6];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    std::vector<Elem_0086f410, FSTL_Tagged_Allocator<Elem_0086f410, 0, 12> > m_kWeights;
};
// src: GUESS (confidence: low)
struct Input_008791f0
{
    // src: GUESS (confidence: low) [0x0086cba0]
    Table_008774c0* FindTable(unsigned int uiTable);
    // src: GUESS (confidence: low) [0x00873d40]
    Table_008774c0* GetTable(int iTable);

    char m_pad0000[0x4020];  // src: GUESS (confidence: low)
    PlaceMap_00876a20 m_kPlaces;  // src: GUESS (confidence: low)
};

// Forgets every place in one table.
// src: GUESS (confidence: low) [0x008769b0]
static __declspec(noinline) void RemoveTable_008769b0(PlaceMap_00876a20& kPlaces, int iTable)
{
    PlaceMap_00876a20::iterator it = kPlaces.begin();
    while (it != kPlaces.end())
    {
        if ((((unsigned int)it->second >> 16) & 0xffff) == iTable)
            it = kPlaces.erase(it);
        else
            ++it;
    }
}
// src: GUESS (confidence: low) [0x008774c0]
bool Write_008774c0(Input_008791f0* pInput, const Records_008791f0* pRecords, Output_008791f0* pOutput)
{
    const int iIndex = (int)pOutput;
    Table_008774c0* pkTable = pInput->FindTable(iIndex);
    if (!pkTable)
    {
        if (iIndex == -1)
            pkTable = pInput->GetTable(iIndex);
        if (!pkTable)
            return false;
    }
    const int iTable = pkTable->m_iTable;
    if (pkTable->m_ppkRecords)
        Log_00422eb0(1, "Reloading existing 3d soundscript data");
    pkTable->Clear();
    pkTable->m_uiRecords = pRecords->m_pLast - pRecords->m_pFirst;
    pkTable->m_ppkRecords = new (1, g_szFile_009d0338, 0x177, 0xc, 0) Record_008774c0*[pkTable->m_uiRecords];
    pkTable->m_kWeights.resize(pkTable->m_uiRecords);
    for (unsigned int i = 0; i < pkTable->m_kWeights.size(); ++i)
    {
        pkTable->m_kWeights[i].m_iSound = 0;
        pkTable->m_kWeights[i].m_fWeight = 0.0f;
    }
    if (!pkTable->m_ppkRecords)
        return false;
    int* pkRecord = pRecords->m_pFirst;

    PlaceMap_00876a20& kPlaces = pInput->m_kPlaces;
    RemoveTable_008769b0(kPlaces, iTable);
    unsigned int ui = 0;
    for (; pkRecord != pRecords->m_pLast; ++pkRecord)
    {
        Record_008774c0* const pkItem = (Record_008774c0*)*pkRecord;
        const unsigned int uiPlace = (pkTable->m_iTable << 16) | (ui & 0xffff);
        std::pair<PlaceMap_00876a20::iterator, bool> kResult = kPlaces.insert(PlaceMap_00876a20::value_type(pkItem->m_uiName, uiPlace));
        if (!kResult.second)
        {
            if ((unsigned short)(uiPlace >> 16) != (unsigned short)((unsigned int)kResult.first->second >> 16))
                kResult.first->second = uiPlace;
        }
        pkItem->m_iPlace = uiPlace;
        pkTable->m_ppkRecords[ui] = pkItem;
        ++ui;
    }
    return true;
}
