// c5d-cflags: -/EHsc
// The answer to one question to Steam: goes to a member function, once.

// src: GUESS (confidence: low)
class Owner_004afad0
{
};

// src: LIB
class CallResult_004afad0
{
public:
    // src: LIB
    virtual void Run(void* pvParam, bool bIOFailure, unsigned __int64 hSteamAPICall);
    // src: LIB
    virtual void Run(void* pvParam);
    // src: LIB
    virtual int GetCallbackSizeBytes();

private:
    unsigned char m_nCallbackFlags;                     // src: LIB
    int m_iCallback;                                    // src: LIB
    unsigned __int64 m_hAPICall;                        // src: LIB
    Owner_004afad0* m_pObj;                             // src: LIB
    void (Owner_004afad0::*m_Func)(void*, bool);        // src: LIB
};

// src: LIB [0x004afaf0]
void CallResult_004afad0::Run(void* pvParam, bool bIOFailure, unsigned __int64 hSteamAPICall)
{
    if (hSteamAPICall == m_hAPICall)
    {
        m_hAPICall = 0;
        (m_pObj->*m_Func)(pvParam, bIOFailure);
    }
}

// src: LIB [0x004afad0]
void CallResult_004afad0::Run(void* pvParam)
{
    m_hAPICall = 0;
    (m_pObj->*m_Func)(pvParam, false);
}
