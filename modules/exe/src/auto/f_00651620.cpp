// c5d-cflags: -/EHsc +/GS-
// Adds the maker of the game's own kind of state machine.

// src: SDK [0x0045e0a0]
void* operator new(unsigned int nSize, int nAlignment, const char* szFile, int nLine, int nPoolType, int nPoolTag);

// The original holds the file name more than once.
// src: EXE [0x0096c058]
extern const char g_szFile_0096c058[];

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
class Maker_00651620 : public Maker_00847350
{
public:
    // src: GUESS (confidence: low)
    virtual ~Maker_00651620();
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
// src: GUESS (confidence: low)
class MemberAddress_005e52f0
{
public:
    // src: GUESS (confidence: low) [0x00846420]
    int* GetMember();
};
// src: GUESS (confidence: low)
class StateMachines_00651620
{
public:
    // src: GUESS (confidence: low) [0x00651620]
    void AddMakers();
};

void StateMachines_00651620::AddMakers()
{
    Makers_00847350* pkMakers = (Makers_00847350*)((MemberAddress_005e52f0*)this)->GetMember();
    pkMakers->Add(new (1, g_szFile_0096c058, 22, 36, 0) Maker_00651620<0>);
}
