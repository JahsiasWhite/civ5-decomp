// c5d-cflags: -/EHsc
// c5d-review: the lock word is volatile, as other threads change it and the Interlocked function takes a volatile pointer.
// c5d-review: the exported caller only stands in for the real ones, so the linker sees that the function is called from an
// 8-byte aligned frame, which the original's stack layout shows. It takes the function's address to keep its convention.
// Gives one use of a handle back, under a spin lock. A handle that nobody uses any more goes on the list of handles to
// free. Returns the uses that are left.

// src: SDK [0x00939424]
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* Destination, long Exchange,
                                                                          long Comparand);
// Holds a spin lock while it lives.
// src: GUESS (confidence: low)
class SpinLock_0045a540
{
public:
    // src: GUESS (confidence: low)
    __forceinline SpinLock_0045a540(volatile long* plLock) : m_plLock(plLock)
    {
        while (InterlockedCompareExchange(m_plLock, 1, 0) == 1)
            ;
    }
    // src: GUESS (confidence: low)
    __forceinline ~SpinLock_0045a540() { *m_plLock = 0; }

private:
    volatile long* m_plLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LocalVector_0045a420
{
public:
    // src: GUESS (confidence: medium) [0x0045a500]
    unsigned int push_back(const int& iElement);

    int* m_pData;               // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    int m_aiLocal[512];         // src: GUESS (confidence: low)
    bool m_bIsResized;          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Cache_0085c9c0
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    int Release_0085c9c0(int iHandle);

private:
    volatile long m_lLock;               // +0x0000, src: GUESS (confidence: medium)
    int m_ai04[16];                      // src: GUESS (confidence: low)
    int m_aiUses[0x3000];                // +0x0044, src: GUESS (confidence: medium)
    int m_iCurrent;                      // +0xc044, src: GUESS (confidence: low)
    LocalVector_0045a420 m_akUnused[1];  // +0xc048, src: GUESS (confidence: low)
};

int Cache_0085c9c0::Release_0085c9c0(int iHandle)
{
    if (iHandle == 0)
        return 0;
    SpinLock_0045a540 kLock(&m_lLock);
    int iLeft = --m_aiUses[iHandle];
    if (iLeft == 0)
        m_akUnused[m_iCurrent].push_back(iHandle);
    return iLeft;
}

// src: GUESS (confidence: low)
typedef int (Cache_0085c9c0::*Release_0045a540)(int);
// src: GUESS (confidence: low)
__declspec(dllexport) void Caller_0045a540(Cache_0085c9c0* pkCache, int iHandle, void** ppkOut, Release_0045a540* ppfnOut)
{
    __declspec(align(8)) Cache_0085c9c0* apkCaches[2];
    apkCaches[0] = pkCache;
    pkCache->Release_0085c9c0(iHandle);
    ppkOut[0] = apkCaches[0];
    ppkOut[1] = apkCaches;
    *ppfnOut = &Cache_0085c9c0::Release_0085c9c0;
}
