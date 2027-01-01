#pragma once

// c5d-vtable: 0x009cb850
#include "Asset_0085ad10.h"
#include "Elem_0085a520.h"

// src: LIB [0x0085a520]
extern template void std::_Tree<std::_Tset_traits<Elem_0085a520, std::less<Elem_0085a520>,
    FSTL_Tagged_Allocator<Elem_0085a520, 0, 36>, false> >::_Init();

// src: LIB
typedef std::_Tree<std::_Tset_traits<Elem_0085a520, std::less<Elem_0085a520>,
    FSTL_Tagged_Allocator<Elem_0085a520, 0, 36>, false> > Tree_0085a520;
// src: LIB [0x00680c30]
extern template Tree_0085a520::iterator Tree_0085a520::erase(Tree_0085a520::const_iterator, Tree_0085a520::const_iterator);

// src: GUESS (confidence: low)
class Base_0085ad10 : public Asset_0085ad10
{
public:
    // src: GUESS (confidence: low) [0x0085af30]
    Base_0085ad10();
    // src: GUESS (confidence: low) [0x0085ad10]
    ~Base_0085ad10();
    // src: GUESS (confidence: low)
    virtual void V00();

private:
    // src: GUESS (confidence: low)
    Object_00859fb0 m_kAnimated;
    // src: GUESS (confidence: low)
    bool m_bActive;
    // src: GUESS (confidence: low)
    std::set<Elem_0085a520, std::less<Elem_0085a520>, FSTL_Tagged_Allocator<Elem_0085a520, 0, 36> > m_kTable;
    // src: GUESS (confidence: low)
    int m_iA4;
    // src: GUESS (confidence: low)
    int m_iA8;
    // src: GUESS (confidence: low)
    int m_iAC;
    // src: GUESS (confidence: low)
    int m_iB0;
};
