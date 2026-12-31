// c5d-cflags: +/Oy- +/GS- -/EHsc
// c5d-review: #pragma comment keeps 25 functions, which only other files call.
// c5d-review: the library's push_back, insert, _Allocate and deallocate have copies here with __declspec(noinline), because the original
// calls them; _Insert_n, _Uninit_fill_n, _Ufill and _Copy_backward_opt are static functions, so that the linker can build the count
// of one into the first and choose the registers of the others. GetSubscriptions does not match yet (its stack is not aligned).
// Lists the Steam Workshop files that the player has subscribed to.
#include <vector>
#include <stdlib.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// The fields are named after the Lua table that gets them.
// src: GUESS (confidence: medium)
struct Subscription_00413e50
{
    bool m_bUsed;                        // src: GUESS (confidence: low)
    unsigned __int64 m_ulPublishedFileId;  // src: GUESS (confidence: high)
    unsigned __int64 m_ulDownloadHandle;   // src: GUESS (confidence: high)
};
// src: LIB [0x004147f0]
template <> __declspec(noinline) Subscription_00413e50* std::_Allocate<Subscription_00413e50>(size_t _Count, Subscription_00413e50*)
{
    if (_Count <= 0)
        _Count = 0;
    else if (((size_t)(-1) / _Count) < sizeof(Subscription_00413e50))
        _THROW_NCEE(std::bad_alloc, NULL);
    return (Subscription_00413e50*)::operator new(_Count * sizeof(Subscription_00413e50));
}
// src: LIB [0x0040d8e0]
template <> __declspec(noinline) void std::allocator<Subscription_00413e50>::deallocate(Subscription_00413e50* _Ptr, size_type)
{
    if (!TryFreeSmallObject_0045dc20(_Ptr))
        free(_Ptr);
}
// The library's _Uninit_fill_n and _Copy_backward_opt as functions of this file.
// src: LIB [0x00414860]
static __declspec(noinline) void FillNew_00414860(Subscription_00413e50* pkFirst, size_t uiCount, const Subscription_00413e50& kValue, std::allocator<Subscription_00413e50>&,
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag)
{
    for (; 0 < uiCount; --uiCount, ++pkFirst)
        ::new ((void*)pkFirst) Subscription_00413e50(kValue);
}
// src: LIB [0x00414410]
static __declspec(noinline) Subscription_00413e50* FillEnd_00414410(std::allocator<Subscription_00413e50>& kAlloc, Subscription_00413e50* pkFirst, size_t uiCount, const Subscription_00413e50& kValue)
{
    FillNew_00414860(pkFirst, uiCount, kValue, kAlloc, std::_Ptr_cat(pkFirst, pkFirst), std::_Range_checked_iterator_tag());
    return pkFirst + uiCount;
}
// src: LIB [0x004148e0]
static __declspec(noinline) Subscription_00413e50* CopyBackward_004148e0(Subscription_00413e50* pkFirst, Subscription_00413e50* pkLast, Subscription_00413e50* pkTo,
    std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag)
{
    while (pkFirst != pkLast)
        *--pkTo = *--pkLast;
    return pkTo;
}
// The library's vector with its insides open.
// src: GUESS (confidence: low)
class Vector_00414490 : public std::vector<Subscription_00413e50>
{
public:
    using std::vector<Subscription_00413e50>::_Myfirst;
    using std::vector<Subscription_00413e50>::_Mylast;
    using std::vector<Subscription_00413e50>::_Myend;
    using std::vector<Subscription_00413e50>::_Alval;
    using std::vector<Subscription_00413e50>::_Ufill;
    using std::vector<Subscription_00413e50>::_Umove;
    using std::vector<Subscription_00413e50>::_Destroy;
    using std::vector<Subscription_00413e50>::_Xlen;
};
// The library's _Insert_n as a function of this file, so that the linker builds the count of one into it.
// src: LIB [0x00414490]
static void __stdcall InsertN_00414490(Vector_00414490* pkThis, std::vector<Subscription_00413e50>::const_iterator itWhere, size_t uiCount, const Subscription_00413e50& kValue)
{
    size_t uiCapacity = pkThis->capacity();
    if (uiCount == 0)
        ;
    else if (pkThis->max_size() - pkThis->size() < uiCount)
        Vector_00414490::_Xlen();
    else if (uiCapacity < pkThis->size() + uiCount)
    {
        uiCapacity = pkThis->max_size() - uiCapacity / 2 < uiCapacity ? 0 : uiCapacity + uiCapacity / 2;
        if (uiCapacity < pkThis->size() + uiCount)
            uiCapacity = pkThis->size() + uiCount;
        Subscription_00413e50* pkNew = pkThis->_Alval.allocate(uiCapacity);
        const size_t uiOffset = itWhere._Myptr - pkThis->_Myfirst;
        FillNew_00414860(pkNew + uiOffset, uiCount, kValue, pkThis->_Alval, std::_Ptr_cat(pkNew, pkNew), std::_Range_checked_iterator_tag());
        pkThis->_Umove(pkThis->_Myfirst, itWhere._Myptr, pkNew);
        pkThis->_Umove(itWhere._Myptr, pkThis->_Mylast, pkNew + (uiOffset + uiCount));
        uiCount += pkThis->size();
        if (pkThis->_Myfirst != 0)
        {
            pkThis->_Alval.deallocate(pkThis->_Myfirst, pkThis->_Myend - pkThis->_Myfirst);
        }
        pkThis->_Myend = pkNew + uiCapacity;
        pkThis->_Mylast = pkNew + uiCount;
        pkThis->_Myfirst = pkNew;
    }
    else if ((size_t)(pkThis->_Mylast - itWhere._Myptr) < uiCount)
    {
        Subscription_00413e50 kCopy = kValue;
        pkThis->_Umove(itWhere._Myptr, pkThis->_Mylast, itWhere._Myptr + uiCount);
        FillEnd_00414410(pkThis->_Alval, pkThis->_Mylast, uiCount - (pkThis->_Mylast - itWhere._Myptr), kCopy);
        pkThis->_Mylast += uiCount;
        std::fill(itWhere._Myptr, pkThis->_Mylast - uiCount, kCopy);
    }
    else
    {
        Subscription_00413e50 kCopy = kValue;
        Subscription_00413e50* pkOldEnd = pkThis->_Mylast;
        pkThis->_Mylast = pkThis->_Umove(pkOldEnd - uiCount, pkOldEnd, pkThis->_Mylast);
        CopyBackward_004148e0(itWhere._Myptr, pkOldEnd - uiCount, pkOldEnd, std::random_access_iterator_tag(),
            std::_Ptr_cat(pkOldEnd, pkOldEnd), std::_Range_checked_iterator_tag());
        std::fill(itWhere._Myptr, itWhere._Myptr + uiCount, kCopy);
    }
}
// src: LIB [0x004143b0]
template <> __declspec(noinline) std::vector<Subscription_00413e50>::iterator std::vector<Subscription_00413e50>::insert(const_iterator _Where, const Subscription_00413e50& _Val)
{
    size_type _Off = size() == 0 ? 0 : _Where - begin();
    InsertN_00414490((Vector_00414490*)this, _Where, 1, _Val);
    return begin() + _Off;
}
// The library's own code, kept out of line.
// src: LIB [0x00414280]
template <> __declspec(noinline) void std::vector<Subscription_00413e50>::push_back(const Subscription_00413e50& _Val)
{
    if (size() < capacity())
        _Mylast = _Ufill(_Mylast, 1, _Val);
    else
        insert(end(), _Val);
}

// TBB's own way to find the highest bit, in assembly as in its header.
// src: LIB (TBB)
static __forceinline int Log2_00413e50(unsigned __int64 ulValue)
{
    unsigned int uiBit;
    __asm
    {
        bsr eax, ulValue
        mov uiBit, eax
    }
    return uiBit;
}
// tbb::concurrent_vector with only the parts used here.
// src: LIB (TBB)
template <class T> class ConcurrentVector_00413e50
{
public:
    // src: LIB (TBB)
    static size_t SegmentIndexOf(size_t uiIndex)
    {
        return Log2_00413e50(uiIndex | 1);
    }
    // src: LIB (TBB)
    static size_t SegmentBase(size_t uiSegment) { return (size_t)1 << uiSegment & ~(size_t)1; }
    // src: LIB (TBB)
    T& At(size_t uiIndex) const
    {
        const size_t uiSegment = SegmentIndexOf(uiIndex);
        return m_pkSegment[uiSegment].m_pkArray[uiIndex - SegmentBase(uiSegment)];
    }
    // src: LIB (TBB)
    size_t Capacity() const
    {
        const size_t uiCount = m_pkSegment == m_akStorage ? 3 : 32;
        size_t uiSegment = 0;
        while (uiSegment < uiCount && (size_t)m_pkSegment[uiSegment].m_pkArray > 63)
            ++uiSegment;
        return SegmentBase(uiSegment);
    }
    // src: LIB (TBB)
    size_t size() const
    {
        const size_t uiSize = m_uiEarlySize;
        const size_t uiCapacity = Capacity();
        return uiCapacity < uiSize ? uiCapacity : uiSize;
    }
    // src: LIB (TBB)
    class iterator
    {
    public:
        // src: LIB (TBB)
        iterator(const ConcurrentVector_00413e50& kVector, size_t uiIndex) : m_pkVector(&kVector), m_uiIndex(uiIndex), m_pkItem(0) {}
        // src: LIB (TBB)
        T& operator*() const
        {
            T* pkItem = m_pkItem;
            if (!pkItem)
                pkItem = m_pkItem = &m_pkVector->At(m_uiIndex);
            return *pkItem;
        }
        // src: LIB (TBB)
        iterator& operator++()
        {
            const size_t uiIndex = ++m_uiIndex;
            if (m_pkItem)
            {
                if ((uiIndex & (uiIndex - 2)) == 0)
                    m_pkItem = 0;
                else
                    ++m_pkItem;
            }
            return *this;
        }
        // src: LIB (TBB)
        bool operator!=(const iterator& o) const { return !(m_uiIndex == o.m_uiIndex && m_pkVector == o.m_pkVector); }

        const ConcurrentVector_00413e50* m_pkVector;  // src: LIB (TBB)
        size_t m_uiIndex;                             // src: LIB (TBB)
        mutable T* m_pkItem;                          // src: LIB (TBB)
    };
    // src: LIB (TBB)
    iterator begin() const { return iterator(*this, 0); }
    // src: LIB (TBB)
    iterator end() const { return iterator(*this, size()); }

    // src: LIB (TBB)
    struct Segment
    {
        T* m_pkArray;  // src: LIB (TBB)
    };
    int m_ai00[2];              // src: LIB (TBB)
    size_t m_uiFirstBlock;      // src: LIB (TBB)
    volatile size_t m_uiEarlySize;  // src: LIB (TBB)
    Segment* volatile m_pkSegment;  // src: LIB (TBB)
    Segment m_akStorage[3];     // src: LIB (TBB)
};
// src: GUESS (confidence: low)
class WorkshopMods_00413e50
{
public:
    // src: GUESS (confidence: medium) [0x00413e50]
    std::vector<Subscription_00413e50> GetSubscriptions() const;

    int m_ai00[11];                                             // src: GUESS (confidence: low)
    ConcurrentVector_00413e50<Subscription_00413e50> m_kFiles;  // src: GUESS (confidence: medium)
};

std::vector<Subscription_00413e50> WorkshopMods_00413e50::GetSubscriptions() const
{
    std::vector<Subscription_00413e50> kResult;
    for (ConcurrentVector_00413e50<Subscription_00413e50>::iterator it = m_kFiles.begin(); it != m_kFiles.end(); ++it)
    {
        const Subscription_00413e50& kFile = *it;
        if (kFile.m_bUsed)
            kResult.push_back(kFile);
    }
    return kResult;
}
#pragma comment(linker, "/include:?GetSubscriptions@WorkshopMods_00413e50@@QBE?AV?$vector@USubscription_00413e50@@V?$allocator@USubscription_00413e50@@@std@@@std@@XZ")
#pragma comment(linker, "/include:?deallocate@?$allocator@USubscription_00413e50@@@std@@QAEXPAUSubscription_00413e50@@I@Z")
#pragma comment(linker, "/include:??$GetChild@$0L@@XmlElement_00412a70@@QBE_NAAV0@AAY0L@$$CBD@Z")
#pragma comment(linker, "/include:??$GetChild@$0N@@XmlElement_00412a70@@QBE_NAAV0@AAY0N@$$CBD@Z")
#pragma comment(linker, "/include:??$GetChild@$03@XmlElement_00412a70@@QBE_NAAV0@AAY03$$CBD@Z")
#pragma comment(linker, "/include:??$GetAttribute@$02@XmlElement_00412a70@@QBE_NAAVXmlAttribute_00412a70@@AAY02$$CBD@Z")
#pragma comment(linker, "/include:??$GetAttribute@$05@XmlElement_00412a70@@QBE_NAAVXmlAttribute_00412a70@@AAY05$$CBD@Z")
#pragma comment(linker, "/include:??$NextSibling@$03@XmlElement_00412a70@@QAE_NAAY03$$CBD@Z")
#pragma comment(linker, "/include:??$GetChild@$04@XmlElement_00412a70@@QBE_NAAV0@AAY04$$CBD@Z")
#pragma comment(linker, "/include:??$GetAttribute@$0L@@XmlElement_00412a70@@QBE_NAAVXmlAttribute_00412a70@@AAY0L@$$CBD@Z")
#pragma comment(linker, "/include:??$NextSibling@$04@XmlElement_00412a70@@QAE_NAAY04$$CBD@Z")
#pragma comment(linker, "/include:??$GetChild@$06@XmlElement_00412a70@@QBE_NAAV0@AAY06$$CBD@Z")
#pragma comment(linker, "/include:??$GetChild@$05@XmlElement_00412a70@@QBE_NAAV0@AAY05$$CBD@Z")
#pragma comment(linker, "/include:??$GetAttribute@$03@XmlElement_00412a70@@QBE_NAAVXmlAttribute_00412a70@@AAY03$$CBD@Z")
#pragma comment(linker, "/include:??$GetChild@$07@XmlElement_00412a70@@QBE_NAAV0@AAY07$$CBD@Z")
#pragma comment(linker, "/include:??$GetChild@$0M@@XmlElement_00412a70@@QBE_NAAV0@AAY0M@$$CBD@Z")
#pragma comment(linker, "/include:??$GetAttribute@$04@XmlElement_00412a70@@QBE_NAAVXmlAttribute_00412a70@@AAY04$$CBD@Z")
#pragma comment(linker, "/include:??1Names_00434040@@QAE@XZ")
#pragma comment(linker, "/include:?_Lrotate@Tree_00435100@@QAEXPAUTreeNode_00435100@@@Z")
#pragma comment(linker, "/include:?_Rrotate@Tree_00435100@@QAEXPAUTreeNode_00435100@@@Z")
#pragma comment(linker, "/include:?Add@List_00464c90@@QAEHABQAX@Z")
#pragma comment(linker, "/include:?Close@Reader_00479920@@QAEXXZ")
#pragma comment(linker, "/include:??0Derived_0047e2c0@@QAE@PBDH_N@Z")
#pragma comment(linker, "/include:??0MD5Context_00417b50@@QAE@XZ")
#pragma comment(linker, "/include:?FormatBuffer260_005fe110@@YAXPADPBDZZ")
