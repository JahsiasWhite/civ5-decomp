// c5d-cflags: -/EHsc
// Steam's answers to the application: goes to a member function of a part of the application.

// src: GUESS (confidence: low)
class Owner_00493af0
{
};

// src: LIB
class Callback_00493af0
{
public:
    // src: LIB
    virtual void Run(void* pvParam, bool bIOFailure, unsigned __int64 hSteamAPICall);
    // src: LIB
    virtual void Run(void* pvParam);
    // src: LIB
    virtual int GetCallbackSizeBytes();

private:
    // A pointer to a member function of a class with several bases: the function and the distance to its base.
    // src: LIB
    struct Method
    {
        void (Owner_00493af0::*m_pfn)(void*);  // src: LIB
        int m_iOffset;                         // src: LIB
    };
    // src: LIB
    __forceinline Owner_00493af0* GetTarget() { return (Owner_00493af0*)(m_kFunc.m_iOffset + (char*)m_pObj); }

    unsigned char m_nCallbackFlags;  // src: LIB
    int m_iCallback;                 // src: LIB
    Owner_00493af0* m_pObj;          // src: LIB
    Method m_kFunc;                  // src: LIB
};

// src: LIB [0x00493af0]
void Callback_00493af0::Run(void* pvParam, bool bIOFailure, unsigned __int64 hSteamAPICall)
{
    (GetTarget()->*m_kFunc.m_pfn)(pvParam);
}

// src: LIB [0x00493b10]
void Callback_00493af0::Run(void* pvParam)
{
    (GetTarget()->*m_kFunc.m_pfn)(pvParam);
}
