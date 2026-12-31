// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// A message with a new decal: puts it into the list, gives it its state and sends it to the trace. While events
// are held back the message waits.

// The parts of FireWorks' FFastVector, FFastAllocator and FCustomList (FFastList.h) that are used here.
// src: SDK
template <class T, bool bPODType = false> class FFastAllocator
{
public:
    // src: SDK
    T& operator[](unsigned int ui) { return m_pData[ui]; }
    // src: SDK
    unsigned int MaxIndex() const { return m_uiCurrSize; }

protected:
    unsigned int m_uiFirstEmpty;   // src: SDK
    unsigned int m_uiSize;         // src: SDK
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};

// src: SDK
struct ListNode
{
    unsigned int uiNext;  // src: SDK
    unsigned uiPrev : 31;  // src: SDK
    unsigned bValid : 1;  // src: SDK
};

// src: SDK
template <class T> struct MultiListNodePolicy
{
    // src: SDK
    unsigned int LIST_GetNext() const { return node.uiNext; }
    // src: SDK
    bool LIST_GetDeleted() const { return !node.bValid; }

    ListNode node;  // src: SDK
    T data;         // src: SDK
};

// src: SDK
template <class T_ALLOCATOR> class FCustomList_Tail_Member
{
public:
    // src: SDK
    T_ALLOCATOR& get_allocator() { return m_kAllocator; }

protected:
    T_ALLOCATOR m_kAllocator;  // src: SDK
};

// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_00650ac0;
// src: GUESS (confidence: low)
struct Handler_00650800
{
    // src: GUESS (confidence: low)
    typedef void (HandlerSet_00650ac0::*Callback)(int);
    // src: GUESS (confidence: low)
    __forceinline Handler_00650800(HandlerSet_00650ac0* pkObject, Callback pfnCallback)
    {
        m_pfnCallback = pfnCallback;
        m_pkObject = pkObject;
    }
    HandlerSet_00650ac0* m_pkObject;  // src: GUESS (confidence: low)
    Callback m_pfnCallback;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Block_00659590;
// src: GUESS (confidence: low)
struct Vector4_00659590;
// src: GUESS (confidence: low)
class CommandBuffer_00659590
{
public:
    // src: GUESS (confidence: low) [0x00659590]
    void Add(const Block_00659590& kBlock, const Vector4_00659590& kVector, int iKind);
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix_00650800
{
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Body_00650800
{
    int m_ai00[22];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_00650800
{
    Body_00650800 m_kBody;  // src: GUESS (confidence: low)
    float m_fSize;  // src: GUESS (confidence: low)
    bool m_b5c;  // src: GUESS (confidence: low)
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    Matrix_00650800 m_kMatrix;  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
    bool m_bTraced;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Info_0064f2e0 : public Message_00650800
{
    int m_iId;  // src: GUESS (confidence: low)
    int m_ia4;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_00650620
{
    int m_ai00[62];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Decal_00650800
{
    // src: GUESS (confidence: low) [0x0064f350]
    Decal_00650800(float fAge);
    // src: GUESS (confidence: low) [0x0085b020]
    ~Decal_00650800();
    double m_ad00[31];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_00650620
{
public:
    // src: GUESS (confidence: low) [0x00650620]
    int Add(const Item_00650620& kItem);
};
// src: GUESS (confidence: low)
class Timeline_00650550
{
public:
    // src: GUESS (confidence: low) [0x0064f820]
    void Update();
};
// src: GUESS (confidence: low)
class DecalList_00650800 : public FCustomList_Tail_Member<FFastAllocator<MultiListNodePolicy<Item_00650620> > >
{
public:
    // src: GUESS (confidence: low)
    __forceinline Item_00650620& back() { return get_allocator()[m_uiLast].data; }

private:
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00650ac0
{
public:
    // src: GUESS (confidence: low) [0x00650800]
    void OnEvent_00650800(int iArg);
    // src: GUESS (confidence: low) [0x0064ffa0]
    void UpdateDecal_0064ffa0(Item_00650620* pkDecal, Info_0064f2e0* pkInfo);

private:
    int m_i00;  // src: GUESS (confidence: low)
    DecalList_00650800 m_kDecals;  // src: GUESS (confidence: low)
    CommandBuffer_00659590 m_kQueue;  // src: GUESS (confidence: low)
    unsigned int m_bHold : 1;  // src: GUESS (confidence: low)
    float m_fFade;  // src: GUESS (confidence: low)
    float m_fLife;  // src: GUESS (confidence: low)
};

void HandlerSet_00650ac0::OnEvent_00650800(int iArg)
{
    if (m_bHold)
    {
        m_kQueue.Add(*(const Block_00659590*)iArg, (const Vector4_00659590&)Handler_00650800(this,
                         &HandlerSet_00650ac0::OnEvent_00650800), 0);
        return;
    }
    int iDecal = ((List_00650620&)m_kDecals).Add((const Item_00650620&)Decal_00650800(m_fLife + m_fFade));
    Item_00650620& kDecal = m_kDecals.back();
    const Message_00650800* pkMessage = (const Message_00650800*)iArg;
    Info_0064f2e0 kInfo;
    kInfo.m_b5c = true;
    kInfo.m_kBody = pkMessage->m_kBody;
    kInfo.m_kMatrix = pkMessage->m_kMatrix;
    kInfo.m_fSize = pkMessage->m_fSize;
    kInfo.m_bTraced = pkMessage->m_bTraced;
    kInfo.m_iState = pkMessage->m_iState;
    kInfo.m_iId = iDecal;
    kInfo.m_iA = pkMessage->m_iA;
    kInfo.m_iB = pkMessage->m_iB;
    UpdateDecal_0064ffa0(&kDecal, &kInfo);
    ((Timeline_00650550&)kDecal).Update();
}
