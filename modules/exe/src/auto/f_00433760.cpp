// c5d-cflags: -/EHsc
// The records of the games that a search on the local network has found (see f_004342f0.cpp), and joining one of them.
#include <map>
#include <string.h>
#include <vector>

// src: GUESS (confidence: low)
class String_00422d30
{
public:
    // src: GUESS (confidence: low) [0x00422d30]
    String_00422d30& operator=(const String_00422d30& kOther);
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
// The engine's narrow string, as far as it is called here.
// src: GUESS (confidence: low)
class String_0040a570 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0040a570(const char* szText) : FStringA(szText) {}
    // src: GUESS (confidence: low) [0x0040a570]
    String_0040a570(const String_0040a570& kOther);
    // src: GUESS (confidence: low)
    __forceinline String_0040a570& operator=(const String_0040a570& kOther)
    {
        *(String_00422d30*)this = (const String_00422d30&)kOther;
        return *this;
    }
};
// src: GUESS (confidence: low) [0x00a13f97]
extern const char g_szText_00a13f97[];
// src: GUESS (confidence: low) [0x00b4881c]
extern const String_0040a570 g_strNone_00b4881c;

// The linker keeps one copy of erase for all maps with entries of this size; this is the type it was first built for.
// src: GUESS (confidence: low)
struct V434220
{
    // src: GUESS (confidence: low)
    int m_aiData[1];
};
typedef std::_Tree<std::_Tmap_traits<int, V434220, std::less<int>, std::allocator<std::pair<const int, V434220> >,
    false> > TreeBase_00434220;
// src: LIB [0x00434220]
template <> TreeBase_00434220::iterator TreeBase_00434220::erase(const_iterator, const_iterator);
// src: LIB
struct Tree_00434220 : public TreeBase_00434220
{
    typedef TreeBase_00434220::_Nodeptr _Nodeptr;
};
// src: LIB
struct Node_004342f0
{
    Node_004342f0* m_pkLeft;    // src: LIB
    Node_004342f0* m_pkParent;  // src: LIB
    Node_004342f0* m_pkRight;   // src: LIB
    String_0040a570 first;      // src: LIB
    String_0040a570 second;     // src: LIB
};
// src: LIB
struct Iterator_00433f30
{
    Iterator_00433f30(Node_004342f0* pkNode) : m_pkNode(pkNode) {}

    Node_004342f0* m_pkNode;  // src: LIB
};
// A map from text to text.
// src: GUESS (confidence: low)
class TextMap_004342f0
{
public:
    // src: LIB [0x00433f30]
    Iterator_00433f30 Find(const char* const& szKey) const;
    // src: LIB [0x00433e90]
    String_0040a570& operator[](const String_0040a570& kKey);
    // src: LIB [0x004342f0]
    void Copy(const TextMap_004342f0& kOther);
    // src: LIB
    __forceinline TextMap_004342f0& operator=(const TextMap_004342f0& kOther)
    {
        if (this != &kOther)
        {
            ((Tree_00434220*)this)->erase(Tree_00434220::const_iterator(*(Tree_00434220::_Nodeptr*)&
                m_pkHead->m_pkLeft), Tree_00434220::const_iterator((Tree_00434220::_Nodeptr)m_pkHead));
            Copy(kOther);
        }
        return *this;
    }

    int m_iUnk00;             // src: LIB
    Node_004342f0* m_pkHead;  // src: LIB
    unsigned int m_uiSize;    // src: LIB
};
// What is known about one game.
// src: GUESS (confidence: low)
struct Record_004337b0
{
    // src: GUESS (confidence: low) [0x004337b0]
    Record_004337b0& operator=(const Record_004337b0& kOther);

    int m_i00;                  // src: GUESS (confidence: low)
    int m_i04;                  // src: GUESS (confidence: low)
    String_0040a570 m_kFirst;   // src: GUESS (confidence: low)
    String_0040a570 m_kSecond;  // src: GUESS (confidence: low)
    TextMap_004342f0 m_kTexts;  // src: GUESS (confidence: low)
};

Record_004337b0& Record_004337b0::operator=(const Record_004337b0& kOther)
{
    m_i00 = kOther.m_i00;
    m_i04 = kOther.m_i04;
    m_kFirst = kOther.m_kFirst;
    m_kSecond = kOther.m_kSecond;
    m_kTexts = kOther.m_kTexts;
    return *this;
}

// Built elsewhere in the game, so this is only declared here.
// src: LIB [0x00464910]
template <> void std::vector<Record_004337b0>::_Xran();
// The search for multiplayer games on the local network.
// src: GUESS (confidence: low)
class Base_00432ac0
{
public:
    // src: GUESS (confidence: low) [0x00433760]
    int Join(int iGame);
    // src: GUESS (confidence: low) [0x004338c0]
    bool HasGame(int iGame);
    // src: GUESS (confidence: low) [0x004338e0]
    String_0040a570 GetFirstText(int iGame);
    // src: GUESS (confidence: low) [0x00433920]
    int GetFirstNumber(int iGame);
    // src: GUESS (confidence: low) [0x00433940]
    int GetSecondNumber(int iGame);
    // src: GUESS (confidence: low) [0x00433960]
    String_0040a570 GetSecondText(int iGame);
    // src: GUESS (confidence: low) [0x00433ae0]
    void SetText(const String_0040a570& kKey, const String_0040a570& kText);
    // src: GUESS (confidence: low) [0x00433b00]
    String_0040a570 GetText(int iGame, const String_0040a570& kKey);

private:
    // src: GUESS (confidence: low) [0x00433a70]
    Record_004337b0* Get(int iGame);

    int m_ai00[6];                         // src: GUESS (confidence: low)
    std::vector<Record_004337b0> m_kFound;  // src: GUESS (confidence: low)
    int m_ai28[4];                         // src: GUESS (confidence: low)
    int m_iPending;                        // src: GUESS (confidence: low)
    Record_004337b0 m_kGame;               // src: GUESS (confidence: low)
    int m_iGame;                           // src: GUESS (confidence: low)
};

int Base_00432ac0::Join(int iGame)
{
    const Record_004337b0* pkGame = Get(iGame);
    m_iPending = 10;
    if (pkGame)
    {
        m_kGame = *pkGame;
        m_iGame = iGame;
        m_iPending = 1;
        return 2;
    }
    return 4;
}

bool Base_00432ac0::HasGame(int iGame)
{
    return Get(iGame) != 0;
}

String_0040a570 Base_00432ac0::GetFirstText(int iGame)
{
    const Record_004337b0* pkGame = Get(iGame);
    if (pkGame)
        return pkGame->m_kFirst;
    return g_szText_00a13f97;
}

int Base_00432ac0::GetFirstNumber(int iGame)
{
    const Record_004337b0* pkGame = Get(iGame);
    return pkGame ? pkGame->m_i00 : 0;
}

int Base_00432ac0::GetSecondNumber(int iGame)
{
    const Record_004337b0* pkGame = Get(iGame);
    return pkGame ? pkGame->m_i04 : 0;
}

String_0040a570 Base_00432ac0::GetSecondText(int iGame)
{
    const Record_004337b0* pkGame = Get(iGame);
    if (pkGame)
        return pkGame->m_kSecond;
    return g_szText_00a13f97;
}

Record_004337b0* Base_00432ac0::Get(int iGame)
{
    if (iGame >= 0 && (unsigned int)iGame < m_kFound.size())
        return &m_kFound.at(iGame);
    return 0;
}

void Base_00432ac0::SetText(const String_0040a570& kKey, const String_0040a570& kText)
{
    (String_00422d30&)m_kGame.m_kTexts[kKey] = (const String_00422d30&)kText;
}

String_0040a570 Base_00432ac0::GetText(int iGame, const String_0040a570& kKey)
{
    const Record_004337b0* pkGame = Get(iGame);
    if (pkGame)
    {
        const Iterator_00433f30 itText = pkGame->m_kTexts.Find((const char* const&)kKey);
        if (itText.m_pkNode != pkGame->m_kTexts.m_pkHead)
            return itText.m_pkNode->second;
    }
    return g_strNone_00b4881c;
}
