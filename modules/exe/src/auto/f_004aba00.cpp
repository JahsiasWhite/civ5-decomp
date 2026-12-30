// c5d-pch: string
// c5d-cflags: -/EHsc -/GL -/GS +/GS- -/arch:SSE2 +/arch:SSE
// Puts how the members of the units look and fight into the database: reads the templates from all documents first, by
// name, then every member, and writes each name once.
#include <hash_set>
#include <map>
#include <string>
#include <vector>
#include <string.h>
#include "Database/Results.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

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
// src: LIB [0x005d85a0]
template <> void List_004ab4d0::_Splice(const_iterator, List_004ab4d0&, const_iterator, const_iterator, size_type,
                                        bool);
// src: GUESS (confidence: low)
struct ListItem_005d76d0
{
    std::string m_strValue;  // src: GUESS (confidence: low)
};
// src: LIB
typedef std::list<ListItem_005d76d0> List_005d76d0;
// src: LIB [0x004a9430]
template <> void List_005d76d0::_Insert(const_iterator, const ListItem_005d76d0&);
// src: LIB
template <> inline void List_004ab4d0::_Insert(const_iterator itWhere, const std::string& strValue)
{
    reinterpret_cast<List_005d76d0*>(this)->_Insert(reinterpret_cast<List_005d76d0::const_iterator&>(itWhere),
                                                    reinterpret_cast<const ListItem_005d76d0&>(strValue));
}
// src: LIB [0x004ab010]
template <> List_004ab4d0::iterator List_004ab4d0::erase(const_iterator);

// The buckets hold places in the list; adding some is built in f_004a1c60.cpp for places in any list.
// src: GUESS (confidence: low)
struct Place_004a1c60
{
    // src: GUESS (confidence: low)
    void* m_pNode;
};
// src: LIB
typedef std::vector<Place_004a1c60, Allocator_007bae90<Place_004a1c60> > Places_004a1c60;
// src: LIB [0x004a1c60]
template <> void Places_004a1c60::_Insert_n(const_iterator, size_type, const Place_004a1c60&);
// src: LIB
typedef std::vector<List_004ab4d0::iterator, Allocator_007bae90<List_004ab4d0::iterator> > Buckets_004ab4d0;
// src: LIB
template <> __forceinline void Buckets_004ab4d0::_Xlen() {}  // too many buckets; never happens here
// src: LIB
template <> __forceinline void Buckets_004ab4d0::_Insert_n(const_iterator itWhere, size_type nCount,
                                                           const List_004ab4d0::iterator& kPlace)
{
    reinterpret_cast<Places_004a1c60*>(this)->insert(reinterpret_cast<Places_004a1c60::iterator&>(itWhere), nCount,
                                                     reinterpret_cast<const Place_004a1c60&>(kPlace));
}
// A place in the set of names.
// src: GUESS (confidence: low)
struct NamePlace_004aba00
{
    __forceinline bool operator==(const NamePlace_004aba00& kOther) const { return m_pNode == kOther.m_pNode; }
    void* m_pNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NameAdded_004aba00
{
    NamePlace_004aba00 m_kPlace;  // src: GUESS (confidence: low)
    bool m_bNew;                  // src: GUESS (confidence: low)
};
// The names written so far. Looking one up and adding one are built in f_004a9380.cpp and f_004ab4d0.cpp; their names
// there are too long to be used from another file.
// src: GUESS (confidence: low)
class Names_004aba00 : public stdext::hash_set<std::string, Compare_004ab4d0, Allocator_007bae90<std::string> >
{
public:
    // src: GUESS (confidence: low) [0x004a9380]
    NamePlace_004aba00 LowerBound(const std::string& strName);
    // src: GUESS (confidence: low) [0x004ab4d0]
    NameAdded_004aba00 Insert(const std::string& strName, NamePlace_004aba00 kWhere);
    // src: GUESS (confidence: low)
    __forceinline NamePlace_004aba00 End()
    {
        iterator it = end();
        return (NamePlace_004aba00&)it;
    }
};

// The templates by the checksum of their names.
// src: GUESS (confidence: low)
typedef std::map<unsigned int, int> Map_004ab3a0;
// src: GUESS (confidence: low)
typedef std::_Tree<std::_Tmap_traits<unsigned int, int, std::less<unsigned int>,
    std::allocator<std::pair<const unsigned int, int> >, false> > Tree_004ab3a0;
template <> int& Map_004ab3a0::operator[](const unsigned int&);
template <> Tree_004ab3a0::iterator Tree_004ab3a0::erase(const_iterator, const_iterator);
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new[](unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iFlags);

// src: GUESS (confidence: low)
struct StringHeader_004a8b70
{
    int m_iRoom;          // src: GUESS (confidence: low)
    int m_iLength;        // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;      // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// The game's narrow text: a pointer to its characters, with a small header just before them.
// src: GUESS (confidence: low)
class String_0047a370
{
public:
    __forceinline String_0047a370() { m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    // Gives the block back, in place; done by hand, because the original does it in place at some exits only.
    // src: GUESS (confidence: low)
    __forceinline void Free()
    {
        StringHeader_004a8b70* pkHeader = (StringHeader_004a8b70*)m_szText - 1;
        if (pkHeader != 0 && pkHeader != SaveString_007975e0::GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_szText = 0;
        m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c;
    }
    __forceinline ~String_0047a370() { Free(); }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const StringHeader_004a8b70*)m_szText - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText)
    {
        ((SaveString_007975e0*)this)->Assign(szText ? strlen(szText) : 0, szText, 0);
    }
    char* m_szText;  // src: GUESS (confidence: low)
};

// Room for a text of up to 127 characters.
// src: GUESS (confidence: low)
class FixedBuffer_004aba00
{
public:
    // src: GUESS (confidence: low)
    __forceinline FixedBuffer_004aba00(String_0047a370& strOwner)
    {
        m_kHeader.m_sReferences = 0;
        m_kHeader.m_sNoFree = 1;
        m_kHeader.m_iRoom = 0x80;
        m_kHeader.m_iLength = 0;
        m_acText[0] = 0;
        strOwner.Free();
        strOwner.m_szText = m_acText;
    }
    StringHeader_004a8b70 m_kHeader;  // src: GUESS (confidence: low)
    char m_acText[0x80];              // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pData, unsigned int uiSize, unsigned int uiCrc) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;

// src: GUESS (confidence: low)
class XmlDocument_004fed30;
// src: GUESS (confidence: low)
class XmlNode_004a5200
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_004a5200();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_004a5200();
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool NextSibling(XmlNode_004a5200* pkOut, const char* szName, unsigned int uiSize) const;
    void* m_pDocument;  // src: GUESS (confidence: low)
    void* m_pNode;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlCursor_004aba00 : public XmlNode_004a5200
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlCursor_004aba00();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlCursor_004aba00();
};
// Finds the first element with a name under the one with another name.
// src: GUESS (confidence: low) [0x00626710]
bool FindElement_00626710(XmlNode_004a5200* pkOut, const XmlDocument_004fed30* pkDocument, const char* szName,
                          const char* szParent);
// src: GUESS (confidence: low)
struct DocumentBox_004aba00
{
    void* m_ap[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::list<DocumentBox_004aba00> Documents_004aba00;

// A value that knows whether it was left at its default.
// src: GUESS (confidence: low)
template <class T> struct Setting_004a8b70
{
    bool m_bDefault;  // src: GUESS (confidence: low)
    T m_kValue;       // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Weapon_004a8b70
{
    char m_szUsage[0x200];                              // src: GUESS (confidence: low)
    bool m_bUsed;                                       // src: GUESS (confidence: low)
    char m_szID[0x80];                                  // src: GUESS (confidence: low)
    Setting_004a8b70<float> m_kVisKillStrengthMin;      // +0x284, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kVisKillStrengthMax;      // +0x28c, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kProjectileSpeed;         // +0x294, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kProjectileTurnRateMin;   // +0x29c, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kProjectileTurnRateMax;   // +0x2a4, src: GUESS (confidence: medium)
    char m_szHitEffect[0x80];                           // +0x2ac, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kHitEffectScale;          // +0x32c, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kHitRadius;               // +0x334, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kMissTargetSlopRadius;    // +0x33c, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kChildEffectScale;        // +0x344, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kAreaDamageDelay;         // +0x34c, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kContinuousFire;           // +0x354, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kWaitForEffectCompletion;  // +0x356, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kTargetGround;             // +0x358, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kIsDropped;                // +0x35a, src: GUESS (confidence: medium)
    char m_szWeaponTypeTag[0x80];                       // +0x35c, src: GUESS (confidence: medium)
    char m_szWeaponTypeSoundOverrideTag[0x80];          // +0x3dc, src: GUESS (confidence: medium)
};

// How a member of a unit fights.
// src: GUESS (confidence: low)
struct UnitCombatArt_004a80f0
{
    // A weapon of an action; a second number out of range means the first weapon.
    // src: GUESS (confidence: low)
    __forceinline const Weapon_004a8b70& GetWeapon(unsigned int uiAction, unsigned int uiWeapon) const
    {
        return m_akWeapons[uiAction][uiWeapon < 2 ? uiWeapon : 0];
    }
    Setting_004a8b70<float> m_kMoveRadius;  // +0x0, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kShortMoveRadius;  // +0x8, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kChargeRadius;  // +0x10, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kAttackRadius;  // +0x18, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kRangedAttackRadius;  // +0x20, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kMoveRate;  // +0x28, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kShortMoveRate;  // +0x30, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kTurnRateMin;  // +0x38, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kTurnRateMax;  // +0x40, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kTurnFacingRateMin;  // +0x48, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kTurnFacingRateMax;  // +0x50, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kRollRateMin;  // +0x58, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kRollRateMax;  // +0x60, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kPitchRateMin;  // +0x68, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kPitchRateMax;  // +0x70, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kLOSRadiusScale;  // +0x78, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kTargetRadius;  // +0x80, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kTargetHeight;  // +0x88, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kHasShortRangedAttack;  // +0x90, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kHasLongRangedAttack;  // +0x92, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kHasLeftRightAttack;  // +0x94, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kHasStationaryMelee;  // +0x96, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kHasStationaryRangedAttack;  // +0x98, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kHasIndependentWeaponFacing;  // +0x9a, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kHasCollisionAttack;  // +0x9c, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kHasRefaceAfterCombat;  // +0x9e, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kHasOpponentTracking;  // +0xa0, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kOnlyTurnInMovementActions;  // +0xa2, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kLastToDie;  // +0xa4, src: GUESS (confidence: medium)
    Setting_004a8b70<int> m_kReformBeforeCombat;  // +0xa8, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kAttackAltitude;  // +0xb0, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kAltitudeDecelerationDistance;  // +0xb8, src: GUESS (confidence: medium)
    char m_szRushAttackFormation[0x100];           // +0x0c0, src: GUESS (confidence: medium)
    char m_szEnableActions[0x200];                 // +0x1c0, src: GUESS (confidence: medium)
    char m_szDisableActions[0x200];                // +0x3c0, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kDeathRotationAmount;  // +0x5c0, src: GUESS (confidence: medium)
    Weapon_004a8b70 m_akWeapons[6][2];             // +0x5c8, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct TreeVal_00426bb0
{
    int m_v;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::map<unsigned int, TreeVal_00426bb0> TreeMap_00426bb0;

// src: GUESS (confidence: low)
struct XmlReader_0047a770;
// src: GUESS (confidence: low)
class MemberArt_004a8b70
{
public:
    // src: GUESS (confidence: low) [0x004a8650]
    MemberArt_004a8b70();
    // src: GUESS (confidence: low)
    __forceinline ~MemberArt_004a8b70() {}
    // src: GUESS (confidence: low) [0x004a99a0]
    void Read_004a99a0(const XmlReader_0047a770* pkNode, bool bDefaults, const TreeMap_00426bb0* pkDefaults);

    char m_szType[0x80];                      // +0x000, src: GUESS (confidence: medium)
    char m_szGranny[0x80];                    // +0x080, src: GUESS (confidence: medium)
    char m_szMaterialTypeTag[0x20];           // +0x100, src: GUESS (confidence: medium)
    char m_szMaterialTypeSoundOverrideTag[0x20];  // +0x120, src: GUESS (confidence: medium)
    char m_szDomain[0x20];                    // +0x140, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kScale;         // +0x160, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kZOffset;       // +0x168, src: GUESS (confidence: medium)
    UnitCombatArt_004a80f0 m_kCombat;         // +0x170, src: GUESS (confidence: medium)
};

// Gives a value to a statement: nothing when it was left at its default.
// src: GUESS (confidence: low)
template <class T> __forceinline void Bind_004aba00(Database::Results& kStatement, int iColumn,
                                                    const Setting_004a8b70<T>& kSetting)
{
    if (kSetting.m_bDefault)
        kStatement.BindNULL(iColumn);
    else
        kStatement.Bind(iColumn, kSetting.m_kValue);
}

// The game's files hold these names of elements more than once.
extern const char g_szText_00944c30[];  // "UnitMemberTemplates", src: GUESS (confidence: low) [0x00944c30]
extern const char g_szText_00944c44[];  // "UnitMemberTemplate", src: GUESS (confidence: low) [0x00944c44]
extern const char g_szText_00944c58[];  // "UnitMemberTemplate", src: GUESS (confidence: low) [0x00944c58]
extern const char g_szText_00944c6c[];  // "UnitMemberTemplates", src: GUESS (confidence: low) [0x00944c6c]
extern const char g_szText_00944c80[];  // "UnitMemberArtInfo", src: GUESS (confidence: low) [0x00944c80]
extern const char g_szText_00944c94[];  // "UnitMemberArtInfo", src: GUESS (confidence: low) [0x00944c94]
extern const char g_szText_00944cd4[];  // "UnitMemberTemplates", src: GUESS (confidence: low) [0x00944cd4]
extern const char g_szText_00944ce8[];  // "UnitMemberTemplate", src: GUESS (confidence: low) [0x00944ce8]
extern const char g_szText_00944cfc[];  // "UnitMemberTemplate", src: GUESS (confidence: low) [0x00944cfc]
extern const char g_szText_00944d10[];  // "UnitMemberTemplates", src: GUESS (confidence: low) [0x00944d10]
extern const char g_szText_00944d24[];  // "UnitMemberArtInfo", src: GUESS (confidence: low) [0x00944d24]
extern const char g_szText_00944d38[];  // "UnitMemberArtInfo", src: GUESS (confidence: low) [0x00944d38]
extern const char g_szText_00944d60[];  // "UnitMemberArtInfo", src: GUESS (confidence: low) [0x00944d60]
extern const char g_szText_00944d74[];  // "UnitMemberArtInfo", src: GUESS (confidence: low) [0x00944d74]

// src: GUESS (confidence: low)
class UnitArtWriter_004a8380
{
public:
    bool AddMembers(Documents_004aba00& kDocuments);

    Database::Connection* m_pDb;                        // +0x000, src: GUESS (confidence: low)
    Database::Results m_kInsertUnitInfo;                // +0x004, src: GUESS (confidence: low)
    Database::Results m_kInsertUnitInfoMemberInfo;      // +0x044, src: GUESS (confidence: low)
    Database::Results m_kInsertUnitMemberInfo;          // +0x084, src: GUESS (confidence: low)
    Database::Results m_kInsertUnitMemberCombat;        // +0x0c4, src: GUESS (confidence: low)
    Database::Results m_kInsertUnitMemberCombatWeapon;  // +0x104, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004aba00]
bool UnitArtWriter_004a8380::AddMembers(Documents_004aba00& kDocuments)
{
    unsigned int uiCount = 0;
    MemberArt_004a8b70* akTemplates = 0;
    Map_004ab3a0 kTemplates;
    for (Documents_004aba00::iterator it = kDocuments.begin(); it != kDocuments.end(); ++it)
    {
        const XmlDocument_004fed30* pkDocument = (const XmlDocument_004fed30*)&*it;
        {
            XmlCursor_004aba00 kNode;
            if (!FindElement_00626710(&kNode, pkDocument, g_szText_00944c44, g_szText_00944c30))
                continue;
            do
                ++uiCount;
            while (kNode.NextSibling(&kNode, g_szText_00944c58, 18));
        }
        XmlCursor_004aba00 kNode;
        if (!FindElement_00626710(&kNode, pkDocument, g_szText_00944c80, g_szText_00944c6c))
            continue;
        do
            ++uiCount;
        while (kNode.NextSibling(&kNode, g_szText_00944c94, 17));
    }
    if (uiCount != 0)
    {
        unsigned int uiNext = 0;
        akTemplates = new (1, ".\\App\\cvGameDatabaseUnitLibraryLoader.cpp", 0x81, 0x35, 0) MemberArt_004a8b70[uiCount];
        for (Documents_004aba00::iterator it = kDocuments.begin(); it != kDocuments.end(); ++it)
        {
            const XmlDocument_004fed30* pkDocument = (const XmlDocument_004fed30*)&*it;
            int uiCrc;
            String_0047a370 strName;
            FixedBuffer_004aba00 kNameBuffer(strName);
            {
                XmlCursor_004aba00 kNode;
                if (!FindElement_00626710(&kNode, pkDocument, g_szText_00944ce8, g_szText_00944cd4))
                    continue;
                do
                {
                    MemberArt_004a8b70* pkMember = &akTemplates[uiNext];
                    pkMember->Read_004a99a0((const XmlReader_0047a770*)&kNode, true,
                                            (const TreeMap_00426bb0*)&kTemplates);
                    strName = pkMember->m_szType;
                    const int iLength = strName.GetLength();
                    if (iLength > 0)
                    {
                        uiCrc = g_kCrc32_00b48858.Update((const unsigned char*)strName.m_szText, iLength, 0xffffffff);
                        kTemplates[(const unsigned int&)uiCrc] = (int)pkMember;
                    }
                    ++uiNext;
                } while (kNode.NextSibling(&kNode, g_szText_00944cfc, 18));
            }
            XmlCursor_004aba00 kNode;
            if (!FindElement_00626710(&kNode, pkDocument, g_szText_00944d24, g_szText_00944d10))
                continue;
            do
            {
                MemberArt_004a8b70* pkMember = &akTemplates[uiNext];
                pkMember->Read_004a99a0((const XmlReader_0047a770*)&kNode, true, (const TreeMap_00426bb0*)&kTemplates);
                strName = pkMember->m_szType;
                const int iLength = strName.GetLength();
                if (iLength > 0)
                {
                    uiCrc = g_kCrc32_00b48858.Update((const unsigned char*)strName.m_szText, iLength, 0xffffffff);
                    kTemplates[(const unsigned int&)uiCrc] = (int)pkMember;
                }
                ++uiNext;
            } while (kNode.NextSibling(&kNode, g_szText_00944d38, 17));
        }
    }
    Names_004aba00 kNames;
    for (Documents_004aba00::iterator it = kDocuments.begin(); it != kDocuments.end(); ++it)
    {
        XmlCursor_004aba00 kNode;
        if (!FindElement_00626710(&kNode, (const XmlDocument_004fed30*)&*it, g_szText_00944d60, "UnitMemberArtInfos"))
            continue;
        do
        {
            MemberArt_004a8b70 kArt;
            kArt.Read_004a99a0((const XmlReader_0047a770*)&kNode, false, (const TreeMap_00426bb0*)&kTemplates);
            std::string strName(kArt.m_szType);
            const NamePlace_004aba00 kFound = kNames.LowerBound(strName.c_str());
            if (kFound == kNames.End())
            {
                kNames.Insert(strName, kNames.End());
                Database::Results& kMember = m_kInsertUnitMemberInfo;
                kMember.Bind(1, kArt.m_szType, true);
                Bind_004aba00(kMember, 2, kArt.m_kScale);
                Bind_004aba00(kMember, 3, kArt.m_kZOffset);
                kMember.Bind(4, kArt.m_szDomain, true);
                kMember.Bind(5, kArt.m_szGranny, true);
                kMember.Bind(6, kArt.m_szMaterialTypeTag, true);
                kMember.Bind(7, kArt.m_szMaterialTypeSoundOverrideTag, true);
                kMember.Execute();
                kMember.Reset();
                Database::Results& kCombat = m_kInsertUnitMemberCombat;
                kCombat.Bind(1, kArt.m_szType, true);
                kCombat.Bind(2, kArt.m_kCombat.m_szEnableActions, true);
                kCombat.Bind(3, kArt.m_kCombat.m_szDisableActions, true);
                Bind_004aba00(kCombat, 4, kArt.m_kCombat.m_kMoveRadius);
                Bind_004aba00(kCombat, 5, kArt.m_kCombat.m_kShortMoveRadius);
                Bind_004aba00(kCombat, 6, kArt.m_kCombat.m_kChargeRadius);
                Bind_004aba00(kCombat, 7, kArt.m_kCombat.m_kAttackRadius);
                Bind_004aba00(kCombat, 8, kArt.m_kCombat.m_kRangedAttackRadius);
                Bind_004aba00(kCombat, 9, kArt.m_kCombat.m_kMoveRate);
                Bind_004aba00(kCombat, 10, kArt.m_kCombat.m_kShortMoveRate);
                Bind_004aba00(kCombat, 11, kArt.m_kCombat.m_kTurnRateMin);
                Bind_004aba00(kCombat, 12, kArt.m_kCombat.m_kTurnRateMax);
                Bind_004aba00(kCombat, 13, kArt.m_kCombat.m_kTurnFacingRateMin);
                Bind_004aba00(kCombat, 14, kArt.m_kCombat.m_kTurnFacingRateMax);
                Bind_004aba00(kCombat, 15, kArt.m_kCombat.m_kRollRateMin);
                Bind_004aba00(kCombat, 16, kArt.m_kCombat.m_kRollRateMax);
                Bind_004aba00(kCombat, 17, kArt.m_kCombat.m_kPitchRateMin);
                Bind_004aba00(kCombat, 18, kArt.m_kCombat.m_kPitchRateMax);
                Bind_004aba00(kCombat, 19, kArt.m_kCombat.m_kLOSRadiusScale);
                Bind_004aba00(kCombat, 20, kArt.m_kCombat.m_kTargetRadius);
                Bind_004aba00(kCombat, 21, kArt.m_kCombat.m_kTargetHeight);
                Bind_004aba00(kCombat, 22, kArt.m_kCombat.m_kHasShortRangedAttack);
                Bind_004aba00(kCombat, 23, kArt.m_kCombat.m_kHasLongRangedAttack);
                Bind_004aba00(kCombat, 24, kArt.m_kCombat.m_kHasLeftRightAttack);
                Bind_004aba00(kCombat, 25, kArt.m_kCombat.m_kHasStationaryMelee);
                Bind_004aba00(kCombat, 26, kArt.m_kCombat.m_kHasStationaryRangedAttack);
                Bind_004aba00(kCombat, 27, kArt.m_kCombat.m_kHasRefaceAfterCombat);
                Bind_004aba00(kCombat, 28, kArt.m_kCombat.m_kReformBeforeCombat);
                Bind_004aba00(kCombat, 29, kArt.m_kCombat.m_kHasIndependentWeaponFacing);
                Bind_004aba00(kCombat, 30, kArt.m_kCombat.m_kHasOpponentTracking);
                Bind_004aba00(kCombat, 31, kArt.m_kCombat.m_kHasCollisionAttack);
                Bind_004aba00(kCombat, 32, kArt.m_kCombat.m_kAttackAltitude);
                Bind_004aba00(kCombat, 33, kArt.m_kCombat.m_kAltitudeDecelerationDistance);
                Bind_004aba00(kCombat, 34, kArt.m_kCombat.m_kOnlyTurnInMovementActions);
                kCombat.Bind(35, kArt.m_kCombat.m_szRushAttackFormation, true);
                Bind_004aba00(kCombat, 36, kArt.m_kCombat.m_kLastToDie);
                kCombat.Execute();
                kCombat.Reset();
                for (unsigned int uiAction = 0; uiAction < 6; ++uiAction)
                {
                    for (unsigned int uiWeapon = 0; uiWeapon < 2; ++uiWeapon)
                    {
                        const Weapon_004a8b70& kWeapon = kArt.m_kCombat.GetWeapon(uiAction, uiWeapon);
                        if (kWeapon.m_bUsed)
                        {
                            Database::Results& kWeapons = m_kInsertUnitMemberCombatWeapon;
                            kWeapons.Bind(1, kArt.m_szType, true);
                            kWeapons.Bind(2, (int)uiAction);
                            kWeapons.Bind(3, (int)uiWeapon);
                            kWeapons.Bind(4, kWeapon.m_szID, true);
                            Bind_004aba00(kWeapons, 5, kWeapon.m_kVisKillStrengthMin);
                            Bind_004aba00(kWeapons, 6, kWeapon.m_kVisKillStrengthMax);
                            Bind_004aba00(kWeapons, 7, kWeapon.m_kProjectileSpeed);
                            Bind_004aba00(kWeapons, 8, kWeapon.m_kProjectileTurnRateMin);
                            Bind_004aba00(kWeapons, 9, kWeapon.m_kProjectileTurnRateMax);
                            kWeapons.Bind(10, kWeapon.m_szHitEffect, true);
                            Bind_004aba00(kWeapons, 11, kWeapon.m_kHitEffectScale);
                            Bind_004aba00(kWeapons, 12, kWeapon.m_kHitRadius);
                            Bind_004aba00(kWeapons, 13, kWeapon.m_kChildEffectScale);
                            Bind_004aba00(kWeapons, 14, kWeapon.m_kAreaDamageDelay);
                            Bind_004aba00(kWeapons, 15, kWeapon.m_kContinuousFire);
                            Bind_004aba00(kWeapons, 16, kWeapon.m_kWaitForEffectCompletion);
                            Bind_004aba00(kWeapons, 17, kWeapon.m_kTargetGround);
                            Bind_004aba00(kWeapons, 18, kWeapon.m_kIsDropped);
                            kWeapons.Bind(19, kWeapon.m_szWeaponTypeTag, true);
                            kWeapons.Bind(20, kWeapon.m_szWeaponTypeSoundOverrideTag, true);
                            Bind_004aba00(kWeapons, 21, kWeapon.m_kMissTargetSlopRadius);
                            kWeapons.Execute();
                            kWeapons.Reset();
                        }
                    }
                }
            }
        } while (kNode.NextSibling(&kNode, g_szText_00944d74, 17));
    }
    delete[] akTemplates;
    return true;
}
