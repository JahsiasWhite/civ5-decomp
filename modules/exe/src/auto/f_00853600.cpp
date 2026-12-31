// c5d-cflags: -/EHsc
// The virtual functions of a Granny asset that take files, animations and names in and out.
#include <string.h>
#include <algorithm>
#include <vector>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00853600();
// src: GUESS (confidence: low)
class String_00853600
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;  // src: GUESS (confidence: low)
        int m_iLength;  // src: GUESS (confidence: low)
        short m_sRefs;  // src: GUESS (confidence: low)
        short m_sNoFree;  // src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: low)
    __forceinline String_00853600() { m_pszData = (char*)GetInitData_00853600() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline String_00853600(const String_00853600& strOther)
    {
        m_pszData = (char*)GetInitData_00853600() + 0x0c;
        Assign(((const Header*)strOther.m_pszData - 1)->m_iLength, strOther.m_pszData, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_00853600()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00853600() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_00853600() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // Keeps the part behind a separator.
    // src: GUESS (confidence: low) [0x0046e110]
    void KeepPart(char cSeparator);

    char* m_pszData;  // src: GUESS (confidence: low)
};
// Room for the characters of a string.
// src: GUESS (confidence: low)
class StringRoom_00853600
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    StringRoom_00853600(String_00853600& strUser);
    int m_ai00[0x44];  // src: GUESS (confidence: low)
};

// Reference-counted object (as in f_00843500).
// src: GUESS (confidence: low)
class RefCounted_00843500
{
public:
    // src: GUESS (confidence: low)
    virtual ~RefCounted_00843500();

    // src: GUESS (confidence: low)
    void IncRef() { ++m_iRefCount; }
    // src: GUESS (confidence: low)
    void DecRef()
    {
        --m_iRefCount;
        if (m_iRefCount <= 0)
            delete this;
    }

    // src: GUESS (confidence: low)
    __forceinline void* GetData() const { return m_pvData; }

    int m_iRefCount;  // src: GUESS (confidence: low), +0x04
    void* m_pvData;   // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct RefPtr_00843500
{
    RefCounted_00843500* m_pObject;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    RefPtr_00843500& operator=(const RefPtr_00843500& kOther);
};
// A file and the number of its name.
// src: GUESS (confidence: low)
struct Elem_00853400
{
    // src: GUESS (confidence: low) [0x004e38a0]
    ~Elem_00853400();

    RefPtr_00843500 m_kRef;  // src: GUESS (confidence: low)
    int m_iName;             // src: GUESS (confidence: low)
};
// src: LIB [0x00853320]
template <> Elem_00853400* std::_Copy_opt<Elem_00853400*, Elem_00853400*, std::random_access_iterator_tag>(
    Elem_00853400*, Elem_00853400*, Elem_00853400*, std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag,
    std::_Range_checked_iterator_tag);

// The same reference, given by value.
// src: GUESS (confidence: low)
struct FileRef_00853600
{
    // src: GUESS (confidence: low)
    ~FileRef_00853600()
    {
        if (m_pkFile)
            m_pkFile->DecRef();
    }

    RefCounted_00843500* m_pkFile;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Vector_00852750
{
    // src: GUESS (confidence: low)
    __forceinline Vector_00852750() {}
    // src: GUESS (confidence: low)
    __forceinline Vector_00852750(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ToolInfo_00852750
{
    char m_ac00[0x10];  // src: GUESS (confidence: low)
    float m_fUnitsPerMeter;  // src: GUESS (confidence: low), +0x10
};
// src: GUESS (confidence: low)
struct Handler_004e1830;
// src: GUESS (confidence: low)
struct AnimationSource_00853600;
// The contents of a Granny file.
// src: GUESS (confidence: low)
struct Info_00852750
{
    ToolInfo_00852750* m_pTool;  // src: GUESS (confidence: low)
    char m_ac04[0x38];                         // src: GUESS (confidence: low)
    int m_iModels;                             // +0x3c, src: GUESS (confidence: low)
    Handler_004e1830** m_apModels;             // src: GUESS (confidence: low)
    int m_ai44[2];                             // src: GUESS (confidence: low)
    int m_iAnimations;                         // +0x4c, src: GUESS (confidence: low)
    AnimationSource_00853600** m_apAnimations;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0091fb70]
void GetBasis_00852750(Info_00852750* pInfo, float fUnitsPerMeter, const Vector_00852750* pOrigin,
                       const Vector_00852750* pRight, const Vector_00852750* pUp, const Vector_00852750* pBack,
                       Vector_00852750* pMove, float* pafTurn, float* pafTurnBack);
// src: GUESS (confidence: low) [0x00920180]
void TransformModel_00920180(Handler_004e1830* pModel, const Vector_00852750* pMove, const float* pafTurn,
                             const float* pafTurnBack, float fTurnLimit, float fScaleLimit, int iFlags);
// src: GUESS (confidence: low) [0x00848e60]
bool HasItems_008589b0(void* pvData);
// src: GUESS (confidence: low) [0x00920150]
Info_00852750* GetSingle_00853600(void* pvData);

// src: GUESS (confidence: low)
class StringPool_00481740;
// src: GUESS (confidence: low)
class Map_004fc6b0
{
public:
    // src: GUESS (confidence: low) [0x004817f0]
    const char* Find(int iName);
};
extern StringPool_00481740 g_kNames_05df4700;  // src: GUESS (confidence: low) [0x05df4700]

// An animation with its name.
// src: GUESS (confidence: low)
struct NamedEntry_008497f0
{
    // src: GUESS (confidence: low) [0x008497f0]
    NamedEntry_008497f0(int iId, const char* szName);

    int m_iId;                    // src: GUESS (confidence: low)
    char m_acText[0x80];          // src: GUESS (confidence: low)
    char m_acName[0x80];          // src: GUESS (confidence: low)
    FileRef_00853600 m_kSource;   // +0x104, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NamedEntries_00853600
{
public:
    // src: GUESS (confidence: low) [0x00858ac0]
    void push_back(const NamedEntry_008497f0& kEntry);

    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_00853600;
// The animations by their numbers.
// src: GUESS (confidence: low)
class EntryMap_00853600
{
public:
    // src: GUESS (confidence: low) [0x00855c10]
    Entry_00853600*& operator[](const unsigned short& rusId);

    int m_ai00[7];  // src: GUESS (confidence: low)
};

// The two numbers that go with a name.
// src: GUESS (confidence: low)
struct Range_00853600
{
    // src: GUESS (confidence: low)
    Range_00853600(int iFirst, int iLast) : m_iFirst(iFirst), m_iLast(iLast) {}

    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iLast;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class RangeMap_00853600
{
public:
    // src: GUESS (confidence: low)
    struct Value
    {
        // src: GUESS (confidence: low)
        Value(const String_00853600& strName, const Range_00853600& kRange) : m_strName(strName), m_kRange(kRange) {}

        String_00853600 m_strName;  // src: GUESS (confidence: low)
        Range_00853600 m_kRange;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    struct Node
    {
        Node* m_apLinks[3];  // src: GUESS (confidence: low)
        const char* m_szName;     // src: GUESS (confidence: low), +0x0c
        Range_00853600 m_kRange;  // src: GUESS (confidence: low), +0x10
    };
    // src: GUESS (confidence: low)
    struct Iterator
    {
        // src: GUESS (confidence: low)
        Iterator(Node* pkNode) : m_pkNode(pkNode) {}
        Node* m_pkNode;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    struct Result
    {
        Iterator m_kPlace;  // src: GUESS (confidence: low)
        bool m_bNew;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low) [0x008566f0]
    Result insert(const Value& kValue);
    // src: GUESS (confidence: low) [0x00855460]
    Iterator find(const char* const& szName);

    int m_i00;        // src: GUESS (confidence: low)
    Node* m_pkHead;   // src: GUESS (confidence: low)
    int m_iSize;      // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Item_008553c0
{
    char m_szName[0x40];  // src: GUESS (confidence: low), +0x00
    int m_iItem;          // +0x40, src: GUESS (confidence: low)
    int m_iId;            // src: GUESS (confidence: low), +0x44
};
// src: GUESS (confidence: low)
struct Match_008553c0
{
    // src: GUESS (confidence: low)
    Match_008553c0(const char* szName, int iId) : m_szName(szName), m_iId(iId) {}

    const char* m_szName;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00853fa0]
template <> std::vector<Item_008553c0>::iterator std::_Find_if(
    std::vector<Item_008553c0>::iterator, std::vector<Item_008553c0>::iterator, Match_008553c0);

// src: GUESS (confidence: low)
class FGrannyAsset_00853600
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();
    // src: GUESS (confidence: low) [0x00853600]
    virtual void RemoveFileAsset(FileRef_00853600 kFile);
    // src: GUESS (confidence: low) [0x00856470]
    virtual void RemoveFile(unsigned int uiFile);
    // src: GUESS (confidence: low) [0x00857960]
    virtual void AddModel(Handler_004e1830* pkModel, int iFlags);
    // src: GUESS (confidence: low) [0x00858d50]
    virtual void AddEntry(unsigned short usId, Entry_00853600* pkEntry, int iFlags, const char* szName);
    // src: GUESS (confidence: low) [0x00858cf0]
    virtual void AddAnimation(int iAnimation, int iFlags, const char* szName);
    // src: GUESS (confidence: low)
    virtual void v08(); virtual void v09(); virtual void v0a();
    // src: GUESS (confidence: low) [0x00857330]
    virtual void SetNameRange(const char* szName, int iFirst, int iLast);
    // src: GUESS (confidence: low) [0x00855920]
    virtual Range_00853600* FindNameRange(const char* szName);
    // src: GUESS (confidence: low)
    virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10();
    // src: GUESS (confidence: low)
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    // src: GUESS (confidence: low)
    virtual void RemoveModel(Handler_004e1830* pkModel);
    // src: GUESS (confidence: low)
    virtual void RemoveAnimation(AnimationSource_00853600* pkAnimation, const char* szFile);
    // src: GUESS (confidence: low) [0x00853730]
    virtual void AddModels(Info_00852750* pkInfo, FileRef_00853600 kFile, const char* szName, int iFlags);
    // src: GUESS (confidence: low)
    virtual void v18();
    // src: GUESS (confidence: low)
    virtual void OnModelAdded(Handler_004e1830* pkModel);

    // src: GUESS (confidence: low)
    __forceinline void TransformModel(int iModel, Info_00852750* pkInfo)
    {
        float fScale = m_fScale;
        Vector_00852750 kOrigin(0.0f, 0.0f, 0.0f);
        Vector_00852750 kRight(1.0f, 0.0f, 0.0f);
        Vector_00852750 kUp(0.0f, 0.0f, 1.0f);
        Vector_00852750 kBack(0.0f, -1.0f, 0.0f);
        float fUnits = 39.37008f;
        if (pkInfo->m_pTool)
            fUnits = pkInfo->m_pTool->m_fUnitsPerMeter;
        Vector_00852750 kMove;
        float afTurn[9];
        float afTurnBack[9];
        GetBasis_00852750(pkInfo, fUnits * fScale, &kOrigin, &kRight, &kUp, &kBack, &kMove, afTurn, afTurnBack);
        TransformModel_00920180(pkInfo->m_apModels[iModel], &kMove, afTurn, afTurnBack, 1e-5f, 1e-5f, 0);
    }
    // src: GUESS (confidence: low) [0x008526e0]
    void RemoveModel_008526e0(Info_00852750* pkInfo, int iModel);
    // src: GUESS (confidence: low) [0x00852750]
    void Transform_00852750(AnimationSource_00853600* pkAnimation, Info_00852750* pkInfo);

    char m_ac04[0x2c];                                     // src: GUESS (confidence: low)
    std::vector<Elem_00853400> m_kFiles;                   // +0x30, src: GUESS (confidence: low)
    std::vector<Handler_004e1830*> m_kModels;              // +0x40, src: GUESS (confidence: low)
    NamedEntries_00853600 m_kAnimations;                   // +0x50, src: GUESS (confidence: low)
    std::vector<Item_008553c0> m_kItems;                   // +0x60, src: GUESS (confidence: low)
    EntryMap_00853600 m_kEntries;                          // +0x70, src: GUESS (confidence: low)
    char m_ac8c[0x10];                                     // src: GUESS (confidence: low)
    RangeMap_00853600 m_kRanges;                           // +0x9c, src: GUESS (confidence: low)
    char m_aca8[0x14];                                     // src: GUESS (confidence: low)
    float m_fScale;                                        // src: GUESS (confidence: low), +0xbc
    int m_iFlags;                                          // +0xc0, src: GUESS (confidence: low)
};

void FGrannyAsset_00853600::RemoveFileAsset(FileRef_00853600 kFile)
{
    if (HasItems_008589b0(kFile.m_pkFile->GetData()))
        return;
    Info_00852750* pkInfo = GetSingle_00853600(kFile.m_pkFile->GetData());
    for (int i = 0; i < pkInfo->m_iModels; ++i)
        RemoveModel_008526e0(pkInfo, i);
    for (int i = 0; i < pkInfo->m_iAnimations; ++i)
        Transform_00852750(pkInfo->m_apAnimations[i], pkInfo);
    pkInfo->m_pTool = 0;
}

void FGrannyAsset_00853600::AddModels(Info_00852750* pkInfo, FileRef_00853600 kFile, const char* szName, int iFlags)
{
    for (int i = 0; i < pkInfo->m_iModels; ++i)
    {
        if (pkInfo->m_pTool)
            TransformModel(i, pkInfo);
        AddModel(pkInfo->m_apModels[i], iFlags);
    }
}

// src: GUESS (confidence: low) [0x008553c0]
int FindItem_008553c0(const char* szName, int iKind, int iId, FGrannyAsset_00853600* pkAsset)
{
    if (!pkAsset)
        return 0;
    std::vector<Item_008553c0>::iterator itEnd = pkAsset->m_kItems.end();
    Item_008553c0* pkItem =
        &*std::_Find_if(pkAsset->m_kItems.begin(), itEnd, Match_008553c0(szName, iId));
    if (pkItem == &*itEnd)
        return 0;
    return pkItem->m_iItem;
}

Range_00853600* FGrannyAsset_00853600::FindNameRange(const char* szName)
{
    String_00853600 strName;
    StringRoom_00853600 kRoom(strName);
    strName = szName;
    _strlwr(strName.m_pszData);
    strName.KeepPart('\\');
    RangeMap_00853600::Node* pkNode = m_kRanges.find(strName.m_pszData).m_pkNode;
    if (pkNode != m_kRanges.m_pkHead)
        return &pkNode->m_kRange;
    return 0;
}

void FGrannyAsset_00853600::RemoveFile(unsigned int uiFile)
{
    Elem_00853400& rkFile = m_kFiles[uiFile];
    Info_00852750* pkInfo = GetSingle_00853600(rkFile.m_kRef.m_pObject ? rkFile.m_kRef.m_pObject->m_pvData : 0);
    for (int i = 0; i < pkInfo->m_iModels; ++i)
        RemoveModel(pkInfo->m_apModels[i]);
    const char* szFile =
        uiFile < m_kFiles.size() ? ((Map_004fc6b0&)g_kNames_05df4700).Find(m_kFiles[uiFile].m_iName) : 0;
    for (int i = 0; i < pkInfo->m_iAnimations; ++i)
        RemoveAnimation(pkInfo->m_apAnimations[i], szFile);
    m_kFiles.erase(m_kFiles.begin() + uiFile);
}

void FGrannyAsset_00853600::SetNameRange(const char* szName, int iFirst, int iLast)
{
    String_00853600 strName;
    StringRoom_00853600 kRoom(strName);
    strName = szName;
    _strlwr(strName.m_pszData);
    strName.KeepPart('\\');
    m_kRanges.insert(RangeMap_00853600::Value(strName, Range_00853600(iFirst, iLast)));
}

void FGrannyAsset_00853600::AddAnimation(int iAnimation, int iFlags, const char* szName)
{
    if (iFlags & 8)
        m_kAnimations.push_back(NamedEntry_008497f0(iAnimation, szName));
}

void FGrannyAsset_00853600::AddEntry(unsigned short usId, Entry_00853600* pkEntry, int iFlags,
                                     const char* szName)
{
    if (iFlags & 8)
    {
        m_kAnimations.push_back(NamedEntry_008497f0((int)pkEntry, szName));
        m_kEntries[usId] = pkEntry;
    }
}
