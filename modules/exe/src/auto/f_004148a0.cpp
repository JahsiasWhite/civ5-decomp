// c5d-cflags: -/GL +/Oy-
// c5d-review: the exported caller only stands in for the real one, so the compiler picks the calling convention.

// The library's fill for Steam Workshop subscriptions.

// src: GUESS (confidence: low)
struct Subscription_004148a0
{
    bool m_bUsed;                          // src: GUESS (confidence: low)
    unsigned __int64 m_ulPublishedFileId;  // src: GUESS (confidence: low)
    unsigned __int64 m_ulDownloadHandle;   // src: GUESS (confidence: low)
};

// src: LIB [0x004148a0]
static void Fill_004148a0(Subscription_004148a0* pkFirst, Subscription_004148a0* pkLast, const Subscription_004148a0& kValue)
{
    for (; pkFirst != pkLast; ++pkFirst)
        *pkFirst = kValue;
}
// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) void CallFill_004148a0(Subscription_004148a0* pkFirst, int iCount, const Subscription_004148a0& kValue)
{
    Subscription_004148a0 kCopy = kValue;
    if (iCount > 4)
        Fill_004148a0(pkFirst, pkFirst + 4, kCopy);
    else
        Fill_004148a0(pkFirst, pkFirst + iCount, kCopy);
}
