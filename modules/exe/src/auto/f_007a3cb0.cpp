// c5d-cflags: -/GL -/EHsc
// c5d-review: noalias marks the lists' own functions, which are handed the list's address but don't keep it; the
// original
// compiler could see that for itself.
// Sends the kinds of terrain, features, resources, improvements and units to the World Builder, with the names of their
// pictures for the strategic view.
#include <map>
#include <new>
#include <string.h>
#include "Database/Connection.h"
#include "Database/Results.h"

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: EXE [0x009a85d0]
extern const char g_szSelectArt_009a85d0[];
// src: EXE [0x009a8690]
extern const char g_szSelectArt_009a8690[];
// src: EXE [0x009a8760]
extern const char g_szSelectArt_009a8760[];
// src: EXE [0x009a8810]
extern const char g_szSelectArt_009a8810[];
// src: EXE [0x009a88c8]
extern const char g_szSelectArt_009a88c8[];
// src: EXE [0x009a8620]
extern const char g_szTerrain_009a8620[];
// src: EXE [0x009a86e0]
extern const char g_szFeature_009a86e0[];
// src: EXE [0x009a87b0]
extern const char g_szResource_009a87b0[];
// src: EXE [0x009a8860]
extern const char g_szImprovement_009a8860[];
// src: EXE [0x009a8918]
extern const char g_szUnit_009a8918[];
// src: EXE [0x009a87dc]
extern const char g_szUnitPicture_009a87dc[];
// src: EXE [0x009a8890]
extern const char g_szUnitPicture_009a8890[];
// src: EXE [0x009a816a]
extern const char g_szNoPicture_009a816a[];
// src: EXE [0x009a816b]
extern const char g_szNoPicture_009a816b[];

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    FFastVector()
    {
        this->m_uiCurrSize = 0;
        this->m_uiCurrMaxSize = 0;
        this->m_pData = 0;
    }
    // src: SDK
    ~FFastVector()
    {
        Free(this->m_pData);
    }
    // src: SDK
    __forceinline void Free(T* pElements)
    {
        FireFreeAligned(pElements);
    }
    // src: SDK
    __declspec(noalias) void GrowSize(unsigned int uiFit);
    // src: SDK
    __declspec(noalias) void SetSize(unsigned int uiFit);
    // src: SDK
    __forceinline void Reserve(unsigned int uiFit)
    {
        if (uiFit > this->m_uiCurrMaxSize)
            SetSize(uiFit);
    }
    // src: SDK
    const T& operator[](unsigned int uiIndex) const { return this->m_pData[uiIndex]; }
    // src: SDK
    unsigned int push_back(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)&this->m_pData[this->m_uiCurrSize]) T(element);
        return this->m_uiCurrSize++;
    }
};

// src: GUESS (confidence: low)
class Feature_007a3cb0
{
public:
    virtual void __stdcall v00() = 0;
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release() = 0;
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetType() = 0;
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetDescription() = 0;
    virtual void __stdcall v04() = 0;
    virtual void __stdcall v05() = 0;
    virtual void __stdcall v06() = 0;
    virtual void __stdcall v07() = 0;
    virtual void __stdcall v08() = 0;
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsNaturalWonder() = 0;
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetArtTag() = 0;
};
// src: GUESS (confidence: low)
class Resource_007a4260
{
public:
    virtual void __stdcall v00() = 0;
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release() = 0;
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetType() = 0;
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetDescription() = 0;
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall GetUsage() = 0;
    virtual void __stdcall v05() = 0;
    virtual void __stdcall v06() = 0;
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetArtTag() = 0;
};
// src: GUESS (confidence: low)
class Improvement_007a46f0
{
public:
    virtual void __stdcall v00() = 0;
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release() = 0;
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetType() = 0;
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetDescription() = 0;
    virtual void __stdcall v04() = 0;
    virtual void __stdcall v05() = 0;
    virtual void __stdcall v06() = 0;
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetArtTag() = 0;
};
// src: GUESS (confidence: low)
class Unit_007a4b00
{
public:
    virtual void __stdcall v00() = 0;
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetCombatStrength() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetDomain() = 0;
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetType() = 0;
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetDescription() = 0;
    virtual void __stdcall v06() = 0;
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetArtTag() = 0;
};
// src: GUESS (confidence: low)
class Terrain_007a5000
{
public:
    virtual void __stdcall v00() = 0;
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release() = 0;
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetType() = 0;
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetDescription() = 0;
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsWater() = 0;
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetArtTag() = 0;
};
// src: GUESS (confidence: low)
class Database_007a34f0
{
public:
    virtual void __stdcall v00() = 0;
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release() = 0;
    virtual void __stdcall v02() = 0;
    virtual void __stdcall v03() = 0;
    virtual void __stdcall v04() = 0;
    virtual void __stdcall v05() = 0;
    virtual void __stdcall v06() = 0;
    virtual void __stdcall v07() = 0;
    virtual void __stdcall v08() = 0;
    virtual void __stdcall v09() = 0;
    virtual void __stdcall v10() = 0;
    virtual void __stdcall v11() = 0;
    virtual void __stdcall v12() = 0;
    virtual void __stdcall v13() = 0;
    virtual void __stdcall v14() = 0;
    virtual void __stdcall v15() = 0;
    virtual void __stdcall v16() = 0;
    virtual void __stdcall v17() = 0;
    virtual void __stdcall v18() = 0;
    virtual void __stdcall v19() = 0;
    virtual void __stdcall v20() = 0;
    virtual void __stdcall v21() = 0;
    virtual void __stdcall v22() = 0;
    virtual void __stdcall v23() = 0;
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall GetFeatureCount() = 0;
    virtual void __stdcall v25() = 0;
    virtual void __stdcall v26() = 0;
    virtual void __stdcall v27() = 0;
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall GetImprovementCount() = 0;
    virtual void __stdcall v29() = 0;
    virtual void __stdcall v30() = 0;
    virtual void __stdcall v31() = 0;
    virtual void __stdcall v32() = 0;
    virtual void __stdcall v33() = 0;
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall GetResourceCount() = 0;
    virtual void __stdcall v35() = 0;
    virtual void __stdcall v36() = 0;
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall GetTerrainCount() = 0;
    virtual void __stdcall v38() = 0;
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall GetUnitCount() = 0;
    virtual void __stdcall v40() = 0;
    virtual void __stdcall v41() = 0;
    virtual void __stdcall v42() = 0;
    virtual void __stdcall v43() = 0;
    virtual void __stdcall v44() = 0;
    virtual void __stdcall v45() = 0;
    virtual void __stdcall v46() = 0;
    // src: GUESS (confidence: low)
    virtual Feature_007a3cb0* __stdcall GetFeature(int iFeature) = 0;
    virtual void __stdcall v48() = 0;
    virtual void __stdcall v49() = 0;
    virtual void __stdcall v50() = 0;
    virtual void __stdcall v51() = 0;
    // src: GUESS (confidence: low)
    virtual Improvement_007a46f0* __stdcall GetImprovement(int iImprovement) = 0;
    virtual void __stdcall v53() = 0;
    virtual void __stdcall v54() = 0;
    virtual void __stdcall v55() = 0;
    virtual void __stdcall v56() = 0;
    virtual void __stdcall v57() = 0;
    virtual void __stdcall v58() = 0;
    virtual void __stdcall v59() = 0;
    // src: GUESS (confidence: low)
    virtual Resource_007a4260* __stdcall GetResource(int iResource) = 0;
    virtual void __stdcall v61() = 0;
    // src: GUESS (confidence: low)
    virtual Terrain_007a5000* __stdcall GetTerrain(int iTerrain) = 0;
    // src: GUESS (confidence: low)
    virtual Unit_007a4b00* __stdcall GetUnit(int iUnit) = 0;
    virtual void __stdcall v64() = 0;
    virtual void __stdcall v65() = 0;
    virtual void __stdcall v66() = 0;
    virtual void __stdcall v67() = 0;
    virtual void __stdcall v68() = 0;
    virtual void __stdcall v69() = 0;
    virtual void __stdcall v70() = 0;
    virtual void __stdcall v71() = 0;
    virtual void __stdcall v72() = 0;
    virtual void __stdcall v73() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetCoastTerrain() = 0;
};
// src: GUESS (confidence: low)
struct UnkHandle_0066a390
{
    void* m_pObject;  // +0x00, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390 : public UnkHandle_0066a390
{
    // src: GUESS (confidence: low)
    ~OwnedUnkHandle_0066a390()
    {
        if (m_pObject != 0)
            ((Database_007a34f0*)m_pObject)->Release();
    }
};
// src: GUESS (confidence: low) [0x006c7ea0]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();
// Takes the object out of the temporary handle, and lets go of it at the end.
// src: GUESS (confidence: low)
struct Holder_007a34f0
{
    // src: GUESS (confidence: low)
    Holder_007a34f0(OwnedUnkHandle_0066a390& kFrom) : m_pObject((Database_007a34f0*)kFrom.m_pObject) { kFrom.m_pObject = 0; }
    // src: GUESS (confidence: low)
    ~Holder_007a34f0() { m_pObject->Release(); }
    // src: GUESS (confidence: low)
    Database_007a34f0* operator->() const { return m_pObject; }

    Database_007a34f0* m_pObject;  // +0x00, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct PacketBuffer_007d9a10;
// src: GUESS (confidence: low)
class PacketWriter_007d9a10
{
public:
    // src: GUESS (confidence: low) [0x004220a0]
    PacketWriter_007d9a10(PacketBuffer_007d9a10* pBuffer, unsigned short usPlayer);
    // src: GUESS (confidence: low) [0x00420b70]
    bool WriteString(const char* szText);
    // src: GUESS (confidence: low) [0x004220e0]
    void Flush();

    int m_ai00[4];
};
// src: GUESS (confidence: low)
struct PacketWriter_0065c1e0;

// src: GUESS (confidence: low)
struct PacketWriter_0065c1e0;
// src: GUESS (confidence: low)
struct StringArray_007a0010;
// src: GUESS (confidence: low) [0x007a0010]
__declspec(noalias) bool WriteStringArray_007a0010(const StringArray_007a0010& kArray, PacketWriter_0065c1e0* pWriter);
// src: GUESS (confidence: low)
struct ByteBuffer_007a0070;
// src: GUESS (confidence: low)
struct OutStream_007a0070;
// src: GUESS (confidence: low) [0x007a0070]
__declspec(noalias) bool WriteBuffer_007a0070(const ByteBuffer_007a0070& kBuffer, OutStream_007a0070& kStream);
// src: GUESS (confidence: low)
struct UIntArray_007a00d0;
// src: GUESS (confidence: low)
struct WriteStream_007a00d0;
// src: GUESS (confidence: low) [0x007a00d0]
__declspec(noalias) bool WriteUIntArray_007a00d0(const UIntArray_007a00d0& kArray, WriteStream_007a00d0& kStream);

typedef FFastVector<const char*, false, 0, 0> TextList_007a3cb0;
typedef FFastVector<unsigned int, false, 0, 0> NumberList_007a4260;
typedef FFastVector<bool, false, 0, 0> FlagList_007a4b00;
// src: GUESS (confidence: low)
__forceinline void Write(PacketWriter_007d9a10& kWriter, const TextList_007a3cb0& kList)
{
    WriteStringArray_007a0010(reinterpret_cast<const StringArray_007a0010&>(kList),
                              reinterpret_cast<PacketWriter_0065c1e0*>(&kWriter));
}
// src: GUESS (confidence: low)
__forceinline void Write(PacketWriter_007d9a10& kWriter, const NumberList_007a4260& kList)
{
    WriteUIntArray_007a00d0(reinterpret_cast<const UIntArray_007a00d0&>(kList),
                            reinterpret_cast<WriteStream_007a00d0&>(kWriter));
}
// src: GUESS (confidence: low)
__forceinline void Write(PacketWriter_007d9a10& kWriter, const FlagList_007a4b00& kList)
{
    WriteBuffer_007a0070(reinterpret_cast<const ByteBuffer_007a0070&>(kList),
                         reinterpret_cast<OutStream_007a0070&>(kWriter));
}

// The set of a string pool, which finds its texts through the pool.
// src: GUESS (confidence: low)
class PoolSet_007a3cb0
{
public:
    // src: GUESS (confidence: low)
    struct Node
    {
        Node* m_pLeft;  // src: LIB
    };
    // src: GUESS (confidence: low)
    struct Iterator
    {
        // src: GUESS (confidence: low)
        Iterator(Node* pNode) : m_pNode(pNode) {}
        Node* m_pNode;  // src: LIB
    };
    // src: GUESS (confidence: low)
    __forceinline PoolSet_007a3cb0(void* pPool) : m_pPool(pPool) { Init(); }
    // src: GUESS (confidence: low)
    __forceinline ~PoolSet_007a3cb0()
    {
        Erase(Begin(), End());
        FireFreeAligned(m_pHead);
        m_pHead = 0;
        m_uiSize = 0;
    }
    // src: GUESS (confidence: low) [0x005cb720]
    __declspec(noalias) void Init();
    // src: GUESS (confidence: low)
    Iterator Begin() { return m_pHead->m_pLeft; }
    // src: GUESS (confidence: low)
    Iterator End() { return m_pHead; }
    // src: GUESS (confidence: low) [0x005cbd00]
    Iterator Erase(Iterator kFirst, Iterator kLast);

    void* m_pPool;          // src: GUESS (confidence: low)
    int m_ai04[3];          // src: GUESS (confidence: low)
    Node* m_pHead;          // src: LIB
    unsigned int m_uiSize;  // src: LIB
};
// src: GUESS (confidence: low)
class StringPool_004c61e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline StringPool_004c61e0() : m_kSet(&m_kTexts) {}
    // src: GUESS (confidence: low) [0x004c61e0]
    int Find(const char* szString);

    FFastVector<char, true, 0, 0> m_kTexts;  // src: GUESS (confidence: low)
    PoolSet_007a3cb0 m_kSet;                 // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Name_007a0700
{
    char m_acText[0x40];  // src: GUESS (confidence: low)
};
typedef FFastVector<Name_007a0700, false, 0, 0> NameList_007a3cb0;

// A list of names, seen as what the art tables hand each picture's name to.
// src: GUESS (confidence: low)
class LoaderObject_005cc3b0
{
public:
    // src: GUESS (confidence: low) [0x007a0c80]
    int AddName_007a0c80(const char* szName);

    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Loader_005cc3b0
{
    typedef int (LoaderObject_005cc3b0::*Function)(const char* szText);

    // src: GUESS (confidence: low)
    __forceinline Loader_005cc3b0(LoaderObject_005cc3b0* pObject, Function pfn)
    {
        m_pfn = pfn;
        m_pObject = pObject;
    }

    LoaderObject_005cc3b0* m_pObject;  // src: GUESS (confidence: low)
    Function m_pfn;                    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_005cc3b0
{
public:
    // src: GUESS (confidence: low) [0x005cc3b0]
    void LoadNew(Database::Results* pResults, StringPool_004c61e0* pNames, const Loader_005cc3b0& kLoader);
};
// src: GUESS (confidence: low)
class Activities_004fed30;
// src: GUESS (confidence: low)
struct Delegate_005cc1a0;
// src: GUESS (confidence: low)
class Assets_005cc1a0
{
public:
    // src: GUESS (confidence: low) [0x005cc1a0]
    void Load(const char* szFile, Activities_004fed30* pNames, const Delegate_005cc1a0& kLoader);
};
typedef std::map<int, int> ArtTable_007a3cb0;
// src: LIB
template <> ArtTable_007a3cb0::_Mybase::iterator ArtTable_007a3cb0::_Mybase::find(const int& iKey);
// src: LIB
template <> ArtTable_007a3cb0::_Mybase::iterator ArtTable_007a3cb0::_Mybase::erase(const_iterator kFirst,
    const_iterator kLast);

// src: GUESS (confidence: low)
class EngineOwner_0076c1c0;
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
__forceinline Database::Connection* GetGameDatabase_007a3cb0()
{
    return (Database::Connection*)((char*)g_pEngineOwner_0076c1c0 + 0x944);
}

// Finds the number of the picture that belongs to a name of the art tables.
// src: GUESS (confidence: low)
__forceinline bool FindPicture_007a3cb0(ArtTable_007a3cb0& kTable, StringPool_004c61e0& kPool, const char* szTag,
                                        int& iPicture)
{
    ArtTable_007a3cb0::const_iterator it = kTable.find(kPool.Find(szTag));
    if (it != kTable.end())
    {
        iPicture = it->second;
        return true;
    }
    return false;
}

// Fills the table of pictures: from the database, or from the file where the database has none.
// src: GUESS (confidence: low)
__forceinline void LoadArt_007a3cb0(ArtTable_007a3cb0& kTable, StringPool_004c61e0& kPool,
                                    const Loader_005cc3b0& kLoader,
                                    Database::Results& kResults, const char* szSelect, const char* szTile,
                                        const char* szFile)
{
    if (GetGameDatabase_007a3cb0()->Execute(kResults, szSelect, -1))
    {
        kResults.Bind(1, szTile, true);
        ((Table_005cc3b0&)kTable).LoadNew(&kResults, &kPool, kLoader);
        kResults.Reset();
    }
    else
    {
        ((Assets_005cc1a0&)kTable).Load(szFile, (Activities_004fed30*)&kPool, (const Delegate_005cc1a0&)kLoader);
    }
}

// src: GUESS (confidence: low)
class CommandTable_0079da40
{
public:
    // src: GUESS (confidence: low) [0x007a5000]
    void SendTerrainData_007a5000();
    // src: GUESS (confidence: low) [0x007a3cb0]
    void SendFeatureData_007a3cb0();
    // src: GUESS (confidence: low) [0x007a4260]
    void SendResourceData_007a4260();
    // src: GUESS (confidence: low) [0x007a46f0]
    void SendImprovementData_007a46f0();
    // src: GUESS (confidence: low) [0x007a4b00]
    void SendUnitTypes_007a4b00();

    int m_i00;                         // src: GUESS (confidence: low)
    PacketBuffer_007d9a10* m_pBuffer;  // src: GUESS (confidence: low)
    unsigned short m_usPlayer;         // src: GUESS (confidence: low)
};

void CommandTable_0079da40::SendTerrainData_007a5000()
{
    Holder_007a34f0 pDatabase(MakeHandle_0066a390());
    const unsigned int uiCount = pDatabase->GetTerrainCount();
    TextList_007a3cb0 kTypes;
    TextList_007a3cb0 kNames;
    TextList_007a3cb0 kAssets;
    FlagList_007a4b00 kWater;
    kTypes.Reserve(uiCount);
    kNames.Reserve(uiCount);
    kAssets.Reserve(uiCount);
    kWater.Reserve(uiCount);
    StringPool_004c61e0 kPool;
    ArtTable_007a3cb0 kTable;
    NameList_007a3cb0 kPictures;
    kPictures.Reserve(uiCount);
    const Loader_005cc3b0 kLoader((LoaderObject_005cc3b0*)&kPictures, &LoaderObject_005cc3b0::AddName_007a0c80);
    Database::Results kResults;
    LoadArt_007a3cb0(kTable, kPool, kLoader, kResults, g_szSelectArt_009a85d0, g_szTerrain_009a8620,
                     "Civ5ArtDefines_SV_Terrain.xml");
    for (int i = 0; i < (int)uiCount; ++i)
    {
        Terrain_007a5000* pItem = pDatabase->GetTerrain(i);
        if (pItem)
        {
            const char* szType = pItem->GetType();
            if (strcmp(szType, "TERRAIN_HILL") != 0 && strcmp(szType, "TERRAIN_MOUNTAIN") != 0)
            {
                kTypes.push_back(szType);
                kNames.push_back(pItem->GetDescription());
                kWater.push_back(pItem->IsWater());
                int iPicture;
                if (FindPicture_007a3cb0(kTable, kPool, pItem->GetArtTag(), iPicture))
                    kAssets.push_back(kPictures[iPicture].m_acText);
                else
                    kAssets.push_back(g_szNoPicture_009a816a);
            }
            pItem->Release();
        }
    }
    if (m_pBuffer != 0)
    {
        PacketWriter_007d9a10 kWriter(m_pBuffer, m_usPlayer);
        kWriter.WriteString("TerrainTypeInfo");
        Write(kWriter, kTypes);
        Write(kWriter, kNames);
        Write(kWriter, kAssets);
        Write(kWriter, kWater);
        kWriter.Flush();
    }
    int iCoast = ((Database_007a34f0*)MakeHandle_0066a390().m_pObject)->GetCoastTerrain();
    if (iCoast >= 0 && iCoast < (int)uiCount)
    {
        Terrain_007a5000* pCoast = pDatabase->GetTerrain(iCoast);
        if (pCoast)
        {
            const char* szType = pCoast->GetType();
            if (m_pBuffer != 0)
            {
                PacketWriter_007d9a10 kWriter(m_pBuffer, m_usPlayer);
                kWriter.WriteString("CoastTerrainType");
                kWriter.WriteString(szType);
                kWriter.Flush();
            }
            pCoast->Release();
        }
    }
}

void CommandTable_0079da40::SendFeatureData_007a3cb0()
{
    Holder_007a34f0 pDatabase(MakeHandle_0066a390());
    const unsigned int uiCount = pDatabase->GetFeatureCount();
    TextList_007a3cb0 kTypes;
    TextList_007a3cb0 kNames;
    TextList_007a3cb0 kAssets;
    kTypes.Reserve(uiCount);
    kNames.Reserve(uiCount);
    kAssets.Reserve(uiCount);
    TextList_007a3cb0 kWonderTypes;
    TextList_007a3cb0 kWonderNames;
    TextList_007a3cb0 kWonderAssets;
    kWonderTypes.Reserve(uiCount);
    kWonderNames.Reserve(uiCount);
    kWonderAssets.Reserve(uiCount);
    StringPool_004c61e0 kPool;
    ArtTable_007a3cb0 kTable;
    NameList_007a3cb0 kPictures;
    kPictures.Reserve(uiCount);
    const Loader_005cc3b0 kLoader((LoaderObject_005cc3b0*)&kPictures, &LoaderObject_005cc3b0::AddName_007a0c80);
    Database::Results kResults;
    LoadArt_007a3cb0(kTable, kPool, kLoader, kResults, g_szSelectArt_009a8690, g_szFeature_009a86e0,
                     "Civ5ArtDefines_SV_Features.xml");
    for (int i = 0; i < (int)uiCount; ++i)
    {
        Feature_007a3cb0* pItem = pDatabase->GetFeature(i);
        if (pItem)
        {
            const char* szAsset = g_szNoPicture_009a816b;
            int iPicture;
            if (FindPicture_007a3cb0(kTable, kPool, pItem->GetArtTag(), iPicture))
                szAsset = kPictures[iPicture].m_acText;
            if (pItem->IsNaturalWonder())
            {
                kWonderTypes.push_back(pItem->GetType());
                kWonderNames.push_back(pItem->GetDescription());
                kWonderAssets.push_back(szAsset);
            }
            else
            {
                kTypes.push_back(pItem->GetType());
                kNames.push_back(pItem->GetDescription());
                kAssets.push_back(szAsset);
            }
            pItem->Release();
        }
    }
    if (m_pBuffer != 0)
    {
        PacketWriter_007d9a10 kWriter(m_pBuffer, m_usPlayer);
        kWriter.WriteString("FeatureTypes");
        Write(kWriter, kTypes);
        Write(kWriter, kNames);
        Write(kWriter, kAssets);
        kWriter.Flush();
    }
    if (m_pBuffer != 0)
    {
        PacketWriter_007d9a10 kWriter(m_pBuffer, m_usPlayer);
        kWriter.WriteString("NaturalWonderTypes");
        Write(kWriter, kWonderTypes);
        Write(kWriter, kWonderNames);
        Write(kWriter, kWonderAssets);
        kWriter.Flush();
    }
}

void CommandTable_0079da40::SendResourceData_007a4260()
{
    Holder_007a34f0 pDatabase(MakeHandle_0066a390());
    const unsigned int uiCount = pDatabase->GetResourceCount();
    TextList_007a3cb0 kTypes;
    TextList_007a3cb0 kNames;
    TextList_007a3cb0 kAssets;
    NumberList_007a4260 kUsages;
    kTypes.Reserve(uiCount);
    kNames.Reserve(uiCount);
    kAssets.Reserve(uiCount);
    kUsages.Reserve(uiCount);
    StringPool_004c61e0 kPool;
    ArtTable_007a3cb0 kTable;
    NameList_007a3cb0 kPictures;
    kPictures.Reserve(uiCount);
    const Loader_005cc3b0 kLoader((LoaderObject_005cc3b0*)&kPictures, &LoaderObject_005cc3b0::AddName_007a0c80);
    Database::Results kResults;
    LoadArt_007a3cb0(kTable, kPool, kLoader, kResults, g_szSelectArt_009a8760, g_szResource_009a87b0,
                     "Civ5ArtDefines_SV_Resources.xml");
    for (int i = 0; i < (int)uiCount; ++i)
    {
        Resource_007a4260* pItem = pDatabase->GetResource(i);
        if (pItem)
        {
            kTypes.push_back(pItem->GetType());
            kNames.push_back(pItem->GetDescription());
            kUsages.push_back(pItem->GetUsage());
            int iPicture;
            if (FindPicture_007a3cb0(kTable, kPool, pItem->GetArtTag(), iPicture))
                kAssets.push_back(kPictures[iPicture].m_acText);
            else
                kAssets.push_back(g_szUnitPicture_009a87dc);
            pItem->Release();
        }
    }
    if (m_pBuffer != 0)
    {
        PacketWriter_007d9a10 kWriter(m_pBuffer, m_usPlayer);
        kWriter.WriteString("ResourceTypes");
        Write(kWriter, kTypes);
        Write(kWriter, kNames);
        Write(kWriter, kAssets);
        Write(kWriter, kUsages);
        kWriter.Flush();
    }
}

void CommandTable_0079da40::SendImprovementData_007a46f0()
{
    Holder_007a34f0 pDatabase(MakeHandle_0066a390());
    const unsigned int uiCount = pDatabase->GetImprovementCount();
    TextList_007a3cb0 kTypes;
    TextList_007a3cb0 kNames;
    TextList_007a3cb0 kAssets;
    kTypes.Reserve(uiCount);
    kNames.Reserve(uiCount);
    kAssets.Reserve(uiCount);
    StringPool_004c61e0 kPool;
    ArtTable_007a3cb0 kTable;
    NameList_007a3cb0 kPictures;
    kPictures.Reserve(uiCount);
    const Loader_005cc3b0 kLoader((LoaderObject_005cc3b0*)&kPictures, &LoaderObject_005cc3b0::AddName_007a0c80);
    Database::Results kResults;
    LoadArt_007a3cb0(kTable, kPool, kLoader, kResults, g_szSelectArt_009a8810, g_szImprovement_009a8860,
                     "Civ5ArtDefines_SV_Improvements.xml");
    for (int i = 0; i < (int)uiCount; ++i)
    {
        Improvement_007a46f0* pItem = pDatabase->GetImprovement(i);
        if (pItem)
        {
            kTypes.push_back(pItem->GetType());
            kNames.push_back(pItem->GetDescription());
            int iPicture;
            if (FindPicture_007a3cb0(kTable, kPool, pItem->GetArtTag(), iPicture))
                kAssets.push_back(kPictures[iPicture].m_acText);
            else
                kAssets.push_back(g_szUnitPicture_009a8890);
            pItem->Release();
        }
    }
    if (m_pBuffer != 0)
    {
        PacketWriter_007d9a10 kWriter(m_pBuffer, m_usPlayer);
        kWriter.WriteString("ImprovementTypes");
        Write(kWriter, kTypes);
        Write(kWriter, kNames);
        Write(kWriter, kAssets);
        kWriter.Flush();
    }
}

void CommandTable_0079da40::SendUnitTypes_007a4b00()
{
    Holder_007a34f0 pDatabase(MakeHandle_0066a390());
    const unsigned int uiCount = pDatabase->GetUnitCount();
    TextList_007a3cb0 kTypes;
    TextList_007a3cb0 kNames;
    TextList_007a3cb0 kAssets;
    FlagList_007a4b00 kCombat;
    FlagList_007a4b00 kLand;
    kTypes.Reserve(uiCount);
    kNames.Reserve(uiCount);
    kAssets.Reserve(uiCount);
    StringPool_004c61e0 kPool;
    ArtTable_007a3cb0 kTable;
    NameList_007a3cb0 kPictures;
    kPictures.Reserve(uiCount);
    const Loader_005cc3b0 kLoader((LoaderObject_005cc3b0*)&kPictures, &LoaderObject_005cc3b0::AddName_007a0c80);
    Database::Results kResults;
    LoadArt_007a3cb0(kTable, kPool, kLoader, kResults, g_szSelectArt_009a88c8, g_szUnit_009a8918,
                     "Civ5ArtDefines_SV_Units.xml");
    for (int i = 0; i < (int)uiCount; ++i)
    {
        Unit_007a4b00* pItem = pDatabase->GetUnit(i);
        if (pItem)
        {
            kTypes.push_back(pItem->GetType());
            kNames.push_back(pItem->GetDescription());
            kCombat.push_back(pItem->GetCombatStrength() != 0);
            kLand.push_back(pItem->GetDomain() == 2);
            int iPicture;
            if (FindPicture_007a3cb0(kTable, kPool, pItem->GetArtTag(), iPicture))
                kAssets.push_back(kPictures[iPicture].m_acText);
            else
                kAssets.push_back("SV_Settler.dds");
            pItem->Release();
        }
    }
    if (m_pBuffer != 0)
    {
        PacketWriter_007d9a10 kWriter(m_pBuffer, m_usPlayer);
        kWriter.WriteString("UnitTypes");
        Write(kWriter, kTypes);
        Write(kWriter, kNames);
        Write(kWriter, kAssets);
        Write(kWriter, kCombat);
        Write(kWriter, kLand);
        kWriter.Flush();
    }
}
