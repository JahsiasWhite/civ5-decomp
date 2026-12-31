// c5d-cflags: -/EHsc -/GL +/GS-
// Closes the connection to the tuner: its handlers are taken out and its Lua state and heap are freed.
// src: GUESS (confidence: low)
struct lua_State;
// src: GUESS (confidence: low) [0x008896c0]
extern "C" void __cdecl lua_close(lua_State* L);
// src: GUESS (confidence: low) [0x00939354]
extern "C" __declspec(dllimport) int __stdcall HeapDestroy(void* hHeap);
// src: GUESS (confidence: low) [0x0086a060]
void Lock_0086a060();
// src: GUESS (confidence: low) [0x0086a070]
void Unlock_0086a070();
// src: GUESS (confidence: low) [0x00b25adc]
extern void* g_hTrackedAllocHeap;
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low)
class Object_007778d0;
// src: GUESS (confidence: low)
struct Delegate_0071d1c0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    void* m_pObject;
    // src: GUESS (confidence: low)
    void (*m_pfnHandle)();
};
// src: GUESS (confidence: low)
struct Delegate_00777670
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    void* m_pObject;
    // src: GUESS (confidence: low)
    void (*m_pfnHandle)();
};
// src: GUESS (confidence: low) [0x005ce870]
void Unregister_0071d1c0(const Delegate_0071d1c0& kDelegate);
// src: GUESS (confidence: low) [0x00777670]
void Unregister_00777670(const Delegate_00777670& kDelegate);
// src: GUESS (confidence: low) [0x00776130]
void OnFirst_00776130();
// src: GUESS (confidence: low) [0x00776170]
void OnSecond_00776170();
// src: GUESS (confidence: low)
class Connection_0077cf80
{
public:
    // src: GUESS (confidence: low) [0x00782810]
    ~Connection_0077cf80();
    // src: GUESS (confidence: low) [0x0077cf80]
    void Close();

    // src: GUESS (confidence: low)
    char m_ac00[0x818fc];
};
// FireWorks' vector (FFastVector.h) for plain elements; only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
        // src: SDK
        static void FreeAligned(void* pBlock) { FireFreeAligned(pBlock); }
    };

    // src: SDK
    ~BaseVector() {}

    // src: SDK
    void clear()
    {
        Destroy(m_pData, m_uiCurrSize);
        m_uiCurrSize = 0;
    }

protected:
    // src: SDK
    void Destroy(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
        {
            for (unsigned int i = 0; i < uiCount; ++i)
                pElements[i].~T();
        }
    }

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType> class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    ~FFastVector() { Free(this->m_pData, this->m_uiCurrSize); }

    // src: SDK
    void Free(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
            this->Destroy(pElements, uiCount);
        BaseVector<T, bPODType>::FDefaultFastVectorAllocator::FreeAligned((void*)pElements);
    }
};

// A pool of numbered slots that is reset and freed with its owner.
// src: GUESS (confidence: low)
struct Buffer_00777770
{
    // src: GUESS (confidence: low)
    __forceinline ~Buffer_00777770() { Reset(); }

    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        m_uiFirstFree = 0xfffffff;
        m_kSlots.clear();
        m_i04 = 0;
    }

    unsigned int m_uiFirstFree;
    int m_i04;
    FFastVector<int, false> m_kSlots;
    int m_ai14[3];
};

// src: GUESS (confidence: low)
class Object_007778d0
{
public:
    // src: GUESS (confidence: low) [0x00777770]
    virtual ~Object_007778d0();

    // src: GUESS (confidence: low)
    Connection_0077cf80 m_kConnection;
    // src: GUESS (confidence: low)
    lua_State* m_L;
    // src: GUESS (confidence: low)
    Buffer_00777770 m_kPool;
};

// src: GUESS (confidence: low) [0x00777770]
Object_007778d0::~Object_007778d0()
{
    {
        Delegate_0071d1c0 kDelegate;
        kDelegate.m_pfnHandle = &OnFirst_00776130;
        kDelegate.m_pObject = this;
        Unregister_0071d1c0(kDelegate);
    }
    {
        Delegate_00777670 kDelegate;
        kDelegate.m_pfnHandle = &OnSecond_00776170;
        kDelegate.m_pObject = this;
        Unregister_00777670(kDelegate);
    }
    m_kConnection.Close();
    Lock_0086a060();
    lua_close(m_L);
    Unlock_0086a070();
    HeapDestroy(g_hTrackedAllocHeap);
}
