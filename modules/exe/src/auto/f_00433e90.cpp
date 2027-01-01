// c5d-cflags: -/EHsc -/arch:SSE2 +/GS-
// Looking up and adding entries in the map from text to text of f_004342f0.cpp: std::map's code (VC9), written out by
// hand. With a lookup by plain text that uses it.
// c5d-review: Release has an aligned local that is never used, for the original's 8-byte aligned frames. operator[]
// also releases an empty string that nothing else uses: no code comes of it, but the frame is aligned as in the game.
#include <map>
#include <stdlib.h>
#include <string.h>

// Gives a block back to the small-block allocator; false if it isn't one of its blocks.
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: GUESS (confidence: medium) [0x060274bc]
extern "C" int s_kEmpty_0040a570;

// The shared empty text.
// src: GUESS (confidence: medium) [0x060274c8]
extern char g_empty_00435a30;

// The engine's narrow string, as far as it is called here.
// src: GUESS (confidence: medium)
class String_0040a570
{
public:
    // src: GUESS (confidence: medium) [0x0040a570]
    String_0040a570(const String_0040a570& kOther);
    // src: GUESS (confidence: medium)
    __forceinline String_0040a570() : m_pszData(&g_empty_00435a30) {}
    // src: GUESS (confidence: medium)
    __forceinline void Release()
    {
        __declspec(align(8)) int iUnused;
        int* pkHeader = (int*)(m_pszData - 12);
        if (pkHeader && pkHeader != &s_kEmpty_0040a570 && ((short*)pkHeader)[5] == 0)
        {
            if (!TryFreeSmallObject_0045dc20(pkHeader))
                free(pkHeader);
        }
        m_pszData = &g_empty_00435a30;
    }

    char* m_pszData;  // src: GUESS (confidence: medium)
};
// src: SDK (FString.h)
class FStringA
{
public:
    // src: SDK (FString.h) [0x004218f0]
    FStringA(const char* szText);

protected:
    char* m_pszString;  // src: SDK (FString.h)
};
// A string made from plain text, for as long as a lookup needs it.
// src: GUESS (confidence: low)
struct Key_0043af20 : public FStringA
{
    __forceinline Key_0043af20(const char* szText) : FStringA(szText) {}
};

// src: LIB
struct Pair_004342f0
{
    String_0040a570 first;   // src: LIB
    String_0040a570 second;  // src: LIB
};
// src: GUESS (confidence: low)
struct Names_00434040
{
    // src: GUESS (confidence: low)
    Names_00434040(const String_0040a570& kFirst, const String_0040a570& kSecond) : m_strFirst(kFirst),
        m_strSecond(kSecond)
    {
    }
    // src: GUESS (confidence: low) [0x00434040]
    ~Names_00434040();

    String_0040a570 m_strFirst;   // src: GUESS (confidence: low)
    String_0040a570 m_strSecond;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__forceinline const char* const& AsText_0043af20(const Key_0043af20& kKey)
{
    return *(const char* const*)&kKey;
}
// Orders texts by strcmp.
// src: GUESS (confidence: medium)
struct StringLess_004218a0
{
    // src: GUESS (confidence: medium) [0x004218a0]
    bool operator()(const char* const& szLeft, const char* const& szRight) const;
};

// src: LIB
struct Node_004342f0
{
    // src: LIB
    const char* const& Key() const { return (const char* const&)m_kValue.first; }

    Node_004342f0* m_pkLeft;    // src: LIB
    Node_004342f0* m_pkParent;  // src: LIB
    Node_004342f0* m_pkRight;   // src: LIB
    Pair_004342f0 m_kValue;     // src: LIB
    char m_cColor;              // src: LIB
    char m_cIsNil;              // src: LIB
};
// src: LIB
struct Iterator_00433f30
{
    Iterator_00433f30(Node_004342f0* pkNode) : m_pkNode(pkNode) {}

    Node_004342f0* m_pkNode;  // src: LIB
};
// src: LIB
struct Inserted_004342f0
{
    Inserted_004342f0(const Iterator_00433f30& kFirst, const bool& bSecond) : first(kFirst), second(bSecond) {}

    Iterator_00433f30 first;  // src: LIB
    bool second;              // src: LIB
};
// The linker keeps one copy of the iterator's step for all maps; this is the type it has a name for.
// src: LIB
typedef std::map<int, int>::const_iterator ConstIterator_004345b0;
// src: LIB [0x004345b0]
template <> void ConstIterator_004345b0::_Inc();
// src: LIB
struct Step_004345b0 : public ConstIterator_004345b0
{
    __forceinline void Next() { _Inc(); }
};

// src: GUESS (confidence: medium)
class TextMap_004342f0
{
public:
    // src: LIB [0x00434cc0]
    Node_004342f0* LowerBound(const char* const& szKey) const;
    // src: LIB [0x00433f30]
    Iterator_00433f30 Find(const char* const& szKey) const;
    // The entry's text, or none if there is no such entry.
    // src: GUESS (confidence: medium) [0x0043af20]
    const char* GetText(const char* szKey) const;
    // Adds an entry, near a place where it probably belongs.
    // src: LIB [0x004340c0]
    Iterator_00433f30 InsertNear(Iterator_00433f30 kPlace, const Pair_004342f0& kValue);
    // The entry's text; adds an empty one if there is none yet.
    // src: LIB [0x00433e90]
    String_0040a570& operator[](const String_0040a570& kKey);
    // src: LIB [0x00434600]
    Inserted_004342f0 __stdcall Insert(const Pair_004342f0& kValue);
    // src: LIB [0x00434a80]
    Iterator_00433f30 __stdcall InsertAt(bool bLeft, Node_004342f0* pkWhere, const Pair_004342f0& kValue);
    // src: LIB [0x004351c0]
    static void __stdcall StepBack(Node_004342f0** ppkNode);

    StringLess_004218a0 m_kLess;  // src: LIB
    Node_004342f0* m_pkHead;      // src: LIB
    unsigned int m_uiSize;        // src: LIB
};

Node_004342f0* TextMap_004342f0::LowerBound(const char* const& szKey) const
{
    Node_004342f0* pkNode = m_pkHead->m_pkParent;
    Node_004342f0* pkWhere = m_pkHead;
    while (!pkNode->m_cIsNil)
    {
        if (strcmp(pkNode->Key(), szKey) < 0)
            pkNode = pkNode->m_pkRight;
        else
        {
            pkWhere = pkNode;
            pkNode = pkNode->m_pkLeft;
        }
    }
    return pkWhere;
}

Iterator_00433f30 TextMap_004342f0::Find(const char* const& szKey) const
{
    Iterator_00433f30 kWhere(LowerBound(szKey));
    return kWhere.m_pkNode == m_pkHead || strcmp(szKey, kWhere.m_pkNode->Key()) < 0 ? Iterator_00433f30(m_pkHead)
        : kWhere;
}

const char* TextMap_004342f0::GetText(const char* szKey) const
{
    Key_0043af20 kKey(szKey);
    Node_004342f0* const pkNode = Find(AsText_0043af20(kKey)).m_pkNode;
    ((String_0040a570&)kKey).Release();
    if (pkNode != m_pkHead)
        return pkNode->m_kValue.second.m_pszData;
    return 0;
}

String_0040a570& TextMap_004342f0::operator[](const String_0040a570& kKey)
{
    Node_004342f0* pkWhere = LowerBound((const char* const&)kKey);
    if (pkWhere != m_pkHead && strcmp((const char* const&)kKey, pkWhere->Key()) >= 0)
        return pkWhere->m_kValue.second;
    Node_004342f0* pkNew;
    String_0040a570 kEmpty;
    {
        Names_00434040 kEntry(kKey, kEmpty);
        pkNew = InsertNear(Iterator_00433f30(pkWhere), (const Pair_004342f0&)kEntry).m_pkNode;
    }
    String_0040a570 kUnused;
    kUnused.m_pszData = (char*)&s_kEmpty_0040a570 + 12;
    kUnused.Release();
    return pkNew->m_kValue.second;
}

Iterator_00433f30 TextMap_004342f0::InsertNear(Iterator_00433f30 kPlace, const Pair_004342f0& kValue)
{
    Node_004342f0* pkNext;
    if (m_uiSize == 0)
        return InsertAt(true, m_pkHead, kValue);
    if (kPlace.m_pkNode == m_pkHead->m_pkLeft)
    {
        if (m_kLess((const char* const&)kValue.first, kPlace.m_pkNode->Key()))
            return InsertAt(true, kPlace.m_pkNode, kValue);
    }
    else if (kPlace.m_pkNode == m_pkHead)
    {
        if (m_kLess(m_pkHead->m_pkRight->Key(), (const char* const&)kValue.first))
            return InsertAt(false, m_pkHead->m_pkRight, kValue);
    }
    else if (m_kLess((const char* const&)kValue.first, kPlace.m_pkNode->Key()) &&
             (StepBack(&(pkNext = kPlace.m_pkNode)), m_kLess(pkNext->Key(), (const char* const&)kValue.first)))
    {
        if (pkNext->m_pkRight->m_cIsNil)
            return InsertAt(false, pkNext, kValue);
        return InsertAt(true, kPlace.m_pkNode, kValue);
    }
    else if (m_kLess(kPlace.m_pkNode->Key(), (const char* const&)kValue.first) &&
             (((Step_004345b0&)(pkNext = kPlace.m_pkNode)).Next(),
              pkNext == m_pkHead || m_kLess((const char* const&)kValue.first, pkNext->Key())))
    {
        if (kPlace.m_pkNode->m_pkRight->m_cIsNil)
            return InsertAt(false, kPlace.m_pkNode, kValue);
        return InsertAt(true, pkNext, kValue);
    }
    return Insert(kValue).first;
}

#pragma comment(linker, "/include:??RStringLess_004218a0@@QBE_NABQBD0@Z")
