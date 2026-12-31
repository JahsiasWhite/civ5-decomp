// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// Two counted objects for the game core DLL: a list of 16-byte entries that is read one entry at a time, and the object
// that hands out a copy of one entry. Both take their memory straight from malloc.
#include <malloc.h>
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct _GUID;

// src: GUESS (confidence: low)
struct Elem_006c68d0
{
    int m_ai[4];  // src: GUESS (confidence: low)
};

// The standard allocator, except that it frees through the game's own function.
// src: GUESS (confidence: low)
template <class T> class Allocator_006c68d0 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <class U> struct rebind
    {
        typedef Allocator_006c68d0<U> other;
    };

    // src: GUESS (confidence: low)
    __forceinline Allocator_006c68d0() {}
    // src: GUESS (confidence: low)
    template <class U> __forceinline Allocator_006c68d0(const Allocator_006c68d0<U>&) {}
    // src: GUESS (confidence: low)
    __forceinline void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
class RefObject_006c6920
{
public:
    // src: GUESS (confidence: low)
    __forceinline RefObject_006c6920(const Elem_006c68d0& kElem) : m_refCount(1), m_kElem(kElem) {}
    // src: GUESS (confidence: low)
    __forceinline ~RefObject_006c6920() {}
    // src: GUESS (confidence: low)
    static __forceinline void* operator new(size_t uiSize) { return malloc(uiSize); }
    // src: GUESS (confidence: low)
    static __forceinline void operator delete(void* pBlock) { free(pBlock); }

    // src: GUESS (confidence: low) [0x006c6920]
    virtual RefObject_006c6920* __stdcall QueryInterface(_GUID iid);
    // src: GUESS (confidence: low) [0x006c6b10]
    virtual void __stdcall Release();
    // src: GUESS (confidence: low) [0x006c68d0]
    virtual Elem_006c68d0 __stdcall GetElem();

    // src: GUESS (confidence: low)
    int m_refCount;
    // src: GUESS (confidence: low)
    Elem_006c68d0 m_kElem;
};

// src: GUESS (confidence: low)
class ElemList_006c6910
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~ElemList_006c6910() {}
    // src: GUESS (confidence: low)
    static __forceinline void operator delete(void* pBlock) { free(pBlock); }

    // src: GUESS (confidence: low) [0x006c69b0]
    virtual ElemList_006c6910* __stdcall QueryInterface(_GUID iid);
    // src: GUESS (confidence: low) [0x006c6e30]
    virtual void __stdcall Release();
    // src: GUESS (confidence: low) [0x006c6a40]
    virtual bool __stdcall MoveNext();
    // src: GUESS (confidence: low) [0x006c6910]
    virtual void __stdcall Reset();
    // src: GUESS (confidence: low) [0x006c6b40]
    virtual RefObject_006c6920* __stdcall GetCurrent();

    // src: GUESS (confidence: low)
    int m_refCount;
    // src: GUESS (confidence: low)
    std::vector<Elem_006c68d0, Allocator_006c68d0<Elem_006c68d0> > m_kElems;
    // src: GUESS (confidence: low)
    int m_iIndex;
};

// src: GUESS (confidence: low) [0x006c68d0]
Elem_006c68d0 __stdcall RefObject_006c6920::GetElem()
{
    return m_kElem;
}

// src: GUESS (confidence: low) [0x006c6910]
void __stdcall ElemList_006c6910::Reset()
{
    m_iIndex = -1;
}

// src: GUESS (confidence: low) [0x006c6a40]
bool __stdcall ElemList_006c6910::MoveNext()
{
    if (m_iIndex == -1)
    {
        if (m_kElems.size() != 0)
        {
            m_iIndex = 0;
            return true;
        }
        return false;
    }
    if ((unsigned int)m_iIndex < m_kElems.size())
        ++m_iIndex;
    return (unsigned int)m_iIndex < m_kElems.size();
}

// src: GUESS (confidence: low) [0x006c6b10]
void __stdcall RefObject_006c6920::Release()
{
    if (m_refCount == 1)
        delete this;
    else
        --m_refCount;
}

// src: GUESS (confidence: low) [0x006c6b40]
RefObject_006c6920* __stdcall ElemList_006c6910::GetCurrent()
{
    if (m_iIndex > -1 && (unsigned int)m_iIndex < m_kElems.size())
        return new RefObject_006c6920(m_kElems[m_iIndex]);
    return 0;
}

// src: GUESS (confidence: low) [0x006c6e30]
void __stdcall ElemList_006c6910::Release()
{
    if (m_refCount == 1)
        delete this;
    else
        --m_refCount;
}
