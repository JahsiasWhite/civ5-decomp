// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE +/GS-
// FireWorks' sockets (FSocket.cpp): making one, and making one that waits for others to connect.
#include <string.h>
#include <winsock2.h>

// src: GUESS (confidence: low) [0x00a17494]
class Base_004224e0
{
public:
    // src: GUESS (confidence: low) [0x004224e0]
    ~Base_004224e0();
    // src: GUESS (confidence: low)
    virtual void Unused0();

    // src: GUESS (confidence: low)
    unsigned long GetFirst() const
    {
        if (m_pData)
            return ((const unsigned long*)m_pData)[1];
        return 0;
    }

    void* m_pData;  // src: GUESS (confidence: low)
    int m_i08;      // src: GUESS (confidence: low)
    char* m_psz0c;  // src: GUESS (confidence: low)
};
// The socket's class under the name that the file with Close gives it.
// src: GUESS (confidence: low)
class Socket_0042dff0
{
public:
    // src: GUESS (confidence: low) [0x0042e090]
    void Close();
};
// FireWorks' socket: the handle, whether it is open, and its options.
// src: GUESS (confidence: low)
class Socket_0042e410
{
public:
    // src: GUESS (confidence: low) [0x0042dff0]
    Socket_0042e410();
    // src: GUESS (confidence: low) [0x0042df90]
    virtual ~Socket_0042e410();
    // src: GUESS (confidence: low) [0x0042e160]
    virtual Base_004224e0 GetLocalAddress(unsigned short* pusPort);
    // src: GUESS (confidence: low)
    virtual int v2() = 0;
    // src: GUESS (confidence: low)
    virtual int Open() = 0;
    // src: GUESS (confidence: low)
    virtual int v4() = 0;
    // src: GUESS (confidence: low)
    __forceinline void Close() { ((Socket_0042dff0*)this)->Close(); }

protected:
    SOCKET m_hSocket;               // src: GUESS (confidence: low)
    int m_iOpen;                    // src: GUESS (confidence: low)
    unsigned char m_bBlocking : 1;  // src: GUESS (confidence: low)
    unsigned char m_bNoDelay : 1;   // src: GUESS (confidence: low)
    unsigned char m_bReuse : 1;     // src: GUESS (confidence: low)
    unsigned char m_bLinger : 1;    // src: GUESS (confidence: low)
    unsigned char m_bFlag4 : 1;     // src: GUESS (confidence: low)
    int m_i10;                      // src: GUESS (confidence: low)
    void* m_pBuffer;                // src: GUESS (confidence: low)
};

Socket_0042e410::Socket_0042e410()
{
    m_bBlocking = true;
    m_bNoDelay = false;
    m_bReuse = true;
    m_bLinger = false;
    m_bFlag4 = false;
    m_i10 = 0;
    m_pBuffer = 0;
    m_iOpen = 0;
    m_hSocket = INVALID_SOCKET;
    m_hSocket = socket(AF_INET, SOCK_STREAM, 0);
    if (m_hSocket == INVALID_SOCKET)
        throw (long)m_hSocket;  // the original throws an int; that record's name is taken by another address
    m_iOpen = 1;
}

// A socket that waits for others to connect to it.
// src: GUESS (confidence: low)
class ListenSocket_0042dff0 : public Socket_0042e410
{
public:
    // src: GUESS (confidence: low) [0x0042e410]
    ListenSocket_0042dff0(const Base_004224e0& kAddress, unsigned short usPort, int iWaiting);
    // src: GUESS (confidence: low)
    virtual int v2();
    // src: GUESS (confidence: low)
    virtual int Open();
    // src: GUESS (confidence: low)
    virtual int v4();
    virtual void v5();  // src: GUESS (confidence: low)
    virtual void v6();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual bool Accepts(const Base_004224e0& kAddress, unsigned short usPort);
};

ListenSocket_0042dff0::ListenSocket_0042dff0(const Base_004224e0& kAddress, unsigned short usPort, int iWaiting)
{
    sockaddr_in kHere;
    memset(&kHere, 0, sizeof(kHere));
    kHere.sin_family = AF_INET;
    const unsigned long ulAddress = kAddress.GetFirst();
    kHere.sin_addr.s_addr = ulAddress;
    kHere.sin_port = htons(usPort);
    int iOn = 1;
    setsockopt(m_hSocket, SOL_SOCKET, SO_REUSEADDR, (const char*)&iOn, sizeof(iOn));
    if (bind(m_hSocket, (const sockaddr*)&kHere, sizeof(kHere)) != 0)
    {
        Close();
        throw -1L;
    }
    if (listen(m_hSocket, iWaiting) != 0)
    {
        Close();
        throw -1L;
    }
    m_iOpen = 2;
}
