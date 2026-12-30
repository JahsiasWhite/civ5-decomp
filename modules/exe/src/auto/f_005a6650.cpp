// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-pch: string
// Reads the visual effects from the XML files that have some, and keeps the last one of each name.
#include <list>
#include <map>
#include <new>
#include <string>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Header_005a6650
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_005a6650
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_005a6650() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_005a6650() { Release(); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_005a6650* pBlock = (Header_005a6650*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_005a6650
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    explicit Buffer_005a6650(String_005a6650& kString);
    int m_ai00[0x44];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlValue_005a6650
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_005a6650();
    // src: GUESS (confidence: low)
    __forceinline ~XmlValue_005a6650() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_005a6650& kText);
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class XmlNode_005a6650
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlNode_005a6650();
    // src: GUESS (confidence: low)
    __forceinline ~XmlNode_005a6650() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_005a6650& kResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_005a6650& kResult, const char* szName, unsigned int uiLength) const;
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class XmlFile_005a6650
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlFile_005a6650();
    // src: GUESS (confidence: low) [0x004798e0]
    ~XmlFile_005a6650();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlNode_005a6650& kResult) const;
    int m_ai00[3];
};
// Gives the list's protected node type a public name.
// src: GUESS (confidence: low)
struct ListNode_005a6650 : std::_List_nod<XmlFile_005a6650, std::allocator<XmlFile_005a6650> >
{
    typedef _Node Node;
};
template <> inline void std::allocator<ListNode_005a6650::Node>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}
// src: GUESS (confidence: low)
typedef std::list<XmlFile_005a6650> Documents_005a6650;
// src: GUESS (confidence: low)
class StringList_004b36e0
{
public:
    // src: GUESS (confidence: low) [0x0040cf80]
    void push_back(const std::string& kText);
    void* m_pvProxy;  // src: GUESS (confidence: low)
    std::string* m_pkFirst;  // src: GUESS (confidence: low)
    std::string* m_pkLast;  // src: GUESS (confidence: low)
    std::string* m_pkEnd;  // src: GUESS (confidence: low)
};
// The names of the files, which are given back at the end.
// src: GUESS (confidence: low)
class Files_005a6650 : public StringList_004b36e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Files_005a6650()
    {
        m_pkFirst = 0;
        m_pkLast = 0;
        m_pkEnd = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Files_005a6650()
    {
        if (m_pkFirst != 0)
        {
            std::string* pkLast = m_pkLast;
            for (std::string* pk = m_pkFirst; pk != pkLast; ++pk)
                pk->~basic_string();
            FStringFree(m_pkFirst);
        }
    }
};
// src: GUESS (confidence: low) [0x00625240]
void CollectStringList_004b36e0(const char* szType, class FileNames_00626ac0* pkFiles, int iA, int iB, int iC);
// src: GUESS (confidence: low) [0x00626ac0]
int LoadDocuments_00626ac0(const class FileNames_00626ac0& kFiles, class DocumentList_00626ac0* pkDocuments);
// src: GUESS (confidence: low) [0x00626710]
bool FindElement_00626710(XmlNode_005a6650* pResult, const XmlFile_005a6650* pkDocument, const char* szName,
                          const char* szParent);
// The program holds these texts more than once.
// src: EXE [0x0096093c]
extern const char g_szEffectFile_0096093c[];
// src: EXE [0x00960968]
extern const char g_szDefines_00960968[];
// src: EXE [0x00960980]
extern const char g_szElements_00960980[];
// src: EXE [0x00960994]
extern const char g_szName_00960994[];
// src: EXE [0x0096099c]
extern const char g_szElement_0096099c[];
// src: EXE [0x009609b0]
extern const char g_szElements_009609b0[];
// src: EXE [0x009609c4]
extern const char g_szElement_009609c4[];
// src: EXE [0x009609d8]
extern const char g_szName_009609d8[];
// src: EXE [0x00960a00]
extern const char g_szElement_00960a00[];

// Which document and which element of it a name was last seen in.
// src: GUESS (confidence: low)
struct Place_005a6650
{
    int m_iDocument;  // src: GUESS (confidence: low)
    int m_iElement;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::map<unsigned int, Place_005a6650> Places_005a6650;
// Declared only: these two have files of their own.
// src: LIB [0x006776f0]
template <> Places_005a6650::iterator Places_005a6650::_Mybase::find(const unsigned int& uiKey);
// src: LIB [0x005a36b0]
template <> Places_005a6650::iterator Places_005a6650::_Mybase::erase(const_iterator itFirst, const_iterator itLast);

// src: GUESS (confidence: low) [0x00626dc0]
void ReadDocuments_00626dc0(struct List_00626dc0& kList, struct Map_00626bc0* pkMap, const char* szCollection,
                            const char* szElement, const char* szName);

// The program's store of texts, each of which is there once.
// src: GUESS (confidence: low)
class StringPool_00481740
{
public:
    // src: GUESS (confidence: low) [0x00481740]
    void* AddFrom(const char* const* pszText);
};
// src: GUESS (confidence: low) [0x06027870]
extern StringPool_00481740 g_kStringPool_06027870;

// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);

// A visual effect.
// src: GUESS (confidence: low)
class Effect_005a6650
{
public:
    // src: GUESS (confidence: low) [0x0059ec00]
    Effect_005a6650();
    // src: GUESS (confidence: low) [0x005a4630]
    Effect_005a6650(const Effect_005a6650& kOther);
    // src: GUESS (confidence: low) [0x0059ec70]
    ~Effect_005a6650();
    // src: GUESS (confidence: low) [0x0059ecb0]
    void Read(XmlNode_005a6650* pkNode);
    int m_ai00[0x2f];  // src: GUESS (confidence: low)
};
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
class EffectVector_005a6650
{
public:
    // src: SDK [0x005a47b0]
    void SetSize(unsigned int uiSize);
    // src: SDK [0x005a4710]
    void GrowSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline void Reserve(unsigned int uiSize)
    {
        if (uiSize > m_uiCurrMaxSize)
            SetSize(uiSize);
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int PushBack(const Effect_005a6650& kEffect)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new ((void*)&m_pData[m_uiCurrSize]) Effect_005a6650(kEffect);
        return m_uiCurrSize++;
    }
    // src: GUESS (confidence: low)
    __forceinline Effect_005a6650& GetLast() { return m_pData[m_uiCurrSize - 1]; }
    Effect_005a6650* m_pData;      // +0x00, src: SDK
    unsigned int m_uiCurrSize;     // +0x04, src: SDK
    unsigned int m_uiCurrMaxSize;  // +0x08, src: SDK
};
// src: GUESS (confidence: low)
struct Entry_005a6650
{
    // src: GUESS (confidence: low)
    __forceinline Entry_005a6650(unsigned int uiName, int iEffect) : m_uiName(uiName), m_iEffect(iEffect) {}
    unsigned int m_uiName;  // src: GUESS (confidence: low)
    int m_iEffect;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_005a6650
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    Entry_005a6650 m_kEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Position_005a6650
{
    Node_005a6650* m_pkNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Inserted_005a6650
{
    Position_005a6650 m_kPosition;  // src: GUESS (confidence: low)
    bool m_bNew;  // src: GUESS (confidence: low)
};
// Which effect belongs to a name.
// src: GUESS (confidence: low)
class Names_005a6650
{
public:
    // src: GUESS (confidence: low) [0x005a2210]
    Position_005a6650 Find(const unsigned int& uiName);
    // src: GUESS (confidence: low) [0x005a94c0]
    Inserted_005a6650 Insert(const Entry_005a6650& kEntry, Position_005a6650 kWhere);
    // src: GUESS (confidence: low) [0x005a9670]
    void Rehash(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline int& At(const unsigned int& uiName, unsigned int uiKey)
    {
        Position_005a6650 kFound = Find(uiName);
        const Position_005a6650 kEnd = { m_pkEnd };
        if (kFound.m_pkNode == kEnd.m_pkNode)
        {
            const Inserted_005a6650 kNew(Insert(Entry_005a6650(uiKey, 0), kEnd));
            kFound = kNew.m_kPosition;
        }
        return kFound.m_pkNode->m_kEntry.m_iEffect;
    }
    int m_ai00[2];  // src: GUESS (confidence: low)
    Node_005a6650* m_pkEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Effects_005a6650
{
public:
    // src: GUESS (confidence: low) [0x005a6650]
    void Load();

private:
    // src: GUESS (confidence: low) [0x0059fc10]
    void UpdateScale(Effect_005a6650* pkEffect);
    // src: GUESS (confidence: low)
    static __forceinline bool ReadText(const XmlNode_005a6650& kNode, String_005a6650& kText, const char* szName,
                                       unsigned int uiLength)
    {
        XmlValue_005a6650 kValue;
        if (kNode.FindChild(kValue, szName, uiLength))
            return kValue.GetText(kText);
        return false;
    }
    char m_ac00000[0x17d30];  // src: GUESS (confidence: low)
    EffectVector_005a6650 m_kEffects;  // src: GUESS (confidence: low)
    Names_005a6650 m_kNames;  // src: GUESS (confidence: low)
};

void Effects_005a6650::Load()
{
    Files_005a6650 kFiles;
    kFiles.push_back(g_szEffectFile_0096093c);
    CollectStringList_004b36e0(g_szDefines_00960968, (FileNames_00626ac0*)&kFiles, 1, 0, -1);
    Documents_005a6650 kDocuments;
    LoadDocuments_00626ac0((const FileNames_00626ac0&)kFiles, (DocumentList_00626ac0*)&kDocuments);
    Places_005a6650 kPlaces;
    ReadDocuments_00626dc0((List_00626dc0&)kDocuments, (Map_00626bc0*)&kPlaces, g_szElement_0096099c, g_szName_00960994,
                           g_szElements_00960980);
    if (kPlaces.size() != 0)
    {
        m_kEffects.Reserve(kPlaces.size());
        m_kNames.Rehash(kPlaces.size());
        Documents_005a6650::iterator it = kDocuments.begin();
        int iDocument;
        if (it != kDocuments.end())
            iDocument = -1;
        for (; it != kDocuments.end(); ++it)
        {
            ++iDocument;
            XmlNode_005a6650 kNode;
            if (!FindElement_00626710(&kNode, &*it, g_szElement_009609c4, g_szElements_009609b0))
                continue;
            Effect_005a6650 kEffect;
            String_005a6650 kName;
            Buffer_005a6650 kBuffer(kName);
            int iElement = -1;
            do
            {
                ++iElement;
                if (!ReadText(kNode, kName, g_szName_009609d8, 4))
                    continue;
                void* const pvName = g_kStringPool_06027870.AddFrom(&kName.m_pszData);
                const unsigned int uiName = (unsigned int)pvName;
                Places_005a6650::iterator itPlace;
                itPlace = kPlaces.find(uiName);
                if (itPlace != kPlaces.end() && (itPlace->second.m_iDocument != iDocument || itPlace->second.m_iElement != iElement))
                    continue;
                Node_005a6650* const pkEnd = m_kNames.m_pkEnd;
                const Position_005a6650 kFound(m_kNames.Find(uiName));
                if (kFound.m_pkNode != pkEnd)
                    continue;
                const char* const szName = kName.m_pszData;
                Log_00422eb0(1, "Loading VisEffect %s from %s", szName, kFiles.m_pkFirst[iDocument].c_str());
                const unsigned int uiEffect = m_kEffects.PushBack(kEffect);
                m_kNames.At(uiName, (unsigned int)pvName) = uiEffect;
                Effect_005a6650* pkEffect = &m_kEffects.GetLast();
                pkEffect->Read(&kNode);
                UpdateScale(pkEffect);
            } while (kNode.FindNext(kNode, g_szElement_00960a00, 16));
        }
    }
}
