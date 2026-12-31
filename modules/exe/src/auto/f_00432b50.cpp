// c5d-cflags: -/EHsc -/arch:SSE2 +/GS-
// c5d-review: #pragma comment keeps a function, which only other files calls.
// c5d-review: the string, stream and record helpers are __forceinline because the original has them in place, and Release
// has an aligned local that is never used, for the original's 8-byte aligned frame.
// The search for games on the local network, once per frame: answers the questions of other games, and reads the answers
// to its own.
#include <winsock2.h>
#include "FSmallObjectFree_0045dc20.h"
#include <hash_map>
#include <map>
#include <string>
#include <string.h>
#include <stdlib.h>

// Gives a block back to the small-block allocator; false if it isn't one of its blocks.
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// The shared empty text.
// src: GUESS (confidence: medium) [0x060274c8]
extern char g_empty_00435a30;
// src: GUESS (confidence: medium) [0x060274bc]
extern "C" int s_kEmpty_0040a570;

// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
};
// FireWorks' narrow string (FString.h); declared here with only what this file needs.
// src: SDK (FString.h)
class FStringA
{
public:
    // src: SDK (FString.h) [0x004218f0]
    FStringA(const char* szText);
    // src: SDK (FString.h) [0x0045f8c0]
    void __cdecl Format(const char* szFormat, ...);

protected:
    FStringA() {}
    // src: SDK (FString.h) [0x00460530]
    void Reallocate(size_t iAllocSize);

    char* m_pszString;  // src: SDK (FString.h)
};
// The same, in place.
// src: GUESS (confidence: medium)
__forceinline bool TryFreeHere_00432b50(void* pBlock)
{
    Allocator_0045dc20* const pkAllocator = (Allocator_0045dc20*)GetSmallObjectAllocator(1);
    if (pkAllocator)
    {
        unsigned int uiSize;
        if (pkAllocator->GetBlockSize(pBlock, uiSize))
        {
            Allocator_0045dc20::Free(pBlock, uiSize, pkAllocator);
            return true;
        }
    }
    return false;
}
// The string with what the original has in place.
// src: GUESS (confidence: low)
class String_00432b50 : public FStringA
{
public:
    __forceinline String_00432b50() { m_pszString = &g_empty_00435a30; }
    __forceinline String_00432b50(const char* szText) : FStringA(szText) {}
    __forceinline void Release()
    {
        __declspec(align(8)) int iUnused;
        int* pkHeader = (int*)(m_pszString - 12);
        if (pkHeader && pkHeader != &s_kEmpty_0040a570 && ((short*)pkHeader)[5] == 0)
        {
            if (!TryFreeSmallObject_0045dc20(pkHeader))
                free(pkHeader);
        }
        m_pszString = &g_empty_00435a30;
    }
    __forceinline void ReleaseInline()
    {
        int* pkHeader = (int*)(m_pszString - 12);
        if (pkHeader && pkHeader != &s_kEmpty_0040a570 && ((short*)pkHeader)[5] == 0)
        {
            if (!TryFreeHere_00432b50(pkHeader))
                free(pkHeader);
        }
        m_pszString = &g_empty_00435a30;
    }
    __forceinline void SetFixedBuffer(char* pcBuffer)
    {
        ((FStringRef_0040a6b0*)this)->Release();
        m_pszString = pcBuffer;
    }
    int GetLength() const { return ((const int*)m_pszString)[-2]; }
    const char* GetText() const { return m_pszString; }
    __forceinline void Assign(const String_00432b50& kOther) { Assign(kOther.m_pszString, kOther.GetLength()); }
    __forceinline void Assign(const char* szText, int iLength)
    {
        if (iLength >= 0 && szText != m_pszString)
        {
            if (iLength != 0)
            {
                if ((unsigned int)iLength > 0)
                {
                    if (iLength > ((int*)m_pszString)[-3])
                        Reallocate(((iLength + 1 + 31) & ~31) - 1);
                    ((int*)m_pszString)[-2] = iLength;
                    m_pszString[iLength] = 0;
                }
                memmove(m_pszString, szText, iLength);
                m_pszString[GetLength()] = 0;
            }
            else if (GetLength() != 0)
            {
                m_pszString[0] = 0;
                ((int*)m_pszString)[-2] = 0;
            }
        }
    }
};
// Room for a string's text next to the string.
// src: SDK (FString.h)
template <int nLENGTH>
class FixedBuffer_00432b50
{
public:
    __forceinline FixedBuffer_00432b50(String_00432b50& str)
    {
        m_sLocked = 0;
        m_sFixed = 1;
        m_iAllocLength = nLENGTH;
        m_iDataLength = 0;
        m_szStringBuffer[0] = 0;
        str.SetFixedBuffer(m_szStringBuffer);
    }

private:
    int m_iAllocLength;              // src: SDK (FString.h)
    int m_iDataLength;               // src: SDK (FString.h)
    short m_sLocked;                 // src: SDK (FString.h)
    short m_sFixed;                  // src: SDK (FString.h)
    char m_szStringBuffer[nLENGTH];  // src: SDK (FString.h)
};

// src: GUESS (confidence: medium)
class String_0040a570;
// src: LIB
struct Node_004342f0
{
    Node_004342f0* m_pkLeft;    // src: LIB
    Node_004342f0* m_pkParent;  // src: LIB
    Node_004342f0* m_pkRight;   // src: LIB
    String_00432b50 first;      // src: LIB
    String_00432b50 second;     // src: LIB
    char m_cColor;              // src: LIB
    char m_cIsNil;              // src: LIB
};
// src: LIB
struct Entry_00432b50
{
    String_00432b50 first;   // src: LIB
    String_00432b50 second;  // src: LIB
};
// src: GUESS (confidence: medium)
class TextMap_004342f0
{
public:
    // The entry's text; adds an empty one if there is none yet.
    // src: LIB [0x00433e90]
    String_0040a570& operator[](const String_0040a570& kKey);

    int m_iLess;                   // src: LIB
    Node_004342f0* m_pkHead;       // src: LIB
    unsigned int m_uiSize;         // src: LIB
};
// src: LIB
typedef std::map<int, int>::const_iterator ConstIterator_004345b0;
// src: LIB [0x004345b0]
template <> void ConstIterator_004345b0::_Inc();
// src: LIB
struct Step_004345b0 : public ConstIterator_004345b0
{
    __forceinline void Next() { _Inc(); }
};

// Set when a pool has no memory left.
// src: GUESS (confidence: medium) [0x06027a44]
extern bool g_bAllocationFailed_06027a44;
// The allocator with its Allocate in place.
// src: GUESS (confidence: medium)
class Allocator_00432b50 : public FSmallObjectAllocator
{
public:
    // The same rounding as AlignSize, but with a signed mask: the original works the mask out a second time here.
    __forceinline unsigned int AlignHere(unsigned int uiSize) const
    {
        if (uiSize == 0)
            uiSize = 1;
        const int iMask = (int)m_uiGranularity - 1;
        if ((int)uiSize & iMask)
            uiSize = ((int)uiSize & ~iMask) + (int)m_uiGranularity;
        if (uiSize < 2)
            uiSize = 2;
        return uiSize;
    }
    __forceinline void* AllocateHere(unsigned int uiSize)
    {
        void* pBlock = m_pAllocators[AlignHere(uiSize) / m_uiGranularity - 1].Allocate();
        if (!pBlock)
            g_bAllocationFailed_06027a44 = true;
        return pBlock;
    }
};

// src: GUESS (confidence: low)
struct Record_004342f0
{
    // src: GUESS (confidence: medium) [0x00432a10]
    ~Record_004342f0();

    int m_i00;                  // src: GUESS (confidence: low)
    int m_i04;                  // src: GUESS (confidence: low)
    String_00432b50 m_kFirst;   // src: GUESS (confidence: low)
    String_00432b50 m_kSecond;  // src: GUESS (confidence: low)
    TextMap_004342f0 m_kTexts;  // src: GUESS (confidence: medium)

protected:
    Record_004342f0() {}
};
// An empty record, made in place.
// src: GUESS (confidence: low)
struct Record_00432b50 : public Record_004342f0
{
    __forceinline Record_00432b50()
    {
        m_i00 = 0;
        m_i04 = 0;
        Node_004342f0* pkNode = Allocate();
        if (&pkNode->m_pkLeft)
            pkNode->m_pkLeft = 0;
        if (&pkNode->m_pkParent)
            pkNode->m_pkParent = 0;
        if (&pkNode->m_pkRight)
            pkNode->m_pkRight = 0;
        pkNode->m_cColor = 1;
        m_kTexts.m_pkHead = pkNode;
        pkNode->m_cIsNil = 1;
        m_kTexts.m_pkHead->m_pkParent = m_kTexts.m_pkHead;
        m_kTexts.m_pkHead->m_pkLeft = m_kTexts.m_pkHead;
        m_kTexts.m_pkHead->m_pkRight = m_kTexts.m_pkHead;
        m_kTexts.m_uiSize = 0;
    }
    static __forceinline Node_004342f0* Allocate()
    {
        FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
        void* pBlock;
        if (!pkAllocator || pkAllocator->m_bDisabled || !pkAllocator->FindAllocatorForSize(sizeof(Node_004342f0)) ||
            !(pBlock = ((Allocator_00432b50*)pkAllocator)->AllocateHere(sizeof(Node_004342f0))))
            pBlock = malloc(sizeof(Node_004342f0));
        return (Node_004342f0*)pBlock;
    }
};
// A growing list of records (std::vector).
// src: GUESS (confidence: medium)
class Records_004342f0
{
public:
    // src: LIB [0x00433fa0]
    void PushBack(const Record_004342f0& kValue);
    unsigned int GetSize() const { return m_pkLast - m_pkFirst; }

    int m_i00;                   // src: LIB
    Record_004342f0* m_pkFirst;  // src: LIB
    Record_004342f0* m_pkLast;   // src: LIB
    Record_004342f0* m_pkEnd;    // src: LIB
};

// src: GUESS (confidence: low)
class RuntimeError_00406220 : public stdext::exception
{
public:
    // src: GUESS (confidence: low) [0x00406220]
    RuntimeError_00406220(const std::string& kMessage);
    // src: GUESS (confidence: low) [0x00406280]
    virtual ~RuntimeError_00406220();

private:
    std::string m_kMessage;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Stream_0082bde0
{
public:
    // src: GUESS (confidence: medium) [0x004795d0]
    void ReadInt(int* piValue);
};
// FireWorks' stream (FDataStream.h).
// src: SDK (FDataStream.h)
class FDataStream
{
public:
    // src: SDK (FDataStream.h) [0x00478f20]
    void operator<<(const unsigned int& uiValue);
    // src: SDK (FDataStream.h) [0x00478fe0]
    void operator<<(const unsigned __int64& ulValue);
    // src: SDK (FDataStream.h) [0x00478c70]
    unsigned int ReadString(FStringA& strValue);
};
// The functions of a stream's table that are used here.
// src: GUESS (confidence: low)
class StreamCalls_00432b50
{
public:
    virtual void v00();
    virtual void v01();
    // src: GUESS (confidence: medium)
    virtual unsigned int WriteIt(unsigned int uiSize, const void* pBuffer);
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void OnError(const RuntimeError_00406220& kError);
};
// src: GUESS (confidence: low) [0x00a1b438]
extern const void* const g_apfnVtable_00a1b438[];
// The entry for Close in that table.
// src: GUESS (confidence: low) [0x00a1b47c]
extern void (__thiscall* const g_pfnClose_00a1b47c)(class MemoryStream_00432b50*);
// src: GUESS (confidence: low)
class Derived_0047e2c0
{
public:
    // src: GUESS (confidence: low) [0x0047e2c0]
    Derived_0047e2c0(const char* pData, int iSize, bool bOwner);

    const void* const* m_ppfnVtable;  // src: GUESS (confidence: low)
    bool m_b04;                       // src: GUESS (confidence: low)
    int m_i08;                        // src: GUESS (confidence: low)
    int m_i0c;                        // src: GUESS (confidence: low)
    int m_i10;                        // src: GUESS (confidence: low)
    char* m_pcBegin;                  // src: GUESS (confidence: low)
    char* m_pcCurrent;                // src: GUESS (confidence: low)
    char* m_pcEnd;                    // src: GUESS (confidence: low)
    char* m_pcLimit;                  // src: GUESS (confidence: low)
    bool m_bOwnsBuffer;               // src: GUESS (confidence: low)
    bool m_bGrowExactly;              // src: GUESS (confidence: low)
    int m_i28;                        // src: GUESS (confidence: low)
    int m_i2c;                        // src: GUESS (confidence: low)

protected:
    Derived_0047e2c0() {}
};
// A stream over memory.
// src: GUESS (confidence: low)
class MemoryStream_00432b50 : public Derived_0047e2c0
{
public:
    // A new buffer to write to.
    __forceinline MemoryStream_00432b50(int iSize) : Derived_0047e2c0((const char*)iSize, 0, true) {}
    // Somebody else's buffer to read from.
    __forceinline MemoryStream_00432b50(char* pcBuffer, int iSize)
    {
        m_b04 = true;
        m_i08 = 1;
        m_i0c = 0;
        m_i10 = 0;
        m_ppfnVtable = g_apfnVtable_00a1b438;
        m_pcBegin = 0;
        m_pcCurrent = 0;
        m_pcEnd = 0;
        m_pcLimit = 0;
        m_bOwnsBuffer = false;
        m_bGrowExactly = false;
        m_i28 = 2;
        m_i2c = 0;
        g_pfnClose_00a1b47c(this);
        m_pcBegin = pcBuffer;
        m_pcCurrent = pcBuffer;
        m_bOwnsBuffer = false;
        m_pcLimit = pcBuffer + iSize;
        m_pcEnd = m_pcLimit;
    }
    __forceinline ~MemoryStream_00432b50()
    {
        m_ppfnVtable = g_apfnVtable_00a1b438;
        if (m_bOwnsBuffer)
        {
            char* pcBuffer = m_pcBegin;
            if (!TryFreeSmallObject_0045dc20(pcBuffer))
                free(pcBuffer);
        }
    }
    __forceinline void Skip(int iCount)
    {
        m_i0c += iCount;
        m_i10 += iCount;
        m_pcCurrent += iCount;
        if (m_pcCurrent > m_pcLimit)
        {
            RuntimeError_00406220 kError("FMemoryStream Skip went past end of stream");
            ((StreamCalls_00432b50*)this)->OnError(kError);
        }
    }
    __forceinline void WriteInt(unsigned int uiValue) { *(FDataStream*)this << uiValue; }
    __forceinline void WriteText(const String_00432b50& kText)
    {
        const unsigned int uiLength = kText.GetLength();
        *(FDataStream*)this << uiLength;
        if ((int)uiLength > 0)
            ((StreamCalls_00432b50*)this)->WriteIt(uiLength, kText.GetText());
    }
    __forceinline void ReadInt(int& iValue) { ((Stream_0082bde0*)this)->ReadInt(&iValue); }
    __forceinline void ReadText(String_00432b50& kText) { ((FDataStream*)this)->ReadString(kText); }
};

// Who is told about the games that are found.
// src: GUESS (confidence: low)
class Listener_007ea8b0
{
public:
    virtual ~Listener_007ea8b0();                             // src: GUESS (confidence: low)
    virtual void v01();                                       // src: GUESS (confidence: low)
    virtual void OnFailed(int iId, int iEvent, int iReason);  // src: GUESS (confidence: low)
    virtual void OnEvent(int iId, int iEvent, int a, int b);  // src: GUESS (confidence: low)
};
// A game host's functions that are used here.
// src: GUESS (confidence: low)
class ItemCalls_00432b50
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual int GetPort();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Item_0042d3d0;
// src: GUESS (confidence: low)
class Host_0042d3d0
{
public:
    // src: GUESS (confidence: low)
    Item_0042d3d0* Find(int iId)
    {
        Item_0042d3d0* pFound = 0;
        stdext::hash_map<int, Item_0042d3d0*>::iterator it = m_kItems.find(iId);
        if (it != m_kItems.end())
            pFound = it->second;
        return pFound;
    }

    stdext::hash_map<int, Item_0042d3d0*> m_kItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060273e8]
extern Host_0042d3d0* g_pkHost_0042d3d0;
// src: GUESS (confidence: low)
inline Host_0042d3d0* GetHost_0042d3d0() { return g_pkHost_0042d3d0; }

// src: GUESS (confidence: medium)
class Search_00432b50
{
public:
    virtual void v00(); virtual void v01(); virtual void v02();
    // src: GUESS (confidence: medium) [0x00432b50]
    void Update();
    virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void Close();  // src: GUESS (confidence: low)
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24();
    virtual int GetGame();  // src: GUESS (confidence: low)
    virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual int GetUnk78(int iIndex);  // src: GUESS (confidence: low)

private:
    int m_iId;                        // src: GUESS (confidence: low)
    int m_iUnk08;                     // src: GUESS (confidence: low)
    int m_iHost;                      // src: GUESS (confidence: low)
    bool m_bUnk10;                    // src: GUESS (confidence: low)
    Listener_007ea8b0* m_pkListener;  // src: GUESS (confidence: low)
    Records_004342f0 m_kFound;        // src: GUESS (confidence: medium)
    SOCKET m_hHostSocket;             // src: GUESS (confidence: medium)
    SOCKET m_hSearchSocket;           // src: GUESS (confidence: medium)
    unsigned int m_uiStarted;         // src: GUESS (confidence: medium)
    unsigned int m_uiTimeout;         // src: GUESS (confidence: medium)
    int m_iPending;                   // src: GUESS (confidence: low)
    Record_004342f0 m_kGame;          // src: GUESS (confidence: medium)
    int m_iGame;                      // src: GUESS (confidence: low)
};

void Search_00432b50::Update()
{
    Item_0042d3d0* const pkItem = GetHost_0042d3d0()->Find(m_iHost);
    char acData[1450];
    if (pkItem && m_hHostSocket != INVALID_SOCKET)
    {
        fd_set kSet;
        FD_ZERO(&kSet);
        FD_SET(m_hHostSocket, &kSet);
        timeval kNoWait = { 0, 0 };
        if (select(FD_SETSIZE, &kSet, 0, 0, &kNoWait) > 0 && FD_ISSET(m_hHostSocket, &kSet))
        {
            sockaddr_in kFrom;
            memset(&kFrom, 0, sizeof(kFrom));
            memset(acData, 0, sizeof(acData));
            int iFromSize = sizeof(kFrom);
            const int iSize = recvfrom(m_hHostSocket, acData, sizeof(acData), 0, (sockaddr*)&kFrom, &iFromSize);
            if (iSize >= 8 && iSize < (int)sizeof(acData) && ((int*)acData)[0] == 0x52455100 &&
                ((int*)acData)[1] == 0x46697265)
            {
                MemoryStream_00432b50 kStream(sizeof(acData));
                *(FDataStream*)&kStream << 0x4669726552504c59ui64;
                kStream.WriteInt(((ItemCalls_00432b50*)pkItem)->GetPort());
                kStream.WriteInt(GetGame());
                kStream.WriteText(m_kGame.m_kFirst);
                kStream.WriteInt(m_kGame.m_kTexts.m_uiSize);
                for (Node_004342f0* pkNode = m_kGame.m_kTexts.m_pkHead->m_pkLeft; pkNode != m_kGame.m_kTexts.m_pkHead;
                     ((Step_004345b0&)pkNode).Next())
                {
                    const Entry_00432b50& kEntry = (const Entry_00432b50&)pkNode->first;
                    kStream.WriteText(kEntry.first);
                    kStream.WriteText(kEntry.second);
                }
                sendto(m_hHostSocket, kStream.m_pcBegin, kStream.m_i10, 0, (const sockaddr*)&kFrom, iFromSize);
            }
        }
    }
    if (m_hSearchSocket != INVALID_SOCKET)
    {
        fd_set kSet;
        FD_ZERO(&kSet);
        FD_SET(m_hSearchSocket, &kSet);
        timeval kNoWait = { 0, 0 };
        if (select(FD_SETSIZE, &kSet, 0, 0, &kNoWait) > 0 && FD_ISSET(m_hSearchSocket, &kSet))
        {
            sockaddr_in kFrom;
            memset(&kFrom, 0, sizeof(kFrom));
            memset(acData, 0, sizeof(acData));
            int iFromSize = sizeof(kFrom);
            const int iSize = recvfrom(m_hSearchSocket, acData, sizeof(acData), 0, (sockaddr*)&kFrom, &iFromSize);
            if (iSize >= 8 && iSize < (int)sizeof(acData) && ((int*)acData)[0] == 0x52504c59 &&
                ((int*)acData)[1] == 0x46697265)
            {
                MemoryStream_00432b50 kStream(acData, iSize);
                kStream.Skip(8);
                Record_00432b50 kRecord;
                kStream.ReadInt(kRecord.m_i00);
                kStream.ReadInt(kRecord.m_i04);
                kStream.ReadText(kRecord.m_kFirst);
                int iCount;
                kStream.ReadInt(iCount);
                while (iCount-- != 0)
                {
                    String_00432b50 kKey;
                    FixedBuffer_00432b50<256> kKeyBuffer(kKey);
                    String_00432b50 kValue;
                    FixedBuffer_00432b50<1024> kValueBuffer(kValue);
                    kStream.ReadText(kKey);
                    kStream.ReadText(kValue);
                    ((String_00432b50&)kRecord.m_kTexts[(const String_0040a570&)kKey]).Assign(kValue);
                    kValue.ReleaseInline();
                    kKey.ReleaseInline();
                }
                String_00432b50 kAddress(inet_ntoa(kFrom.sin_addr));
                kRecord.m_kSecond.Format("%s:%d", kAddress.GetText(), 0xf268);
                m_kFound.PushBack(kRecord);
                Listener_007ea8b0* const pkListener = m_pkListener;
                if (pkListener)
                {
                    const int iId = m_iId;
                    pkListener->OnEvent(iId, 3, GetUnk78(m_kFound.GetSize() - 1), 0);
                }
                kAddress.Release();
            }
        }
        if (GetTickCount() - m_uiStarted > m_uiTimeout)
            Close();
    }
    if (m_iPending)
    {
        if (m_pkListener)
            m_pkListener->OnFailed(m_iId, 2, m_iPending);
        m_iPending = 0;
    }
}
#pragma comment(linker, "/include:?Update@Search_00432b50@@QAEXXZ")
