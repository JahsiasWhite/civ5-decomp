// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Loads a leader's camera path from a file, ties it to the model's bones and finds the node to start from.
// c5d-review: the options' base is novtable because the original leaves out its table.
#include <string.h>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_005690c0();
// src: GUESS (confidence: low)
struct Header_005690c0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_005690c0
{
    // src: GUESS (confidence: low)
    __forceinline String_005690c0() { m_pszData = (char*)((Header_005690c0*)GetInitData_005690c0() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_005690c0() { Release(); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_005690c0* pkHeader = (Header_005690c0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_005690c0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_005690c0*)GetInitData_005690c0() + 1);
    }
    // The same, not compiled in place.
    // src: GUESS (confidence: low) [0x0040a6b0]
    void ReleaseWithCall();
    char* m_pszData;  // src: GUESS (confidence: low)
};
// A message that was put together from a format.
// src: GUESS (confidence: low)
struct Message_005690c0
{
    // The same as Release, not compiled in place.
    // src: GUESS (confidence: low) [0x0040a6b0]
    void ReleaseWithCall();
    // For a message that isn't used again: gives the block back, and leaves out setting the empty text.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_005690c0* pkHeader = (Header_005690c0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_005690c0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        GetInitData_005690c0();
    }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e5d0]
Message_005690c0* Format_005690c0(Message_005690c0* pkResult, int iKind, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Reports_005690c0
{
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(const Message_005690c0* pkMessage);
};
// src: GUESS (confidence: low) [0x00c27d00]
extern Reports_005690c0 g_kReports_005690c0;
// src: GUESS (confidence: low)
class CountedBase_005690c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline CountedBase_005690c0() : m_iReferences(0) {}
    // src: GUESS (confidence: low)
    virtual ~CountedBase_005690c0() {}
    // src: GUESS (confidence: low)
    __forceinline void AddRef() { ++m_iReferences; }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        --m_iReferences;
        if (m_iReferences <= 0)
            delete this;
    }
    int m_iReferences;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Counted_005690c0 : public CountedBase_005690c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Counted_005690c0() {}
    // src: GUESS (confidence: low)
    virtual ~Counted_005690c0() {}
};
// src: GUESS (confidence: low)
template <class T> struct Pointer_005690c0
{
    // src: GUESS (confidence: low)
    __forceinline Pointer_005690c0() {}
    // src: GUESS (confidence: low)
    __forceinline Pointer_005690c0(T* pk) : m_pk(pk)
    {
        if (m_pk)
            m_pk->AddRef();
    }
    // src: GUESS (confidence: low)
    __forceinline Pointer_005690c0(const Pointer_005690c0& kOther) : m_pk(kOther.m_pk)
    {
        if (m_pk)
            m_pk->AddRef();
    }
    // src: GUESS (confidence: low) [0x004e38a0]
    ~Pointer_005690c0()
    {
        if (m_pk)
            m_pk->Release();
    }
    T* m_pk;  // src: GUESS (confidence: low)
};
// The place that a file is loaded from.
// src: GUESS (confidence: low)
class Place_005690c0 : public Counted_005690c0, public String_005690c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Place_005690c0() {}
    // src: GUESS (confidence: low)
    virtual ~Place_005690c0() { m_iReferences = 0; }
};
// src: GUESS (confidence: low)
class __declspec(novtable) OptionsBase_005690c0 : public CountedBase_005690c0
{
public:
    // src: GUESS (confidence: low) [0x0083e4f0]
    OptionsBase_005690c0(float fScale, Counted_005690c0* pkPlace, int i1, int i2);
    // src: GUESS (confidence: low)
    virtual ~OptionsBase_005690c0() { m_iReferences = 0; }
    float m_fScale;  // src: GUESS (confidence: low)
    int m_i0c;
    Pointer_005690c0<Counted_005690c0> m_kPlace;  // src: GUESS (confidence: low)
    int m_i14;
};
// src: GUESS (confidence: low)
class Options_005690c0 : public OptionsBase_005690c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Options_005690c0(float fScale, Counted_005690c0* pkPlace, int i1,
                                   int i2) : OptionsBase_005690c0(fScale, pkPlace, i1, i2) {}
    // src: GUESS (confidence: low)
    virtual ~Options_005690c0() {}
};
// src: GUESS (confidence: low)
class Listener_005690c0
{
public:
    virtual void V00();
    // src: GUESS (confidence: low)
    __forceinline Listener_005690c0() : m_iA(0) {}
    int m_iA;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CameraListener_005690c0 : public Listener_005690c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline CameraListener_005690c0() : m_iB(0), m_iC(0) {}
    virtual void V00();
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
class Camera_005690c0;
// src: GUESS (confidence: low)
class Renderer_005690c0
{
public:
    // src: GUESS (confidence: low) [0x0056d900]
    Renderer_005690c0();
    // src: GUESS (confidence: low) [0x0056fab0]
    bool Begin(int iContext, void* pvItems, int iMode);
    char m_ac0000[0x13c4];  // src: GUESS (confidence: low)
    int m_iBone;  // src: GUESS (confidence: low)
    Camera_005690c0* m_pkCamera;  // src: GUESS (confidence: low)
    char m_ac13cc[0x58];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Loader_005690c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Loader_005690c0() : m_iContext(0), m_iCount(0), m_iMax(64) { m_piItems = m_aiStore; }
    // src: GUESS (confidence: low) [0x0056e870]
    ~Loader_005690c0();
    // src: GUESS (confidence: low) [0x0056dd60]
    void Init(void* pvAsset, Listener_005690c0* pkListener, int iMode);
    // src: GUESS (confidence: low) [0x00571c60]
    bool Load(const char* szFile, int iMode, Pointer_005690c0<OptionsBase_005690c0> kOptions);
    int m_iContext;  // src: GUESS (confidence: low)
    Renderer_005690c0 m_kRenderer;  // src: GUESS (confidence: low)
    int* m_piItems;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int m_iMax;  // src: GUESS (confidence: low)
    int m_aiStore[64];  // src: GUESS (confidence: low)
    bool m_bResized;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Models_00506b40
{
public:
    // src: GUESS (confidence: low)
    __forceinline Models_00506b40() {}
    // src: GUESS (confidence: low) [0x00506b40]
    bool Create(void* pvAsset, void* pvHolder, unsigned char ucKind, int iPlace, const void* pvOrder);
};

// src: GUESS (confidence: low)
struct Node_005690c0
{
    int m_iPrevious;  // src: GUESS (confidence: low)
    int m_iNext;  // src: GUESS (confidence: low)
    int m_iLastChild;  // src: GUESS (confidence: low)
    int m_iParent;  // src: GUESS (confidence: low)
    char m_ac10[0x8c];  // src: GUESS (confidence: low)
    unsigned short m_usRecord;  // src: GUESS (confidence: low)
    char m_ac9e[0x12];  // src: GUESS (confidence: low)
};

struct Cursor_005690c0;

// src: GUESS (confidence: low)
struct Pool_005690c0
{
    // src: GUESS (confidence: low)
    __forceinline Cursor_005690c0 Rbegin();
    int m_ai00[2];  // src: GUESS (confidence: low)
    Node_005690c0* m_pkNodes;  // src: GUESS (confidence: low)
    int m_ai0c[4];  // src: GUESS (confidence: low)
    int m_iLast;  // src: GUESS (confidence: low)
    int m_ai20[2];  // src: GUESS (confidence: low)
};

// Walks over the nodes from the last one to the first.
// src: GUESS (confidence: low)
struct Cursor_005690c0
{
    // src: GUESS (confidence: low) [0x00567210]
    Cursor_005690c0& SeekLast(int iNode, Pool_005690c0* pkPool);
    // src: GUESS (confidence: low) [0x00567250]
    int Prev();
    // src: GUESS (confidence: low)
    __forceinline Node_005690c0& Get() const { return m_pkPool->m_pkNodes[m_iNode]; }
    // src: GUESS (confidence: low)
    __forceinline Cursor_005690c0() {}
    // src: GUESS (confidence: low)
    __forceinline Cursor_005690c0(Pool_005690c0* pkPool, int iNode) : m_pkPool(pkPool), m_iNode(iNode) {}
    // src: GUESS (confidence: low)
    __forceinline Cursor_005690c0 End() const { return Cursor_005690c0(m_pkPool, 0xfffffff); }
    // src: GUESS (confidence: low)
    __forceinline bool operator!=(const Cursor_005690c0& k) const { return m_pkPool != k.m_pkPool || m_iNode != k.m_iNode; }
    // src: GUESS (confidence: low)
    __forceinline Cursor_005690c0& operator++() { m_iNode = Prev(); return *this; }
    Pool_005690c0* m_pkPool;  // src: GUESS (confidence: low)
    int m_iNode;  // src: GUESS (confidence: low)
};

// Points a cursor at a chain of nodes and walks it to the last one. (Stands here as well as in its own file because the
// compiler has to see what it changes.)
// src: GUESS (confidence: low)
Cursor_005690c0& Cursor_005690c0::SeekLast(int iNode, Pool_005690c0* pkPool)
{
    m_pkPool = pkPool;
    m_iNode = iNode;
    while (iNode != 0xfffffff)
    {
        m_iNode = iNode;
        iNode = pkPool->m_pkNodes[iNode].m_iLastChild;
    }
    return *this;
}

// The node before the cursor's one, in the order in which a node comes after its children. (Stands here for the same reason.)
// src: GUESS (confidence: low)
int Cursor_005690c0::Prev()
{
    Node_005690c0* pkNode = &m_pkPool->m_pkNodes[m_iNode];
    int iPrevious = pkNode->m_iPrevious;
    if (iPrevious != 0xfffffff)
    {
        Node_005690c0* pkNodes = m_pkPool->m_pkNodes;
        int iChild = pkNodes[iPrevious].m_iLastChild;
        while (iChild != 0xfffffff)
        {
            iPrevious = iChild;
            iChild = pkNodes[iChild].m_iLastChild;
        }
        return iPrevious;
    }
    int iParent = pkNode->m_iParent;
    if (iParent != 0xfffffff)
        return iParent;
    return 0xfffffff;
}

// src: GUESS (confidence: low)
__forceinline Cursor_005690c0 Pool_005690c0::Rbegin()
{
    Cursor_005690c0 kIter;
    kIter.SeekLast(m_iLast, this);
    return kIter;
}

// src: GUESS (confidence: low)
class Flight_005690c0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V0c();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual void V18();
    // src: GUESS (confidence: low)
    virtual void V1c();
    // src: GUESS (confidence: low)
    virtual void V20();
    // src: GUESS (confidence: low)
    virtual void V24();
    // src: GUESS (confidence: low)
    virtual void V28();
    // src: GUESS (confidence: low)
    virtual void V2c();
    // src: GUESS (confidence: low)
    virtual void V30();
    // src: GUESS (confidence: low)
    virtual void V34();
    // src: GUESS (confidence: low)
    virtual void V38();
    // src: GUESS (confidence: low)
    virtual void V3c();
    // src: GUESS (confidence: low)
    virtual void V40();
    // src: GUESS (confidence: low)
    virtual void V44();
    // src: GUESS (confidence: low)
    virtual int CountTracks(int iKind);
};

// src: GUESS (confidence: low)
class Camera_005690c0
{
public:
    // src: GUESS (confidence: low) [0x005690c0]
    bool Load(const char* szFile);
    int m_iBone;  // src: GUESS (confidence: low)
    Node_005690c0* m_pkNode;  // src: GUESS (confidence: low)
    int m_ai08[2];  // src: GUESS (confidence: low)
    char m_ac010[0x74];  // src: GUESS (confidence: low)
    Flight_005690c0** m_ppkFlight;  // src: GUESS (confidence: low)
    int m_ai088[2];  // src: GUESS (confidence: low)
    char m_ac090[0x10];  // src: GUESS (confidence: low)
    Pool_005690c0 m_kNodes;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
bool Camera_005690c0::Load(const char* szFile)
{
    Loader_005690c0 kLoader;
    CameraListener_005690c0 kListener;
    kLoader.Init(m_ac010, &kListener, 0);
    kLoader.m_kRenderer.m_pkCamera = this;
    Place_005690c0 kPlace;
    Options_005690c0 kOptions(1.0f, &kPlace, 1, 0);
    kPlace.AddRef();
    Pointer_005690c0<OptionsBase_005690c0> kPointer(&kOptions);
    kOptions.AddRef();
    if (!kLoader.Load(szFile, 1, kPointer))
    {
        Message_005690c0 kMessage;
        g_kReports_005690c0.Notify(Format_005690c0(&kMessage, 1,
            "Problems loading leader camera from: '%s'.  Builder's AddAsset() call failed.", szFile));
        kMessage.Release();
        return false;
    }
    if (!kLoader.m_kRenderer.Begin(kLoader.m_iContext, kLoader.m_piItems, 0))
    {
        Message_005690c0 kMessage;
        g_kReports_005690c0.Notify(Format_005690c0(&kMessage, 1,
            "Problems loading leader camera from: '%s'.  Builder's Build() call failed.", szFile));
        kMessage.Release();
        return false;
    }
    const int iBone = kLoader.m_kRenderer.m_iBone;
    if (iBone == 0)
    {
        Message_005690c0 kMessage;
        g_kReports_005690c0.Notify(Format_005690c0(&kMessage, 1,
            "Flypath file: '%s' is missing a camera bone! I am confused", szFile));
        kMessage.ReleaseWithCall();
        return false;
    }
    if ((*m_ppkFlight)->CountTracks(3) == 0)
    {
        Message_005690c0 kMessage;
        g_kReports_005690c0.Notify(Format_005690c0(&kMessage, 1,
            "Missing flypath animations in camera file: '%s'.  I am confused.", szFile));
        kMessage.ReleaseWithCall();
    }
    Models_00506b40 kModels;
    kModels.Create(m_ac010, m_ac090, 0x10, -1, 0);
    m_pkNode = 0;
    Cursor_005690c0 kIter = m_kNodes.Rbegin();
    for (; kIter != kIter.End(); ++kIter)
    {
        if (kIter.Get().m_usRecord == 0)
        {
            m_pkNode = &kIter.Get();
            break;
        }
    }
    m_iBone = iBone;
    return true;
}
