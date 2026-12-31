// std::map::find (VC9 <xtree>) for the C-string-keyed map of f_00868af0.cpp.
#include <map>
#include <string.h>

// src: GUESS (confidence: low)
struct StrLess_00868af0
{
    // src: GUESS (confidence: low)
    bool operator()(const char* a, const char* b) const { return strcmp(a, b) < 0; }
};
// src: GUESS (confidence: low)
struct Value_00868af0
{
    // src: GUESS (confidence: low)
    int m_aiData[3];
};
// The map's traits, under a short name.
// src: GUESS (confidence: low)
struct Traits_00868c60 : public std::_Tmap_traits<const char*, Value_00868af0, StrLess_00868af0,
    std::allocator<std::pair<const char* const, Value_00868af0> >, false>
{
    // src: LIB
    Traits_00868c60(key_compare kLess, allocator_type kAllocator)
        : std::_Tmap_traits<const char*, Value_00868af0, StrLess_00868af0,
              std::allocator<std::pair<const char* const, Value_00868af0> >, false>(kLess, kAllocator) {}
};
// src: LIB
typedef std::_Tree<Traits_00868c60> Tree_00868c60;

// Built in its own file.
// src: LIB [0x00868af0]
template <> Tree_00868c60::_Nodeptr Tree_00868c60::_Lbound(const char* const&) const;

// src: LIB [0x00868c60]
template Tree_00868c60::iterator Tree_00868c60::find(const char* const&);
