// c5d-cflags: -/EHsc +/GS- +/Oy-
// c5d-review: volatile is only in the library's atomic type. Which fields are atomic is read off the order of the stores.
// Constructor of the base of the game's screens: the mods database, the queries on it, and the watch on the player's
// subscriptions in the Steam Workshop.
#include <intrin.h>
#include <stddef.h>
#include <string.h>
#include <list>
#include <string>
#include <vector>
#include "Database/Connection.h"
#include "Database/Results.h"

namespace tbb {

// A value that several threads use. A store lets no earlier access move past it.
// src: LIB
template <typename T>
class atomic
{
public:
    // src: LIB
    T operator=(T value)
    {
        _ReadWriteBarrier();
        my_value = value;
        return value;
    }

private:
    volatile T my_value;  // src: LIB
};

namespace internal {

// Memory that starts on a cache line of its own.
// src: LIB [0x004019a0]
void* NFS_Allocate(size_t n, size_t element_size, void* hint);

}  // namespace internal
}  // namespace tbb

// src: SDK
class CCallbackBase
{
public:
    // src: SDK
    CCallbackBase() { m_nCallbackFlags = 0; m_iCallback = 0; }
    // src: SDK
    virtual void Run(void* pvParam) = 0;
    // src: SDK
    virtual int GetCallbackSizeBytes() = 0;

protected:
    // src: SDK
    enum { k_ECallbackFlagsRegistered = 1 };
    unsigned char m_nCallbackFlags;  // src: SDK
    int m_iCallback;  // src: SDK
};

// src: SDK
extern "C" __declspec(dllimport) void SteamAPI_RegisterCallback(CCallbackBase* pCallback, int iCallback);
// src: SDK
extern "C" __declspec(dllimport) void SteamAPI_UnregisterCallback(CCallbackBase* pCallback);

// The player subscribed to something in the Workshop.
// src: SDK
struct RemoteStoragePublishedFileSubscribed_t
{
    enum { k_iCallback = 1321 };
    unsigned int m_auiData[3];
};
// The player's subscription to something ended.
// src: SDK
struct RemoteStoragePublishedFileUnsubscribed_t
{
    enum { k_iCallback = 1322 };
    unsigned int m_auiData[3];
};

// Calls T::func(P*) when Steam reports P.
// src: SDK
template <class T, class P>
class CCallback_00407de0 : private CCallbackBase
{
public:
    typedef void (T::*func_t)(P*);

    // src: SDK
    CCallback_00407de0(T* pObj, func_t func) : m_pObj(pObj), m_Func(func)
    {
        if (pObj && func)
            Register(pObj, func);
    }
    // src: SDK
    void Register(T* pObj, func_t func);
    // src: SDK
    void Unregister() { SteamAPI_UnregisterCallback(this); }

private:
    // src: SDK
    virtual void Run(void* pvParam);
    // src: SDK
    virtual int GetCallbackSizeBytes();

    T* m_pObj;      // src: SDK
    func_t m_Func;  // src: SDK
};

template <class T, class P>
void CCallback_00407de0<T, P>::Register(T* pObj, func_t func)
{
    if (!pObj || !func)
        return;
    if (m_nCallbackFlags & k_ECallbackFlagsRegistered)
        Unregister();
    m_pObj = pObj;
    m_Func = func;
    SteamAPI_RegisterCallback(this, P::k_iCallback);
}

// src: LIB
class ConcurrentVectorBase_00407de0
{
protected:
    // src: LIB
    ConcurrentVectorBase_00407de0()
    {
        my_early_size = 0;
        my_first_block = 0;
        for (int i = 0; i < 3; ++i)
            my_storage[i] = 0;
        my_segment = my_storage;
    }

    void* (*vector_allocator_ptr)(ConcurrentVectorBase_00407de0&, size_t);  // src: LIB
    size_t my_first_block;  // src: LIB
    size_t my_early_size;   // src: LIB
    void** my_segment;      // src: LIB
    void* my_storage[3];    // src: LIB
};
// src: LIB
struct Allocator_00407de0
{
    char m_cEmpty;  // src: GUESS (confidence: low)
};
// A growing array that several threads fill.
// src: LIB
class ConcurrentVector_004093b0 : protected Allocator_00407de0, private ConcurrentVectorBase_00407de0
{
public:
    // src: LIB
    ConcurrentVector_004093b0() { vector_allocator_ptr = &Allocate; }

private:
    // src: LIB [0x00414390]
    static void* Allocate(ConcurrentVectorBase_00407de0& kVector, size_t uiCount);
};

// src: GUESS (confidence: low)
class Base_007b2130;

// Notes when the player's Workshop subscriptions change.
// src: GUESS (confidence: medium)
class SubscriptionWatch_00413850
{
public:
    // src: GUESS (confidence: medium) [0x00413850]
    SubscriptionWatch_00413850(Base_007b2130* pkOwner);

private:
    // src: GUESS (confidence: medium) [0x004141f0]
    void OnSubscribed(RemoteStoragePublishedFileSubscribed_t* pkEvent);
    // src: GUESS (confidence: medium) [0x004141f0]
    void OnUnsubscribed(RemoteStoragePublishedFileUnsubscribed_t* pkEvent);

    CCallback_00407de0<SubscriptionWatch_00413850, RemoteStoragePublishedFileSubscribed_t> m_kSubscribed;  // src: GUESS (confidence: medium)
    CCallback_00407de0<SubscriptionWatch_00413850, RemoteStoragePublishedFileUnsubscribed_t> m_kUnsubscribed;  // src: GUESS (confidence: medium)
    Base_007b2130* m_pkOwner;  // src: GUESS (confidence: medium)
    ConcurrentVector_004093b0 m_kQueue;  // src: GUESS (confidence: medium)
};

SubscriptionWatch_00413850::SubscriptionWatch_00413850(Base_007b2130* pkOwner)
    : m_kSubscribed(this, &SubscriptionWatch_00413850::OnSubscribed),
      m_kUnsubscribed(this, &SubscriptionWatch_00413850::OnUnsubscribed), m_pkOwner(pkOwner)
{
}

// src: LIB
struct QueueRep_00409540
{
    char m_acHead[0x100];    // src: GUESS (confidence: low)
    size_t items_per_page;   // src: LIB
    size_t item_size;        // src: LIB
    char m_acRest[0x118];    // src: GUESS (confidence: low)
};
// src: LIB
class ConcurrentQueueBase_00409540
{
public:
    // src: LIB
    ConcurrentQueueBase_00409540()
    {
        my_rep = (QueueRep_00409540*)tbb::internal::NFS_Allocate(1, sizeof(QueueRep_00409540), 0);
        memset(my_rep, 0, sizeof(QueueRep_00409540));
        my_rep->item_size = sizeof(void*);
        my_rep->items_per_page = 32;
    }
    virtual void* allocate_page() = 0;  // src: LIB
    virtual void deallocate_page(void* p) = 0;  // src: LIB

protected:
    QueueRep_00409540* my_rep;  // src: LIB
};
// A queue that several threads use.
// src: LIB
class ConcurrentQueue_00409540 : public ConcurrentQueueBase_00409540
{
public:
    // src: LIB [0x00409540]
    ConcurrentQueue_00409540();
    virtual void* allocate_page();  // src: LIB
    virtual void deallocate_page(void* p);  // src: LIB

private:
    char my_allocator;  // src: LIB
};

ConcurrentQueue_00409540::ConcurrentQueue_00409540()
{
}

// The function to call for an action, declared as in f_004086f0.cpp.
// src: GUESS (confidence: low)
class Action_004086f0;
typedef std::list<std::pair<const std::string, Action_004086f0*>, std::allocator<std::pair<const std::string,
    Action_004086f0*> > > ActionList_004086f0;
typedef std::vector<ActionList_004086f0::iterator, std::allocator<ActionList_004086f0::iterator> > ActionBuckets_004086f0;

// The allocator's allocate, only declared, so that the one in f_004086f0.cpp stays the only one.
// src: LIB
template <>
std::allocator<ActionList_004086f0::iterator>::pointer
std::allocator<ActionList_004086f0::iterator>::allocate(size_type uiCount);

// The library's vector::_Assign_n; its body is in f_004086f0.cpp.
// src: LIB [0x00409ba0]
template <>
void ActionBuckets_004086f0::_Assign_n(size_type uiCount, const value_type& itValue);

// The library's hash map from a text to the function to call for it, with its constructor written out: how it hashes and compares, a list
// of all its pairs, and where each bucket starts in that list.
// src: GUESS (confidence: low)
struct HashCompare_00409680
{
    HashCompare_00409680() {}
    char m_cHash;   // src: GUESS (confidence: low)
    char m_cEqual;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HashNode_00409680
{
    HashNode_00409680* m_pkNext;      // src: GUESS (confidence: medium)
    HashNode_00409680* m_pkPrevious;  // src: GUESS (confidence: medium)
    int m_aiValue[8];                 // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HashList_00409680
{
    // src: GUESS (confidence: low)
    static __forceinline HashNode_00409680* BuyNode()
    {
        HashNode_00409680* pkNode = (HashNode_00409680*)::operator new(sizeof(HashNode_00409680));
        if (pkNode)
            pkNode->m_pkNext = pkNode;
        if (&pkNode->m_pkPrevious)
            pkNode->m_pkPrevious = pkNode;
        return pkNode;
    }
    // src: GUESS (confidence: low)
    __forceinline ActionList_004086f0::iterator End() { return *(ActionList_004086f0::iterator*)&m_pkHead; }
    __forceinline HashList_00409680() : m_pkHead(BuyNode()), m_uiSize(0) {}

    char m_cAllocator;            // src: GUESS (confidence: low)
    HashNode_00409680* m_pkHead;  // src: GUESS (confidence: medium)
    unsigned int m_uiSize;        // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
class HashMap_00409680
{
public:
    // src: GUESS (confidence: low) [0x00409680]
    explicit HashMap_00409680(const HashCompare_00409680& kCompare);

    HashCompare_00409680 m_kCompare;                    // src: GUESS (confidence: low)
    HashList_00409680 m_kList;                          // +0x04, src: GUESS (confidence: medium)
    ActionBuckets_004086f0 m_kBuckets;      // +0x10, src: GUESS (confidence: medium)
    unsigned int m_uiMask;                              // +0x20, src: GUESS (confidence: medium)
    unsigned int m_uiBuckets;                           // +0x24, src: GUESS (confidence: medium)
    float m_fMaxLoad;                                   // +0x28, src: GUESS (confidence: medium)
};

HashMap_00409680::HashMap_00409680(const HashCompare_00409680& kCompare) : m_kCompare(kCompare), m_fMaxLoad(4.0f)
{
    m_kBuckets.assign(9, m_kList.End());
    m_uiMask = 7;
    m_uiBuckets = 8;
}

// src: GUESS (confidence: low)
struct Array_00407de0
{
    Array_00407de0()
    {
        m_uiSize = 0;
        m_uiMaximum = 0;
        m_pvData = 0;
    }
    void* m_pvData;            // src: GUESS (confidence: low)
    unsigned int m_uiSize;     // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_0040f070
{
public:
    // src: GUESS (confidence: low)
    Object_0040f070(Base_007b2130* pkOwner)
        : m_b3C(false), m_pkOwner(pkOwner)
    {
        m_b3D = false;
        m_i40 = 0;
        m_i44 = 0;
        m_i48 = 0;
    }
    virtual ~Object_0040f070();

    std::vector<int> m_kList;  // +0x04, src: GUESS (confidence: low)
    std::wstring m_kText;      // +0x14, src: GUESS (confidence: low)
    Array_00407de0 m_kArray;   // +0x30, src: GUESS (confidence: low)
    bool m_b3C;                // src: GUESS (confidence: low)
    tbb::atomic<bool> m_b3D;   // src: GUESS (confidence: low)
    tbb::atomic<int> m_i40;     // src: GUESS (confidence: low)
    tbb::atomic<int> m_i44;     // src: GUESS (confidence: low)
    tbb::atomic<int> m_i48;     // src: GUESS (confidence: low)
    Base_007b2130* m_pkOwner;  // +0x4c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Base_007b2130
{
public:
    // src: GUESS (confidence: low) [0x00407de0]
    Base_007b2130();
    // src: GUESS (confidence: low) [0x00407ef0]
    virtual ~Base_007b2130();

private:
    std::wstring m_strPath;            // +0x04, src: GUESS (confidence: low)
    std::wstring m_strOther;           // +0x20, src: GUESS (confidence: low)
    Database::Connection m_kDatabase;  // +0x3c, src: GUESS (confidence: medium)
    Database::Results m_kActions;      // +0xb8, src: GUESS (confidence: medium)
    HashMap_00409680 m_kNames;  // +0xf8, src: GUESS (confidence: low)
    bool m_b124;                       // src: GUESS (confidence: low)
    ConcurrentQueue_00409540 m_kQueue; // +0x128, src: GUESS (confidence: medium)
    tbb::atomic<bool> m_b134;          // src: GUESS (confidence: low)
    tbb::atomic<int> m_i138;           // src: GUESS (confidence: low)
    Object_0040f070 m_kLoader;         // +0x13c, src: GUESS (confidence: low)
    SubscriptionWatch_00413850 m_kSubscriptions;  // +0x18c, src: GUESS (confidence: medium)
};

Base_007b2130::Base_007b2130() : m_kActions(0), m_kNames(HashCompare_00409680()), m_b124(false), m_kLoader(this), m_kSubscriptions(this)
{
    m_b134 = false;
    m_i138 = 0;
}
