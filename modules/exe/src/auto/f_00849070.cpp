// c5d-cflags: -/EHsc
// Functions that an animation's expressions can call: each gets the numbers in front of it and the model it is for.
// src: GUESS (confidence: low) [0x00849070]
float Negate_00849070(int, int, int, int, int iValues, const float* pfValues)
{
    if (iValues > 0)
        return -pfValues[0];
    return 0.0f;
}

// src: GUESS (confidence: low) [0x00849110]
float Multiply_00849110(int, int, int, int, int iValues, const float* pfValues)
{
    float fProduct = 1.0f;
    for (int i = 0; i < iValues; ++i)
        fProduct *= pfValues[i];
    return fProduct;
}

// src: GUESS (confidence: low)
class Animation_00849190
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0(); virtual void Unused1(); virtual void Unused2(); virtual void Unused3();
    // src: GUESS (confidence: low)
    virtual void Unused4(); virtual void Unused5(); virtual void Unused6();
    // src: GUESS (confidence: low)
    virtual float GetSpeed();   // +0x1c
    // src: GUESS (confidence: low)
    virtual void Unused8(); virtual void Unused9(); virtual void Unused10(); virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual float GetLength();  // +0x30
    // src: GUESS (confidence: low)
    virtual void Unused13(); virtual void Unused14(); virtual void Unused15(); virtual void Unused16();
    // src: GUESS (confidence: low)
    virtual float GetEvent(int iEvent);  // +0x44
};

// src: GUESS (confidence: low) [0x00849190]
float GetSpeed_00849190(int, int, int, int, int, const float*, Animation_00849190* pkAnimation)
{
    return pkAnimation ? pkAnimation->GetSpeed() : 0.0f;
}

// src: GUESS (confidence: low)
class FCriticalSection
{
public:
    // src: SDK [0x0045e110]
    void Enter();
    // src: SDK [0x0045e120]
    void Leave();

    int m_ai00[6];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class CriticalSection_00873550 : public FCriticalSection
{
};

extern CriticalSection_00873550 g_kCriticalSection_05df4740;  // src: GUESS (confidence: low) [0x05df4740]

// src: GUESS (confidence: low) [0x008491e0]
void WaitForLock_008491e0()
{
    g_kCriticalSection_05df4740.Enter();
    g_kCriticalSection_05df4740.Leave();
}

// src: GUESS (confidence: low)
struct Item_0056c820
{
    char m_ac00[0x16];  // src: GUESS (confidence: low)
    short m_sTrack;     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Model_0056c820
{
public:
    // src: GUESS (confidence: low) [0x0084d7c0]
    Item_0056c820* GetItem(int iItem);

    char m_ac00[0x50];                   // src: GUESS (confidence: low)
    Animation_00849190** m_ppAnimations;  // +0x50, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
inline const float& Min_008493b0(const float& fFirst, const float& fSecond)
{
    return fFirst < fSecond ? fFirst : fSecond;
}

// A shorter animation counts as none: 0.005.
extern const float g_fShortest_009ca358;  // src: EXE [0x009ca358]

// src: GUESS (confidence: low) [0x008493b0]
float GetPart_008493b0(int, int, int, int, int, const float*, Model_0056c820* pkModel, int iItem, float fLength)
{
    if (fLength <= g_fShortest_009ca358)
        return 0.0f;
    Animation_00849190* pkAnimation = pkModel->m_ppAnimations[pkModel->GetItem(iItem)->m_sTrack];
    float fWhole = 1.0f;
    float fPart = pkAnimation->GetLength() / fLength;
    return Min_008493b0(fWhole, fPart);
}

// src: GUESS (confidence: low) [0x008494a0]
float GetEvent_008494a0(int, int, int, int, int, const float*, Model_0056c820* pkModel, int iItem, float fEvent)
{
    return pkModel->m_ppAnimations[pkModel->GetItem(iItem)->m_sTrack]->GetEvent((int)fEvent);
}

// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
extern const char g_szFile_004e4390[];  // src: EXE [0x0093e228]

// src: GUESS (confidence: low)
class System_00849ae0
{
public:
    // src: GUESS (confidence: low) [0x0048adf0]
    System_00849ae0();
    // src: GUESS (confidence: low) [0x0048b340]
    float Evaluate_0048b340(float fValue, int iItem, Model_0056c820* pkModel);
    // src: GUESS (confidence: low)
    static System_00849ae0* Get();

    int m_ai00[5];  // src: GUESS (confidence: low)
};

extern System_00849ae0* g_pkSystem_00849ae0;  // src: GUESS (confidence: low) [0x06027b54]

// src: GUESS (confidence: low)
inline System_00849ae0* System_00849ae0::Get()
{
    if (!g_pkSystem_00849ae0)
        g_pkSystem_00849ae0 = new (1, g_szFile_004e4390, 0x1a, 2, 0) System_00849ae0;
    return g_pkSystem_00849ae0;
}

// src: GUESS (confidence: low) [0x008494d0]
float Evaluate_008494d0(int, int, int, int, int iValues, const float* pfValues, Model_0056c820* pkModel, int iItem)
{
    float fValue = iValues == 1 ? pfValues[0] : 0.0f;
    return System_00849ae0::Get()->Evaluate_0048b340(fValue, iItem, pkModel);
}
