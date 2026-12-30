// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-pch: string
// Makes the system of the particle effects and reads into it the last effect of each name that the XML files have.
#include <list>
#include <map>
#include <new>
#include <string>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Header_005a48a0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_005a48a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_005a48a0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_005a48a0() { Release(); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_005a48a0* pBlock = (Header_005a48a0*)m_pszData - 1;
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
class Buffer_005a48a0
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    explicit Buffer_005a48a0(String_005a48a0& kString);
    int m_ai00[0x44];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlValue_005a48a0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_005a48a0();
    // src: GUESS (confidence: low)
    __forceinline ~XmlValue_005a48a0() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_005a48a0& kText);
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class XmlNode_005a48a0
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlNode_005a48a0();
    // src: GUESS (confidence: low)
    __forceinline ~XmlNode_005a48a0() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_005a48a0& kResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_005a48a0& kResult, const char* szName, unsigned int uiLength) const;
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class XmlFile_005a48a0
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlFile_005a48a0();
    // src: GUESS (confidence: low) [0x004798e0]
    ~XmlFile_005a48a0();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlNode_005a48a0& kResult) const;
    int m_ai00[3];
};
// Gives the list's protected node type a public name.
// src: GUESS (confidence: low)
struct ListNode_005a48a0 : std::_List_nod<XmlFile_005a48a0, std::allocator<XmlFile_005a48a0> >
{
    typedef _Node Node;
};
template <> inline void std::allocator<ListNode_005a48a0::Node>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}
// src: GUESS (confidence: low)
typedef std::list<XmlFile_005a48a0> Documents_005a48a0;
// Declared only: it has a file of its own.
// src: LIB [0x004a5dc0]
template <> void Documents_005a48a0::clear();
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
class Files_005a48a0 : public StringList_004b36e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Files_005a48a0()
    {
        m_pkFirst = 0;
        m_pkLast = 0;
        m_pkEnd = 0;
    }
    // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline ~Files_005a48a0() { Free(); }
    // src: GUESS (confidence: low) [0x0040d5b0]
    void Free();
};
// src: GUESS (confidence: low) [0x00625240]
void CollectStringList_004b36e0(const char* szType, class FileNames_00626ac0* pkFiles, int iA, int iB, int iC);
// src: GUESS (confidence: low) [0x00626ac0]
int LoadDocuments_00626ac0(const class FileNames_00626ac0& kFiles, class DocumentList_00626ac0* pkDocuments);
// src: GUESS (confidence: low) [0x00626710]
bool FindElement_00626710(XmlNode_005a48a0* pResult, const XmlFile_005a48a0* pkDocument, const char* szName,
                          const char* szParent);
// The program holds these texts more than once.
// src: EXE [0x00960748]
extern const char g_szParticleFile_00960748[];
// src: EXE [0x0096077c]
extern const char g_szDefines_0096077c[];
// src: EXE [0x00960798]
extern const char g_szElements_00960798[];
// src: EXE [0x009607b4]
extern const char g_szName_009607b4[];
// src: EXE [0x009607bc]
extern const char g_szElement_009607bc[];
// src: EXE [0x009607d8]
extern const char g_szElements_009607d8[];
// src: EXE [0x009607f4]
extern const char g_szElement_009607f4[];
// src: EXE [0x00960810]
extern const char g_szName_00960810[];
// src: EXE [0x0096083c]
extern const char g_szFile_0096083c[];
// src: EXE [0x0096085c]
extern const char g_szName_0096085c[];
// src: EXE [0x00960864]
extern const char g_szElement_00960864[];

// Which document and which element of it a name was last seen in.
// src: GUESS (confidence: low)
struct Place_005a48a0
{
    int m_iDocument;  // src: GUESS (confidence: low)
    int m_iElement;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::map<unsigned int, Place_005a48a0> Places_005a48a0;
// Declared only: these three have files of their own.
// src: LIB [0x005a45e0]
template <> Places_005a48a0::map();
// src: LIB [0x006776f0]
template <> Places_005a48a0::iterator Places_005a48a0::_Mybase::find(const unsigned int& uiKey);
// src: LIB [0x005a36b0]
template <> Places_005a48a0::iterator Places_005a48a0::_Mybase::erase(const_iterator itFirst, const_iterator itLast);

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

// src: GUESS (confidence: low)
class Particles_005a48a0
{
public:
    // src: GUESS (confidence: low) [0x0085c470]
    bool HasKey(unsigned int uiKey);
    // src: GUESS (confidence: low) [0x0085d920]
    bool Create(int iA, int iB, unsigned int uiEffects, int iC, int iD, int iE);
    // src: GUESS (confidence: low) [0x0085dfc0]
    bool Load(const char* szFile, unsigned int uiKey);
};
// src: GUESS (confidence: low)
class Effects_005a48a0
{
public:
    // src: GUESS (confidence: low) [0x005a48a0]
    bool CreateParticles(int iA, int iB, int iC, int iD);

private:
    // src: GUESS (confidence: low)
    static __forceinline bool ReadText(const XmlNode_005a48a0& kNode, String_005a48a0& kText, const char* szName,
                                       unsigned int uiLength)
    {
        XmlValue_005a48a0 kValue;
        if (kNode.FindChild(kValue, szName, uiLength))
            return kValue.GetText(kText);
        return false;
    }
    int m_ai00[2];  // src: GUESS (confidence: low)
    Particles_005a48a0* m_pkParticles;  // src: GUESS (confidence: low)
};

bool Effects_005a48a0::CreateParticles(int iA, int iB, int iC, int iD)
{
    if (!m_pkParticles)
        return false;
    Files_005a48a0 kFiles;
    kFiles.push_back(g_szParticleFile_00960748);
    CollectStringList_004b36e0(g_szDefines_0096077c, (FileNames_00626ac0*)&kFiles, 1, 0, -1);
    Documents_005a48a0 kDocuments;
    LoadDocuments_00626ac0((const FileNames_00626ac0&)kFiles, (DocumentList_00626ac0*)&kDocuments);
    Places_005a48a0 kPlaces;
    ReadDocuments_00626dc0((List_00626dc0&)kDocuments, (Map_00626bc0*)&kPlaces, g_szElement_009607bc, g_szName_009607b4,
                           g_szElements_00960798);
    if (kPlaces.size() == 0 || !m_pkParticles->Create(iA, 2, kPlaces.size(), iB, iC, iD))
        return false;
    Documents_005a48a0::iterator it = kDocuments.begin();
    int iDocument;
    if (it != kDocuments.end())
        iDocument = -1;
    for (; it != kDocuments.end(); ++it)
    {
        ++iDocument;
        XmlNode_005a48a0 kNode;
        if (!FindElement_00626710(&kNode, &*it, g_szElement_009607f4, g_szElements_009607d8))
            continue;
        String_005a48a0 kText;
        Buffer_005a48a0 kBuffer(kText);
        int iElement = -1;
        do
        {
            ++iElement;
            if (!ReadText(kNode, kText, g_szName_00960810, 4))
                continue;
            const char* szName = kText.m_pszData;
            const unsigned int uiCrc = g_kCrc32_00b48858.Update((const unsigned char*)szName,
                                                                szName != 0 ? strlen(szName) : 0, 0xffffffff);
            const unsigned int uiName = uiCrc;
            Places_005a48a0::iterator itPlace;
            itPlace = kPlaces.find(uiName);
            if (itPlace != kPlaces.end() && (itPlace->second.m_iDocument != iDocument || itPlace->second.m_iElement != iElement))
                continue;
            if (m_pkParticles->HasKey(uiCrc))
                continue;
            const char* const szEffect = kText.m_pszData;
            Log_00422eb0(1, "Loading particle effect %s from %s", szEffect, kFiles.m_pkFirst[iDocument].c_str());
            const bool bFile = ReadText(kNode, kText, g_szFile_0096083c, 4);
            Log_00422eb0(1, "Particle effect file %s", kText.m_pszData);
            if (bFile && !m_pkParticles->Load(kText.m_pszData, uiCrc))
                ReadText(kNode, kText, g_szName_0096085c, 4);
        } while (kNode.FindNext(kNode, g_szElement_00960864, 24));
    }
    return true;
}
