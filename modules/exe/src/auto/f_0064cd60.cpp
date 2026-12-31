// c5d-cflags: -/EHsc +/GS-
// Adds the makers of the timed triggers: effects, sounds and the timelines that hold them.

// src: SDK [0x0045e0a0]
void* operator new(unsigned int nSize, int nAlignment, const char* szFile, int nLine, int nPoolType, int nPoolTag);

// The original holds this file name once for every use.
// src: EXE [0x0096ae94]
extern const char g_szFile_0096ae94[];
// src: EXE [0x0096aec0]
extern const char g_szFile_0096aec0[];
// src: EXE [0x0096aeec]
extern const char g_szFile_0096aeec[];
// src: EXE [0x0096af18]
extern const char g_szFile_0096af18[];
// src: EXE [0x0096af44]
extern const char g_szFile_0096af44[];
// src: EXE [0x0096af70]
extern const char g_szFile_0096af70[];

// The types are declared as in f_00847350.cpp.
// src: GUESS (confidence: low)
class __declspec(novtable) RefCounted_00847350
{
public:
    // src: GUESS (confidence: low)
    RefCounted_00847350() : m_iReferences(0) {}
    // src: GUESS (confidence: low)
    virtual ~RefCounted_00847350() {}
    // src: GUESS (confidence: low)
    void AddRef() { ++m_iReferences; }
    // src: GUESS (confidence: low)
    void Release()
    {
        if (--m_iReferences <= 0)
            delete this;
    }

    int m_iReferences;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class InterfaceB_0048c7e0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00() = 0;
};
// src: GUESS (confidence: low)
class Maker_00847350 : public RefCounted_00847350, public InterfaceB_0048c7e0
{
};
// The makers that this file adds, one for each kind of object.
// src: GUESS (confidence: low)
template <int iKind>
class Maker_0064cd60 : public Maker_00847350
{
public:
    // src: GUESS (confidence: low)
    virtual ~Maker_0064cd60();
    // src: GUESS (confidence: low)
    virtual void V00();
};
// src: GUESS (confidence: low)
template <class T>
class Ref_00847350
{
public:
    // src: GUESS (confidence: low)
    Ref_00847350(T* p) : m_p(p)
    {
        if (m_p)
            m_p->AddRef();
    }
    // src: GUESS (confidence: low)
    ~Ref_00847350()
    {
        if (m_p)
            m_p->Release();
    }

    T* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Makers_00847350
{
public:
    // src: GUESS (confidence: low) [0x00480f90]
    void Add(const Ref_00847350<Maker_00847350>& kMaker);

    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
struct EngineOwner_0076c1c0
{
    char m_ac000[0x940];  // src: GUESS (confidence: low)
    int m_iFlags;         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: high) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
class MemberAddress_008dfb70
{
public:
    // src: GUESS (confidence: low) [0x00845b30]
    int* GetMember();
};
// src: GUESS (confidence: low)
class UnkRecord04
{
public:
    // src: GUESS (confidence: low) [0x007ba830]
    void* GetBuffer04();
};
// src: GUESS (confidence: low)
class TimedTriggers_0064cd60
{
public:
    // src: GUESS (confidence: low) [0x0064cd60]
    void AddMakers();
};

void TimedTriggers_0064cd60::AddMakers()
{
    const int iFlags = g_pEngineOwner_0076c1c0->m_iFlags;
    Makers_00847350* pkMakers = (Makers_00847350*)((MemberAddress_008dfb70*)this)->GetMember();
    if (iFlags & 0x400)
    {
        pkMakers->Add(new (1, g_szFile_0096ae94, 32, 34, 0) Maker_0064cd60<0>);
        pkMakers->Add(new (1, g_szFile_0096aec0, 33, 34, 0) Maker_0064cd60<1>);
    }
    if (iFlags & 0x1000)
    {
        pkMakers->Add(new (1, g_szFile_0096aeec, 38, 34, 0) Maker_0064cd60<2>);
        pkMakers->Add(new (1, g_szFile_0096af18, 39, 34, 0) Maker_0064cd60<3>);
    }
    pkMakers->Add(new (1, g_szFile_0096af44, 42, 34, 0) Maker_0064cd60<4>);
    Makers_00847350* pkSystems = (Makers_00847350*)((UnkRecord04*)this)->GetBuffer04();
    pkSystems->Add(new (1, g_szFile_0096af70, 45, 34, 0) Maker_0064cd60<5>);
}
