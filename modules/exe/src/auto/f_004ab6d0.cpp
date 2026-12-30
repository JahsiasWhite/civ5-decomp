// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-pch: string
// Puts the unit art of all files into the database. A unit that was in an earlier file already is left out.
#include <hash_set>
#include <list>
#include <string>
#include <vector>
#include "Database/Connection.h"
#include "Database/Results.h"

// src: EXE [0x00944c08]
extern const char g_szUnitArtInfos_00944c08[];
// src: EXE [0x00944c18]
extern const char g_szUnitArtInfo_00944c18[];
// src: EXE [0x00944c24]
extern const char g_szUnitArtInfo_00944c24[];
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);
// src: GUESS (confidence: low)
class XmlNode_004a5200
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_004a5200();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_004a5200();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlNode_004a5200* pkChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool NextSibling(XmlNode_004a5200* pkNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a400]
    bool GetAscii(const char** pszText, unsigned int* puiLength);

    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlCursor_004ab6d0 : public XmlNode_004a5200
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlCursor_004ab6d0();
};
// src: GUESS (confidence: low)
class XmlDocument_004fed30
{
public:
    void* m_ap[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00626710]
bool FindElement_00626710(XmlNode_004a5200* pkNode, const XmlDocument_004fed30* pkDocument, const char* szName,
                          const char* szParent);
// A number that can be left out.
// src: GUESS (confidence: low)
struct Number_004ab6d0
{
    bool m_bNone;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Member_004ab6d0
{
    char m_szName[0x80];  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Members_004ab6d0
{
    // src: GUESS (confidence: low)
    __forceinline ~Members_004ab6d0() { FreeAligned_004959d0(m_pkItems); }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize() const { return m_uiSize; }
    // src: GUESS (confidence: low)
    __forceinline const Member_004ab6d0* GetAt(unsigned int ui) const { return ui < m_uiSize ? &m_pkItems[ui] : 0; }
    // src: GUESS (confidence: low)
    __forceinline const char* GetName(unsigned int ui) const { return ui < m_uiSize ? m_pkItems[ui].m_szName : 0; }
    // src: GUESS (confidence: low)
    __forceinline int GetCount(unsigned int ui) const { return ui < m_uiSize ? m_pkItems[ui].m_iCount : 0; }

    Member_004ab6d0* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class BufferSet_004a8ae0
{
public:
    // src: GUESS (confidence: low) [0x004a8ae0]
    BufferSet_004a8ae0();
    // src: GUESS (confidence: low) [0x004a9490]
    void Read(const XmlNode_004a5200& kNode);

    char m_szType[0x80];  // src: GUESS (confidence: low)
    Number_004ab6d0 m_kDamageStates;   // +0x080, src: GUESS (confidence: low)
    char m_szFormation[0x80];          // +0x088, src: GUESS (confidence: low)
    char m_szFlagAtlas[0x80];          // +0x108, src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline const Number_004ab6d0& GetFlagIcon() const { return m_kFlagIcon; }
    Number_004ab6d0 m_kFlagIcon;       // +0x188, src: GUESS (confidence: low)
    char m_szIconAtlas[0x80];          // +0x190, src: GUESS (confidence: low)
    Number_004ab6d0 m_kPortrait;       // +0x210, src: GUESS (confidence: low)
    Members_004ab6d0 m_kMembers;       // +0x218, src: GUESS (confidence: low)
};
// The standard allocator, except that blocks are freed through the engine.
// src: GUESS (confidence: low)
template <typename T>
class Allocator_007bae90 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Allocator_007bae90<U> other; };
    // src: GUESS (confidence: low)
    Allocator_007bae90() {}
    // src: GUESS (confidence: low)
    template <typename U> Allocator_007bae90(const Allocator_007bae90<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// src: LIB (Visual C++ 2008 SP1 <functional>)
class StringHash_0040a510
{
public:
    // src: LIB [0x0040a510]
    size_t operator()(const std::string& strKey) const;
};

// How the set sorts its strings into buckets.
// src: GUESS (confidence: low)
class Compare_004ab4d0
{
public:
    enum { bucket_size = 4, min_buckets = 8 };
    __forceinline Compare_004ab4d0() {}
    // src: GUESS (confidence: low)
    size_t operator()(const std::string& strKey) const { return m_kHash(strKey); }
    // src: GUESS (confidence: low)
    bool operator()(const std::string& strA, const std::string& strB) const { return !(strA == strB); }
    StringHash_0040a510 m_kHash;  // src: GUESS (confidence: low)
    std::less<std::string> m_kLess;  // src: GUESS (confidence: low)
};

// src: LIB
typedef stdext::_Hash<stdext::_Hset_traits<std::string, Compare_004ab4d0, Allocator_007bae90<std::string>,
    false> > Table_004ab4d0;
// The set's list of entries. These steps are shared with other lists, so they are only declared here.
// src: LIB
typedef std::list<std::string, Allocator_007bae90<std::string> > List_004ab4d0;
// The buckets hold places in the list; setting their number is built in f_004ab410.cpp for places in any list.
// src: GUESS (confidence: low)
struct Place_004a1c60
{
    // src: GUESS (confidence: low)
    void* m_pNode;
};
// src: LIB
typedef std::vector<Place_004a1c60, Allocator_007bae90<Place_004a1c60> > Places_004a1c60;
// src: LIB
typedef std::vector<List_004ab4d0::iterator, Allocator_007bae90<List_004ab4d0::iterator> > Buckets_004ab4d0;
// src: LIB [0x004ab410]
template <> void Places_004a1c60::_Assign_n(size_type, const Place_004a1c60&);
// src: LIB
template <> __forceinline void Buckets_004ab4d0::_Assign_n(size_type nCount, const List_004ab4d0::iterator& kPlace)
{
    reinterpret_cast<Places_004a1c60*>(this)->assign(nCount, reinterpret_cast<const Place_004a1c60&>(kPlace));
}
// src: LIB
template <> __forceinline void Buckets_004ab4d0::_Xlen() {}  // too many buckets; never happens here
// A place in the set of names.
// src: GUESS (confidence: low)
struct NamePlace_004ab6d0
{
    __forceinline bool operator==(const NamePlace_004ab6d0& kOther) const { return m_pNode == kOther.m_pNode; }
    void* m_pNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NameAdded_004ab6d0
{
    NamePlace_004ab6d0 m_kPlace;  // src: GUESS (confidence: low)
    bool m_bNew;                  // src: GUESS (confidence: low)
};
// The names written so far. Looking one up and adding one are built in f_004a9380.cpp and f_004ab4d0.cpp; their names
// there are too long to be used from another file.
// src: GUESS (confidence: low)
class Names_004ab6d0 : public stdext::hash_set<std::string, Compare_004ab4d0, Allocator_007bae90<std::string> >
{
public:
    // src: GUESS (confidence: low) [0x004a9380]
    NamePlace_004ab6d0 LowerBound(const std::string& strName);
    // src: GUESS (confidence: low) [0x004ab4d0]
    NameAdded_004ab6d0 Insert(const std::string& strName, NamePlace_004ab6d0 kWhere);
    // src: GUESS (confidence: low)
    __forceinline NamePlace_004ab6d0 End()
    {
        iterator it = end();
        return (NamePlace_004ab6d0&)it;
    }
};

// src: GUESS (confidence: low)
class UnitArtWriter_004a8380
{
public:
    // src: GUESS (confidence: low) [0x004ab6d0]
    bool WriteMembers(std::list<XmlDocument_004fed30>& kDocuments);

    Database::Connection* m_pDb;                        // +0x000, src: GUESS (confidence: low)
    Database::Results m_kInsertUnitInfo;                // +0x004, src: GUESS (confidence: low)
    Database::Results m_kInsertUnitInfoMemberInfo;      // +0x044, src: GUESS (confidence: low)
};
__forceinline void BindNumber(Database::Results& kInsert, const int& iPlace, const Number_004ab6d0& kNumber)
{
    if (kNumber.m_bNone)
        kInsert.BindNULL(iPlace);
    else
        kInsert.Bind(iPlace, kNumber.m_iValue);
}
bool UnitArtWriter_004a8380::WriteMembers(std::list<XmlDocument_004fed30>& kDocuments)
{
    Names_004ab6d0 kDone;
    for (std::list<XmlDocument_004fed30>::iterator it = kDocuments.begin(); it != kDocuments.end(); ++it)
    {
        XmlCursor_004ab6d0 kUnit;
        if (!FindElement_00626710(&kUnit, &*it, g_szUnitArtInfo_00944c18, g_szUnitArtInfos_00944c08))
            continue;
        do
        {
            BufferSet_004a8ae0 kArt;
            kArt.Read(kUnit);
            std::string strType(kArt.m_szType);
            const NamePlace_004ab6d0 itFound = kDone.LowerBound(strType.c_str());
            if (itFound == kDone.End())
            {
                kDone.Insert(strType, kDone.End());
                m_kInsertUnitInfo.Bind(1, strType.c_str(), true);
                BindNumber(m_kInsertUnitInfo, 2, kArt.m_kDamageStates);
                m_kInsertUnitInfo.Bind(3, kArt.m_szFormation, true);
                m_kInsertUnitInfo.Bind(4, kArt.m_szFlagAtlas, true);
                BindNumber(m_kInsertUnitInfo, 5, kArt.GetFlagIcon());
                m_kInsertUnitInfo.Bind(6, kArt.m_szIconAtlas, true);
                BindNumber(m_kInsertUnitInfo, 7, kArt.m_kPortrait);
                m_kInsertUnitInfo.Execute();
                m_kInsertUnitInfo.Reset();
                const unsigned int uiMembers = kArt.m_kMembers.GetSize();
                for (unsigned int ui = 0; ui < uiMembers; ++ui)
                {
                    m_kInsertUnitInfoMemberInfo.Bind(1, strType.c_str(), true);
                    m_kInsertUnitInfoMemberInfo.Bind(2, kArt.m_kMembers.GetName(ui), true);
                    m_kInsertUnitInfoMemberInfo.Bind(3, kArt.m_kMembers.GetCount(ui));
                    m_kInsertUnitInfoMemberInfo.Execute();
                    m_kInsertUnitInfoMemberInfo.Reset();
                }
            }
        } while (kUnit.NextSibling(&kUnit, g_szUnitArtInfo_00944c24, 11));
    }
    return true;
}
