// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The unit viewer: what it does with its messages, and how it makes the units it shows.
#include <string.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pvBlock);
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iPool, const char* szFile, int iLine, int iA, int iB);
// src: GUESS (confidence: low)
__forceinline void operator delete(void*, int, const char*, int, int, int) {}

// ---- FireWorks's list and allocator (FFastList.h, FFastAllocator.h), only what this needs.

// src: SDK
template <class T, bool bPODType>
class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
    };
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastAllocator
{
public:
    // src: SDK
    unsigned int Alloc(const T& kValue);
    // src: SDK
    __forceinline T& operator[](unsigned int uiIndex) { return m_vec.m_pData[uiIndex]; }
    // src: SDK
    __forceinline unsigned int size() const { return m_vec.m_uiCurrSize; }
    unsigned int m_uiFirstEmpty;    // src: SDK
    unsigned int m_uiSize;          // src: SDK
    BaseVector<T, bPODType> m_vec;  // src: SDK
};

// ---- A unit that the viewer shows.

// src: GUESS (confidence: low)
class UnitNode_00503850
{
public:
    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_bUsed; }
    int m_iNext;                  // src: GUESS (confidence: low)
    unsigned int m_uiPrev : 31;   // src: GUESS (confidence: low)
    unsigned int m_bUsed : 1;     // src: GUESS (confidence: low)
};
struct Unk_005e8c60;
// src: GUESS (confidence: low)
class Owner_00501db0 : public UnitNode_00503850
{
public:
    // src: GUESS (confidence: low) [0x00501db0]
    void OnEvent(Unk_005e8c60* pkEvent);
};
// src: GUESS (confidence: low)
class Net_00501ea0 : public Owner_00501db0
{
public:
    // src: GUESS (confidence: low) [0x00501ea0]
    void Forward(int iA, int iB);
};
// src: GUESS (confidence: low)
class Net_00501fb0 : public Net_00501ea0
{
public:
    // src: GUESS (confidence: low) [0x00501fb0]
    void SetHost(unsigned int uiMember, int iA, int iB);
};
// src: GUESS (confidence: low)
class Unit_00502690 : public Net_00501fb0
{
public:
    // src: GUESS (confidence: low) [0x00502690]
    void Tell(unsigned int uiMember, int iAction);
};
// What a new unit is made from.
// src: GUESS (confidence: low)
struct UnitDesc_00507810
{
    int m_iId;                  // src: GUESS (confidence: low)
    unsigned int m_uiAssembly;  // src: GUESS (confidence: low)
    unsigned int m_uiMembers;   // src: GUESS (confidence: low)
    int m_i0c;
    int m_iOrder;               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class UnitVis_00502410 : public Unit_00502690
{
public:
    UnitDesc_00507810 m_kDesc;  // +0x08, src: GUESS (confidence: low)
    float m_fX;                 // +0x1c, src: GUESS (confidence: low)
    float m_fY;                 // +0x20, src: GUESS (confidence: low)
    int m_ai24[9];
    float m_fTime;              // +0x48, src: GUESS (confidence: low)
    char m_ac4c[0x334];
};
// src: GUESS (confidence: low)
class UnkTimeline_00502050 : public UnitVis_00502410
{
public:
    // src: GUESS (confidence: low) [0x00502050]
    UnkTimeline_00502050();
    // src: GUESS (confidence: low) [0x0085b020]
    ~UnkTimeline_00502050();
};
// src: GUESS (confidence: low)
struct Elem_005035a0 : public UnkTimeline_00502050
{
};
// src: GUESS (confidence: low)
struct ItemTableHolder_00501ec0;
// src: GUESS (confidence: low)
struct Handle_00507580
{
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef FFastAllocator<Elem_005035a0, false, 0x35, 0> UnitPool_00503850;

// The units, in the order in which they were made.
// src: GUESS (confidence: low)
class LinkedList_005034b0
{
public:
    enum
    {
        ANCHOR_NODE_INDEX = 0x0fffffff
    };
    // src: GUESS (confidence: low) [0x005034b0]
    void InsertAfter(int iIndex, int iAfter);
    // src: SDK
    __forceinline unsigned int push_back(const Elem_005035a0& kValue)
    {
        const unsigned int uiNewIndex = m_pkPool->Alloc(kValue);
        const unsigned int uiOldLast = m_uiLast;
        m_uiLast = uiNewIndex;
        m_uiSize++;
        if (m_uiFirst == ANCHOR_NODE_INDEX)
            m_uiFirst = m_uiLast;
        InsertAfter(m_uiLast, uiOldLast);
        return uiNewIndex;
    }
    // src: SDK
    __forceinline Elem_005035a0& back() { return (*m_pkPool)[m_uiLast]; }
    UnitPool_00503850* m_pkPool;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;        // src: GUESS (confidence: low)
    unsigned int m_uiFirst;       // src: GUESS (confidence: low)
    unsigned int m_uiLast;        // src: GUESS (confidence: low)
};

// ---- What is to be done after some frames.

// src: GUESS (confidence: low)
class __declspec(novtable) Job_00503850
{
public:
    // src: GUESS (confidence: low)
    __forceinline Job_00503850() : m_i04(0) {}
    // src: GUESS (confidence: low)
    virtual void Free(unsigned int uiSize) = 0;
    int m_i04;  // src: GUESS (confidence: low)
    int m_ai08[2];
};
// A job that frees itself.
// src: GUESS (confidence: low)
class Job_00506ef0 : public Job_00503850
{
public:
    // src: GUESS (confidence: low)
    __forceinline Job_00506ef0() {}
    // src: GUESS (confidence: low) [0x00502af0]
    virtual void Free(unsigned int uiSize);
};
// Another one, which does not look at the size.
// src: GUESS (confidence: low)
class Job_00507810 : public Job_00503850
{
public:
    // src: GUESS (confidence: low)
    __forceinline Job_00507810() {}
    // src: GUESS (confidence: low) [0x00502ab0]
    virtual void Free(unsigned int uiSize);
};
// The jobs that wait. The list's push_back has the allocator with four parameters in its name (f_00506af0.cpp), which
// can't be declared next to the one with five above.
// src: GUESS (confidence: low)
class Jobs_00506af0
{
public:
    // src: GUESS (confidence: low) [0x00506af0]
    unsigned int push_back(const int& iJob);
    int m_ai00[8];
};

void Job_00507810::Free(unsigned int)
{
    FStringFree(this);
}

void Job_00506ef0::Free(unsigned int uiSize)
{
    if (uiSize < 0x1000)
        FStringFree(this);
}

// The exe has this file's name twice.
// src: EXE [0x00954970]
extern const char g_szFile_00954970[];

// ---- The viewer.

// src: GUESS (confidence: low)
class Label_006be5d0
{
public:
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
    char m_ac000[0x174];
};
// src: GUESS (confidence: low)
class World_00503a00
{
public:
    // src: GUESS (confidence: low) [0x00503a00]
    void SetConstants(int iView);
};
// src: GUESS (confidence: low)
class System_00507420 : public World_00503a00
{
public:
    // src: GUESS (confidence: low) [0x005075d0]
    void Prepare(UnitVis_00502410* pkUnit, Handle_00507580* pkHandle);
};
// src: GUESS (confidence: low)
class Owner_00502a50 : public System_00507420
{
public:
    // src: GUESS (confidence: low) [0x00502a50]
    void SetValues(ItemTableHolder_00501ec0* pkTable, int iItem, int iWhich, float fValue);
};
// src: GUESS (confidence: low)
class Overlay_00502bf0 : public Owner_00502a50
{
public:
    // src: GUESS (confidence: low) [0x005038f0]
    void SetCounts(unsigned int uiShown, unsigned int uiTotal);
};
// The numbers for drawing that a message brings.
// src: GUESS (confidence: low)
struct View_00506ef0
{
    int m_ai000[0x213];  // src: GUESS (confidence: low)
};
// The values that the commands bring.
// src: GUESS (confidence: low)
struct HostCommand_005043a0
{
    int m_iHost;    // src: GUESS (confidence: low)
    int m_iMember;  // src: GUESS (confidence: low), -1 for all
    int m_iValue;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ValueCommand_00504350
{
    int m_iWhich;    // src: GUESS (confidence: low)
    int m_iItem;     // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_00504310;
// src: GUESS (confidence: low)
class HandlerSet_00507ee0 : public Overlay_00502bf0
{
public:
    // src: GUESS (confidence: low) [0x00503850]
    void OnEvent_00503850(int iArg);
    // src: GUESS (confidence: low) [0x005041e0]
    void OnEvent_005041e0(int iArg);
    // src: GUESS (confidence: low) [0x00504210]
    void OnEvent_00504210(int iArg);
    // src: GUESS (confidence: low) [0x00504240]
    void OnEvent_00504240(int iArg);
    // src: GUESS (confidence: low) [0x00506ef0]
    void OnEvent_00506ef0(int iArg);
    // src: GUESS (confidence: low) [0x00507810]
    void AddUnit_00507810(Handle_00507580 kHandle, const UnitDesc_00507810* pkDesc);
    // src: GUESS (confidence: low) [0x00504310]
    void MoveUnit(int iUnused, unsigned int uiUnit, const Place_00504310* pkPlace);
    // src: GUESS (confidence: low) [0x00504350]
    void SetUnitValue(int iUnused, unsigned int uiUnit, const ValueCommand_00504350* pkValue);
    // src: GUESS (confidence: low) [0x005043a0]
    void SetUnitHost(int iUnused, unsigned int uiUnit, const HostCommand_005043a0* pkHost);
    // src: GUESS (confidence: low) [0x005043f0]
    void SendUnitEvent(int iUnused, unsigned int uiUnit, Unk_005e8c60* pkEvent);
    // src: GUESS (confidence: low) [0x00504720]
    void SetUnitTime(int iUnused, unsigned int uiUnit, const float* pfTime);

private:
    // src: GUESS (confidence: low) [0x005039a0]
    void Place_005039a0(UnitVis_00502410* pkUnit, const Place_00504310* pkPlace);

    char m_ac00000[0x320];
    View_00506ef0 m_kView;                // +0x00320, src: GUESS (confidence: low)
    char m_ac00b6c[0x98];
    LinkedList_005034b0* m_pkUnits;       // +0x00c04, src: GUESS (confidence: low)
    int m_ai00c08[2];
    UnitPool_00503850* m_pkPool;          // +0x00c10, src: GUESS (confidence: low)
    char m_ac00c14[0x12eac];
    unsigned int m_uiScale;               // +0x13ac0, src: GUESS (confidence: low)
    int m_i13ac4;
    int m_iSample;                        // +0x13ac8, src: GUESS (confidence: low)
    char m_c13acc;
    bool m_bHideShapes;                   // +0x13acd, src: GUESS (confidence: low)
    int m_iAction;                        // +0x13ad0, src: GUESS (confidence: low)
    Label_006be5d0 m_akShapes[6];         // +0x13ad4, src: GUESS (confidence: low)
    unsigned int m_uiShown;               // +0x1438c, src: GUESS (confidence: low)
    unsigned int m_uiTotal;               // +0x14390, src: GUESS (confidence: low)
    int m_ai14394[2];
    unsigned int m_uiCurrent;             // +0x1439c, src: GUESS (confidence: low)
    Jobs_00506af0 m_kJobs;                // +0x143a0, src: GUESS (confidence: low)
};

void HandlerSet_00507ee0::OnEvent_00503850(int iArg)
{
    m_iSample = *(const int*)iArg;
    if (m_iSample == 1)
        m_akShapes[0].SetText("Sample Normal");
    else if (m_iSample == 2)
        m_akShapes[0].SetText("Sample Accelerated");
    else
        m_akShapes[0].SetText("Sample DAG");
}

void HandlerSet_00507ee0::OnEvent_005041e0(int iArg)
{
    (*m_pkPool)[m_uiCurrent].Tell(((const int*)iArg)[1], m_iAction);
}

void HandlerSet_00507ee0::OnEvent_00504210(int iArg)
{
    (*m_pkPool)[m_uiCurrent].Forward(((const int*)iArg)[1], 0);
}

void HandlerSet_00507ee0::OnEvent_00504240(int)
{
    m_bHideShapes = !m_bHideShapes;
    SetCounts(m_uiShown, m_uiTotal);
}

void HandlerSet_00507ee0::MoveUnit(int, unsigned int uiUnit, const Place_00504310* pkPlace)
{
    UnitPool_00503850* pkPool = m_pkPool;
    if (uiUnit < pkPool->size() && !(*pkPool)[uiUnit].IsFree())
        Place_005039a0(&(*m_pkPool)[uiUnit], pkPlace);
}

void HandlerSet_00507ee0::SetUnitValue(int, unsigned int uiUnit, const ValueCommand_00504350* pkValue)
{
    UnitPool_00503850* pkPool = m_pkPool;
    if (uiUnit < pkPool->size() && !(*pkPool)[uiUnit].IsFree())
        SetValues((ItemTableHolder_00501ec0*)&(*m_pkPool)[uiUnit], pkValue->m_iItem, pkValue->m_iWhich,
                  pkValue->m_fValue);
}

void HandlerSet_00507ee0::SetUnitHost(int, unsigned int uiUnit, const HostCommand_005043a0* pkHost)
{
    UnitVis_00502410& kUnit = (*m_pkPool)[uiUnit];
    unsigned int uiFirst = pkHost->m_iMember;
    unsigned int uiEnd = uiFirst + 1;
    if (uiFirst == -1)
    {
        uiEnd = kUnit.m_kDesc.m_uiMembers;
        uiFirst = 0;
    }
    for (unsigned int i = uiFirst; i < uiEnd; ++i)
        kUnit.SetHost(i, pkHost->m_iHost, pkHost->m_iValue);
}

void HandlerSet_00507ee0::SendUnitEvent(int, unsigned int uiUnit, Unk_005e8c60* pkEvent)
{
    (*m_pkPool)[uiUnit].OnEvent(pkEvent);
}

void HandlerSet_00507ee0::SetUnitTime(int, unsigned int uiUnit, const float* pfTime)
{
    (*m_pkPool)[uiUnit].m_fTime = *pfTime;
}

void HandlerSet_00507ee0::OnEvent_00506ef0(int iArg)
{
    m_kView = *(const View_00506ef0*)iArg;
    const unsigned int uiUnits = m_pkUnits->m_uiSize;
    SetConstants(0);
    SetConstants(1);
    SetConstants(2);
    if (uiUnits >= 150 && uiUnits % 30 == 0)
    {
        int iJob = (int)new (1, ".\\App\\Graphics\\cvUnitVisSystem.cpp", 245, 0, 0) Job_00506ef0;
        m_kJobs.push_back(iJob);
    }
}

void HandlerSet_00507ee0::AddUnit_00507810(Handle_00507580 kHandle, const UnitDesc_00507810* pkDesc)
{
    m_pkUnits->push_back((const Elem_005035a0&)UnkTimeline_00502050());
    const unsigned int uiUnits = m_pkUnits->m_uiSize;
    UnitVis_00502410& kUnit = m_pkUnits->back();
    kUnit.m_kDesc = *pkDesc;
    Prepare(&kUnit, &Handle_00507580(kHandle));
    if (uiUnits >= 120 && uiUnits % 40 == 0)
    {
        int iJob = (int)new (1, g_szFile_00954970, 1280, 0, 0) Job_00507810;
        m_kJobs.push_back(iJob);
    }
}
