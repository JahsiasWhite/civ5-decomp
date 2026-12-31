// c5d-cflags: -/EHsc -/GL
// Lets go of an object's textures, then of the list of them.
#include <map>

// src: GUESS (confidence: low)
struct V5a36b0
{
    // src: GUESS (confidence: low)
    int m_aiData[2];
};
// src: GUESS (confidence: low)
typedef std::_Tree<std::_Tmap_traits<int, V5a36b0, std::less<int>, std::allocator<std::pair<const int, V5a36b0> >, false> > Tree_005a36b0;
// The map's range erase is compiled elsewhere, so it is only declared here.
// src: LIB [0x005a36b0]
template <> Tree_005a36b0::iterator Tree_005a36b0::erase(const_iterator, const_iterator);

// src: GUESS (confidence: low)
class Owner_005e9590
{
public:
    // src: GUESS (confidence: low) [0x005e9760]
    ~Owner_005e9590();
    // src: GUESS (confidence: low) [0x005e9590]
    void Release();
    std::map<int, V5a36b0> m_kTextures;  // src: GUESS (confidence: low)
};

Owner_005e9590::~Owner_005e9590()
{
    Release();
}
