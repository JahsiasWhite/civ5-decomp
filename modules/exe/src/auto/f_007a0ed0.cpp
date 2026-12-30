// c5d-cflags: -/EHsc -/GL
// c5d-review: noalias on WriteBuffer stands for what the compiler knew from seeing its body, that it keeps no addresses
// Tells the metrics about every resource in the game: which terrains and which features it may stand on.
#include <string.h>

// src: EXE [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
class Resource_007a0ed0
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V0a();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsForA(int iIndex);
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsForB(int iIndex);
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsForHillA(int iIndex);
};

// src: GUESS (confidence: low)
class Game_007a0ed0
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    virtual void __stdcall V0c();
    virtual void __stdcall V0d();
    virtual void __stdcall V0e();
    virtual void __stdcall V0f();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetCountB();
    virtual void __stdcall V19();
    virtual void __stdcall V1a();
    virtual void __stdcall V1b();
    virtual void __stdcall V1c();
    virtual void __stdcall V1d();
    virtual void __stdcall V1e();
    virtual void __stdcall V1f();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetResourceCount();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetCountA();
    virtual void __stdcall V26();
    virtual void __stdcall V27();
    virtual void __stdcall V28();
    virtual void __stdcall V29();
    virtual void __stdcall V2a();
    virtual void __stdcall V2b();
    virtual void __stdcall V2c();
    virtual void __stdcall V2d();
    virtual void __stdcall V2e();
    virtual void __stdcall V2f();
    virtual void __stdcall V30();
    virtual void __stdcall V31();
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    virtual void __stdcall V34();
    virtual void __stdcall V35();
    virtual void __stdcall V36();
    virtual void __stdcall V37();
    virtual void __stdcall V38();
    virtual void __stdcall V39();
    virtual void __stdcall V3a();
    virtual void __stdcall V3b();
    // src: GUESS (confidence: low)
    virtual Resource_007a0ed0* __stdcall GetResource(int iIndex);
};

// src: GUESS (confidence: low)
class Handle_007a0ed0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Handle_007a0ed0(const Handle_007a0ed0& kOther)
        : m_pGame(kOther.m_pGame) { const_cast<Handle_007a0ed0&>(kOther).m_pGame = 0; }
    // src: GUESS (confidence: low)
    __forceinline ~Handle_007a0ed0()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_007a0ed0* Detach()
    {
        Game_007a0ed0* pGame = m_pGame;
        m_pGame = 0;
        return pGame;
    }
    Game_007a0ed0* m_pGame;
};
// src: GUESS (confidence: low) [0x006c7ea0]
Handle_007a0ed0 CreateHandle_007a0ed0();
// src: GUESS (confidence: low)
class Flags_007a0ed0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Flags_007a0ed0() { FireFreeAligned(m_pData); }
    __forceinline Flags_007a0ed0()
    {
        m_uiSize = 0;
        m_uiMaxSize = 0;
        m_pData = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline explicit Flags_007a0ed0(unsigned int uiSize)
    {
        m_uiSize = 0;
        m_uiMaxSize = 0;
        m_pData = 0;
        SetSize(uiSize);
    }
    // src: GUESS (confidence: low) [0x004d7320]
    __declspec(noalias) void Grow(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline void SetSize(unsigned int uiSize)
    {
        if (uiSize > m_uiMaxSize)
            Grow(uiSize);
        m_uiSize = uiSize < m_uiMaxSize ? uiSize : m_uiMaxSize;
    }
    bool* m_pData;
    unsigned int m_uiSize;
    unsigned int m_uiMaxSize;
};
struct Holder_007a0ed0
{
    __forceinline Holder_007a0ed0(const Handle_007a0ed0& kFrom)
        : m_pGame(kFrom.m_pGame) { const_cast<Handle_007a0ed0&>(kFrom).m_pGame = 0; }
    __forceinline ~Holder_007a0ed0() { m_pGame->Release(); }
    __forceinline Game_007a0ed0* operator->() const { return m_pGame; }
    Game_007a0ed0* m_pGame;
};
struct PacketBuffer_007d9a10;
// src: GUESS (confidence: low)
class PacketWriter_007d9a10
{
public:
    // src: GUESS (confidence: low) [0x004220a0]
    PacketWriter_007d9a10(PacketBuffer_007d9a10* pBuffer, unsigned short usPlayer);
    // src: GUESS (confidence: low)
    __forceinline ~PacketWriter_007d9a10() { Flush(); }
    // src: GUESS (confidence: low) [0x004220e0]
    void Flush();
    // src: GUESS (confidence: low)
    __forceinline bool WriteText(const char* szText)
    {
        const unsigned int uiSize = strlen(szText) + 1;
        if (m_uiRemaining < uiSize)
            return false;
        strcpy_s(m_pcCurrent, m_uiRemaining, szText);
        m_uiRemaining -= uiSize;
        m_pcCurrent += uiSize;
        return true;
    }
    // src: GUESS (confidence: low)
    void Write(const int& iValue)
    {
        if (m_uiRemaining >= sizeof(iValue))
        {
            *(int*)m_pcCurrent = iValue;
            m_uiRemaining -= sizeof(iValue);
            m_pcCurrent += sizeof(iValue);
        }
    }
    char* m_pcCurrent;           // src: GUESS (confidence: low)
    int m_i04;                   // src: GUESS (confidence: low)
    unsigned int m_uiRemaining;  // src: GUESS (confidence: low)
    int m_i0c;                   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007a0070]
__declspec(noalias) bool WriteBuffer_007a0ed0(const Flags_007a0ed0& kFlags, PacketWriter_007d9a10& kWriter);

// src: GUESS (confidence: low)
class Metrics_007a0ed0
{
public:
    // src: GUESS (confidence: low) [0x007a0ed0]
    void SendResources();
    int m_i00;                         // src: GUESS (confidence: low)
    PacketBuffer_007d9a10* m_pBuffer;  // src: GUESS (confidence: low)
    unsigned short m_usPlayer;         // src: GUESS (confidence: low)
};

void Metrics_007a0ed0::SendResources()
{
    Holder_007a0ed0 pGame(CreateHandle_007a0ed0());
    int iCountA = pGame->GetCountA();
    Flags_007a0ed0 kA;
    Flags_007a0ed0 kHillA;
    kA.SetSize(iCountA);
    kHillA.SetSize(iCountA);
    int iCountB = pGame->GetCountB();
    Flags_007a0ed0 kB(iCountB);
    int iRow = 0;
    int iCount = pGame->GetResourceCount();
    for (int i = 0; i < iCount; ++i)
    {
        Resource_007a0ed0* pResource = pGame->GetResource(i);
        if (pResource)
        {
            for (int j = 0; j < iCountA; ++j)
            {
                kA.m_pData[j] = pResource->IsForA(j);
                kHillA.m_pData[j] = pResource->IsForHillA(j);
            }
            for (int j = 0; j < iCountB; ++j)
                kB.m_pData[j] = pResource->IsForB(j);
            if (m_pBuffer)
            {
                PacketWriter_007d9a10 kWriter(m_pBuffer, m_usPlayer);
                kWriter.WriteText("ResourceRestrictions");
                kWriter.Write(iRow);
                WriteBuffer_007a0ed0(kA, kWriter);
                WriteBuffer_007a0ed0(kHillA, kWriter);
                WriteBuffer_007a0ed0(kB, kWriter);
            }
            ++iRow;
            pResource->Release();
        }
    }
}
