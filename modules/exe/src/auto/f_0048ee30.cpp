// c5d-cflags: -/EHsc
// A list of things that have a number and a rank: adding, removing, finding and sorting them.
#include <algorithm>
#include <vector>

// src: GUESS (confidence: low)
struct Unk_0046f570;
// Something with a number.
// src: GUESS (confidence: low)
class Numbered_0048ee30
{
public:
    virtual void v00();          // src: GUESS (confidence: low)
    virtual int GetId();         // src: GUESS (confidence: low)
    virtual void SetId(int iId); // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class RankedBase_0048ee30
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual float GetRank();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Ranked_0048f790 : public RankedBase_0048ee30, public Numbered_0048ee30
{
};
// src: GUESS (confidence: low)
struct RankLess_0048f790
{
    // src: GUESS (confidence: low)
    bool operator()(Ranked_0048f790* a, Ranked_0048f790* b) const { return a->GetRank() < b->GetRank(); }
};
// Does it have this number?
// src: GUESS (confidence: low)
struct HasId_0048ee30
{
    // src: GUESS (confidence: low)
    explicit HasId_0048ee30(int iId) : m_iId(iId) {}
    // src: GUESS (confidence: low)
    bool operator()(Unk_0046f570* pkItem) const { return Is((Ranked_0048f790*)pkItem); }
    // src: GUESS (confidence: low)
    bool Is(Numbered_0048ee30* pkItem) const { return pkItem->GetId() == m_iId; }

    int m_iId;  // src: GUESS (confidence: low)
};
// The small-block allocator's version for the library (see f_00464300.cpp).
// src: GUESS (confidence: low)
template <typename T>
class Allocator_00464370 : public std::allocator<T>
{
public:
    template <typename U> struct rebind { typedef Allocator_00464370<U> other; };  // src: LIB
    Allocator_00464370() {}  // src: LIB
    template <typename U> Allocator_00464370(const Allocator_00464370<U>&) {}  // src: LIB
};
// The list's elements. That file knows the same vector's functions under this name.
// src: GUESS (confidence: low)
typedef std::vector<Unk_0046f570*, Allocator_00464370<Unk_0046f570*> > RankedItems_0048ee30;
// src: GUESS (confidence: low)
typedef std::vector<Ranked_0048f790*>::iterator RankedIter_0048f790;
// Built elsewhere in the game, so this is only declared here.
// src: LIB [0x00464730]
template <> void RankedItems_0048ee30::_Insert_n(const_iterator, size_type, Unk_0046f570* const&);

// The same list, as another file knows it.
// src: GUESS (confidence: low)
template <typename T>
class Array_00464370
{
public:
    // src: GUESS (confidence: low)
    void Reserve(size_t uiCount);
};

// src: GUESS (confidence: low)
class RankedList_0048ee30
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    virtual void v12();  // src: GUESS (confidence: low)
    virtual void v13();  // src: GUESS (confidence: low)
    virtual void v14();  // src: GUESS (confidence: low)
    virtual void v15();  // src: GUESS (confidence: low)
    virtual void v16();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x0048efd0]
    virtual Ranked_0048f790* Find(int iId);  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x0048ee30]
    void Reserve(size_t uiCount);
    // src: GUESS (confidence: low) [0x0048ee50]
    int Add(Ranked_0048f790* pkItem);
    // src: GUESS (confidence: low) [0x0048ef50]
    void Remove(int iId);
    // src: GUESS (confidence: low) [0x0048efa0]
    void Sort();

private:
    int m_ai04[3];                 // src: GUESS (confidence: low)
    int m_iLastId;                 // src: GUESS (confidence: low)
    int m_ai14[2];                 // src: GUESS (confidence: low)
    RankedItems_0048ee30 m_kItems;  // src: GUESS (confidence: low)
};

void RankedList_0048ee30::Reserve(size_t uiCount)
{
    ((Array_00464370<Unk_0046f570*>*)&m_kItems)->Reserve(uiCount);
}

int RankedList_0048ee30::Add(Ranked_0048f790* pkItem)
{
    Ranked_0048f790& kItem = *pkItem;
    if (kItem.GetId() <= 0)
    {
        do
        {
            ++m_iLastId;
        } while (m_iLastId == 0 || Find(m_iLastId));
        kItem.SetId(m_iLastId);
    }
    m_kItems.push_back((Unk_0046f570* const&)pkItem);
    return kItem.GetId();
}

void RankedList_0048ee30::Remove(int iId)
{
    RankedItems_0048ee30::iterator it = std::find_if(m_kItems.begin(), m_kItems.end(), HasId_0048ee30(iId));
    if (it != m_kItems.end())
        m_kItems.erase(it);
}

Ranked_0048f790* RankedList_0048ee30::Find(int iId)
{
    RankedItems_0048ee30::iterator it = std::find_if(m_kItems.begin(), m_kItems.end(), HasId_0048ee30(iId));
    if (it != m_kItems.end())
        return (Ranked_0048f790*)*it;
    return 0;
}

void RankedList_0048ee30::Sort()
{
    RankedItems_0048ee30::iterator itEnd = m_kItems.end();
    RankedItems_0048ee30::iterator itBegin = m_kItems.begin();
    std::sort((RankedIter_0048f790&)itBegin, (RankedIter_0048f790&)itEnd, RankLess_0048f790());
}
