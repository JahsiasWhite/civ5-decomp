// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Puts the panel back to how it is when a game begins.
#include <set>
#include <string>
#include <vector>

typedef std::vector<bool> Flags_004b9440;
// src: LIB [0x004b9160]
template <> Flags_004b9440::iterator Flags_004b9440::erase(const_iterator, const_iterator);
// src: LIB [0x004b9440]
template <> void Flags_004b9440::resize(size_type, bool);

// src: GUESS (confidence: low)
struct Less_00499c00
{
    // src: GUESS (confidence: low)
    bool operator()(int a, int b) const { return a < b; }
};
typedef std::_Tree<std::_Tset_traits<int, Less_00499c00, std::allocator<int>, false> > Tree_00499c00;
// src: LIB [0x0067f390]
template <> void Tree_00499c00::_Erase(_Nodeptr);

// src: GUESS (confidence: low)
class IdSets_00689910
{
public:
    // src: GUESS (confidence: low) [0x00689910]
    void Reset();
    int m_ai00[0x1e];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0096df02]
extern const char g_szEmpty_0096df02[];

// src: GUESS (confidence: low)
class Panel_00673b40
{
public:
    // src: GUESS (confidence: low) [0x006716e0]
    void ListPopups_006716e0();

private:
    // src: GUESS (confidence: low) [0x00671d90]
    void Finish();

    char m_ac000[0x10];  // src: GUESS (confidence: low)
    IdSets_00689910 m_kSets;  // src: GUESS (confidence: low), +0x10
    bool m_b088;  // src: GUESS (confidence: low), +0x88
    bool m_b089;  // src: GUESS (confidence: low), +0x89
    char m_ac08a[0x2];  // src: GUESS (confidence: low)
    int m_i08c;  // src: GUESS (confidence: low), +0x8c
    char m_ac090[0xc];  // src: GUESS (confidence: low)
    int m_ai09c[2];  // src: GUESS (confidence: low), +0x9c
    char m_ac0a4[0xe8];  // src: GUESS (confidence: low)
    Flags_004b9440 m_kFirst;  // src: GUESS (confidence: low), +0x18c
    Flags_004b9440 m_kSecond;  // src: GUESS (confidence: low), +0x1a0
    int m_i1b4;  // src: GUESS (confidence: low), +0x1b4
    int m_i1b8;  // src: GUESS (confidence: low), +0x1b8
    bool m_b1bc;  // src: GUESS (confidence: low), +0x1bc
    bool m_b1bd;  // src: GUESS (confidence: low), +0x1bd
    bool m_b1be;  // src: GUESS (confidence: low), +0x1be
    bool m_b1bf;  // src: GUESS (confidence: low), +0x1bf
    bool m_b1c0;  // src: GUESS (confidence: low), +0x1c0
    bool m_b1c1;  // src: GUESS (confidence: low), +0x1c1
    bool m_b1c2;  // src: GUESS (confidence: low), +0x1c2
    bool m_b1c3;  // src: GUESS (confidence: low), +0x1c3
    int m_i1c4;  // src: GUESS (confidence: low), +0x1c4
    int m_i1c8;  // src: GUESS (confidence: low), +0x1c8
    int m_i1cc;  // src: GUESS (confidence: low), +0x1cc
    int m_i1d0;  // src: GUESS (confidence: low), +0x1d0
    int m_i1d4;  // src: GUESS (confidence: low), +0x1d4
    int m_i1d8;  // src: GUESS (confidence: low), +0x1d8
    int m_i1dc;  // src: GUESS (confidence: low), +0x1dc
    int m_i1e0;  // src: GUESS (confidence: low), +0x1e0
    char m_ac1e4[0x28];  // src: GUESS (confidence: low)
    std::set<int, Less_00499c00> m_kIds;  // src: GUESS (confidence: low), +0x20c
    float m_f218;  // src: GUESS (confidence: low), +0x218
    char m_ac21c[0x1];  // src: GUESS (confidence: low)
    bool m_b21d;  // src: GUESS (confidence: low), +0x21d
    bool m_b21e;  // src: GUESS (confidence: low), +0x21e
    bool m_b21f;  // src: GUESS (confidence: low), +0x21f
    bool m_b220;  // src: GUESS (confidence: low), +0x220
    char m_ac221[0x3];  // src: GUESS (confidence: low)
    int m_i224;  // src: GUESS (confidence: low), +0x224
    int m_i228;  // src: GUESS (confidence: low), +0x228
    bool m_b22c;  // src: GUESS (confidence: low), +0x22c
    bool m_b22d;  // src: GUESS (confidence: low), +0x22d
    char m_ac22e[0x1a];  // src: GUESS (confidence: low)
    int m_i248;  // src: GUESS (confidence: low), +0x248
    int m_i24c;  // src: GUESS (confidence: low), +0x24c
    int m_i250;  // src: GUESS (confidence: low), +0x250
    std::string m_strText;  // src: GUESS (confidence: low), +0x254
    char m_ac270[0xc];  // src: GUESS (confidence: low)
    bool m_b27c;  // src: GUESS (confidence: low), +0x27c
    char m_ac27d[0x7];  // src: GUESS (confidence: low)
    int m_i284;  // src: GUESS (confidence: low), +0x284
};

void Panel_00673b40::Finish()
{
    m_kFirst.clear();
    m_kFirst.resize(0x25);
    m_kSecond.clear();
    m_kSecond.resize(0x25);
    m_b088 = false;
    m_b089 = false;
    m_i08c = -1;
    m_i1b4 = -1;
    m_i1b8 = -1;
    m_b1bc = false;
    m_i1c4 = 1;
    m_i1c8 = -1;
    m_i1cc = -1;
    m_i1d0 = -1;
    m_i1d4 = 0;
    m_i1d8 = 0;
    m_b1bd = false;
    m_b1be = false;
    m_b1bf = false;
    m_b1c0 = false;
    m_b1c1 = false;
    m_b1c2 = false;
    m_b1c3 = false;
    for (int i = 0; i < 2; ++i)
        m_ai09c[i] = -1;
    m_i1e0 = 0;
    m_b22c = false;
    m_b22d = false;
    m_f218 = 0.0f;
    m_i1dc = -1;
    m_i248 = -1;
    m_i24c = 0;
    m_i250 = 0;
    m_b21d = false;
    m_b21e = false;
    m_b21f = false;
    m_b220 = false;
    m_i224 = 0;
    m_b27c = false;
    m_kSets.Reset();
    m_strText.assign(g_szEmpty_0096df02);
    m_i228 = -1;
    m_kIds.clear();
    m_i284 = 0;
    ListPopups_006716e0();
}
