// c5d-cflags: -/EHsc +/GS-
// c5d-review: the functions named Draft_ are not finished and have no row; they stay because they call functions of this file.
// c5d-review: the 8-byte aligned number gives the original's aligned frame. __declspec(noinline) and __forceinline say
// which helpers the original calls and which it has in line. #pragma comment keeps functions called from other files.
// Lists the names of all files of a package that match a pattern (or every name without one) and returns how many there
// were.
#include <new>
#include <vector>
#include <string.h>
// src: GUESS (confidence: low)
struct Header_0040a570
{
    // src: GUESS (confidence: low)
    int m_iCapacity;
    // src: GUESS (confidence: low)
    int m_iLength;
    // src: GUESS (confidence: low)
    short m_s08;
    // src: GUESS (confidence: low)
    short m_sNoFree;
};
// src: GUESS (confidence: low) [0x060274bc]
extern "C" Header_0040a570 s_kEmpty_0040a570;
// src: GUESS (confidence: low) [0x060274c8]
extern char g_empty_00435a30;
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);
// src: GUESS (confidence: low)
extern "C" __declspec(dllimport) void __cdecl free(void* pBlock);
// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();

    // src: GUESS (confidence: low)
    char* m_pszData;
};
// src: GUESS (confidence: low)
class Text_00422de0
{
public:
    // src: GUESS (confidence: low) [0x00422de0]
    Text_00422de0& operator=(const char* szText);

    // src: GUESS (confidence: low)
    char* m_szText;
};
// src: GUESS (confidence: low)
class String_006277e0
{
public:
    // src: GUESS (confidence: low) [0x0045e650]
    bool Equals(const char* szText, bool bCase) const;

    // src: GUESS (confidence: low)
    char* m_szText;
};
// src: GUESS (confidence: low)
struct String_004650c0
{
    // src: GUESS (confidence: low)
    __forceinline String_004650c0() { m_pszData = &g_empty_00435a30; }
    // src: GUESS (confidence: low)
    __forceinline ~String_004650c0()
    {
        Header_0040a570* pkHeader = (Header_0040a570*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != &s_kEmpty_0040a570 && pkHeader->m_sNoFree == 0)
        {
            if (!TryFreeSmallObject_0045dc20(pkHeader))
                free(pkHeader);
        }
    }
    // src: GUESS (confidence: low) [0x0040a570]
    String_004650c0(const String_004650c0& strOther);

    // src: GUESS (confidence: low)
    char* m_pszData;
};
// Room for a string's text that is never given back.
// src: GUESS (confidence: low)
struct Buffer_0046f3c0
{
    // src: GUESS (confidence: low)
    __forceinline Buffer_0046f3c0(String_004650c0& strOwner)
    {
        m_sNoFree = 1;
        m_sReferences = 0;
        m_iCapacity = sizeof(m_acText);
        m_iLength = 0;
        m_acText[0] = 0;
        ((FStringRef_0040a6b0&)strOwner).Release();
        strOwner.m_pszData = m_acText;
    }

    // src: GUESS (confidence: low)
    int m_iCapacity;
    // src: GUESS (confidence: low)
    int m_iLength;
    // src: GUESS (confidence: low)
    short m_sReferences;
    // src: GUESS (confidence: low)
    short m_sNoFree;
    // src: GUESS (confidence: low)
    char m_acText[0x104];
};
// src: GUESS (confidence: low)
class Vector_004650c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline void AddName(const String_004650c0& strElem)
    {
        if ((unsigned int)(_Mylast - _Myfirst) < capacity())
        {
            String_004650c0* pLast = _Mylast;
            new ((void*)pLast) String_004650c0(strElem);
            _Mylast = pLast + 1;
        }
        else
            _Insert_n(_Mylast, 1, strElem);
    }
    // src: GUESS (confidence: low) [0x00465320]
    void _Insert_n(String_004650c0* pWhere, unsigned int uiCount, const String_004650c0& strElem);
    // src: GUESS (confidence: low)
    __forceinline unsigned int capacity() const { return _Myfirst == 0 ? 0 : _Myend - _Myfirst; }

    // src: GUESS (confidence: low)
    int m_iAllocator;
    // src: GUESS (confidence: low)
    String_004650c0* _Myfirst;
    // src: GUESS (confidence: low)
    String_004650c0* _Mylast;
    // src: GUESS (confidence: low)
    String_004650c0* _Myend;
};
// src: GUESS (confidence: low)
struct List_0046f3c0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Vector_004650c0 m_kNames;
};
// src: GUESS (confidence: low)
struct NameNode_0047f3a0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiKey;
    // src: GUESS (confidence: low)
    const char* m_szName;
    // src: GUESS (confidence: low)
    NameNode_0047f3a0* m_pkNext;
};
// src: GUESS (confidence: low)
class NameTable_0047f3a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline const char* Find(unsigned int uiKey) const
    {
        if (m_uiNames == 0)
            return 0;
        for (NameNode_0047f3a0* pkNode = m_apkBuckets[uiKey * 127 % m_uiBuckets]; pkNode; pkNode = pkNode->m_pkNext)
        {
            if (pkNode->m_uiKey == uiKey)
                return pkNode->m_szName;
        }
        return 0;
    }

    // src: GUESS (confidence: low)
    unsigned int m_uiBuckets;
    // src: GUESS (confidence: low)
    int m_ai04[2];
    // src: GUESS (confidence: low)
    unsigned int m_uiNames;
    // src: GUESS (confidence: low)
    NameNode_0047f3a0** m_apkBuckets;
};
// src: GUESS (confidence: low) [0x00b48c64]
extern NameTable_0047f3a0 g_kNames_00b48c64;
// src: GUESS (confidence: low)
struct Entry_0046f3c0
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetName() const { return m_uiName; }

    // src: GUESS (confidence: low)
    unsigned int m_uiName;
};
// src: GUESS (confidence: low)
struct Node_0046f3c0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Entry_0046f3c0* m_pkEntry;
    // src: GUESS (confidence: low)
    Node_0046f3c0* m_pkNext;
};
// Goes over all entries of a table of files.
// src: GUESS (confidence: low)
template <class Table> struct Iterator_0046f3c0
{
    // src: GUESS (confidence: low)
    __forceinline Iterator_0046f3c0(const Table* pkTable) : m_pkTable(pkTable), m_iBucket(-1) { m_pkNode = 0; Advance(); }
    // src: GUESS (confidence: low)
    __forceinline void Advance()
    {
        do
        {
            ++m_iBucket;
            if (m_iBucket >= m_pkTable->m_iBuckets)
                break;
            m_pkNode = m_pkTable->m_apkBuckets[m_iBucket];
        } while (m_pkNode == 0);
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsDone() const { return m_iBucket >= m_pkTable->m_iBuckets; }
    // src: GUESS (confidence: low)
    __forceinline Entry_0046f3c0* GetNext()
    {
        Entry_0046f3c0* pkEntry = GetEntry();
        Step();
        return pkEntry;
    }
    // src: GUESS (confidence: low)
    __forceinline Entry_0046f3c0* GetEntry() const { return m_pkNode ? m_pkNode->m_pkEntry : 0; }
    // src: GUESS (confidence: low)
    __forceinline void Step()
    {
        if (m_pkNode)
            m_pkNode = m_pkNode->m_pkNext;
        if (m_pkNode == 0)
            Advance();
    }

    // src: GUESS (confidence: low)
    const Table* m_pkTable;
    // src: GUESS (confidence: low)
    int m_iBucket;
    // src: GUESS (confidence: low)
    Node_0046f3c0* m_pkNode;
};
extern "C"
{
    // src: SDK [0x0045dbe0]
    void* FSBAAllocate(size_t uiSize);
    __declspec(dllimport) void* __cdecl _aligned_malloc(size_t uiSize, size_t uiAlignment);
    __declspec(dllimport) void __cdecl _aligned_free(void* pBlock);
}
// Aligned memory from the small-block pools, or from the system when they have none.
// src: GUESS (confidence: low)
inline void* AllocateAligned_0046f210(size_t uiSize, size_t uiAlignment)
{
    void* pBlock = FSBAAllocate((uiSize + uiAlignment - 1) & ~(uiAlignment - 1));
    if (pBlock == 0)
        pBlock = _aligned_malloc(uiSize, uiAlignment);
    return pBlock;
}
// An allocator for the standard containers with blocks that are aligned like their items.
// src: GUESS (confidence: low)
template <class T>
class AlignedAllocator_0046f210
{
public:
    typedef T value_type;               // src: LIB
    typedef T* pointer;                 // src: LIB
    typedef const T* const_pointer;     // src: LIB
    typedef T& reference;               // src: LIB
    typedef const T& const_reference;   // src: LIB
    typedef size_t size_type;           // src: LIB
    typedef ptrdiff_t difference_type;  // src: LIB
    // src: LIB
    template <class U>
    struct rebind
    {
        typedef AlignedAllocator_0046f210<U> other;  // src: LIB
    };
    // src: GUESS (confidence: low)
    AlignedAllocator_0046f210() {}
    // src: GUESS (confidence: low)
    template <class U>
    AlignedAllocator_0046f210(const AlignedAllocator_0046f210<U>&) {}
    // src: GUESS (confidence: low) [0x004652b0]
    __declspec(noinline) pointer allocate(size_type uiCount)
    {
        return (pointer)AllocateAligned_0046f210(uiCount * sizeof(T), 4);
    }
    // src: GUESS (confidence: low) [0x004649a0]
    __declspec(noinline) void deallocate(pointer pkBlock, size_type)
    {
        if (!TryFreeSmallObject_0045dc20(pkBlock))
            _aligned_free(pkBlock);
    }
    // src: LIB
    void construct(pointer pkPlace, const T& kValue) { new ((void*)pkPlace) T(kValue); }
    // src: LIB
    void destroy(pointer pkPlace) { pkPlace->~T(); }
    // src: LIB
    size_type max_size() const { return (size_type)(-1) / sizeof(T); }
};
typedef std::vector<Entry_0046f3c0*, AlignedAllocator_0046f210<Entry_0046f3c0*> > EntryVector_0046f210;
// src: LIB [0x00475740]
template <> void EntryVector_0046f210::_Xlen();

// src: GUESS (confidence: low)
struct Owner_00463410
{
    // src: GUESS (confidence: low) [0x0046f3c0]
    int FindFiles(void* pkFiles, const char* szPattern);
    // src: GUESS (confidence: low)
    int Draft_0046f3c0(void* pkFiles, const char* szPattern);
    // The same with the files' entries instead of their names.
    // src: GUESS (confidence: low) [0x0046f210]
    int FindFiles2(void* pkFiles, const char* szPattern);
    // src: GUESS (confidence: low)
    int Draft_0046f210(void* pkFiles, const char* szPattern);

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iBuckets;
    // src: GUESS (confidence: low)
    int m_ai08[3];
    // src: GUESS (confidence: low)
    Node_0046f3c0** m_apkBuckets;
};

// src: GUESS (confidence: low)
int Owner_00463410::Draft_0046f3c0(void* pkFiles, const char* szPattern)
{
    __declspec(align(8)) int iUnused = 0;
    int iCount = 0;
    Iterator_0046f3c0<Owner_00463410> it(this);
    String_004650c0 strName;
    Buffer_0046f3c0 kBuffer(strName);
    while (!it.IsDone())
    {
        (Text_00422de0&)strName = g_kNames_00b48c64.Find(it.GetNext()->m_uiName);
        if (!(0 == szPattern || ((String_006277e0&)strName).Equals(szPattern, false)))
            continue;
        ((List_0046f3c0*)pkFiles)->m_kNames.AddName(strName);
        iCount++;
    }
    return iCount;
}
#pragma comment(linker, "/include:?Draft_0046f3c0@Owner_00463410@@QAEHPAXPBD@Z")
int Owner_00463410::Draft_0046f210(void* pkFiles, const char* szPattern)
{
    __declspec(align(8)) int iUnused = 0;
    int iCount = 0;
    Iterator_0046f3c0<Owner_00463410> it(this);
    String_004650c0 strName;
    Buffer_0046f3c0 kBuffer(strName);
    while (!it.IsDone())
    {
        Entry_0046f3c0* pkEntry = it.GetNext();
        (Text_00422de0&)strName = g_kNames_00b48c64.Find(pkEntry->m_uiName);
        if (!(0 == szPattern || ((String_006277e0&)strName).Equals(szPattern, false)))
            continue;
        ((EntryVector_0046f210*)pkFiles)->push_back(pkEntry);
        iCount++;
    }
    return iCount;
}
#pragma comment(linker, "/include:?Draft_0046f210@Owner_00463410@@QAEHPAXPBD@Z")
#pragma comment(linker, "/include:?allocate@?$AlignedAllocator_0046f210@PAUEntry_0046f3c0@@@@QAEPAPAUEntry_0046f3c0@@I@Z")
#pragma comment(linker, "/include:?deallocate@?$AlignedAllocator_0046f210@PAUEntry_0046f3c0@@@@QAEXPAPAUEntry_0046f3c0@@I@Z")
#pragma comment(linker, "/include:?FindFiles@Owner_00463410@@QAEHPAXPBD@Z")
#pragma comment(linker, "/include:?FindFiles2@Owner_00463410@@QAEHPAXPBD@Z")
