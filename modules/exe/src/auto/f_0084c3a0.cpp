// c5d-cflags: -/EHsc -/GL +/GS-
#include <string.h>
#include <new>
#include <hash_map>
// Reads a set of trigger timelines from XML into one block: a timeline for each event code, with its triggers.

// src: SDK [0x0045e060]
void FStringFree(void* pBlock);
// src: SDK [0x0045e5c0]
void* GetInitData_0084c3a0();

// src: GUESS (confidence: low)
struct Header_0084c3a0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};

// A FireWorks text whose owner gives it back by hand.
// src: GUESS (confidence: low)
struct Text_0084c3a0
{
    // src: GUESS (confidence: low)
    __forceinline Text_0084c3a0() { m_pszData = (char*)((Header_0084c3a0*)GetInitData_0084c3a0() + 1); }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    // src: GUESS (confidence: low)
    __forceinline void Free()
    {
        Header_0084c3a0* pkHeader = (Header_0084c3a0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_0084c3a0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_0084c3a0*)GetInitData_0084c3a0() + 1);
    }
    // src: GUESS (confidence: low)
    char* m_pszData;
};

// Room for a text on the stack.
// src: GUESS (confidence: low)
struct TextBuffer_0084c3a0
{
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit TextBuffer_0084c3a0(Text_0084c3a0& kText);
    // src: GUESS (confidence: low)
    int m_ai00[0x44];
};

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every allocation goes to the
// aligned allocator with its pool tag. Only what std::set needs.
// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_type, unsigned int uAlignment = __alignof(T)>
class FSTL_Tagged_Allocator
{
public:
    typedef T value_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;

    // src: SDK
    template <typename U> struct rebind
    {
        typedef FSTL_Tagged_Allocator<U, uBlockCountT, pool_type, uAlignment> other;
    };

    // src: SDK
    FSTL_Tagged_Allocator() {}
    // src: SDK
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator&) {}
    // src: SDK
    template <typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&) {}

    // src: SDK
    pointer allocate(size_type nCount)
    {
        // Every block comes from the aligned allocator, tagged with this allocator's pool.
        const unsigned int uAlign = uAlignment ? uAlignment : __alignof(T);
        return (pointer)FireMallocAligned(sizeof(T) * nCount, uAlign, g_szFile_00a16e20, 411, pool_type, 0);
    }
    // src: SDK
    void deallocate(pointer pMemory, size_type) { FireFreeAligned(pMemory); }
    // src: SDK
    void construct(pointer pMemory, const T& rValue) { ::new (pMemory) T(rValue); }
    // src: SDK
    void destroy(pointer pObject) { pObject->~T(); }
    // src: SDK
    size_type max_size() const
    {
        const size_type nMost = (size_type)-1 / sizeof(T);
        return nMost != 0 ? nMost : 1;
    }
};

// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_typeT, unsigned int uAlignmentT,
          typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
inline bool operator==(const FSTL_Tagged_Allocator<T, uBlockCountT, pool_typeT, uAlignmentT>&,
                       const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&)
{
    return true;
}

// src: GUESS (confidence: low)
struct Value_0084c2c0
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};


// src: GUESS (confidence: low)
class XmlDocument_0084c3a0
{
public:
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(class XmlNode_0084c3a0* pkRoot) const;
};

// A place in an XML text.
// src: GUESS (confidence: low)
class XmlNode_0084c3a0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_0084c3a0();
    // src: GUESS (confidence: low) [0x0047a660]
    XmlNode_0084c3a0(const XmlNode_0084c3a0& kOther);
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low) [0x0047a500]
    virtual ~XmlNode_0084c3a0();
    // src: GUESS (confidence: low) [0x0047a730]
    unsigned int CountDescendants(int iLevels) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool GetFirst(XmlNode_0084c3a0* pkChild) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool GetNext(XmlNode_0084c3a0* pkNext) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlNode_0084c3a0* pkChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FirstAttribute(XmlNode_0084c3a0* pkValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(Text_0084c3a0& kText) const;
    // src: GUESS (confidence: low) [0x0047a2b0]
    bool GetInt(int* piValue) const;
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(Text_0084c3a0& kText, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004134d0]
    bool ReadAttribute(int* piValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004865e0]
    bool ReadAttribute(float* pfValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low)
    __forceinline bool ReadText(Text_0084c3a0& kText, const char* szName, unsigned int uiLength) const
    {
        XmlNode_0084c3a0 kValue;
        if (FirstAttribute(&kValue, szName, uiLength) && kValue.GetText(kText))
            return true;
        return false;
    }
    // src: GUESS (confidence: low)
    __forceinline bool ReadInt(int* piValue, const char* szName, unsigned int uiLength) const
    {
        XmlNode_0084c3a0 kValue;
        if (FirstAttribute(&kValue, szName, uiLength) && kValue.GetInt(piValue))
            return true;
        return false;
    }

    // src: GUESS (confidence: low)
    void* m_pvPlace;
};

// Goes through the children.
// src: GUESS (confidence: low)
class XmlItems_0084c3a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline XmlItems_0084c3a0(const XmlNode_0084c3a0& kParent) : m_bFirst(true), m_kParent(kParent) {}
    // src: GUESS (confidence: low)
    __forceinline const XmlNode_0084c3a0* First()
    {
        m_bFirst = false;
        return m_kParent.GetFirst(&m_kItem) ? &m_kItem : 0;
    }
    // src: GUESS (confidence: low)
    __forceinline const XmlNode_0084c3a0* Next()
    {
        if (m_bFirst)
        {
            m_bFirst = false;
            const XmlNode_0084c3a0* pkFound = m_kParent.GetFirst(&m_kItem) ? &m_kItem : 0;
            return pkFound;
        }
        return m_kItem.GetNext(&m_kItem) ? &m_kItem : 0;
    }

private:
    // src: GUESS (confidence: low)
    bool m_bFirst;
    // src: GUESS (confidence: low)
    XmlNode_0084c3a0 m_kParent;
    // src: GUESS (confidence: low)
    XmlNode_0084c3a0 m_kItem;
};

// An FStaticVector of places; its owner gives the block back by hand.
// src: GUESS (confidence: low)
class XmlNodes_0084c3a0
{
public:
    // src: SDK [0x0084bb90]
    explicit XmlNodes_0084c3a0(unsigned int uiPlaces);
    // src: SDK [0x0084bcf0]
    void GrowSize(unsigned int uiFit);
    // src: SDK [0x0084bbf0]
    void Free(XmlNode_0084c3a0* pkNodes, unsigned int uiNodes);
    // src: SDK
    __forceinline void FreeHere(XmlNode_0084c3a0* pkNodes, unsigned int uiNodes)
    {
        for (unsigned int i = 0; i < uiNodes; ++i)
            pkNodes[i].~XmlNode_0084c3a0();
        if (pkNodes != (XmlNode_0084c3a0*)m_aiPlaces)
            FireFreeAligned(pkNodes);
    }
    // src: SDK
    __forceinline void push_back(const XmlNode_0084c3a0& kNode)
    {
        m_bResized = false;
        if (m_uiNodes == m_uiPlaces)
            GrowSize(m_uiPlaces);
        ::new ((void*)&m_pkNodes[m_uiNodes]) XmlNode_0084c3a0(kNode);
        ++m_uiNodes;
    }
    // src: SDK
    XmlNode_0084c3a0* m_pkNodes;
    // src: SDK
    unsigned int m_uiNodes;
    // src: SDK
    unsigned int m_uiPlaces;
    // src: SDK
    int m_aiPlaces[128 * 2];
    // src: SDK
    bool m_bResized;
};

// src: GUESS (confidence: low) [0x0084bc30]
bool IsNodeLess_0084bc30(const XmlNode_0084c3a0& kLeft, const XmlNode_0084c3a0& kRight);
// The library's sorting step.
// src: LIB [0x0083fb70]
void Sort_0084c3a0(XmlNode_0084c3a0* pkFirst, XmlNode_0084c3a0* pkLast, int iIdeal,
                   bool (*pfnLess)(const XmlNode_0084c3a0&, const XmlNode_0084c3a0&));

// src: LIB
__forceinline void SortAll_0084c3a0(XmlNode_0084c3a0* pkFirst, XmlNode_0084c3a0* pkLast,
                                    bool (*pfnLess)(const XmlNode_0084c3a0&, const XmlNode_0084c3a0&))
{
    Sort_0084c3a0(pkFirst, pkLast, pkLast - pkFirst, pfnLess);
}

// src: GUESS (confidence: low)
struct Type_0084c3a0;
// src: GUESS (confidence: low) [0x00486270]
Type_0084c3a0* GetReaderType_0084c3a0();

// src: GUESS (confidence: low)
class Reader_0084c3a0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void Read(const XmlNode_0084c3a0& kNode);
};

// src: GUESS (confidence: low)
class Trigger_0084c3a0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual Reader_0084c3a0* Query(Type_0084c3a0* pkType);
};

// Makes triggers of one kind.
// src: GUESS (confidence: low)
class Factory_0084c3a0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Factory_0084c3a0();
    // src: GUESS (confidence: low)
    virtual Trigger_0084c3a0* Create();
    // src: GUESS (confidence: low)
    virtual Trigger_0084c3a0* CreateAt(void* pPlace);
    // src: GUESS (confidence: low)
    virtual unsigned int GetSize();
    // src: GUESS (confidence: low)
    __forceinline void AddRef() { ++m_iReferences; }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        --m_iReferences;
        if (m_iReferences <= 0)
            delete this;
    }

private:
    // src: GUESS (confidence: low)
    int m_iReferences;
};

// src: GUESS (confidence: low)
class FactoryRef_0084c3a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline FactoryRef_0084c3a0() : m_pkFactory(0) {}
    // src: GUESS (confidence: low)
    __forceinline FactoryRef_0084c3a0(const FactoryRef_0084c3a0& kOther) : m_pkFactory(kOther.m_pkFactory)
    {
        if (m_pkFactory)
            m_pkFactory->AddRef();
    }
    // src: GUESS (confidence: low)
    __forceinline ~FactoryRef_0084c3a0()
    {
        if (m_pkFactory)
            m_pkFactory->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline FactoryRef_0084c3a0& operator=(const FactoryRef_0084c3a0& kOther)
    {
        if (m_pkFactory != kOther.m_pkFactory)
        {
            if (kOther.m_pkFactory)
                kOther.m_pkFactory->AddRef();
            if (m_pkFactory)
                m_pkFactory->Release();
            m_pkFactory = kOther.m_pkFactory;
        }
        return *this;
    }
    // src: GUESS (confidence: low)
    Factory_0084c3a0* m_pkFactory;
};

// src: GUESS (confidence: low)
class Factories_0084c3a0
{
public:
    // src: GUESS (confidence: low) [0x00481030]
    FactoryRef_0084c3a0 Find(const char* szName) const;
};

// src: GUESS (confidence: low)
struct Manager_0084c3a0
{
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    Factories_0084c3a0 m_kFactories;
};

// A trigger with its place in time.
// src: GUESS (confidence: low)
struct TimedTrigger_0084c3a0
{
    // src: GUESS (confidence: low)
    int m_iType;
    // src: GUESS (confidence: low)
    int m_iId;
    // src: GUESS (confidence: low)
    float m_fTime;
    // src: GUESS (confidence: low)
    float m_fDuration;
    // src: GUESS (confidence: low)
    char m_acTrigger[0x1f0];
};

// The triggers of one event code, in the order of their times.
// src: GUESS (confidence: low)
struct Timeline_0084c3a0
{
    // src: GUESS (confidence: low)
    TimedTrigger_0084c3a0* m_pkTriggers;
    // src: GUESS (confidence: low)
    unsigned int m_uiTriggers;
    // src: GUESS (confidence: low)
    int m_iCode;
    // src: GUESS (confidence: low)
    float m_fLength;
};

// src: LIB
typedef stdext::hash_map<int, Value_0084c2c0, stdext::hash_compare<int, std::less<int> >,
                         FSTL_Tagged_Allocator<std::pair<const int, Value_0084c2c0>, 0, 21> > CodeMapBase_0084c3a0;

// The number of a code's timeline.
// src: GUESS (confidence: low)
class CodeMap_0084c3a0 : public CodeMapBase_0084c3a0
{
public:
    // src: GUESS (confidence: low) [0x0084c340]
    int& operator[](const int& iCode);
};

// All in one block: this, the timelines, then the triggers.
// src: GUESS (confidence: low)
struct TimelineSet_0084c3a0
{
    // src: GUESS (confidence: low)
    Timeline_0084c3a0* m_pkTimelines;
    // src: GUESS (confidence: low)
    CodeMap_0084c3a0 m_kCodes;
    // src: GUESS (confidence: low)
    unsigned int m_uiTimelines;
    // src: GUESS (confidence: low)
    int m_i34;
};

// src: GUESS (confidence: low)
class TimelineSetManager_0084c3a0
{
public:
    // src: GUESS (confidence: low) [0x0084c3a0]
    TimelineSet_0084c3a0* Load(const XmlDocument_0084c3a0& kDocument, int iUnused);

private:
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Manager_0084c3a0* m_pkManager;
};

// The program holds more than one copy of some texts.
// src: EXE [0x009ca4b4]
extern const char g_szEffect_009ca4b4[];
// src: EXE [0x009ca4c8]
extern const char g_szSound_009ca4c8[];
// src: EXE [0x009ca4dc]
extern const char g_szTransfer_009ca4dc[];
// src: EXE [0x009ca4f4]
extern const char g_szAction_009ca4f4[];
// src: EXE [0x009ca538]
extern const char g_szTriggers_009ca538[];
// src: EXE [0x009ca544]
extern const char g_szType_009ca544[];
// src: EXE [0x009ca550]
extern const char g_szFile_009ca550[];
// src: EXE [0x009ca54c]
extern const char g_szEc_009ca54c[];
// src: EXE [0x009ca570]
extern const char g_szEc_009ca570[];
// src: EXE [0x009ca574]
extern const char g_szType_009ca574[];
// src: EXE [0x009ca57c]
extern const char g_szId_009ca57c[];
// src: EXE [0x009ca580]
extern const char g_szTime_009ca580[];
// src: EXE [0x009ca588]
extern const char g_szDuration_009ca588[];

// The number of a trigger's kind, 0 for an unknown one.
// src: GUESS (confidence: low) [0x0084ba60]
static int GetTriggerType_0084ba60(const char* szName)
{
    if (szName)
    {
        if (strcmp(szName, g_szEffect_009ca4b4) == 0)
            return 1;
        if (strcmp(szName, g_szSound_009ca4c8) == 0)
            return 2;
        if (strcmp(szName, g_szTransfer_009ca4dc) == 0)
            return 3;
        if (strcmp(szName, g_szAction_009ca4f4) == 0)
            return 4;
    }
    return 0;
}

TimelineSet_0084c3a0* TimelineSetManager_0084c3a0::Load(const XmlDocument_0084c3a0& kDocument, int)
{
    TimelineSet_0084c3a0* pkSet = 0;
    XmlNode_0084c3a0 kRoot;
    if (kDocument.GetRoot(&kRoot))
    {
        XmlNode_0084c3a0 kTriggers;
        if (kRoot.FirstChild(&kTriggers, g_szTriggers_009ca538, 8))
        {
            const Factories_0084c3a0& kFactories = m_pkManager->m_kFactories;
            const unsigned int uiPlaces = kTriggers.CountDescendants(1);
            if (uiPlaces > 0)
            {
                XmlNodes_0084c3a0 kNodes(uiPlaces);
                {
                    Text_0084c3a0 kType;
                    TextBuffer_0084c3a0 kBuffer(kType);
                    {
                        XmlItems_0084c3a0 kItems(kTriggers);
                        for (const XmlNode_0084c3a0* pkNode = kItems.First(); pkNode; pkNode = kItems.Next())
                        {
                            if (pkNode->GetAttribute(kType, g_szType_009ca544,
                                                     4) && kFactories.Find(kType.m_pszData).m_pkFactory)
                                kNodes.push_back(*pkNode);
                        }
                    }
                    kType.Free();
                }
                SortAll_0084c3a0(kNodes.m_pkNodes, kNodes.m_pkNodes + kNodes.m_uiNodes, IsNodeLess_0084bc30);

                const unsigned int uiNodes = kNodes.m_uiNodes;
                int iLast = 0;
                unsigned int uiTimelines = 0;
                for (unsigned int i = 0; i < uiNodes; ++i)
                {
                    int iCode = 0;
                    kNodes.m_pkNodes[i].ReadInt(&iCode, g_szEc_009ca54c, 2);
                    if (iCode != iLast)
                    {
                        ++uiTimelines;
                        iLast = iCode;
                    }
                }
                if (uiNodes > 0 && uiTimelines > 0)
                {
                    const unsigned int uiFirst = (uiTimelines * sizeof(Timeline_0084c3a0) + 7) & ~7;
                    const unsigned int uiSize = uiNodes * sizeof(TimedTrigger_0084c3a0) + uiFirst + sizeof(TimelineSet_0084c3a0);
                    char* pcBlock = (char*)FireMallocAligned(uiSize, 8, g_szFile_009ca550, 0xdd, 0x15, 0);
                    if (!pcBlock)
                    {
                        kNodes.Free(kNodes.m_pkNodes, kNodes.m_uiNodes);
                        return 0;
                    }
                    memset(pcBlock, 0, uiSize);
                    pkSet = ::new ((void*)pcBlock) TimelineSet_0084c3a0;
                    pkSet->m_pkTimelines = (Timeline_0084c3a0*)(pkSet + 1);
                    pkSet->m_uiTimelines = uiTimelines;
                    pkSet->m_i34 = -1;
                    TimedTrigger_0084c3a0* pkPlace = (TimedTrigger_0084c3a0*)(pcBlock + uiFirst + sizeof(TimelineSet_0084c3a0));
                    {
                        FactoryRef_0084c3a0 kFactory;
                        Text_0084c3a0 kType;
                        TextBuffer_0084c3a0 kBuffer(kType);
                        int iTimeline = -1;
                        iLast = 0;
                        for (unsigned int i = 0; i < uiNodes; ++i)
                        {
                            int iCode = 0;
                            const XmlNode_0084c3a0& kNode = kNodes.m_pkNodes[i];
                            kNode.ReadInt(&iCode, g_szEc_009ca570, 2);
                            if (iCode != iLast)
                            {
                                ++iTimeline;
                                Timeline_0084c3a0& kTimeline = pkSet->m_pkTimelines[iTimeline];
                                iLast = iCode;
                                kTimeline.m_iCode = iCode;
                                kTimeline.m_pkTriggers = pkPlace;
                                kTimeline.m_uiTriggers = 0;
                                kTimeline.m_fLength = 0.0f;
                                pkSet->m_kCodes[kTimeline.m_iCode] = iTimeline;
                            }
                            if (kNode.ReadText(kType, g_szType_009ca574, 4))
                            {
                                const int iType = GetTriggerType_0084ba60(kType.m_pszData);
                                if (iType)
                                {
                                    kFactory = kFactories.Find(kType.m_pszData);
                                    if (kFactory.m_pkFactory && kFactory.m_pkFactory->GetSize() < sizeof(pkPlace->m_acTrigger))
                                    {
                                        int iId = 0;
                                        float fTime = 0.0f;
                                        float fDuration = 0.0f;
                                        kNode.ReadAttribute(&iId, g_szId_009ca57c, 2);
                                        kNode.ReadAttribute(&fTime, g_szTime_009ca580, 4);
                                        kNode.ReadAttribute(&fDuration, g_szDuration_009ca588, 8);
                                        pkPlace->m_iType = iType;
                                        pkPlace->m_iId = iId;
                                        pkPlace->m_fTime = fTime;
                                        pkPlace->m_fDuration = fDuration;
                                        Trigger_0084c3a0* pkTrigger = kFactory.m_pkFactory->CreateAt(pkPlace->m_acTrigger);
                                        if (pkTrigger)
                                        {
                                            Reader_0084c3a0* pkReader = pkTrigger->Query(GetReaderType_0084c3a0());
                                            if (pkReader)
                                                pkReader->Read(kNode);
                                        }
                                        ++pkPlace;
                                        Timeline_0084c3a0& kTimeline = pkSet->m_pkTimelines[iTimeline];
                                        ++kTimeline.m_uiTriggers;
                                        const float fEnd = fTime + fDuration;
                                        if (fEnd > kTimeline.m_fLength)
                                            kTimeline.m_fLength = fEnd;
                                    }
                                }
                            }
                        }
                        kType.Free();
                    }
                }
                kNodes.FreeHere(kNodes.m_pkNodes, kNodes.m_uiNodes);
            }
        }
    }
    return pkSet;
}
