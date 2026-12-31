// c5d-cflags: -/EHsc -/GL
// Sorts the waiting sounds and lets go of the first one, unless the given one should wait for it.
#include <algorithm>
#include <vector>

// Declared as in f_00874a80.cpp.
// src: GUESS (confidence: low)
class Host_0090eaa0
{
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();  // src: GUESS (confidence: low)
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();  // src: GUESS (confidence: low)
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();  // src: GUESS (confidence: low)
    virtual int __thiscall Compare(int arg);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: high) [0x0090eaa0]
    bool __thiscall IsLess(int arg);
};

// The sorted entries; a short name of its own, because the 2014 build can't take a longer one here.
// src: GUESS (confidence: low)
class E_00882260 : public Host_0090eaa0
{
};

// Orders two entries by IsLess.
// src: GUESS (confidence: low)
struct Ls_00882260
{
    // src: GUESS (confidence: low)
    bool operator()(E_00882260* const &pLeft, E_00882260* const &pRight) const
    {
        // c5d-review: IsLess is declared with an int argument (f_00874a80.cpp), but here it is
        // given the other entry, so the pointer is cast to int.
        return pLeft->IsLess((int)pRight);
    }
};

// src: LIB
typedef std::vector<E_00882260*>::iterator It_00882260;
// Built in f_00882450.cpp.
// src: LIB [0x00882450]
template <> void std::_Sort<It_00882260, int, Ls_00882260>(It_00882260, It_00882260, int, Ls_00882260);
// src: GUESS (confidence: low)
class Sound_00874760
{
public:
    // src: GUESS (confidence: low) [0x00874760]
    bool Unload();
};
// src: GUESS (confidence: low)
class Waiting_00882570
{
public:
    // src: GUESS (confidence: low) [0x00882570]
    bool MakeRoom(E_00882260* pkFor);
private:
    std::vector<E_00882260*> m_kSounds;  // src: GUESS (confidence: low)
};

bool Waiting_00882570::MakeRoom(E_00882260* pkFor)
{
    if (!m_kSounds.empty())
    {
        Ls_00882260 kLess;
        std::sort(m_kSounds.begin(), m_kSounds.end(), kLess);
        if (pkFor == 0)
            return false;
        E_00882260* pkFirst = m_kSounds[0];
        if (pkFirst == pkFor || pkFor->IsLess((int)pkFirst))
            return false;
        reinterpret_cast<Sound_00874760*>(pkFirst)->Unload();
    }
    return true;
}
