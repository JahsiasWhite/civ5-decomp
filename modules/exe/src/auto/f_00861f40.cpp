// c5d-cflags: -/EHsc -/GL
// Lists the timed triggers of the object's animation with their start, end and kind, and sorts the list by kind and start.
#include <algorithm>

// src: GUESS (confidence: low)
struct Item16
{
    int a;  // src: GUESS (confidence: low)
    float f;  // src: GUESS (confidence: low)
    int b;  // src: GUESS (confidence: low)
    int key;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item16Less_00861170
{
    // src: GUESS (confidence: low)
    bool operator()(const Item16& lhs, const Item16& rhs) const;
};
// src: LIB [0x00861d40]
template <> void std::_Sort<Item16*, int, Item16Less_00861170>(Item16*, Item16*, int, Item16Less_00861170);

// src: GUESS (confidence: low)
struct TypeHandle_0084cf70;
// src: GUESS (confidence: low) [0x0084cf70]
TypeHandle_0084cf70& GetType_FIGrannyTimedTrigger();

// src: GUESS (confidence: low)
struct TimedTrigger_00861f40
{
    // src: GUESS (confidence: low)
    virtual void Func00();
    // src: GUESS (confidence: low)
    virtual void Func04();
    // src: GUESS (confidence: low)
    virtual void Func08();
    // src: GUESS (confidence: low)
    virtual void Func0c();
    // src: GUESS (confidence: low)
    virtual int GetKind() = 0;  // +0x10
};
// src: GUESS (confidence: low)
struct Trigger_00861f40
{
    // src: GUESS (confidence: low)
    virtual void Func00();
    // src: GUESS (confidence: low)
    virtual void Func04();
    // src: GUESS (confidence: low)
    virtual void Func08();
    // src: GUESS (confidence: low)
    virtual TimedTrigger_00861f40* Query(const TypeHandle_0084cf70& kType) = 0;  // +0xc
    // src: GUESS (confidence: low)
    virtual float GetStart() = 0;                                               // +0x10
    // src: GUESS (confidence: low)
    virtual float GetLength() = 0;
};
// src: GUESS (confidence: low)
struct Animation_00861f40
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetCount() const { return m_ppkLast - m_ppkFirst; }
    void* m_pk00;  // src: GUESS (confidence: low)
    Trigger_00861f40** m_ppkFirst;  // src: GUESS (confidence: low), +4
    Trigger_00861f40** m_ppkLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_00861f40
{
    Trigger_00861f40* m_pkTrigger;  // src: GUESS (confidence: low)
    float m_fStart;  // src: GUESS (confidence: low)
    float m_fEnd;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Entries_00861f40
{
public:
    // src: SDK [0x00860d90]
    void SetSize(unsigned int uiSize);
    // src: SDK [0x00860fc0]
    void GrowSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline void Reserve(unsigned int uiSize)
    {
        if (uiSize > m_uiMaxSize)
            SetSize(uiSize);
    }
    // src: GUESS (confidence: low)
    __forceinline void push_back(const Entry_00861f40& kEntry)
    {
        if (m_uiSize == m_uiMaxSize)
            GrowSize(m_uiMaxSize);
        Entry_00861f40* pkPlace = m_pkData + m_uiSize;
        if (pkPlace)
            *pkPlace = kEntry;
        ++m_uiSize;
    }
    // src: GUESS (confidence: low)
    __forceinline Item16* begin() { return (Item16*)m_pkData; }
    // src: GUESS (confidence: low)
    __forceinline Item16* end() { return (Item16*)m_pkData + m_uiSize; }

    Entry_00861f40* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00861f40
{
public:
    // src: GUESS (confidence: low)
    virtual void Func00();
    // src: GUESS (confidence: low)
    virtual void Func04();
    // src: GUESS (confidence: low)
    virtual void Func08();
    // src: GUESS (confidence: low)
    virtual void Func0c();
    // src: GUESS (confidence: low)
    virtual void Func10();
    // src: GUESS (confidence: low)
    virtual void Func14();
    // src: GUESS (confidence: low)
    virtual void Func18();
    // src: GUESS (confidence: low)
    virtual void Func1c();
    // src: GUESS (confidence: low)
    virtual void Func20();
    // src: GUESS (confidence: low)
    virtual Animation_00861f40* GetAnimation() = 0;  // +0x24
    // src: GUESS (confidence: low) [0x00861f40]
    void ListTriggers();

private:
    char m_pad04[0x74];  // src: GUESS (confidence: low)
    Entries_00861f40 m_kEntries;  // src: GUESS (confidence: low), +0x78
};

void Object_00861f40::ListTriggers()
{
    Animation_00861f40* const pkAnimation = GetAnimation();
    m_kEntries.Reserve(pkAnimation->GetCount());
    for (Trigger_00861f40** ppkTrigger = pkAnimation->m_ppkFirst; ppkTrigger != pkAnimation->m_ppkLast; ++ppkTrigger)
    {
        Trigger_00861f40* const pkTrigger = *ppkTrigger;
        if (pkTrigger)
        {
            TimedTrigger_00861f40* const pkTimed = pkTrigger->Query(GetType_FIGrannyTimedTrigger());
            if (pkTimed)
            {
                Entry_00861f40 kEntry;
                kEntry.m_iKind = pkTimed->GetKind();
                kEntry.m_fStart = pkTrigger->GetStart();
                kEntry.m_fEnd = kEntry.m_fStart + pkTrigger->GetLength();
                kEntry.m_pkTrigger = pkTrigger;
                m_kEntries.push_back(kEntry);
            }
        }
    }
    Item16Less_00861170 kLess;
    std::sort(m_kEntries.begin(), m_kEntries.end(), kLess);
}
