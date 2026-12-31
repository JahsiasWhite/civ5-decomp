// c5d-cflags: -/EHsc -/arch:SSE2
// Small parts of the animation system: a request built and passed on, a loader's results handed to the resource
// manager, and an animation's properties read through its binding.
#include <map>

// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// src: SDK [0x0045e060]
void FStringFree(void* pBlock);
extern const char g_szFile_004e4390[];  // src: EXE [0x0093e228]
extern const char g_szFile_009cb970[];  // src: EXE [0x009cb970]

// src: GUESS (confidence: low)
class Object_00863000
{
public:
    // src: GUESS (confidence: low) [0x00863000]
    Object_00863000(int iOwner, float fValue, int iFirst, int iSecond, int iThird);
    // src: GUESS (confidence: low) [0x00863050]
    ~Object_00863000();

private:
    int m_ai00[10];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Receiver_008591a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0();
    // src: GUESS (confidence: low)
    virtual void Unused1();
    // src: GUESS (confidence: low)
    virtual void Unused2();
    // src: GUESS (confidence: low)
    virtual void Unused3();
    // src: GUESS (confidence: low)
    virtual void Unused4();
    // src: GUESS (confidence: low)
    virtual void Unused5();
    // src: GUESS (confidence: low)
    virtual void Unused6();
    // src: GUESS (confidence: low)
    virtual void Receive(Object_00863000& kRequest);
};

// src: GUESS (confidence: low)
class Sender_008591a0
{
public:
    // src: GUESS (confidence: low) [0x008591a0]
    void Send(Receiver_008591a0* pkReceiver, int iFirst, int iSecond, int iThird, int iUnused);

private:
    int m_ai00[4];   // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};

void Sender_008591a0::Send(Receiver_008591a0* pkReceiver, int iFirst, int iSecond, int iThird, int)
{
    Object_00863000 kRequest((int)this, m_fValue, iFirst, iSecond, iThird);
    pkReceiver->Receive(kRequest);
}

// src: GUESS (confidence: low)
class Resource_004e53a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0();
    // src: GUESS (confidence: low)
    virtual bool Fill(int iData, int iSize, int iFlags);

    int m_i04;    // src: GUESS (confidence: low)
    int m_iData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Manager_004e53a0
{
public:
    // src: GUESS (confidence: low) [0x00844a90]
    bool FillAndAdd(Resource_004e53a0* pkResource, int iData, int iSize, bool* pbTaken);
    // src: GUESS (confidence: low) [0x00844bb0]
    bool AddLoaded(Resource_004e53a0* pkResource);
};

// src: GUESS (confidence: low)
class Manager_004e4390
{
public:
    // src: GUESS (confidence: low) [0x00844730]
    Manager_004e4390(int iMode);
    // src: GUESS (confidence: low) [0x00492fd0]
    static Manager_004e4390* GetOrCreate();
    // src: GUESS (confidence: low)
    static Manager_004e4390* Get()
    {
        if (ms_pInstance == 0)
            ms_pInstance = new (1, g_szFile_004e4390, 0x22, 2, 0) Manager_004e4390(0);
        return ms_pInstance;
    }

    // src: GUESS (confidence: low) [0x00b4a3c0]
    static Manager_004e4390* ms_pInstance;
    char m_acData[0x17c];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Request_00859730
{
    int m_i00;                         // src: GUESS (confidence: low)
    Resource_004e53a0* m_pkResource;   // src: GUESS (confidence: low)
    int m_iData;                       // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Job_00859730
{
public:
    // src: GUESS (confidence: low) [0x00859730]
    void Finish(int iUnused);

private:
    int m_i00;                      // src: GUESS (confidence: low)
    Request_00859730* m_pkRequest;  // src: GUESS (confidence: low)
};

void Job_00859730::Finish(int)
{
    Request_00859730* pkRequest = m_pkRequest;
    Resource_004e53a0* pkResource = pkRequest->m_pkResource;
    if (pkResource)
    {
        if (pkResource->Fill(pkResource->m_iData, pkRequest->m_iData, 0))
            ((Manager_004e53a0*)Manager_004e4390::GetOrCreate())->AddLoaded(pkResource);
    }
}

// src: GUESS (confidence: low)
class Loader_00859770
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0();
    // src: GUESS (confidence: low)
    virtual void Unused1();
    // src: GUESS (confidence: low)
    virtual int GetSize();
    // src: GUESS (confidence: low)
    virtual char* GetData();

    // src: GUESS (confidence: low) [0x00859770]
    void Finish(int iUnused);

private:
    char m_ac004[0x368];              // src: GUESS (confidence: low)
    Resource_004e53a0* m_pkResource;  // +0x36c, src: GUESS (confidence: low)
};

void Loader_00859770::Finish(int)
{
    char* pcData = GetData();
    if (pcData)
    {
        Resource_004e53a0* pkResource = m_pkResource;
        bool bTaken = true;
        Manager_004e53a0* pkManager = (Manager_004e53a0*)Manager_004e4390::Get();
        pkManager->FillAndAdd(pkResource, (int)pcData, GetSize(), &bTaken);
        if (!bTaken)
            FStringFree(pcData);
    }
}

// src: GUESS (confidence: low)
class Entry_00859d60
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0(); virtual void Unused1(); virtual void Unused2(); virtual void Unused3();
    // src: GUESS (confidence: low)
    virtual void Unused4(); virtual void Unused5(); virtual void Unused6();
    // src: GUESS (confidence: low)
    virtual int GetCount();  // +0x1c
    // src: GUESS (confidence: low)
    virtual void Unused8(); virtual void Unused9(); virtual void Unused10(); virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual void Unused12(); virtual void Unused13(); virtual void Unused14(); virtual void Unused15();
    // src: GUESS (confidence: low)
    virtual void Unused16(); virtual void Unused17(); virtual void Unused18();
    // src: GUESS (confidence: low)
    virtual int GetFlags();  // +0x4c
};

// src: GUESS (confidence: low)
class Ref_0084da40
{
public:
    // src: GUESS (confidence: low) [0x0084da40]
    int GetEntry();
    // src: GUESS (confidence: low) [0x0084da70]
    int CallEntry11();

    int m_i00;    // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Value_00865e10
{
    float m_fValue;  // src: GUESS (confidence: low)
};

// The part of the map that has its code elsewhere.
// src: LIB [0x00865e10]
template <>
std::map<int, Value_00865e10>::iterator
std::_Tree<std::_Tmap_traits<int, Value_00865e10, std::less<int>, std::allocator<std::pair<const int, Value_00865e10> >,
                             false> >::find(const int& iKey);

// src: GUESS (confidence: low)
class Weights_008662a0
{
public:
    // src: GUESS (confidence: low) [0x008662a0]
    float GetWeight(int iTrack);

private:
    char m_ac00[0x38];                    // src: GUESS (confidence: low)
    std::map<int, Value_00865e10> m_kWeights;  // +0x38, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Part_00859d60
{
public:
    // src: GUESS (confidence: low) [0x00859d60]
    int GetCount();
    // src: GUESS (confidence: low) [0x00859d80]
    float GetWeight(int iTrack);

private:
    int m_ai00[2];               // src: GUESS (confidence: low)
    Ref_0084da40* m_pkBinding;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Part_00859dc0
{
public:
    // src: GUESS (confidence: low) [0x00859dc0]
    int GetEntry(int iUnused);

private:
    int m_ai00[5];               // src: GUESS (confidence: low)
    Ref_0084da40* m_pkBinding;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Part_00859dd0
{
public:
    // src: GUESS (confidence: low) [0x00859dd0]
    int GetFlags();

private:
    int m_i00;                   // src: GUESS (confidence: low)
    Ref_0084da40* m_pkBinding;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Part_00859df0
{
public:
    // src: GUESS (confidence: low) [0x00859df0]
    int GetKind();

private:
    int m_ai00[3];               // src: GUESS (confidence: low)
    Ref_0084da40* m_pkBinding;   // src: GUESS (confidence: low)
};

int Part_00859d60::GetCount()
{
    return ((Entry_00859d60*)m_pkBinding->GetEntry())->GetCount();
}

float Part_00859d60::GetWeight(int iTrack)
{
    Weights_008662a0* pkWeights = (Weights_008662a0*)m_pkBinding->CallEntry11();
    if (!pkWeights)
        return 0.0f;
    return pkWeights->GetWeight(iTrack);
}

int Part_00859dc0::GetEntry(int)
{
    return m_pkBinding->GetEntry();
}

int Part_00859dd0::GetFlags()
{
    return ((Entry_00859d60*)m_pkBinding->GetEntry())->GetFlags();
}

int Part_00859df0::GetKind()
{
    return m_pkBinding->m_iKind;
}

// src: GUESS (confidence: low)
class Comparable_00833780
{
public:
    // src: GUESS (confidence: low) [0x00480f40]
    bool Equal(const Comparable_00833780* pkOther) const;
};

// src: GUESS (confidence: low)
class Typed_0085a310
{
public:
    // src: GUESS (confidence: low)
    virtual const Comparable_00833780* GetType();
    // src: GUESS (confidence: low) [0x0085a310]
    Typed_0085a310* Cast(const Comparable_00833780* pkType);
};

Typed_0085a310* Typed_0085a310::Cast(const Comparable_00833780* pkType)
{
    return GetType()->Equal(pkType) ? this : 0;
}

// src: GUESS (confidence: low)
class Allocator_00860a60
{
public:
    // src: GUESS (confidence: low) [0x00860a60]
    void* Allocate(unsigned int uiSize);
};

void* Allocator_00860a60::Allocate(unsigned int uiSize)
{
    return operator new(uiSize, 1, g_szFile_009cb970, 0x18, 8, 0);
}

float Weights_008662a0::GetWeight(int iTrack)
{
    std::map<int, Value_00865e10>::iterator it = m_kWeights.find(iTrack);
    if (it == m_kWeights.end())
        return 0.0f;
    return it->second.m_fValue;
}
