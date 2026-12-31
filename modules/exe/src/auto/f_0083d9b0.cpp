// c5d-cflags: -/EHsc
// The cache of Granny assets: loads files of the two kinds through the resource manager, at once or later, and hands
// out counted references to them or to the assets in them.
// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// src: GUESS (confidence: low) [0x0093e228]
extern const char g_szFile_004e4390[];

// Two of the copies of this file's name.
// src: EXE [0x009c8fdc]
extern const char g_szFile_009c8fdc[];
// src: EXE [0x009c9030]
extern const char g_szFile_009c9030[];

// src: GUESS (confidence: low)
class Listener_00859b00;
// src: GUESS (confidence: low)
class FGrannyAsset_0083d9b0;
// src: GUESS (confidence: low)
class Resource_004e53a0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Resource_004e53a0();
    // src: GUESS (confidence: low)
    __forceinline void AddRef() { ++m_iRefs; }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        if (--m_iRefs <= 0)
            delete this;
    }
    int m_iRefs;  // src: GUESS (confidence: low)
    int m_ai08[4];                 // src: GUESS (confidence: low)
    FGrannyAsset_0083d9b0* m_pkAsset;  // +0x18, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ResourcePtr_004e53a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~ResourcePtr_004e53a0()
    {
        if (m_pResource != 0)
            m_pResource->Release();
    }
    Resource_004e53a0* m_pResource;  // src: GUESS (confidence: low)
};
// The manager of everything that is loaded from files.
// src: GUESS (confidence: low)
class Manager_004e53a0
{
public:
    // src: GUESS (confidence: low) [0x00844730]
    Manager_004e53a0(int iMode);
    // Makes the manager when there is none yet.
    // src: GUESS (confidence: low)
    static __forceinline Manager_004e53a0* GetOrCreate()
    {
        if (ms_pInstance == 0)
            ms_pInstance = new (1, g_szFile_004e4390, 0x22, 2, 0) Manager_004e53a0(0);
        return ms_pInstance;
    }
    // The same, compiled on its own.
    // src: GUESS (confidence: low) [0x00492fd0]
    static Manager_004e53a0* Get();
    // src: GUESS (confidence: low) [0x00844ff0]
    ResourcePtr_004e53a0 Load(int iKind, const char* szName, int iFlags, int iOptions);
    // src: GUESS (confidence: low) [0x008455e0]
    ResourcePtr_004e53a0 LoadLater(int iKind, const char* szName, unsigned int uiFlags, Listener_00859b00* pkListener,
                                   void* pvContext);
    // src: GUESS (confidence: low) [0x00844bb0]
    bool AddLoaded(Resource_004e53a0* pkResource);
    // src: GUESS (confidence: low) [0x00b4a3c0]
    static Manager_004e53a0* ms_pInstance;

    char m_ac[0x17c];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Instance_004e8950;
// src: GUESS (confidence: low)
class FGrannyAsset_0083d9b0
{
public:
    // src: GUESS (confidence: low)
    virtual ~FGrannyAsset_0083d9b0();
    // src: GUESS (confidence: low)
    virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    // src: GUESS (confidence: low)
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a();
    // src: GUESS (confidence: low)
    virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    // src: GUESS (confidence: low)
    virtual void v10(); virtual void v11();
    // src: GUESS (confidence: low)
    virtual int GetCount(int iKind);
    // src: GUESS (confidence: low)
    virtual void v13();
    // src: GUESS (confidence: low)
    virtual Instance_004e8950* CreateInstance();
    // src: GUESS (confidence: low)
    __forceinline void AddRef() { ++m_iRefs; }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        if (--m_iRefs <= 0)
            delete this;
    }
    // src: GUESS (confidence: low) [0x00852980]
    int SetFlags(int iFlags);

    int m_iRefs;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_008ed410
{
public:
    // src: GUESS (confidence: low) [0x00852ea0]
    float ExchangeFloat(float fValue);
};
// A new asset is made as this class.
// src: GUESS (confidence: low)
class Object_00858dd0
{
public:
    // src: GUESS (confidence: low) [0x00858dd0]
    Object_00858dd0();

    char m_ac00[0xc8];  // src: GUESS (confidence: low)
};

// A counted reference to one kind of resource.
// src: GUESS (confidence: low)
template <class T> class Ref_0083d9b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Ref_0083d9b0(T* pkObject) : m_pkObject(pkObject)
    {
        if (m_pkObject != 0)
            m_pkObject->AddRef();
    }
    // src: GUESS (confidence: low)
    __forceinline Ref_0083d9b0(const Ref_0083d9b0& kOther) : m_pkObject(kOther.m_pkObject)
    {
        if (m_pkObject != 0)
            m_pkObject->AddRef();
    }
    // src: GUESS (confidence: low)
    __forceinline ~Ref_0083d9b0()
    {
        if (m_pkObject != 0)
            m_pkObject->Release();
    }

    T* m_pkObject;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Cache_00493630
{
public:
    // src: GUESS (confidence: low) [0x0083e130]
    virtual Ref_0083d9b0<FGrannyAsset_0083d9b0> LoadAsset(const char* szName, int iFlags, int iOptions);
    // src: GUESS (confidence: low) [0x0083e1f0]
    virtual Instance_004e8950* LoadInstance(const char* szName, int iFlags, int iOptions);
    // src: GUESS (confidence: low) [0x0083e310]
    virtual Ref_0083d9b0<Resource_004e53a0> LoadLater(const char* szName, void* pvContext);
    // src: GUESS (confidence: low) [0x0083e280]
    virtual Ref_0083d9b0<Resource_004e53a0> LoadLaterFor(const char* szName, unsigned int uiFlags,
                                                         Listener_00859b00* pkListener, void* pvContext);
    // src: GUESS (confidence: low) [0x0083d9b0]
    virtual FGrannyAsset_0083d9b0* CreateAsset();
    // src: GUESS (confidence: low) [0x0083e3a0]
    virtual Ref_0083d9b0<FGrannyAsset_0083d9b0> LoadAnimationAsset(const char* szName, int iFlags, int iOptions);
    // src: GUESS (confidence: low) [0x0083e460]
    virtual Ref_0083d9b0<Resource_004e53a0> LoadAnimations(const char* szName, int iFlags, int iOptions);
};
extern Cache_00493630* g_pCache_00493630;  // src: GUESS (confidence: low) [0x05de5dd8]

FGrannyAsset_0083d9b0* Cache_00493630::CreateAsset()
{
    return (FGrannyAsset_0083d9b0*)new (1, g_szFile_009c9030, 0x4ae, 0x1b, 0) Object_00858dd0;
}

// src: GUESS (confidence: low)
class AssetMaker_0083d9e0
{
public:
    // src: GUESS (confidence: low) [0x0083d9e0]
    FGrannyAsset_0083d9b0* Create();

    int m_ai00[2];   // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
    int m_iFlags;    // src: GUESS (confidence: low)
};

FGrannyAsset_0083d9b0* AssetMaker_0083d9e0::Create()
{
    FGrannyAsset_0083d9b0* pkAsset = g_pCache_00493630->CreateAsset();
    float fScale = m_fScale;
    if (fScale > 0.0f)
        ((Host_008ed410*)pkAsset)->ExchangeFloat(fScale);
    pkAsset->SetFlags(m_iFlags);
    return pkAsset;
}

// Reads a resource's data in.
// src: GUESS (confidence: low)
class Reader_0083db80
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual bool Read(int iData, int iSize, int iOffset);

    // src: GUESS (confidence: low)
    __forceinline int GetData() const { return m_iData; }

    int m_i04;    // src: GUESS (confidence: low)
    int m_iData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Request_0083db80
{
    // src: GUESS (confidence: low)
    __forceinline int GetOffset() const { return m_iOffset; }

    int m_i00;                    // src: GUESS (confidence: low)
    Reader_0083db80* m_pkReader;  // the resource itself, src: GUESS (confidence: low)
    int m_iSize;                  // src: GUESS (confidence: low)
    int m_iOffset;                // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LoadJob_0083db80
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low) [0x0083db80]
    void Finish(bool bRead);

    Request_0083db80* m_pkRequest;  // src: GUESS (confidence: low)
    int m_ai08[3];                  // src: GUESS (confidence: low)
    bool m_bCancelled;              // +0x14, src: GUESS (confidence: low)
};

void LoadJob_0083db80::Finish(bool bRead)
{
    Request_0083db80* pkRequest = m_pkRequest;
    if (bRead && !m_bCancelled &&
        pkRequest->m_pkReader->Read(pkRequest->m_pkReader->GetData(), pkRequest->m_iSize, pkRequest->GetOffset()))
    {
        Resource_004e53a0* pkResource = (Resource_004e53a0*)pkRequest->m_pkReader;
        Manager_004e53a0::Get()->AddLoaded(pkResource);
    }
}

Ref_0083d9b0<FGrannyAsset_0083d9b0> Cache_00493630::LoadAsset(const char* szName, int iFlags, int iOptions)
{
    Ref_0083d9b0<Resource_004e53a0> kResource(
        Manager_004e53a0::GetOrCreate()->Load(0, szName, iFlags,
            iOptions).m_pResource);
    if (kResource.m_pkObject)
        return Ref_0083d9b0<FGrannyAsset_0083d9b0>(kResource.m_pkObject->m_pkAsset);
    return Ref_0083d9b0<FGrannyAsset_0083d9b0>(0);
}

Instance_004e8950* Cache_00493630::LoadInstance(const char* szName, int iFlags, int iOptions)
{
    Ref_0083d9b0<FGrannyAsset_0083d9b0> kAsset(LoadAsset(szName, iFlags, iOptions));
    if (kAsset.m_pkObject && kAsset.m_pkObject->GetCount(1))
        return kAsset.m_pkObject->CreateInstance();
    return 0;
}

Ref_0083d9b0<Resource_004e53a0> Cache_00493630::LoadLaterFor(const char* szName, unsigned int uiFlags,
                                                             Listener_00859b00* pkListener, void* pvContext)
{
    return Ref_0083d9b0<Resource_004e53a0>(
        Manager_004e53a0::GetOrCreate()->LoadLater(0, szName, uiFlags, pkListener, pvContext).m_pResource);
}

Ref_0083d9b0<Resource_004e53a0> Cache_00493630::LoadLater(const char* szName, void* pvContext)
{
    return Ref_0083d9b0<Resource_004e53a0>(Manager_004e53a0::GetOrCreate()->LoadLater(0, szName, 0, 0,
            pvContext).m_pResource);
}

Ref_0083d9b0<FGrannyAsset_0083d9b0> Cache_00493630::LoadAnimationAsset(const char* szName, int iFlags, int iOptions)
{
    Ref_0083d9b0<Resource_004e53a0> kResource(
        Manager_004e53a0::GetOrCreate()->Load(1, szName, iFlags,
            iOptions).m_pResource);
    if (kResource.m_pkObject)
        return Ref_0083d9b0<FGrannyAsset_0083d9b0>(kResource.m_pkObject->m_pkAsset);
    return Ref_0083d9b0<FGrannyAsset_0083d9b0>(0);
}

Ref_0083d9b0<Resource_004e53a0> Cache_00493630::LoadAnimations(const char* szName, int iFlags, int iOptions)
{
    return Ref_0083d9b0<Resource_004e53a0>(
        Manager_004e53a0::GetOrCreate()->Load(1, szName, iFlags, iOptions).m_pResource);
}

// What a job is made from.
// src: GUESS (confidence: low)
class Source_00859900
{
public:
    int m_ai00[2];  // src: GUESS (confidence: low)
    int m_iFlags;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_00859900
{
public:
    // src: GUESS (confidence: low) [0x008598b0]
    Second_00859900(const Source_00859900* pkSource);
    // src: GUESS (confidence: low)
    virtual ~Second_00859900();

    int m_ai04[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Job_0083eb30 : public Second_00859900
{
public:
    // src: GUESS (confidence: low)
    Job_0083eb30(const Source_00859900* pkSource, bool bNow) : Second_00859900(pkSource), m_bNow(bNow) {}
    // src: GUESS (confidence: low)
    virtual ~Job_0083eb30();

    bool m_bNow;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0083eb30]
Job_0083eb30* __stdcall NewJob_0083eb30(const Source_00859900* pkSource)
{
    return new (1, g_szFile_009c8fdc, 0x413, 0x21, 0)
        Job_0083eb30(pkSource, (pkSource->m_iFlags & 0x100) != 0);
}
