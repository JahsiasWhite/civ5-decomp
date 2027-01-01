// c5d-cflags: -/EHsc
// c5d-review: AlignFrame_0042e050 gives the function the original's 8-byte aligned frame (as in f_0045dc20.cpp).
// c5d-review: the exported caller only stands in for the real ones (0x0079ccf0); it has an 8-byte aligned frame. #pragma comment
// keeps the ordinary calling convention.
// Closes a socket for good and lets go of its buffer, without freeing the socket itself: FireWorks' socket destructor.
#include <winsock2.h>

// src: LIB [0x00939678]
extern "C" __declspec(dllimport) void __cdecl free(void* pBlock);
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// src: GUESS (confidence: low)
static void AlignFrame_0042e050()
{
    __declspec(align(8)) int iUnused = 0;
}
// src: GUESS (confidence: low)
__forceinline void FireFree_0042e050(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}

// FireWorks' socket (FSocket.cpp): the handle, whether it is open, and its options.
// src: GUESS (confidence: low)
class Socket_0042dff0
{
public:
    // src: GUESS (confidence: low) [0x0042e090]
    void Close();
};
// src: GUESS (confidence: low)
class ClosedSocket_0042e050
{
public:
    // src: GUESS (confidence: low)
    virtual int v0() = 0;
    // src: GUESS (confidence: low) [0x0042e050]
    ~ClosedSocket_0042e050();

protected:
    SOCKET m_hSocket;   // src: GUESS (confidence: low)
    int m_iOpen;        // src: GUESS (confidence: low)
    int m_i0c;          // src: GUESS (confidence: low)
    int m_i10;          // src: GUESS (confidence: low)
    void* m_pBuffer;    // src: GUESS (confidence: low)
};

ClosedSocket_0042e050::~ClosedSocket_0042e050()
{
    AlignFrame_0042e050();
    ((Socket_0042dff0*)this)->Close();
    if (m_pBuffer)
    {
        FireFree_0042e050(m_pBuffer);
        m_pBuffer = 0;
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void Close_0042e050(ClosedSocket_0042e050* pkSocket, void (*pfnUse)(int* piValue))
{
    __declspec(align(8)) int iValue = 0;
    pfnUse(&iValue);
    pkSocket->~ClosedSocket_0042e050();
}
#pragma comment(linker, "/include:??1ClosedSocket_0042e050@@QAE@XZ")
