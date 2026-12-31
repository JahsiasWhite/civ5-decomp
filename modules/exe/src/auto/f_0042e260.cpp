// c5d-cflags: -/EHsc +/GS-
// c5d-review: #pragma comment keeps 2 functions, which only other files call.
// FireWorks' socket (FSocket.cpp): the size of the buffer for what comes in, and the constructor of the connection that
// sets it.
#include <winsock2.h>

// src: EXE [0x00a18628]
extern const char g_szFile_00a18628[];  // "..\\FSocket.cpp"
// src: EXE [0x00a18638]
extern const char g_szNoBufferSize_00a18638[];  // "Could not set socket recv buf size"
// src: GUESS (confidence: medium) [0x0048f9b0]
void ReportLastError_0048f9b0(const char* szFile, int iLine, const char* szText);

// src: GUESS (confidence: low)
class Socket_004219f0
{
public:
    // src: GUESS (confidence: low) [0x004219f0]
    Socket_004219f0();
    // src: GUESS (confidence: low)
    __forceinline void KeepAlive()
    {
        int iOn = 1;
        if (setsockopt(m_kSocket, SOL_SOCKET, SO_KEEPALIVE, (const char*)&iOn, sizeof(iOn)) == 0)
            m_ucFlags |= 2;
    }
    // src: GUESS (confidence: medium) [0x0042e260]
    int SetReceiveBufferSize(int iSize);

    int m_i00;                // +0x00, src: GUESS (confidence: low)
    SOCKET m_kSocket;         // +0x04, src: GUESS (confidence: medium)
    int m_i08;                // +0x08, src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // +0x0c, src: GUESS (confidence: low)
    int m_ai10[2];            // +0x10, src: GUESS (confidence: low)
    int m_i18;                // +0x18, src: GUESS (confidence: low)
    int m_ai1c[9];            // +0x1c, src: GUESS (confidence: low)
};

inline int Socket_004219f0::SetReceiveBufferSize(int iSize)
{
    if (setsockopt(m_kSocket, SOL_SOCKET, SO_RCVBUF, (const char*)&iSize, sizeof(iSize)))
    {
        ReportLastError_0048f9b0(g_szFile_00a18628, 0x216, g_szNoBufferSize_00a18638);
        return 10;
    }
    return 0;
}

// A number that starts at zero.
// src: GUESS (confidence: low)
struct Zero_00421ae0
{
    // src: GUESS (confidence: low)
    Zero_00421ae0() : m_i(0) {}
    int m_i;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Pinger_00421ae0
{
public:
    // src: GUESS (confidence: low) [0x00421ae0]
    Pinger_00421ae0();
    virtual void Slot00();

    Zero_00421ae0 m_i04;          // +0x04, src: GUESS (confidence: low)
    int m_ai08[6];                // +0x08, src: GUESS (confidence: low)
    Socket_004219f0 m_kSocket20;  // +0x20, src: GUESS (confidence: low)
    float m_f60;                  // +0x60, src: GUESS (confidence: low)
    float m_f64;                  // +0x64, src: GUESS (confidence: low)
    float m_f68;                  // +0x68, src: GUESS (confidence: low)
    bool m_b6c;                   // +0x6c, src: GUESS (confidence: low)
    bool m_b6d;                   // +0x6d, src: GUESS (confidence: low)
    bool m_b6e;                   // +0x6e, src: GUESS (confidence: low)
};

Pinger_00421ae0::Pinger_00421ae0()
    : m_f60(99.9f), m_f64(0.0f), m_f68(10.0f), m_b6c(false), m_b6d(false), m_b6e(true)
{
    m_kSocket20.m_i18 = 2;
    m_kSocket20.KeepAlive();
    m_kSocket20.SetReceiveBufferSize(0x7fff);
}

#pragma comment(linker, "/include:?SetReceiveBufferSize@Socket_004219f0@@QAEHH@Z")
#pragma comment(linker, "/include:??0Pinger_00421ae0@@QAE@XZ")
