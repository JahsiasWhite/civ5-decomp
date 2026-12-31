// c5d-cflags: +/GS-
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention, and it
// gives the socket's constructor a second caller with another queue length, so the linker keeps that argument.
// The caller's aligned local gives the linker an 8-byte aligned frame, and #pragma comment keeps the socket's ordinary
// calling convention.
// A TCP server starts to wait for connections: it closes the old listening socket and makes a new, non-blocking one in
// its place.
#include <winsock2.h>

// Placement new with no matching delete, so the compiler adds no clean-up (as FNEW in FMemory.h).
struct FNewTag {};
inline void* operator new(size_t, void* p, FNewTag) { return p; }

// A network address.
// src: GUESS (confidence: low)
class Base_004224e0;
// A socket that waits for others to connect to it (FSocket.cpp).
// src: GUESS (confidence: low)
class ListenSocket_0042dff0
{
public:
    // src: GUESS (confidence: low) [0x0042e410]
    ListenSocket_0042dff0(const Base_004224e0& kAddress, unsigned short usPort, int iWaiting);
    // src: GUESS (confidence: low)
    virtual ~ListenSocket_0042dff0();
    // src: GUESS (confidence: low)
    __forceinline int SetBlocking(bool bBlocking)
    {
        m_bBlocking = bBlocking;
        u_long ulNonBlocking = !bBlocking;
        return ioctlsocket(m_hSocket, FIONBIO, &ulNonBlocking) != 0 ? 7 : 0;
    }

private:
    SOCKET m_hSocket;               // +0x04, src: GUESS (confidence: medium)
    int m_iOpen;                    // +0x08, src: GUESS (confidence: low)
    unsigned char m_bFlag0 : 1;     // +0x0c, src: GUESS (confidence: low)
    unsigned char m_bFlag1 : 1;     // src: GUESS (confidence: low)
    unsigned char m_bBlocking : 1;  // src: GUESS (confidence: medium)
    int m_i10;                      // +0x10, src: GUESS (confidence: low)
    void* m_pBuffer;                // +0x14, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Server_00421cf0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void Close();
    // src: GUESS (confidence: low) [0x00421cf0]
    void Listen(const Base_004224e0& kAddress, unsigned short usPort);

private:
    ListenSocket_0042dff0* m_pkSocket;               // +0x04, src: GUESS (confidence: medium)
    char m_acSocket[sizeof(ListenSocket_0042dff0)];  // +0x08, src: GUESS (confidence: medium)
};

void Server_00421cf0::Listen(const Base_004224e0& kAddress, unsigned short usPort)
{
    Close();
    if (m_pkSocket)
    {
        m_pkSocket->~ListenSocket_0042dff0();
        m_pkSocket = 0;
    }
    m_pkSocket = new (m_acSocket, FNewTag()) ListenSocket_0042dff0(kAddress, usPort, 0x7fffffff);
    m_pkSocket->SetBlocking(false);
}

// src: GUESS (confidence: low)
__declspec(dllexport) void Listen_00421cf0(Server_00421cf0* pkServer, const Base_004224e0* pkAddress, unsigned short usPort)
{
    __declspec(align(8)) int iUnused = 0;
    pkServer->Listen(*pkAddress, usPort);
    new ListenSocket_0042dff0(*pkAddress, usPort, usPort);
}
#pragma comment(linker, "/include:??0ListenSocket_0042dff0@@QAE@ABVBase_004224e0@@GH@Z")
