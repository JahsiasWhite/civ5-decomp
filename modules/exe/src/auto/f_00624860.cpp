// c5d-cflags: -/EHsc -/GL
#include <string.h>
#include <new>
// Goes through the files that a package's XML names for one use or for all of them, and reads the settings of a set.

// src: SDK [0x0045e5c0]
void* GetInitData_00624860();

// A FireWorks text.
// src: GUESS (confidence: low)
struct Text_00624860
{
    // src: GUESS (confidence: low)
    __forceinline Text_00624860() { m_pszData = (char*)GetInitData_00624860() + 0x0c; }
    // src: GUESS (confidence: low) [0x0040a6b0]
    ~Text_00624860();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iUnused);
    // src: GUESS (confidence: low)
    __forceinline Text_00624860& operator=(const Text_00624860& kOther)
    {
        Assign(((const int*)kOther.m_pszData)[-2], kOther.m_pszData, 0);
        return *this;
    }
    // src: GUESS (confidence: low)
    char* m_pszData;
};

// src: GUESS (confidence: low)
struct TextPair_00624860
{
    // src: GUESS (confidence: low)
    __forceinline TextPair_00624860() {}
    // src: GUESS (confidence: low)
    __forceinline TextPair_00624860(const TextPair_00624860& kOther)
    {
        m_kFirst = kOther.m_kFirst;
        m_kSecond = kOther.m_kSecond;
    }
    // src: GUESS (confidence: low) [0x00493fd0]
    ~TextPair_00624860();
    // src: GUESS (confidence: low)
    Text_00624860 m_kFirst;
    // src: GUESS (confidence: low)
    Text_00624860 m_kSecond;
};
// src: GUESS (confidence: low)
struct PairNode_00624860
{
    // src: GUESS (confidence: low)
    PairNode_00624860* m_pkNext;
    // src: GUESS (confidence: low)
    PairNode_00624860* m_pkPrev;
    // src: GUESS (confidence: low)
    TextPair_00624860 m_kPair;
};

// A std::list of pairs, with its steps written out.
// src: GUESS (confidence: low)
class TextPairs_00624860
{
public:
    // src: LIB [0x0049aaa0]
    void clear();
    // src: LIB
    __forceinline void push_back(const TextPair_00624860& kPair)
    {
        PairNode_00624860* const pkWhere = m_pkHead;
        PairNode_00624860* const pkNode = MakeNode(pkWhere, pkWhere->m_pkPrev, kPair);
        _Incsize(1);
        pkWhere->m_pkPrev = pkNode;
        pkNode->m_pkPrev->m_pkNext = pkNode;
    }
private:
    // src: LIB
    __forceinline PairNode_00624860* MakeNode(PairNode_00624860* pkNext, PairNode_00624860* pkPrev,
                                              const TextPair_00624860& kPair)
    {
        PairNode_00624860* const pkNode = (PairNode_00624860*)::operator new(sizeof(PairNode_00624860));
        ::new ((void*)&pkNode->m_pkNext) PairNode_00624860*(pkNext);
        ::new ((void*)&pkNode->m_pkPrev) PairNode_00624860*(pkPrev);
        ::new ((void*)&pkNode->m_kPair) TextPair_00624860(kPair);
        return pkNode;
    }
    // src: LIB [0x00622a90]
    void _Incsize(unsigned int uiMore);
    // src: LIB
    int m_iUnused;
    // src: LIB
    PairNode_00624860* m_pkHead;
    // src: LIB
    unsigned int m_uiSize;
};

// Room for a text on the stack.
// src: GUESS (confidence: low)
struct TextBuffer_00624860
{
    // src: GUESS (confidence: low) [0x00466be0]
    explicit TextBuffer_00624860(Text_00624860& kText);
    // src: GUESS (confidence: low)
    int m_ai00[0x84];
};

// src: GUESS (confidence: low)
class XmlNode_00624860
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_00624860();
    // src: GUESS (confidence: low) [0x0052fc20]
    XmlNode_00624860(const XmlNode_00624860& kOther);
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_00624860();
    // src: GUESS (confidence: low) [0x0047a160]
    bool GetName(Text_00624860& kText) const;
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(Text_00624860& kText) const;
    // src: GUESS (confidence: low) [0x0047a690]
    int CountChildren();
    // src: GUESS (confidence: low) [0x0047a6b0]
    bool GetFirst(XmlNode_00624860* pkChild) const;
    // src: GUESS (confidence: low) [0x0047a510]
    bool GetNext(XmlNode_00624860* pkNext) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlNode_00624860* pkChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_00624860* pkNext, const char* szName, unsigned int uiLength) const;

    // src: GUESS (confidence: low)
    void* m_pvPlace;
};

// The outermost element of a document.
// src: GUESS (confidence: low)
class XmlRoot_00624860 : public XmlNode_00624860
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlRoot_00624860();
};

// src: GUESS (confidence: low)
class XmlDocument_00624860
{
public:
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlNode_00624860* pkRoot) const;
};

// The program holds two copies of this text.
// src: EXE [0x00968b2c]
extern const char g_szCommon_00968b2c[];

// The names of the sets, in the order of their numbers.
// src: GUESS (confidence: low) [0x00a34174]
extern const char* g_aszSets_00a34174[];

// src: GUESS (confidence: low)
class Package_006245a0
{
public:
    // src: GUESS (confidence: low) [0x00624860]
    int GetFiles(const char* szPath, int iWhat, unsigned int uiKind, int iSet, int iPlace,
                 TextPairs_00624860* pkSettings);
    // src: GUESS (confidence: low) [0x006245a0]
    int CollectFiles(XmlNode_00624860 kNode, const char* szPath, int iWhat, int iKind, int iFlags);
    // src: GUESS (confidence: low) [0x00621c70]
    bool Load(const char* szFile);

    // src: GUESS (confidence: low)
    int m_ai00[16];
    // src: GUESS (confidence: low)
    XmlDocument_00624860* m_pkDocument;
    // src: GUESS (confidence: low)
    __forceinline bool Is(int iBit) const { return ((m_uiState >> iBit) & 1) != 0; }
    // src: GUESS (confidence: low)
    __forceinline bool HasSet(int iBit) const { return ((m_uiSets >> iBit) & 1) != 0; }
    // src: GUESS (confidence: low)
    unsigned int m_uiState;
    // src: GUESS (confidence: low)
    unsigned int m_uiSets;
};

// Reads the names and texts of an element's children.
// src: GUESS (confidence: low) [0x00623ca0]
static void ReadSettings_00623ca0(XmlNode_00624860& kNode, TextPairs_00624860* pkSettings)
{
    if (pkSettings)
    {
        pkSettings->clear();
        kNode.CountChildren();
        XmlNode_00624860 kChild;
        if (kNode.GetFirst(&kChild))
        {
            for (;;)
            {
                TextPair_00624860 kPair;
                kChild.GetName(kPair.m_kFirst);
                kChild.GetText(kPair.m_kSecond);
                pkSettings->push_back(kPair);
                if (!kChild.GetNext(&kChild))
                    break;
            }
        }
    }
}

int Package_006245a0::GetFiles(const char* szPath, int iWhat, unsigned int uiKind, int iSet, int iPlace,
                               TextPairs_00624860* pkSettings)
{
    int iFiles = 0;
    if (szPath && Load(0))
    {
        if (Is(0) && !Is(2))
            return 0;
        if (Is(6))
            return 0;
        if ((uiKind & ~0x88) == 0 || (uiKind & m_uiState))
        {
            XmlRoot_00624860 kRoot;
            if (m_pkDocument->GetRoot(&kRoot))
            {
                Text_00624860 kName;
                TextBuffer_00624860 kBuffer(kName);
                if (iSet == -1)
                {
                    if (kRoot.GetName(kName) && _stricmp(kName.m_pszData, "Civ5Package") == 0)
                    {
                        iFiles = CollectFiles(kRoot, szPath, iWhat, uiKind, iSet);
                        if (HasSet(1))
                        {
                            XmlNode_00624860 kChild(kRoot);
                            if (kChild.FirstChild(&kChild, "Gameplay", 8))
                                iFiles += CollectFiles(kChild, szPath, iWhat, uiKind, -1);
                        }
                        if (HasSet(2))
                        {
                            XmlNode_00624860 kChild(kRoot);
                            if (kChild.FirstChild(&kChild, "UISkin", 6))
                                iFiles += CollectFiles(kChild, szPath, iWhat, uiKind, -1);
                        }
                        if (HasSet(0))
                        {
                            XmlNode_00624860 kChild(kRoot);
                            if (kChild.FirstChild(&kChild, g_szCommon_00968b2c, 6))
                                iFiles += CollectFiles(kChild, szPath, iWhat, uiKind, -1);
                        }
                    }
                }
                else
                {
                    XmlNode_00624860 kChild(kRoot);
                    if (m_uiSets & (1 << iSet))
                    {
                        const char* szSet = g_aszSets_00a34174[iSet];
                        const int iLength = strlen(szSet);
                        if (kChild.FirstChild(&kChild, szSet, iLength))
                        {
                            while (iPlace)
                            {
                                --iPlace;
                                if (!kChild.FindNext(&kChild, szSet, iLength))
                                    goto NoSet;
                            }
                            ReadSettings_00623ca0(kChild, pkSettings);
                            iFiles = CollectFiles(kChild, szPath, iWhat, uiKind, iSet);
                        }
                    NoSet:
                        if (iSet == 0)
                            iFiles += CollectFiles(kRoot, szPath, iWhat, uiKind, 0);
                    }
                }
            }
        }
    }
    return iFiles;
}
