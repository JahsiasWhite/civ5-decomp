// c5d-cflags: -/EHsc +/GS-
// Adds the makers of the timeline's triggers: the one for sounds, and the one for effects.

// src: SDK [0x0045e0a0]
void* operator new(unsigned int nSize, int nAlignment, const char* szFile, int nLine, int nPoolType, int nPoolTag);

// The original holds the file name more than once.
// src: EXE [0x00950c00]
extern const char g_szFile_00950c00[];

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
class Maker_004dcf10 : public Maker_00847350
{
public:
    // src: GUESS (confidence: low)
    virtual ~Maker_004dcf10();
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
class TriggerTimelines_004dcf10
{
public:
    // src: GUESS (confidence: low) [0x004dcf10]
    void AddMakers();

    int m_ai00[2];              // src: GUESS (confidence: low)
    Makers_00847350 m_kMakers;  // src: GUESS (confidence: low)
};

void TriggerTimelines_004dcf10::AddMakers()
{
    const int iFlags = g_pEngineOwner_0076c1c0->m_iFlags;
    Makers_00847350& kMakers = m_kMakers;
    if (iFlags & 0x1000)
        kMakers.Add(new (1, g_szFile_00950c00, 18, 34, 0) Maker_004dcf10<0>);
    if (iFlags & 0x400)
        kMakers.Add(new (1, g_szFile_00950c00, 21, 34, 0) Maker_004dcf10<1>);
}
