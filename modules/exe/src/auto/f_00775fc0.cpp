// c5d-cflags: -/EHsc
// Registers a value under the number it carries. A value that had the number before is deleted.
#include <map>

// src: GUESS (confidence: low)
class Profiler_00776020
{
public:
    // src: GUESS (confidence: medium)
    virtual ~Profiler_00776020();

    int m_i04;             // src: GUESS (confidence: low)
    unsigned int m_uiKey;  // src: GUESS (confidence: medium)
};

// The linker folded this map's functions with those of other maps. find (0x00669f00) is built from the library here: the
// compiler has to see that it keeps no pointer to the iterator.
// src: GUESS (confidence: low)
typedef std::map<unsigned int, Profiler_00776020*> Map_00775fc0;
typedef std::_Tree<std::_Tmap_traits<unsigned int, Profiler_00776020*, std::less<unsigned int>,
    std::allocator<std::pair<const unsigned int, Profiler_00776020*> >, false> > Tree_00775fc0;
// src: LIB [0x004ab3a0]
template <> Profiler_00776020*& Map_00775fc0::operator[](const unsigned int&);

// Declared the same way in f_00669f00.cpp.
// src: GUESS (confidence: low)
struct TreeVal_00426bb0
{
    int m_v;  // src: GUESS (confidence: low)
};
// src: LIB [0x00426bb0]
typedef std::map<unsigned int, TreeVal_00426bb0> TreeMap_00426bb0;
// Values by the CRC-32 of their names.
// src: GUESS (confidence: low) [0x02c62eb0]
extern const TreeMap_00426bb0 g_kValues_00775c90;

// src: GUESS (confidence: low) [0x00775fc0]
void SetProfiler_00776020(Profiler_00776020* pkProfiler)
{
    if (pkProfiler == 0)
        return;
    Map_00775fc0& kValues = (Map_00775fc0&)g_kValues_00775c90;
    unsigned int uiKey = pkProfiler->m_uiKey;
    Map_00775fc0::iterator it = kValues.find(uiKey);
    if (it != kValues.end())
    {
        delete it->second;
        it->second = pkProfiler;
    }
    else
        kValues[uiKey] = pkProfiler;
}
