// c5d-cflags: -/EHsc
// Takes the next connection of a listening socket, if that one wants it. 0 means it worked.
#include <winsock2.h>

// The address of a peer.
// src: GUESS (confidence: low)
class Address_00422c40
{
public:
    // src: GUESS (confidence: low) [0x004224e0]
    ~Address_00422c40();
    void* m_pVtbl;  // src: GUESS (confidence: low)
    void* m_pData;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    char* m_szText;  // src: GUESS (confidence: low)
};

// FireWorks' socket (FSocket.cpp): the handle, whether it is open, and its options.
// src: GUESS (confidence: low)
class Socket_0042dff0
{
public:
    // src: GUESS (confidence: low) [0x0042e700]
    int Accept_0042e700(Socket_0042dff0* pkListener, int iBacklog);
    // src: GUESS (confidence: low) [0x0042dff0]
    Socket_0042dff0();
    // src: GUESS (confidence: low) [0x0042df90]
    virtual ~Socket_0042dff0();
    // src: GUESS (confidence: low) [0x0042e160]
    virtual Address_00422c40 GetPeer(int* piSize);
    // src: GUESS (confidence: low)
    virtual int v2() = 0;
    // src: GUESS (confidence: low)
    virtual int Open() = 0;
    // src: GUESS (confidence: low)
    virtual int v4() = 0;
    // src: GUESS (confidence: low)
    virtual void v5();
    // src: GUESS (confidence: low)
    virtual void v6();
    // src: GUESS (confidence: low)
    virtual bool IsWanted(const Address_00422c40& kAddress, int iSize);
    // src: GUESS (confidence: low) [0x0042e090]
    void Close();

protected:
    SOCKET m_hSocket;             // src: GUESS (confidence: low)
    int m_iOpen;                  // src: GUESS (confidence: low)
    unsigned char m_bBlocking : 1;   // src: GUESS (confidence: low)
    unsigned char m_bNoDelay : 1;    // src: GUESS (confidence: low)
    unsigned char m_bReuse : 1;      // src: GUESS (confidence: low)
    unsigned char m_bLinger : 1;     // src: GUESS (confidence: low)
    unsigned char m_bFlag4 : 1;      // src: GUESS (confidence: low)
    int m_i10;                    // src: GUESS (confidence: low)
    void* m_pBuffer;              // src: GUESS (confidence: low)
};

int Socket_0042dff0::Accept_0042e700(Socket_0042dff0* pkListener, int)
{
    Close();
    m_hSocket = accept(pkListener->m_hSocket, 0, 0);
    if (m_hSocket == INVALID_SOCKET)
        return 1;
    int iSize;
    Address_00422c40 kAddress = GetPeer(&iSize);
    if (!pkListener->IsWanted(kAddress, iSize))
    {
        Close();
        return 2;
    }
    m_iOpen = 3;
    return 0;
}
