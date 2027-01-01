// c5d-cflags: +/Oy- +/GS- -/EHsc
// c5d-review: __declspec(noinline) keeps the library's reserve, _Allocate and deallocate and the two waiting functions out of line,
// as in the original; _Tidy and deallocate are written out so that one is in line and the other a call. StandIn is only a caller
// with an unused aligned local, because the original's caller has an aligned stack. OnFiles does not match yet (two registers).
// Asks the Steam Workshop for the files the player has subscribed to and for one file's details, and waits for the answers.
#include <windows.h>
#include <stdlib.h>
#include <string.h>
#include <vector>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

typedef unsigned __int64 SteamAPICall_t;  // src: SDK
// src: SDK
class CCallbackBase
{
public:
    CCallbackBase() { m_nCallbackFlags = 0; m_iCallback = 0; }                     // src: SDK
    virtual void Run(void* pvParam) = 0;                                           // src: SDK
    virtual void Run(void* pvParam, bool bIOFailure, SteamAPICall_t hAPICall) = 0;  // src: SDK
    virtual int GetCallbackSizeBytes() = 0;                                        // src: SDK

protected:
    unsigned char m_nCallbackFlags;  // src: SDK
    int m_iCallback;                 // src: SDK
};
extern "C"
{
    // src: SDK
    __declspec(dllimport) void SteamAPI_RegisterCallResult(CCallbackBase* pCallback, SteamAPICall_t hAPICall);
    // src: SDK
    __declspec(dllimport) void SteamAPI_UnregisterCallResult(CCallbackBase* pCallback, SteamAPICall_t hAPICall);
}
// src: SDK
template <class T, class P>
class CCallResult : private CCallbackBase
{
public:
    typedef void (T::*func_t)(P*, bool);  // src: SDK
    // src: SDK
    CCallResult()
    {
        m_hAPICall = 0;
        m_pObj = 0;
        m_Func = 0;
        m_iCallback = P::k_iCallback;
    }
    // src: SDK [0x0041ab00, 0x0041a830]
    void Set(SteamAPICall_t hAPICall, T* p, func_t func)
    {
        if (m_hAPICall)
            SteamAPI_UnregisterCallResult(this, m_hAPICall);
        m_hAPICall = hAPICall;
        m_pObj = p;
        m_Func = func;
        if (hAPICall)
            SteamAPI_RegisterCallResult(this, hAPICall);
    }
    // src: SDK
    void Cancel()
    {
        if (m_hAPICall != 0)
        {
            SteamAPI_UnregisterCallResult(this, m_hAPICall);
            m_hAPICall = 0;
        }
    }
    ~CCallResult() { Cancel(); }  // src: SDK

private:
    virtual void Run(void* pvParam);                                           // src: SDK [0x0041a880]
    virtual void Run(void* pvParam, bool bIOFailure, SteamAPICall_t hAPICall);  // src: SDK [0x0041a8a0]
    virtual int GetCallbackSizeBytes();                                        // src: SDK

    SteamAPICall_t m_hAPICall;  // src: SDK
    T* m_pObj;                  // src: SDK
    func_t m_Func;              // src: SDK
};
// src: SDK
struct RemoteStorageEnumerateUserSubscribedFilesResult_t
{
    enum { k_iCallback = 1314 };             // src: SDK
    int m_eResult;                           // src: SDK
    int m_nResultsReturned;                  // src: SDK
    int m_nTotalResultCount;                 // src: SDK
    unsigned __int64 m_rgPublishedFileId[50];  // src: SDK
    unsigned int m_rgRTimeSubscribed[50];      // src: SDK
};
// src: SDK
struct RemoteStorageGetPublishedFileDetailsResult_t
{
    enum { k_iCallback = 1318 };  // src: SDK
    int m_eResult;                // src: SDK
    int m_ai004[0x985];           // src: GUESS (confidence: low)
};
// Steam's interface for the Workshop; only the two functions used here are named.
// src: SDK
class ISteamRemoteStorage
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();  // src: GUESS (confidence: low)
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();  // src: GUESS (confidence: low)
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();  // src: GUESS (confidence: low)
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();  // src: GUESS (confidence: low)
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();  // src: GUESS (confidence: low)
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();  // src: GUESS (confidence: low)
    virtual SteamAPICall_t GetPublishedFileDetails(unsigned __int64 ulFile);         // src: SDK
    virtual void v33(); virtual void v34(); virtual void v35();                      // src: GUESS (confidence: low)
    virtual SteamAPICall_t EnumerateUserSubscribedFiles(unsigned int uiStart);       // src: SDK
};
// src: SDK
extern "C" __declspec(dllimport) ISteamRemoteStorage* SteamRemoteStorage();

// One file that the player has subscribed to.
// src: GUESS (confidence: medium)
struct SubscribedFile_0041a460
{
    // src: GUESS (confidence: low)
    SubscribedFile_0041a460(unsigned __int64 ulFile, unsigned int uiTime) : m_ulFile(ulFile), m_uiTime(uiTime) {}

    unsigned __int64 m_ulFile;  // src: GUESS (confidence: medium)
    unsigned int m_uiTime;      // src: GUESS (confidence: medium)
};
typedef std::vector<SubscribedFile_0041a460> SubscribedFiles_0041a460;  // src: GUESS (confidence: low)
// src: GUESS (confidence: low)
__forceinline void FreeInline_0041a460(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// Gives a block back to the small-block allocator or to the heap.
// src: GUESS (confidence: medium) [0x004168f0]
static __declspec(noinline) void FreeBlock_004168f0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// The library's own code, kept out of line.
// src: LIB [0x00416cf0]
template <> __declspec(noinline) SubscribedFile_0041a460* std::_Allocate<SubscribedFile_0041a460>(size_t uiCount, SubscribedFile_0041a460*)
{
    if (uiCount <= 0)
        uiCount = 0;
    else if (((size_t)(-1) / uiCount) < sizeof(SubscribedFile_0041a460))
        _THROW_NCEE(std::bad_alloc, NULL);
    return (SubscribedFile_0041a460*)::operator new(uiCount * sizeof(SubscribedFile_0041a460));
}
// src: LIB
template <> __forceinline void std::allocator<SubscribedFile_0041a460>::deallocate(SubscribedFile_0041a460* pkBlock, size_type)
{
    FreeBlock_004168f0(pkBlock);
}
template <> void SubscribedFiles_0041a460::_Xlen();  // src: LIB [0x00415aa0]
// The library's _Tidy and reserve with the block's return in line.
// src: LIB
template <> __forceinline void SubscribedFiles_0041a460::_Tidy()
{
    if (_Myfirst != 0)
    {
        FreeInline_0041a460(_Myfirst);
    }
    _Myfirst = 0;
    _Mylast = 0;
    _Myend = 0;
}
// src: LIB [0x0041aa00]
template <> __declspec(noinline) void SubscribedFiles_0041a460::reserve(size_type uiCount)
{
    if (max_size() < uiCount)
        _Xlen();
    else if (capacity() < uiCount)
    {
        pointer pkNew = _Alval.allocate(uiCount);
        stdext::unchecked_uninitialized_copy(begin(), end(), pkNew, _Alval);
        const size_type uiSize = size();
        if (_Myfirst != 0)
        {
            FreeInline_0041a460(_Myfirst);
        }
        _Myend = pkNew + uiCount;
        _Mylast = pkNew + uiSize;
        _Myfirst = pkNew;
    }
}

// Asks for the files that the player has subscribed to, fifty at a time.
// src: GUESS (confidence: medium)
class SubscribedRequest_0041a460
{
public:
    // src: GUESS (confidence: medium) [0x0041a460]
    SubscribedRequest_0041a460() : m_eResult(1), m_bDone(false), m_uiCount(0)
    {
        if (!SteamRemoteStorage())
        {
            m_eResult = 3;
            m_bDone = true;
            return;
        }
        const SteamAPICall_t hCall = SteamRemoteStorage()->EnumerateUserSubscribedFiles(m_uiCount);
        if (hCall)
            m_kCall.Set(hCall, this, &SubscribedRequest_0041a460::OnFiles);
        else
        {
            m_eResult = 2;
            m_bDone = true;
        }
    }
    // src: GUESS (confidence: medium) [0x0041a740]
    __declspec(noinline) ~SubscribedRequest_0041a460() {}
    // src: GUESS (confidence: medium) [0x0041a4f0]
    void OnFiles(RemoteStorageEnumerateUserSubscribedFilesResult_t* pkResult, bool bFailed)
    {
        if (!SteamRemoteStorage())
        {
            m_eResult = 3;
            m_bDone = true;
            return;
        }
        if (!bFailed && pkResult)
        {
            m_eResult = pkResult->m_eResult;
            if (m_eResult == 1)
            {
                const unsigned int uiTotal = pkResult->m_nTotalResultCount;
                m_kFiles.reserve(uiTotal);
                for (int i = 0; i < pkResult->m_nResultsReturned; ++i)
                    m_kFiles.push_back(SubscribedFile_0041a460(pkResult->m_rgPublishedFileId[i], pkResult->m_rgRTimeSubscribed[i]));
                m_uiCount += pkResult->m_nResultsReturned;
                if (m_kFiles.size() < uiTotal)
                {
                    const SteamAPICall_t hCall = SteamRemoteStorage()->EnumerateUserSubscribedFiles(m_uiCount);
                    m_kCall.Set(hCall, this, &SubscribedRequest_0041a460::OnFiles);
                    return;
                }
            }
        }
        else
            m_eResult = 0x25;
        m_bDone = true;
    }

    CCallResult<SubscribedRequest_0041a460, RemoteStorageEnumerateUserSubscribedFilesResult_t> m_kCall;  // src: GUESS (confidence: medium)
    SubscribedFiles_0041a460 m_kFiles;  // +0x20, src: GUESS (confidence: medium)
    int m_eResult;                      // +0x30, src: GUESS (confidence: medium)
    bool m_bDone;                       // src: GUESS (confidence: medium)
    unsigned int m_uiCount;             // src: GUESS (confidence: medium)
};
// What Steam calls with the details, by the name that f_0041a690.cpp has.
// src: GUESS (confidence: high)
struct Obj_0041a690
{
    void init(const int* data, bool flag);  // src: GUESS (confidence: high) [0x0041a690]
};
// Asks for one file's details.
// src: GUESS (confidence: medium)
class DetailsRequest_0041a5f0
{
public:
    typedef CCallResult<DetailsRequest_0041a5f0, RemoteStorageGetPublishedFileDetailsResult_t> Call;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: medium) [0x0041a5f0]
    DetailsRequest_0041a5f0(unsigned __int64 ulFile) : m_eResult(1), m_bDone(false)
    {
        if (!SteamRemoteStorage())
        {
            m_eResult = 3;
            m_bDone = true;
            return;
        }
        const SteamAPICall_t hCall = SteamRemoteStorage()->GetPublishedFileDetails(ulFile);
        if (hCall)
            m_kCall.Set(hCall, this, reinterpret_cast<Call::func_t>(&Obj_0041a690::init));
        else
        {
            m_eResult = 2;
            m_bDone = true;
        }
    }

    Call m_kCall;                                             // src: GUESS (confidence: medium)
    RemoteStorageGetPublishedFileDetailsResult_t m_kDetails;  // +0x20, src: GUESS (confidence: medium)
    int m_eResult;                                            // +0x2638, src: GUESS (confidence: medium)
    bool m_bDone;                                             // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x0041a6f0]
__declspec(noinline) int GetSubscribedFiles_0041a6f0(SubscribedFiles_0041a460& kFiles)
{
    SubscribedRequest_0041a460 kRequest;
    while (!kRequest.m_bDone)
        Sleep(1);
    kFiles = kRequest.m_kFiles;
    return kRequest.m_eResult;
}

// src: GUESS (confidence: medium) [0x0041a7a0]
__declspec(noinline) int GetFileDetails_0041a7a0(unsigned __int64 ulFile, RemoteStorageGetPublishedFileDetailsResult_t& kDetails)
{
    DetailsRequest_0041a5f0 kRequest(ulFile);
    while (!kRequest.m_bDone)
        Sleep(1);
    kDetails = kRequest.m_kDetails;
    return kRequest.m_eResult;
}
// Stands in for the function that brings the subscribed files up to date (0x00414c10).
// src: GUESS (confidence: low)
int StandIn_0041a460(SubscribedFiles_0041a460* pkFiles, RemoteStorageGetPublishedFileDetailsResult_t* pkDetails, unsigned __int64 ulFile)
{
    __declspec(align(8)) int iUnused = 0;
    return GetSubscribedFiles_0041a6f0(*pkFiles) + GetFileDetails_0041a7a0(ulFile, *pkDetails);
}
#pragma comment(linker, "/include:?StandIn_0041a460@@YAHPAV?$vector@USubscribedFile_0041a460@@V?$allocator@USubscribedFile_0041a460@@@std@@@std@@PAURemoteStorageGetPublishedFileDetailsResult_t@@_K@Z")
