// c5d-cflags: -/EHsc +/GS-
// c5d-review: half of the unused clock value is volatile, or the compiler drops the clock read that the original kept.
// c5d-review: two _ReadWriteBarrier calls keep the clock read where it stands; the original may have read it with inline asm.
// Opens the Nexus listener (CvNexusListener.cpp): drops the old connection, makes a new one, connects it to an address
// and hands it to the manager. The game's command line starts it.
#include <intrin.h>

// src: GUESS (confidence: low) [0x0045e060]
void operator delete(void* pMemory);
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// src: GUESS (confidence: low)
class Table_00421f40
{
public:
    // src: GUESS (confidence: low)
    ~Table_00421f40()
    {
        Clear();
        operator delete(m_pData);
    }
    // src: GUESS (confidence: low) [0x00421f40]
    void Clear();

    void* m_pData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class StreamSocket_0042e500
{
public:
    // src: GUESS (confidence: low)
    __forceinline virtual ~StreamSocket_0042e500() { Close(); }
    // src: GUESS (confidence: low) [0x0042e050]
    void Close();

    char m_ac04[0x18];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Channel_00782640 : public StreamSocket_0042e500
{
public:
    // src: GUESS (confidence: low)
    __forceinline virtual ~Channel_00782640() {}

    Table_00421f40 m_kTable;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_0079ccf0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part_0079ccf0();
};
// src: GUESS (confidence: low)
struct PartHolder_0079ccf0
{
    __forceinline ~PartHolder_0079ccf0()
    {
        if (m_pkPart)
        {
            m_pkPart->~Part_0079ccf0();
            m_pkPart = 0;
        }
    }
    Part_0079ccf0* m_pkPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pinger_00421ae0
{
public:
    // src: GUESS (confidence: low) [0x00421ae0]
    Pinger_00421ae0();
    // src: GUESS (confidence: low)
    __forceinline ~Pinger_00421ae0() {}
    // src: GUESS (confidence: low) [0x00421d60]
    void Connect(const char* szAddress, unsigned int uiPort);

    int m_i00;                    // +0x00, src: GUESS (confidence: low)
    PartHolder_0079ccf0 m_kPart;  // +0x04, src: GUESS (confidence: low)
    char m_ac08[0x18];            // +0x08, src: GUESS (confidence: low)
    Channel_00782640 m_kChannel;  // +0x20, src: GUESS (confidence: low)
    char m_ac40[0x30];            // +0x40, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Class_00421160
{
    // src: GUESS (confidence: low) [0x00421160]
    void Set1F854(int v);

    char m_ac00[0x1f854];  // src: GUESS (confidence: low)
    int m_val;             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Manager_00495930 : public Class_00421160
{
public:
    // src: GUESS (confidence: low) [0x0079cd70]
    void Connect_0079cd70(const char* szAddress, unsigned int uiPort);

    Pinger_00421ae0* m_pkPinger;  // +0x1f858, src: GUESS (confidence: low)
};

// The processor's clock at the start; nothing reads it.
// src: GUESS (confidence: low)
struct Ticks_0079cd70
{
    unsigned int m_uiLow;            // src: GUESS (confidence: low)
    volatile unsigned int m_uiHigh;  // src: GUESS (confidence: low)
};

void Manager_00495930::Connect_0079cd70(const char* szAddress, unsigned int uiPort)
{
    Ticks_0079cd70 kStart;
    _ReadWriteBarrier();
    const unsigned int uiHigh = (unsigned int)(__rdtsc() >> 32);
    _ReadWriteBarrier();
    kStart.m_uiHigh = uiHigh;
    Pinger_00421ae0* pkPinger = m_pkPinger;
    if (pkPinger)
    {
        pkPinger->~Pinger_00421ae0();
        operator delete(pkPinger);
    }
    m_pkPinger = 0;
    m_pkPinger = new (1, ".\\App\\NexusSupport\\CvNexusListener.cpp", 0x2f, 0x1a, 0) Pinger_00421ae0;
    m_pkPinger->Connect(szAddress, uiPort);
    Set1F854((int)m_pkPinger);
}
