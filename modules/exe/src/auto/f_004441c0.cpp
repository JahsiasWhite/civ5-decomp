// c5d-cflags: -/EHsc -/GL -/arch:SSE2
// Small functions of the network session, its messages and streams that sit in their virtual tables: values handed on,
// questions passed to the connection behind the session.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// FireWorks' free: small blocks go back to its own allocator.
// src: GUESS (confidence: low)
inline void FireFree_00444000(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// A stream inside another object.
// src: GUESS (confidence: low)
struct Stream_004441c0
{
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual int Flush();       // src: GUESS (confidence: low)
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08();
    virtual void v09();
    virtual int GetPosition();  // src: GUESS (confidence: low)
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16();
    virtual int GetLength();    // src: GUESS (confidence: low)

    int m_i04; // src: GUESS (confidence: low)
};

// The object around it, which passes three calls on.
// src: GUESS (confidence: low)
struct FileStream_004441c0
{
    // src: GUESS (confidence: low) [0x004441c0]
    int GetPosition();
    // src: GUESS (confidence: low) [0x004441f0]
    void* GetName();
    // src: GUESS (confidence: low) [0x00444200]
    int GetLength();
    // src: GUESS (confidence: low) [0x00444210]
    int Flush();

    void* m_pVtable;           // src: GUESS (confidence: low)
    int m_ai04[11];            // src: GUESS (confidence: low)
    Stream_004441c0 m_kStream; // src: GUESS (confidence: low)
    int m_ai38[139];           // src: GUESS (confidence: low)
    char m_acName[4];          // src: GUESS (confidence: low)
};

int FileStream_004441c0::GetPosition()
{
    return m_kStream.GetPosition();
}

void* FileStream_004441c0::GetName()
{
    return m_acName;
}

int FileStream_004441c0::GetLength()
{
    return m_kStream.GetLength();
}

int FileStream_004441c0::Flush()
{
    return m_kStream.Flush();
}

// A stream over one block of memory.
// src: GUESS (confidence: low)
struct BlockStream_00444480
{
    // src: GUESS (confidence: low) [0x00444480]
    bool HasData();
    // src: GUESS (confidence: low) [0x00444490]
    int GetSame(int iValue);
    // src: GUESS (confidence: low) [0x004444a0]
    char* GetCurrent();
    // src: GUESS (confidence: low) [0x004444b0]
    bool IsAtEnd();

    void* m_pVtable; // src: GUESS (confidence: low)
    int m_ai04[5];   // src: GUESS (confidence: low)
    int m_iPosition; // src: GUESS (confidence: low)
    int m_i1c;       // src: GUESS (confidence: low)
    int m_iLength;   // src: GUESS (confidence: low)
    int m_ai24[3];   // src: GUESS (confidence: low)
    char* m_pData;   // src: GUESS (confidence: low)
};

bool BlockStream_00444480::HasData()
{
    return m_pData != 0;
}

int BlockStream_00444480::GetSame(int iValue)
{
    return iValue;
}

char* BlockStream_00444480::GetCurrent()
{
    return m_pData + m_iPosition;
}

bool BlockStream_00444480::IsAtEnd()
{
    return m_iPosition == m_iLength;
}

// Values of the network events, read through their virtual functions.
// src: GUESS (confidence: low)
struct NetEventValues_00444880
{
    // src: GUESS (confidence: low) [0x00444880]
    int Get20();
    // src: GUESS (confidence: low) [0x00444890]
    int Get28();
    // src: GUESS (confidence: low) [0x00444920]
    int Get2c();
    // src: GUESS (confidence: low) [0x004448a0]
    unsigned int GetDataLen();
    // src: GUESS (confidence: low) [0x004448b0]
    int Get38();
    // src: GUESS (confidence: low) [0x004448c0]
    void Set3c(int iValue);
    // src: GUESS (confidence: low) [0x004448d0]
    int Get3c();
    // src: GUESS (confidence: low) [0x004448e0]
    float Get40();
    // src: GUESS (confidence: low) [0x004448f0]
    bool Get44();
    // src: GUESS (confidence: low) [0x00444900]
    bool Get45();
    // src: GUESS (confidence: low) [0x00446f70]
    bool Get46();
    // src: GUESS (confidence: low) [0x00444910]
    bool Get84();
    // src: GUESS (confidence: low) [0x00448830]
    bool Has80();

    void* m_pVtable;          // src: GUESS (confidence: low)
    int m_ai04[7];            // src: GUESS (confidence: low)
    int m_i20;                // src: GUESS (confidence: low)
    int m_i24;                // src: GUESS (confidence: low)
    int m_i28;                // src: GUESS (confidence: low)
    int m_i2c;                // src: GUESS (confidence: low)
    unsigned int m_uiDataLen; // src: GUESS (confidence: low)
    int m_i34;                // src: GUESS (confidence: low)
    int m_i38;                // src: GUESS (confidence: low)
    int m_i3c;                // src: GUESS (confidence: low)
    float m_f40;              // src: GUESS (confidence: low)
    bool m_b44;               // src: GUESS (confidence: low)
    bool m_b45;               // src: GUESS (confidence: low)
    bool m_b46;               // src: GUESS (confidence: low)
    int m_ai48[14];           // src: GUESS (confidence: low)
    void* m_p80;              // src: GUESS (confidence: low)
    bool m_b84;               // src: GUESS (confidence: low)
};

int NetEventValues_00444880::Get20()
{
    return m_i20;
}

int NetEventValues_00444880::Get28()
{
    return m_i28;
}

int NetEventValues_00444880::Get2c()
{
    return m_i2c;
}

unsigned int NetEventValues_00444880::GetDataLen()
{
    return m_uiDataLen;
}

int NetEventValues_00444880::Get38()
{
    return m_i38;
}

void NetEventValues_00444880::Set3c(int iValue)
{
    m_i3c = iValue;
}

int NetEventValues_00444880::Get3c()
{
    return m_i3c;
}

float NetEventValues_00444880::Get40()
{
    return m_f40;
}

bool NetEventValues_00444880::Get44()
{
    return m_b44;
}

bool NetEventValues_00444880::Get45()
{
    return m_b45;
}

bool NetEventValues_00444880::Get46()
{
    return m_b46;
}

bool NetEventValues_00444880::Get84()
{
    return m_b84;
}

bool NetEventValues_00444880::Has80()
{
    return m_p80 != 0;
}

// What the session keeps about the turns (as in f_00424010.cpp).
// src: GUESS (confidence: low)
struct TurnState_00444000
{
    int m_ai00[3];          // src: GUESS (confidence: low)
    float m_fTimeLeft;      // src: GUESS (confidence: low)
    float m_fTurnTime;      // src: GUESS (confidence: low)
    int m_i14;              // src: GUESS (confidence: low)
    float m_fTimePerItem;   // src: GUESS (confidence: low)
    bool m_b1c;             // src: GUESS (confidence: low)
    bool m_b1d;             // src: GUESS (confidence: low)
    int m_ai20[2];          // src: GUESS (confidence: low)
    unsigned int m_uiItems; // src: GUESS (confidence: low)
};

// The session's lobby.
// src: GUESS (confidence: low)
struct Lobby_00444000
{
    int m_ai00[4]; // src: GUESS (confidence: low)
    int m_iClosed; // src: GUESS (confidence: low)
};

// Who is told about what happens in the session.
// src: GUESS (confidence: low)
struct Listener_00444000
{
    virtual void v00(); virtual void v01();
    virtual void OnLeaving(int iReason);  // src: GUESS (confidence: low)
    virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void OnClosed(int iReason);   // src: GUESS (confidence: low)
};

// The part of a connection that hosts others.
// src: GUESS (confidence: low)
struct Host_00444000
{
    int m_ai00[29];           // src: GUESS (confidence: low)
    CRITICAL_SECTION m_kLock; // src: GUESS (confidence: low)
    int m_ai8c[18];           // src: GUESS (confidence: low)
    bool m_bd4;               // src: GUESS (confidence: low)
    bool m_bChanged;          // src: GUESS (confidence: low)
};

// Where a connection is bound.
// src: GUESS (confidence: low)
struct Address_00444000
{
    int m_ai00[2];           // src: GUESS (confidence: low)
    unsigned short m_usPort; // src: GUESS (confidence: low)
};

// The connection behind the session.
// src: GUESS (confidence: low)
struct Connection_00441f40
{
    // src: GUESS (confidence: low) [0x00440f70]
    void __stdcall Disconnect(int iPlayer, bool bNow);
    // src: GUESS (confidence: low) [0x004412f0]
    void __stdcall Update();
    // src: GUESS (confidence: low) [0x00442360]
    void __stdcall StartServer();

    // src: GUESS (confidence: low)
    unsigned short GetPort() const
    {
        if (m_iKind != 2 && m_pkAddress)
            return m_pkAddress->m_usPort;
        return 0;
    }
    // src: GUESS (confidence: low)
    bool TakeChanged()
    {
        if (m_iKind == 2 && m_pkHost)
        {
            Host_00444000* pkHost = m_pkHost;
            EnterCriticalSection(&pkHost->m_kLock);
            bool bChanged = pkHost->m_bChanged;
            pkHost->m_bChanged = false;
            LeaveCriticalSection(&pkHost->m_kLock);
            return bChanged;
        }
        return false;
    }

    int m_ai00[21];                 // src: GUESS (confidence: low)
    Address_00444000* m_pkAddress;  // src: GUESS (confidence: low)
    Host_00444000* m_pkHost;        // src: GUESS (confidence: low)
    int m_ai5c[8];                  // src: GUESS (confidence: low)
    int m_iKind;                    // src: GUESS (confidence: low)
};

// A handler the session passes two of its calls to.
// src: GUESS (confidence: low)
struct Handler_004485c0
{
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void OnFirst(int i1, int i2);   // src: GUESS (confidence: low)
    virtual void OnSecond(int i1, int i2);  // src: GUESS (confidence: low)
    int m_ai04[34];                         // src: GUESS (confidence: low)
    bool m_abReady[4];                      // src: GUESS (confidence: low)
};

// The network session.
// src: GUESS (confidence: low)
struct NetSession_00444000
{
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual void SetIntervalSeconds(float fSeconds);  // src: GUESS (confidence: low)
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46();
    virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56();
    virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61();
    virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66();
    virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72();
    virtual Lobby_00444000* GetLobby();  // src: GUESS (confidence: low)
    virtual void v74();
    virtual TurnState_00444000* GetTurnState();  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x00446410]
    void SetInterval(unsigned int uiMilliseconds);
    // src: GUESS (confidence: low) [0x00446a20]
    void OnClosed(int iReason);
    // src: GUESS (confidence: low) [0x00446d40]
    float GetTimePerItem();
    // src: GUESS (confidence: low) [0x00446db0]
    float RestartTurnTime();
    // src: GUESS (confidence: low) [0x00446f80]
    int GetConnectionKind();
    // src: GUESS (confidence: low) [0x004476a0]
    void Leave();
    // src: GUESS (confidence: low) [0x004476c0]
    void Disconnect(int iPlayer);
    // src: GUESS (confidence: low) [0x00447750]
    int GetPort();
    // src: GUESS (confidence: low) [0x00447cf0]
    bool IsTurnRunning();
    // src: GUESS (confidence: low) [0x00447e70]
    void Update();
    // src: GUESS (confidence: low) [0x004485c0]
    void OnFirst(int i1, int i2);
    // src: GUESS (confidence: low) [0x004485e0]
    void OnSecond(int i1, int i2);
    // src: GUESS (confidence: low) [0x00448600]
    void SetReady(int iPlayer, bool bReady);
    // src: GUESS (confidence: low) [0x004488b0]
    bool TakeChanged();
    // src: GUESS (confidence: low) [0x00448900]
    void StartServer();

    int m_ai04[3];                       // src: GUESS (confidence: low)
    Listener_00444000* m_pkListener;     // src: GUESS (confidence: low)
    Connection_00441f40* m_pkConnection; // src: GUESS (confidence: low)
    int m_ai18[6];                       // src: GUESS (confidence: low)
    Handler_004485c0* m_pkHandler;       // src: GUESS (confidence: low)
    int m_ai34[4];                       // src: GUESS (confidence: low)
    bool m_b44;                          // src: GUESS (confidence: low)
    bool m_bClosed;                      // src: GUESS (confidence: low)
};

void NetSession_00444000::SetInterval(unsigned int uiMilliseconds)
{
    SetIntervalSeconds(uiMilliseconds * 0.001f);
}

void NetSession_00444000::OnClosed(int iReason)
{
    if (iReason == 2)
        GetLobby()->m_iClosed = 1;
    m_pkListener->OnClosed(iReason);
    m_bClosed = true;
}

float NetSession_00444000::GetTimePerItem()
{
    float fTime = 0.0f;
    if (GetTurnState())
        fTime = GetTurnState()->m_fTimePerItem;
    return fTime;
}

float NetSession_00444000::RestartTurnTime()
{
    float fTime = 0.0f;
    if (GetTurnState())
    {
        TurnState_00444000* pkState = GetTurnState();
        fTime = pkState->m_uiItems * pkState->m_fTimePerItem;
        pkState->m_fTimeLeft = pkState->m_fTurnTime = fTime;
    }
    return fTime;
}

int NetSession_00444000::GetConnectionKind()
{
    Connection_00441f40* pkConnection = m_pkConnection;
    if (pkConnection)
        return pkConnection->m_iKind;
    return 0;
}

void NetSession_00444000::Leave()
{
    m_bClosed = true;
    m_pkListener->OnLeaving(0);
}

void NetSession_00444000::Disconnect(int iPlayer)
{
    m_pkConnection->Disconnect(iPlayer, false);
}

int NetSession_00444000::GetPort()
{
    int iPort = 0;
    if (m_pkConnection)
        iPort = m_pkConnection->GetPort();
    return iPort;
}

bool NetSession_00444000::IsTurnRunning()
{
    TurnState_00444000* pkState = GetTurnState();
    if (pkState)
        return pkState->m_b1d;
    return false;
}

void NetSession_00444000::Update()
{
    if (m_pkConnection)
        m_pkConnection->Update();
}

void NetSession_00444000::OnFirst(int i1, int i2)
{
    if (m_pkHandler)
        m_pkHandler->OnFirst(i1, i2);
}

void NetSession_00444000::OnSecond(int i1, int i2)
{
    if (m_pkHandler)
        m_pkHandler->OnSecond(i1, i2);
}

void NetSession_00444000::SetReady(int iPlayer, bool bReady)
{
    Handler_004485c0* pkHandler = m_pkHandler;
    if (pkHandler)
        pkHandler->m_abReady[iPlayer] = bReady;
}

bool NetSession_00444000::TakeChanged()
{
    if (m_pkConnection)
        return m_pkConnection->TakeChanged();
    return false;
}

void NetSession_00444000::StartServer()
{
    m_pkConnection->StartServer();
}

// Hears about the session; only its destructor is here.
// src: GUESS (confidence: low) [0x00a1a1cc]
class NetObserver_0044bf30
{
public:
    // src: GUESS (confidence: low)
    virtual ~NetObserver_0044bf30() {}
    // src: GUESS (confidence: low) [0x0044bf30]
    void* DeletingDestructor(unsigned int uiFlags);
};

void* NetObserver_0044bf30::DeletingDestructor(unsigned int uiFlags)
{
    NetObserver_0044bf30::~NetObserver_0044bf30();
    if (uiFlags & 1)
        FireFree_00444000(this);
    return this;
}

// Another of its bases, with the same destructor.
// src: GUESS (confidence: low) [0x00a1a208]
class NetRecorder_0044ca50
{
public:
    // src: GUESS (confidence: low)
    virtual ~NetRecorder_0044ca50() {}
    // src: GUESS (confidence: low) [0x0044ca50]
    void* DeletingDestructor(unsigned int uiFlags);
};

void* NetRecorder_0044ca50::DeletingDestructor(unsigned int uiFlags)
{
    NetRecorder_0044ca50::~NetRecorder_0044ca50();
    if (uiFlags & 1)
        FireFree_00444000(this);
    return this;
}

// What the session answers when there is nothing to do.
// src: GUESS (confidence: low)
struct NetAnswers_0044c800
{
    // src: GUESS (confidence: low) [0x0044c800]
    int Do2(int i1, int i2);
    // src: GUESS (confidence: low) [0x0044c810]
    int Do5(int i1, int i2, int i3, int i4, int i5);
    // src: GUESS (confidence: low) [0x0044c820]
    bool Allow2(int i1, int i2);
    // src: GUESS (confidence: low) [0x0044c830]
    bool Allow3(int i1, int i2, int i3);

    int m_i00; // src: GUESS (confidence: low)
};

int NetAnswers_0044c800::Do2(int i1, int i2)
{
    return 1;
}

int NetAnswers_0044c800::Do5(int i1, int i2, int i3, int i4, int i5)
{
    return 1;
}

bool NetAnswers_0044c800::Allow2(int i1, int i2)
{
    return true;
}

bool NetAnswers_0044c800::Allow3(int i1, int i2, int i3)
{
    return true;
}
