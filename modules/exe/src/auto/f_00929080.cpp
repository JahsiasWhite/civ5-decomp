// c5d-cflags: -/EHsc
// Start-up code of the game's global maps and sets from the standard library; what they hold is not known yet.
#include <map>
#include <set>

// Defines one map from numbers to values at the address AtMap. The range erase of its tree, which the destructor calls,
// is a function of its own elsewhere in the game.
#define GAME_MAP(Value, AtMap) \
    typedef std::_Tree<std::_Tmap_traits<int, Value, std::less<int>, \
        std::allocator<std::pair<const int, Value> >, false> > Tree_##AtMap; \
    template <> \
    Tree_##AtMap::iterator Tree_##AtMap::erase( \
        Tree_##AtMap::const_iterator itFirst, Tree_##AtMap::const_iterator itLast); \
    std::map<int, Value> g_kMap_##AtMap

// The same for a set.
#define GAME_SET(Value, AtSet) \
    typedef std::_Tree<std::_Tset_traits<Value, std::less<Value>, std::allocator<Value>, false> > Tree_##AtSet; \
    template <> \
    Tree_##AtSet::iterator Tree_##AtSet::erase( \
        Tree_##AtSet::const_iterator itFirst, Tree_##AtSet::const_iterator itLast); \
    std::set<Value> g_kSet_##AtSet

// src: GUESS (confidence: low)
struct Value_00c4fc90;
GAME_MAP(Value_00c4fc90*, 00c4fc90);

// src: GUESS (confidence: low)
struct Value_00c4fc9c;
GAME_MAP(Value_00c4fc9c*, 00c4fc9c);

// src: GUESS (confidence: low)
struct Value_00c4fca8;
GAME_MAP(Value_00c4fca8*, 00c4fca8);

// src: GUESS (confidence: low)
struct Value_00c4fcb4;
GAME_MAP(Value_00c4fcb4*, 00c4fcb4);

// src: GUESS (confidence: low)
struct Value_00c4fcc0;
GAME_MAP(Value_00c4fcc0*, 00c4fcc0);

// src: GUESS (confidence: low)
struct Value_02896580;
GAME_MAP(Value_02896580*, 02896580);

// src: GUESS (confidence: low)
struct Value_02c5942c;
GAME_SET(Value_02c5942c*, 02c5942c);

// src: GUESS (confidence: low)
struct Value_02c62e90
{
    int m_ai00[2];
};
GAME_MAP(Value_02c62e90, 02c62e90);

// src: GUESS (confidence: low)
struct Value_02c62e9c
{
    int m_ai00[2];
};
GAME_MAP(Value_02c62e9c, 02c62e9c);

// src: GUESS (confidence: low)
struct Value_02c62eb0;
GAME_MAP(Value_02c62eb0*, 02c62eb0);

// src: GUESS (confidence: low)
struct Value_02c7131c;
GAME_MAP(Value_02c7131c*, 02c7131c);

// src: GUESS (confidence: low)
struct Value_02c71328;
GAME_MAP(Value_02c71328*, 02c71328);
