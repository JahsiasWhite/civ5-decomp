// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// c5d-review: The exported caller models the aligned frame and direct write at 0x0042ea88 for LTCG.
#include "FTCPNetStream.h"

// src: GUESS (confidence: medium)
struct Writer_0042ec10 : FTCPNetStream
{
    char unknown[0x38 - 0x1c];  // src: GUESS (confidence: low)
    int queued;                 // src: GUESS (confidence: low)
    unsigned int sent;          // src: GUESS (confidence: medium)

    // src: GUESS (confidence: medium) [0x0042ec10]
    unsigned int Send(const char* data, unsigned int length);
};

unsigned int Writer_0042ec10::Send(const char* data, unsigned int length)
{
    unsigned int total = 0;
    while (total < length)
    {
        unsigned int delay = m_uTimeoutMs;
        if (delay)
        {
            timeval timeout;
            timeval* wait = &timeout;
            if (delay == 0xffffffff)
                wait = 0;
            else
            {
                timeout.tv_usec = (delay % 1000) * 1000;
                timeout.tv_sec = delay / 1000;
            }
            fd_set sockets;
            FD_ZERO(&sockets);
            FD_SET(m_socket, &sockets);
            if (select((int)m_socket + 1, 0, &sockets, 0, wait) < 1 || !FD_ISSET(m_socket, &sockets))
                break;
        }
        int n = send(m_socket, data + total, length - total, 0);
        if (n <= 0)
            return total;
        total += n;
    }
    return total;
}

// src: GUESS (confidence: low)
__declspec(dllexport) bool Write_0042ec10(Writer_0042ec10* stream, const char* data, unsigned int length)
{
    if (stream->queued)
        return false;
    __declspec(align(8)) unsigned int count = stream->Send(data, length);
    stream->sent = count;
    return stream->sent >= length;
}
