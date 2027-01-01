// c5d-cflags: -/EHsc +/GS-
// c5d-review: __declspec(noalias) is on one called function: the original does not reload values after that call.
// The game's side of the tuner connection: takes the packets that come in over the socket and hands each one to the
// mode that it names; starts a mode by its name, and stops one.
// c5d-review: __forceinline marks what the original has in line, although the same steps are also called elsewhere.
// c5d-review: ReadText and SendNow are second names of shared functions that are defined nowhere, so that these calls keep
// c5d-review: the ordinary calling convention.
#include <winsock2.h>
#include <malloc.h>
#include <new>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// ---- The string. ----
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: EXE [0x0045dbe0]
extern "C" void* FSBAAllocate(unsigned int uiSize);
// src: SDK (FString.h)
struct StringHeader_0040a570
{
    int m_iCapacity;  // src: SDK (FString.h)
    int m_iLength;    // src: SDK (FString.h)
    short m_sRefs;    // src: SDK (FString.h)
    short m_sStatic;  // src: SDK (FString.h)
};
// src: GUESS (confidence: medium) [0x060274bc]
extern "C" StringHeader_0040a570 s_kEmpty_0040a570;
// src: GUESS (confidence: medium) [0x060274c8]
extern char g_empty_00435a30;
// src: SDK (FString.h)
class Name_00420f20
{
public:
    // src: SDK (FString.h) [0x004218f0]
    Name_00420f20(const char* szText);
    // src: SDK (FString.h)
    __forceinline void Release()
    {
        StringHeader_0040a570* const pkHeader = (StringHeader_0040a570*)m_pszString - 1;
        if (pkHeader != 0 && pkHeader != &s_kEmpty_0040a570 && pkHeader->m_sStatic == 0)
        {
            if (!TryFreeSmallObject_0045dc20(pkHeader))
                free(pkHeader);
        }
        m_pszString = &g_empty_00435a30;
    }
    char* m_pszString;  // src: SDK (FString.h)
};
// ---- Packets. ----
// src: GUESS (confidence: low)
class BufferReader_00420b20
{
public:
    // src: GUESS (confidence: medium) [0x00420b20]
    bool ReadText(const char*& szOut);

    const char* m_pCursor;       // src: GUESS (confidence: medium)
    unsigned int m_uiRemaining;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct PacketReader_00420e20 : public BufferReader_00420b20
{
    // src: GUESS (confidence: low)
    __forceinline PacketReader_00420e20(const char* pcData, unsigned int uiSize)
    {
        m_pCursor = pcData;
        m_uiRemaining = uiSize;
    }
    // src: GUESS (confidence: low)
    template <class T>
    __forceinline bool Read(T& kValue)
    {
        if (m_uiRemaining < sizeof(T))
        {
            m_uiRemaining = 0;
            return false;
        }
        kValue = *(const T*)m_pCursor;
        m_uiRemaining -= sizeof(T);
        m_pCursor += sizeof(T);
        return true;
    }
};
// src: GUESS (confidence: medium)
struct PacketWriter_0065c1e0
{
    // src: GUESS (confidence: low)
    __forceinline PacketWriter_0065c1e0() {}
    // src: GUESS (confidence: low)
    __forceinline PacketWriter_0065c1e0(char* pcTo, unsigned int uiSize) : m_pCur(pcTo), m_cap(uiSize), m_rem(uiSize) {}
    // src: GUESS (confidence: medium) [0x00420b70]
    bool WriteString(const char* s);
    // src: GUESS (confidence: low)
    template <class T>
    __forceinline bool Write(const T& kValue)
    {
        if (m_rem < sizeof(T))
            return false;
        *(T*)m_pCur = kValue;
        m_rem -= sizeof(T);
        m_pCur += sizeof(T);
        return true;
    }

    char* m_pCur;        // src: GUESS (confidence: medium)
    unsigned int m_cap;  // src: GUESS (confidence: medium)
    unsigned int m_rem;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct PacketWriter_007d9a50
{
    // src: GUESS (confidence: medium) [0x004220e0]
    __declspec(noalias) void SendNow();
};
class Tuner_00420e20;
// src: GUESS (confidence: low)
struct PacketOut_00420f20 : public PacketWriter_0065c1e0
{
    // src: GUESS (confidence: low)
    __forceinline PacketOut_00420f20(Tuner_00420e20* pkTuner, unsigned short usMode);
    // src: GUESS (confidence: low)
    __forceinline void Send();

    Tuner_00420e20* m_pkTuner;  // src: GUESS (confidence: low)
};
// What came in, and how much of it is still missing.
// src: GUESS (confidence: low)
struct PacketIn_00421dd0
{
    unsigned short m_usMissing;  // src: GUESS (confidence: low)
    char* m_pcNext;              // +0x04, src: GUESS (confidence: low)
    unsigned short m_usSize;     // +0x08, src: GUESS (confidence: low)
    char m_acData[0xfc0a];       // +0x0a, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PacketSink_007d9a50
{
    // src: GUESS (confidence: low)
    virtual void Send(void* data, unsigned int len);
};

// ---- Modes. ----
// src: GUESS (confidence: low)
struct Mode_00420f20
{
    // src: GUESS (confidence: low)
    typedef void (Mode_00420f20::*Function)(void* pvData, PacketReader_00420e20* pkReader);
    // src: GUESS (confidence: low)
    struct Handler
    {
        Function m_pfnHandle;  // src: GUESS (confidence: low)
        void* m_pvData;        // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    struct Entry
    {
        const char* m_szName;        // src: GUESS (confidence: low)
        Handler m_kHandler;          // src: GUESS (confidence: low)
        unsigned char m_ucStrings;   // +0x0c, src: GUESS (confidence: low)
        const char* m_aszStrings[5];  // +0x10, src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: low)
    virtual void Release(int iFlags);
    // src: GUESS (confidence: low)
    virtual bool Start();
    // src: GUESS (confidence: low)
    virtual void Stop();
    // src: GUESS (confidence: low) [0x00422190]
    void WriteEntries(PacketWriter_0065c1e0* pkWriter) const;
    // src: GUESS (confidence: low) [0x00422140]
    void Handle(PacketReader_00420e20& kReader);

    Tuner_00420e20* m_pkTuner;    // src: GUESS (confidence: low)
    unsigned short m_usMode;      // src: GUESS (confidence: low)
    Entry* m_pkEntries;           // +0x0c, src: GUESS (confidence: low)
    unsigned int m_uiEntries;     // +0x10, src: GUESS (confidence: low)
};
void Mode_00420f20::Handle(PacketReader_00420e20& kReader)
{
    unsigned short usEntry;
    if (!kReader.Read(usEntry))
        return;
    const unsigned int uiEntry = usEntry;
    if (uiEntry < m_uiEntries)
    {
        const Handler& kHandler = m_pkEntries[uiEntry].m_kHandler;
        (this->*kHandler.m_pfnHandle)(kHandler.m_pvData, &kReader);
    }
}
// What writes the rest of a packet.
// src: GUESS (confidence: low)
struct Writer_00420da0
{
    // src: GUESS (confidence: low)
    typedef void (Mode_00420f20::*Function)(PacketWriter_0065c1e0* pkWriter) const;
    // src: GUESS (confidence: low)
    __forceinline Writer_00420da0(Mode_00420f20* pkMode, Function pfnWrite)
    {
        m_pfnWrite = pfnWrite;
        m_pkMode = pkMode;
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsSet() const { return m_pkMode != 0 || m_pfnWrite != 0; }

    Mode_00420f20* m_pkMode;  // src: GUESS (confidence: low)
    Function m_pfnWrite;      // src: GUESS (confidence: low)
};
// A list that grows by doubling (FFastVector.h).
// src: SDK (FFastVector.h)
template <class T>
struct FastVector_00421360
{
    // src: SDK (FFastVector.h) [0x00421360]
    void Grow(unsigned int uiNeeded);
    // src: SDK (FFastVector.h) [0x004211d0]
    void Add(const T& kValue, unsigned int uiCount);

    T* m_pkData;             // src: SDK (FFastVector.h)
    unsigned int m_uiCount;  // src: SDK (FFastVector.h)
    unsigned int m_uiMax;    // src: SDK (FFastVector.h)
};
template <class T>
void FastVector_00421360<T>::Grow(unsigned int uiNeeded)
{
    const unsigned int uiOldMax = m_uiMax;
    if (m_uiMax == 0)
        m_uiMax = 1;
    while (uiNeeded >= m_uiMax)
    {
        const unsigned int uiDouble = m_uiMax + m_uiMax;
        if (uiDouble < m_uiMax)
        {
            m_uiMax = uiNeeded;
            break;
        }
        m_uiMax = uiDouble;
    }
    const unsigned int uiMax = m_uiMax;
    if (uiMax > 0)
    {
        const unsigned int uiBytes = uiMax * sizeof(T);
        void* pvData = FSBAAllocate((uiBytes + 3) & ~3);
        T* pkData = (T*)(pvData ? pvData : _aligned_malloc(uiBytes, 4));
        m_uiMax = uiMax;
        if (pkData)
        {
            memcpy(pkData, m_pkData, m_uiCount * sizeof(T));
            void* pvOld = m_pkData;
            if (!TryFreeSmallObject_0045dc20(pvOld))
                _aligned_free(pvOld);
            m_pkData = pkData;
            return;
        }
    }
    m_uiMax = uiOldMax;
}
template <class T>
void FastVector_00421360<T>::Add(const T& kValue, unsigned int uiCount)
{
    uiCount += m_uiCount;
    if (uiCount > m_uiMax)
        Grow(uiCount);
    for (unsigned int ui = m_uiCount; ui < uiCount; ++ui)
        new (&m_pkData[ui]) T(kValue);
    m_uiCount = uiCount;
}

// ---- The tuner. ----
// What makes one kind of mode.
// src: GUESS (confidence: medium)
typedef Mode_00420f20* (*CreateMode_00420f20)();
// src: LIB
struct ModeNode_00420f20
{
    ModeNode_00420f20* m_pkNext;      // src: LIB
    ModeNode_00420f20* m_pkPrevious;  // src: LIB
    char* m_pszName;                  // src: GUESS (confidence: low)
    CreateMode_00420f20 m_pfnCreate;  // +0x0c, src: GUESS (confidence: low)
};
// src: LIB
struct ModeIterator_00420f20
{
    // src: LIB
    __forceinline ModeIterator_00420f20() {}
    // src: LIB
    __forceinline ModeIterator_00420f20(ModeNode_00420f20* pkNode) : m_pkNode(pkNode) {}
    ModeNode_00420f20* m_pkNode;  // src: LIB
};
// The library's hash_map from names to modes (f_00421270.cpp), as it lies in memory.
// src: GUESS (confidence: low)
struct ModeTable_00420f20
{
    // src: LIB [0x00421270]
    ModeIterator_00420f20* FindInto(ModeIterator_00420f20* pitResult, const Name_00420f20& strName);

    int m_i00;                    // src: LIB
    int m_i04;                    // src: LIB
    ModeNode_00420f20* m_pkHead;  // +0x08, src: LIB
    int m_ai0c[8];                // src: LIB
};
// src: GUESS (confidence: low)
class Tuner_00420e20
{
public:
    // src: GUESS (confidence: low)
    virtual ~Tuner_00420e20();
    // src: GUESS (confidence: low) [0x00420da0]
    void SendPacket(unsigned short usMode, const Writer_00420da0& kWriter);
    // src: GUESS (confidence: low) [0x00420e20]
    static void __stdcall HandlePacket(Tuner_00420e20* pkThis);
    // src: GUESS (confidence: low) [0x00420f20]
    void StartMode(unsigned short usMode, const char* szName);
    // src: GUESS (confidence: low) [0x00421120]
    static void __stdcall StopMode(Tuner_00420e20* pkThis, unsigned short usMode);

    ModeTable_00420f20 m_kTable;                     // +0x04, src: GUESS (confidence: low)
    FastVector_00421360<Mode_00420f20*> m_kModes;    // +0x30, src: GUESS (confidence: low)
    PacketIn_00421dd0 m_kIn;                         // +0x3c, src: GUESS (confidence: low)
    unsigned short m_usOutSize;                      // +0xfc50, src: GUESS (confidence: low)
    unsigned short m_usOutMode;                      // +0xfc52, src: GUESS (confidence: low)
    char m_acOut[0xfc00];                            // +0xfc54, src: GUESS (confidence: low)
    PacketSink_007d9a50* m_pkSink;                   // +0x1f854, src: GUESS (confidence: low)
};
__forceinline PacketOut_00420f20::PacketOut_00420f20(Tuner_00420e20* pkTuner, unsigned short usMode)
    : PacketWriter_0065c1e0((char*)&pkTuner->m_usOutMode, 0xfbff), m_pkTuner(pkTuner)
{
    pkTuner->m_usOutMode = usMode;
    m_rem -= 2;
    m_pCur += 2;
}
__forceinline void PacketOut_00420f20::Send()
{
    m_pkTuner->m_usOutSize = (unsigned short)(m_cap - m_rem);
    if (m_pkTuner->m_pkSink != 0)
        m_pkTuner->m_pkSink->Send(&m_pkTuner->m_usOutSize, m_pkTuner->m_usOutSize + 2);
}
void Tuner_00420e20::SendPacket(unsigned short usMode, const Writer_00420da0& kWriter)
{
    if (kWriter.IsSet())
    {
        PacketWriter_0065c1e0 kOut((char*)&m_usOutMode, 0xfbff);
        kOut.Write(usMode);
        (kWriter.m_pkMode->*kWriter.m_pfnWrite)(&kOut);
        m_usOutSize = (unsigned short)(kOut.m_cap - kOut.m_rem);
        if (m_pkSink != 0)
            m_pkSink->Send(&m_usOutSize, m_usOutSize + 2);
    }
}
void __stdcall Tuner_00420e20::HandlePacket(Tuner_00420e20* pkThis)
{
    PacketReader_00420e20 kReader(pkThis->m_kIn.m_acData, pkThis->m_kIn.m_usSize);
    unsigned short usMode;
    kReader.Read(usMode);
    if (usMode < pkThis->m_kModes.m_uiCount)
    {
        Mode_00420f20* const pkMode = pkThis->m_kModes.m_pkData[usMode];
        if (pkMode != 0)
            pkMode->Handle(kReader);
    }
    else if (usMode == 0xffff)
    {
        unsigned short usNew;
        kReader.Read(usNew);
        const char* szName;
        kReader.ReadText(szName);
        pkThis->StartMode(usNew, szName);
    }
    else if (usMode == 0xfffe)
    {
        unsigned short usOld;
        kReader.Read(usOld);
        StopMode(pkThis, usOld);
    }
}
void Tuner_00420e20::StartMode(unsigned short usMode, const char* szName)
{
    if (m_kModes.m_uiCount <= usMode)
        m_kModes.Add(0, usMode - m_kModes.m_uiCount + 1);
    ModeIterator_00420f20 itMode;
    {
        Name_00420f20 strName(szName);
        m_kTable.FindInto(&itMode, strName);
        strName.Release();
    }
    if (itMode.m_pkNode != m_kTable.m_pkHead)
    {
        Mode_00420f20*& pkPlace = m_kModes.m_pkData[usMode];
        Mode_00420f20* const pkMode = itMode.m_pkNode->m_pfnCreate();
        pkPlace = pkMode;
        pkMode->m_pkTuner = this;
        pkMode->m_usMode = usMode;
        if (pkMode->Start())
        {
            SendPacket(usMode, Writer_00420da0(pkMode, &Mode_00420f20::WriteEntries));
        }
        else
        {
            PacketOut_00420f20 kOut(this, usMode);
            kOut.Write((unsigned short)0xffff);
            kOut.WriteString("Mode startup failed.");
            pkMode->Release(1);
            m_kModes.m_pkData[usMode] = 0;
            ((PacketWriter_007d9a50&)kOut).SendNow();
        }
    }
    else
    {
        PacketOut_00420f20 kOut(this, usMode);
        kOut.Write((unsigned short)0xffff);
        char acText[0x80];
        sprintf_s(acText, sizeof(acText), "%s not a recognized mode for this version of the game build", szName);
        kOut.WriteString(acText);
        kOut.Send();
    }
}
void __stdcall Tuner_00420e20::StopMode(Tuner_00420e20* pkThis, unsigned short usMode)
{
    if (pkThis->m_kModes.m_uiCount > usMode)
    {
        Mode_00420f20* const pkMode = pkThis->m_kModes.m_pkData[usMode];
        if (pkMode != 0)
        {
            pkMode->Stop();
            pkMode->Release(1);
            pkThis->m_kModes.m_pkData[usMode] = 0;
        }
    }
}

// ---- The connection. ----
// src: GUESS (confidence: low)
class Address_0042e0f0
{
public:
    // src: GUESS (confidence: low) [0x004224e0]
    ~Address_0042e0f0();
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Socket_0042e210
{
public:
    // src: GUESS (confidence: low)
    virtual void Release(int iFlags);
    // src: GUESS (confidence: low) [0x0042e0f0]
    Address_0042e0f0 GetRemoteAddress(unsigned short* pusPort);
    // src: GUESS (confidence: low) [0x0042e1d0]
    __forceinline int SetBlocking(bool bBlocking)
    {
        if (bBlocking)
            m_uiFlags |= 4;
        else
            m_uiFlags &= ~4;
        u_long ulMode = !bBlocking;
        return ioctlsocket(m_uiSocket, FIONBIO, &ulMode);
    }

    SOCKET m_uiSocket;  // src: GUESS (confidence: low)
    int m_i08;          // src: GUESS (confidence: low)
    unsigned char m_uiFlags;  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Channel_007820c0
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void Close();
    // src: GUESS (confidence: low)
    virtual void Send(const void* pvFrom, int iSize);
    // src: GUESS (confidence: low)
    virtual int Receive(void* pvTo, int iSize);
    // src: GUESS (confidence: low)
    virtual int Peek(void* pvTo, int iSize);
    // src: GUESS (confidence: low) [0x0042eae0]
    bool Flush_0042eae0();
    // src: GUESS (confidence: low) [0x0042e700]
    int Accept_0042e700(Socket_0042e210* pkSocket, int iBacklog);
    // src: GUESS (confidence: low) [0x0042ebb0]
    void Clear_0042ebb0();
    // Is there something to read within a millisecond?
    // src: GUESS (confidence: low)
    __forceinline bool CanRead() const
    {
        timeval kTimeout;
        kTimeout.tv_usec = 1000;
        kTimeout.tv_sec = 0;
        fd_set kSet;
        FD_ZERO(&kSet);
        FD_SET(m_uiSocket, &kSet);
        return select(m_uiSocket + 1, &kSet, NULL, NULL, &kTimeout) >= 1 && FD_ISSET(m_uiSocket, &kSet);
    }

    SOCKET m_uiSocket;  // +0x24 of the owner, src: GUESS (confidence: low)
    int m_iState;       // +0x28, src: GUESS (confidence: low)
    char m_ac0c[0x34];  // src: GUESS (confidence: low)
    float m_fWaiting;   // +0x60, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Listener_007820c0
{
    // src: GUESS (confidence: low) [0x004219a0]
    int Listen(const Address_0042e0f0& kAddress, unsigned int uiPort, int iBacklog);

    Socket_0042e210* m_pkSocket;  // src: GUESS (confidence: low)
    char m_ac04[0x18];            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Connection_00421bb0
{
public:
    // src: GUESS (confidence: low)
    virtual void Update(int a);
    // src: GUESS (confidence: low) [0x00421bb0]
    virtual bool Advance(float fSeconds, PacketIn_00421dd0* pkIn, Tuner_00420e20* pkTuner);
    // src: GUESS (confidence: low) [0x00421dd0]
    static void __stdcall Receive(Connection_00421bb0* pkThis, PacketIn_00421dd0* pkIn, Tuner_00420e20* pkTuner);

    Listener_007820c0 m_kListener;  // +0x04, src: GUESS (confidence: low)
    Channel_007820c0 m_kChannel;    // +0x20, src: GUESS (confidence: low)
    float m_fAlone;                 // +0x64, src: GUESS (confidence: low)
    float m_fMaxAlone;              // +0x68, src: GUESS (confidence: low)
    bool m_bWasConnected;           // +0x6c, src: GUESS (confidence: low)
    bool m_bPartial;                // +0x6d, src: GUESS (confidence: low)
    bool m_bQuitWhenAlone;          // +0x6e, src: GUESS (confidence: low)
};
void __stdcall Connection_00421bb0::Receive(Connection_00421bb0* pkThis, PacketIn_00421dd0* pkIn, Tuner_00420e20* pkTuner)
{
    while (pkThis->m_kChannel.CanRead())
    {
        if (!pkThis->m_bPartial)
        {
            if (pkThis->m_kChannel.Peek(pkIn->m_acData, 2) != 2)
                return;
            pkThis->m_kChannel.Receive(&pkIn->m_usSize, 2);
            const int iRead = pkThis->m_kChannel.Receive(pkIn->m_acData, pkIn->m_usSize);
            if (iRead > 0)
            {
                pkIn->m_pcNext = pkIn->m_acData + iRead;
                pkIn->m_usMissing = (unsigned short)(pkIn->m_usSize - iRead);
                if (pkIn->m_usMissing == 0)
                {
                    pkIn->m_acData[pkIn->m_usSize] = 0;
                    Tuner_00420e20::HandlePacket(pkTuner);
                }
                else
                {
                    pkThis->m_bPartial = true;
                }
            }
            else
            {
                pkIn->m_pcNext = pkIn->m_acData;
                pkIn->m_usMissing = pkIn->m_usSize;
                pkThis->m_bPartial = true;
            }
        }
        else
        {
            const int iRead = pkThis->m_kChannel.Receive(pkIn->m_pcNext, pkIn->m_usMissing);
            if (iRead > 0)
            {
                pkIn->m_pcNext += iRead;
                pkIn->m_usMissing = (unsigned short)(pkIn->m_usMissing - iRead);
                if (pkIn->m_usMissing == 0)
                {
                    pkThis->m_bPartial = false;
                    pkIn->m_acData[pkIn->m_usSize] = 0;
                    Tuner_00420e20::HandlePacket(pkTuner);
                }
            }
        }
    }
}
bool Connection_00421bb0::Advance(float fSeconds, PacketIn_00421dd0* pkIn, Tuner_00420e20* pkTuner)
{
    Socket_0042e210* const pkSocket = m_kListener.m_pkSocket;
    if (pkSocket != 0)
    {
        if (m_kChannel.m_iState == 3 && m_kChannel.Peek(0, 0) != -1)
        {
            m_bWasConnected = true;
            m_kChannel.Flush_0042eae0();
            Receive(this, pkIn, pkTuner);
            return true;
        }
        if (!m_bWasConnected)
        {
            if (m_kChannel.m_fWaiting > 0.25f)
            {
                m_kChannel.Accept_0042e700(pkSocket, 0x200);
                m_kChannel.m_fWaiting = 0.0f;
            }
            else
            {
                float& fAlone = m_fAlone;
                m_kChannel.m_fWaiting += fSeconds;
                fAlone += fSeconds;
            }
            if (m_fAlone > m_fMaxAlone && m_bQuitWhenAlone)
                _exit(0);
        }
        else
        {
            if (m_bQuitWhenAlone)
                _exit(0);
            unsigned int uiPort;
            Address_0042e0f0 kAddress = pkSocket->GetRemoteAddress((unsigned short*)&uiPort);
            m_kListener.Listen(kAddress, uiPort, 0x7fffffff);
            pkSocket->SetBlocking(false);
            m_kChannel.Clear_0042ebb0();
            m_bWasConnected = false;
            m_bPartial = false;
        }
    }
    return false;
}
// src: GUESS (confidence: low)
__declspec(dllexport) void Keep_00420e20(void* pvPlace)
{
    new (pvPlace) Connection_00421bb0;
}
// src: GUESS (confidence: low)
__declspec(dllexport) void Keep_00420f20(Tuner_00420e20* pkTuner, const char* szName)
{
    pkTuner->StartMode(1, szName);
}
