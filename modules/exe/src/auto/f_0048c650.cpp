// c5d-cflags: +/GL
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.

// The library's remove_copy for a vector of pointers.

// src: GUESS (confidence: low)
struct Object_0048c650;
// src: GUESS (confidence: low)
struct Iterator_0048c650
{
    // src: GUESS (confidence: low)
    __forceinline Iterator_0048c650(const Iterator_0048c650& it) : m_ppk(it.m_ppk) {}
    // src: GUESS (confidence: low)
    __forceinline Object_0048c650*& operator*() const { return *m_ppk; }
    // src: GUESS (confidence: low)
    __forceinline Iterator_0048c650& operator++() { ++m_ppk; return *this; }
    // src: GUESS (confidence: low)
    __forceinline Iterator_0048c650 operator++(int) { Iterator_0048c650 it = *this; ++*this; return it; }
    // src: GUESS (confidence: low)
    __forceinline bool operator!=(const Iterator_0048c650& it) const { return m_ppk != it.m_ppk; }

    Object_0048c650** m_ppk;  // src: GUESS (confidence: low)
};

// src: LIB [0x0048c650]
static Iterator_0048c650 RemoveCopy_0048c650(Iterator_0048c650 itFirst, Iterator_0048c650 itLast, Iterator_0048c650 itTo, Object_0048c650* const& pkValue)
{
    for (; itFirst != itLast; ++itFirst)
        if (!(*itFirst == pkValue))
            *itTo++ = *itFirst;
    return itTo;
}
// Stands in for the caller.
// src: LIB
__declspec(dllexport) Iterator_0048c650 Remove_0048c650(Iterator_0048c650 itFirst, Iterator_0048c650 itLast, Object_0048c650* const& pkValue)
{
    for (; itFirst != itLast; ++itFirst)
        if (*itFirst == pkValue)
            break;
    if (!(itFirst != itLast))
        return itFirst;
    Iterator_0048c650 itNext = itFirst;
    return RemoveCopy_0048c650(++itNext, itLast, itFirst, pkValue);
}
