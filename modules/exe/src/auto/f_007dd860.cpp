// c5d-cflags: -/GL +/GS-
// Reads the server's answer into the socket's buffer, through OpenSSL if the line is a safe one, after waiting for it with
// select(). Failures are thrown as int error codes (see f_007dc6a0.cpp).
#include <winsock2.h>
#include <string.h>

struct ssl_st;

// src: GUESS (confidence: low)
struct Timeout_007dc450
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_iSeconds;                 // +0x08
};
// src: GUESS (confidence: low)
class SecureSocket_007dc450
{
public:
    // src: GUESS (confidence: low) [0x007dd860]
    void Receive_007dd860(const Timeout_007dc450* pkTimeout);
    // src: GUESS (confidence: low) [0x007dc450]
    void Receive(ssl_st* pkSafe, const Timeout_007dc450* pkTimeout);

    char m_ac000[0x144];
    char* m_pcText;                 // +0x144
    char* m_pcAnswer;
    SOCKET m_hSocket;               // +0x14c
    char m_ac150[0x60];
    ssl_st* m_pkSafe;               // +0x1b0
};

void SecureSocket_007dc450::Receive_007dd860(const Timeout_007dc450* pkTimeout)
{
    if (m_pkSafe != NULL)
    {
        Receive(m_pkSafe, pkTimeout);
        return;
    }
    int iResult = 0;
    fd_set kRead;
    timeval kTimeout;
    kTimeout.tv_sec = pkTimeout->m_iSeconds;
    kTimeout.tv_usec = 0;
    if (m_pcAnswer == NULL)
        throw 410;
    FD_ZERO(&kRead);
    FD_SET(m_hSocket, &kRead);
    if ((iResult = select(m_hSocket + 1, &kRead, NULL, NULL, &kTimeout)) == SOCKET_ERROR)
    {
        FD_CLR(m_hSocket, &kRead);
        throw 109;
    }
    if (!iResult)
    {
        FD_CLR(m_hSocket, &kRead);
        throw 402;
    }
    if (FD_ISSET(m_hSocket, &kRead))
    {
        iResult = recv(m_hSocket, m_pcAnswer, 10240, 0);
        if (iResult == SOCKET_ERROR)
        {
            FD_CLR(m_hSocket, &kRead);
            throw 103;
        }
    }
    FD_CLR(m_hSocket, &kRead);
    m_pcAnswer[iResult] = 0;
    if (iResult == 0)
        throw 400;
}
