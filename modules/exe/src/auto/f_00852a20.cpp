// c5d-cflags: -/EHsc -/GL
// Copies a record with two names and a thing that counts who uses it, and a range of such records (std::_Copy_backward_opt).
#include <algorithm>
// A thing that counts who uses it.
// src: GUESS (confidence: low)
class Counted_00852a20
{
public:
    // src: GUESS (confidence: low)
    virtual void* Destroy(unsigned int uiFlags);

    // src: GUESS (confidence: low)
    __forceinline void AddRef() { ++m_iRefs; }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        if (--m_iRefs <= 0)
            Destroy(1);
    }

    int m_iRefs;  // src: GUESS (confidence: low)
};
// A pointer to such a thing.
// src: GUESS (confidence: low)
class Ref_00852a20
{
public:
    // src: GUESS (confidence: low)
    __forceinline Ref_00852a20& operator=(const Ref_00852a20& kOther)
    {
        if (m_pk != kOther.m_pk)
        {
            if (kOther.m_pk)
                kOther.m_pk->AddRef();
            if (m_pk)
                m_pk->Release();
            m_pk = kOther.m_pk;
        }
        return *this;
    }

    Counted_00852a20* m_pk;  // src: GUESS (confidence: low)
};
// The record. The compiler writes the function that copies one into another: Elem_00853eb0::operator= [0x00852a20].
// src: GUESS (confidence: low)
class Elem_00853eb0
{
public:
    int m_iKind;  // src: GUESS (confidence: low)
    char m_acName[128];    // src: GUESS (confidence: low), +0x04
    char m_acSecond[128];  // src: GUESS (confidence: low), +0x84
    Ref_00852a20 m_kThing; // src: GUESS (confidence: low), +0x104
};

// Makes the compiler write the function out.
// src: LIB [0x00852b10]
template Elem_00853eb0* std::_Copy_backward_opt<Elem_00853eb0*, Elem_00853eb0*, std::random_access_iterator_tag>(
    Elem_00853eb0*, Elem_00853eb0*, Elem_00853eb0*,
    std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
