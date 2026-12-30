// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-pch: string
// Reads the models of the visual effects from the documents of a list of files, the last one of each name.
#include <list>
#include <map>
#include <new>
#include <string>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Header_005aa770
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_005aa770
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_005aa770() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_005aa770() { Release(); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_005aa770* pBlock = (Header_005aa770*)m_pszData - 1;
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
class Buffer_005aa770
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    explicit Buffer_005aa770(String_005aa770& kString);
    int m_ai00[0x44];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlValue_005aa770
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_005aa770();
    // src: GUESS (confidence: low)
    __forceinline ~XmlValue_005aa770() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_005aa770& kText);
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class XmlNode_005aa770
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlNode_005aa770();
    // src: GUESS (confidence: low)
    __forceinline ~XmlNode_005aa770() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_005aa770& kResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_005aa770& kResult, const char* szName, unsigned int uiLength) const;
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class XmlFile_005aa770
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlFile_005aa770();
    // src: GUESS (confidence: low) [0x004798e0]
    ~XmlFile_005aa770();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlNode_005aa770& kResult) const;
    int m_ai00[3];
};
// Gives the list's protected node type a public name.
// src: GUESS (confidence: low)
struct ListNode_005aa770 : std::_List_nod<XmlFile_005aa770, std::allocator<XmlFile_005aa770> >
{
    typedef _Node Node;
};
template <> inline void std::allocator<ListNode_005aa770::Node>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}
// src: GUESS (confidence: low)
typedef std::list<XmlFile_005aa770> Documents_005aa770;
// src: GUESS (confidence: low)
class Files_005aa770
{
public:
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_pkLast - m_pkFirst; }
    // src: GUESS (confidence: low)
    __forceinline const std::string& operator[](unsigned int i) const { return *(m_pkFirst + i); }
    struct Iterator
    {
        __forceinline Iterator(std::string* pk) : m_pk(pk) {}
        __forceinline std::string& operator*() const { return *m_pk; }
        __forceinline Iterator& operator+=(int i) { m_pk += i; return *this; }
        __forceinline Iterator operator+(int i) const { Iterator k = *this; return k += i; }
        std::string* m_pk;
    };
    __forceinline Iterator begin() const { return Iterator(m_pkFirst); }
    void* m_pvProxy;  // src: GUESS (confidence: low)
    std::string* m_pkFirst;  // src: GUESS (confidence: low)
    std::string* m_pkLast;  // src: GUESS (confidence: low)
    std::string* m_pkEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00626ac0]
int LoadDocuments_00626ac0(const class FileNames_00626ac0& kFiles, class DocumentList_00626ac0* pkDocuments);
// src: GUESS (confidence: low) [0x00626710]
bool FindElement_00626710(XmlNode_005aa770* pResult, const XmlFile_005aa770* pkDocument, const char* szName,
                          const char* szParent);
// The program holds these texts more than once.
// src: EXE [0x00960f54]
extern const char g_szElements_00960f54[];
// src: EXE [0x00960f6c]
extern const char g_szName_00960f6c[];
// src: EXE [0x00960f74]
extern const char g_szElement_00960f74[];
// src: EXE [0x00960f8c]
extern const char g_szElements_00960f8c[];
// src: EXE [0x00960fa4]
extern const char g_szElement_00960fa4[];
// src: EXE [0x00960fbc]
extern const char g_szName_00960fbc[];
// src: EXE [0x00960fe8]
extern const char g_szFile_00960fe8[];
// src: EXE [0x0096100c]
extern const char g_szName_0096100c[];
// src: EXE [0x00961014]
extern const char g_szElement_00961014[];

// Which document and which element of it a name was last seen in.
// src: GUESS (confidence: low)
struct Place_005aa770
{
    int m_iDocument;  // src: GUESS (confidence: low)
    int m_iElement;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::map<unsigned int, Place_005aa770> Places_005aa770;
// Declared only: these three have files of their own.
// src: LIB [0x005a45e0]
template <> Places_005aa770::map();
// src: LIB [0x006776f0]
template <> Places_005aa770::iterator Places_005aa770::_Mybase::find(const unsigned int& uiKey);
// src: LIB [0x005a36b0]
template <> Places_005aa770::iterator Places_005aa770::_Mybase::erase(const_iterator itFirst, const_iterator itLast);

// src: GUESS (confidence: low) [0x00626dc0]
void ReadDocuments_00626dc0(struct List_00626dc0& kList, struct Map_00626bc0* pkMap, const char* szCollection,
                            const char* szElement, const char* szName);

// src: SDK
class Crc32_00830890
{
public:
    // src: SDK [0x0047e030]
    unsigned int Update(const unsigned char* pucData, unsigned int uiSize, unsigned int uiStart) const;
};
// src: SDK [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;

// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);

// A model that visual effects use.
// src: GUESS (confidence: low)
class Model_005aa770
{
public:
    // src: GUESS (confidence: low) [0x005aa640]
    bool Load(const XmlNode_005aa770& kNode, void* pvShaders);
    char m_ac000[0x80];  // src: GUESS (confidence: low)
    char m_szFile[0x104];  // src: GUESS (confidence: low)
    char m_ac184[0x0c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_005aa770;
// src: GUESS (confidence: low)
struct Position_005aa770
{
    Node_005aa770* m_pkNode;  // src: GUESS (confidence: low)
};
// Which model belongs to a name.
// src: GUESS (confidence: low)
class Names_005aa770
{
public:
    // src: GUESS (confidence: low) [0x005a2210]
    Position_005aa770 Find(const unsigned int& uiName);
    // src: GUESS (confidence: low) [0x005a9670]
    void Rehash(unsigned int uiSize);
    // src: GUESS (confidence: low) [0x005a9990]
    int& operator[](const unsigned int& uiName);
    int m_ai00[2];  // src: GUESS (confidence: low)
    Node_005aa770* m_pkEnd;  // src: GUESS (confidence: low)
    int m_ai0c[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Models_005aa770
{
public:
    // src: GUESS (confidence: low) [0x005aa770]
    void Load(const Files_005aa770& kFiles);

private:
    // src: GUESS (confidence: low) [0x005a8c80]
    void CreateShaders();
    // src: GUESS (confidence: low) [0x005a7a40]
    void CreateScenes(unsigned int uiModels);
    // src: GUESS (confidence: low)
    static __forceinline bool ReadText(const XmlNode_005aa770& kNode, String_005aa770& kText, const char* szName,
                                       unsigned int uiLength)
    {
        XmlValue_005aa770 kValue;
        if (kNode.FindChild(kValue, szName, uiLength))
            return kValue.GetText(kText);
        return false;
    }
    Names_005aa770 m_kNames;  // src: GUESS (confidence: low)
    int m_ai2c[3];  // src: GUESS (confidence: low)
    Model_005aa770* m_pkModels;  // src: GUESS (confidence: low)
};

void Models_005aa770::Load(const Files_005aa770& kFiles)
{
    if (kFiles.size() == 0)
        return;
    CreateShaders();
    Documents_005aa770 kDocuments;
    LoadDocuments_00626ac0((const FileNames_00626ac0&)kFiles, (DocumentList_00626ac0*)&kDocuments);
    Places_005aa770 kPlaces;
    ReadDocuments_00626dc0((List_00626dc0&)kDocuments, (Map_00626bc0*)&kPlaces, g_szElement_00960f74, g_szName_00960f6c,
                           g_szElements_00960f54);
    CreateScenes(kPlaces.size());
    m_kNames.Rehash(kPlaces.size());
    int iFirst = 0;
    Documents_005aa770::iterator it = kDocuments.begin();
    int iDocument;
    int iFile;
    if (it != kDocuments.end())
    {
        iFile = 0;
        iDocument = -1;
    }
    for (; it != kDocuments.end(); ++it)
    {
        ++iDocument;
        ++iFile;
        XmlNode_005aa770 kNode;
        if (!FindElement_00626710(&kNode, &*it, g_szElement_00960fa4, g_szElements_00960f8c))
            continue;
        String_005aa770 kText;
        Buffer_005aa770 kBuffer(kText);
        int iModel = 0;
        int iElement = -1;
        do
        {
            ++iElement;
            if (ReadText(kNode, kText, g_szName_00960fbc, 4))
            {
                const char* szName = kText.m_pszData;
                const unsigned int uiName = g_kCrc32_00b48858.Update((const unsigned char*)szName,
                                                                     szName != 0 ? strlen(szName) : 0, 0xffffffff);
                Places_005aa770::iterator itPlace;
                itPlace = kPlaces.find(uiName);
                if (itPlace != kPlaces.end() && (itPlace->second.m_iDocument != iDocument || itPlace->second.m_iElement != iElement))
                    continue;
                m_kNames.Find(uiName);
                Node_005aa770* const pkEnd = m_kNames.m_pkEnd;
                const Position_005aa770 kFound(m_kNames.Find(uiName));
                if (kFound.m_pkNode != pkEnd)
                    continue;
                const char* const szModel = kText.m_pszData;
                Log_00422eb0(1, "Loading vis effect model %s from %s", szModel,
                             (*(kFiles.begin() + (iFile - 1))).c_str());
                if (!ReadText(kNode, kText, g_szFile_00960fe8, 4))
                    continue;
                Log_00422eb0(1, "vis effect model file %s ", kText.m_pszData);
                Model_005aa770& kModel = m_pkModels[iFirst + iModel];
                strncpy(kModel.m_szFile, kText.m_pszData, 0x104);
                kModel.m_szFile[0x103] = 0;
                if (!kModel.Load(kNode, m_ai2c))
                {
                    ReadText(kNode, kText, g_szName_0096100c, 4);
                    continue;
                }
                m_kNames[uiName] = iFirst + iModel;
            }
            ++iModel;
        } while (kNode.FindNext(kNode, g_szElement_00961014, 21));
        iFirst += iModel;
    }
}
