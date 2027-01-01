// c5d-cflags: -/EHsc +/GS-
// c5d-review: an aligned local that nothing uses gives a function the original's aligned frame.
// Writes and reads the network message with the players' voices: for up to 64 sources their numbers, the sizes of their
// sound blocks and the blocks themselves, then the number of the frame and the volume.
// c5d-review: __forceinline marks what the original has in line, although the same steps are also called elsewhere.
// c5d-review: Stream_00428130 gives two shared functions second names that are defined nowhere, so that these calls keep
// c5d-review: the ordinary calling convention.
#include <stdlib.h>
#include "FSmallObjectAllocator.h"

// ---- The order of the bytes in a number. ----
// src: GUESS (confidence: low) [0x00b41a84]
extern int g_byteOrder_00cb0ae4;
// 1 for little-endian, 2 for big-endian, found on first use (as in f_004791a0.cpp).
// src: GUESS (confidence: low)
__forceinline int GetByteOrder_004791a0()
{
    if (g_byteOrder_00cb0ae4 == 0)
    {
        union
        {
            int value;
            unsigned char bytes[4];
        } probe;
        probe.bytes[0] = 1;
        probe.bytes[1] = 0;
        probe.bytes[2] = 0;
        probe.bytes[3] = 0;
        g_byteOrder_00cb0ae4 = (probe.value == 1) ? 1 : 2;
    }
    return g_byteOrder_00cb0ae4;
}
// src: GUESS (confidence: low)
__forceinline void SwapBytes_00428130(unsigned char& ucFirst, unsigned char& ucSecond)
{
    if (&ucFirst != &ucSecond)
    {
        unsigned char uc = ucFirst;
        ucFirst = ucSecond;
        ucSecond = uc;
    }
}

// ---- Streams. ----
// src: GUESS (confidence: low)
class Stream_00428130
{
public:
    // src: GUESS (confidence: medium) [0x004791a0]
    void WriteShort(const unsigned short* pusValue);
    // src: GUESS (confidence: low) [0x00479570]
    void ReadShort(unsigned short* pusValue);
};
// src: GUESS (confidence: low)
class Stream_00479640
{
public:
    // src: GUESS (confidence: low) [0x00479640]
    void Read64(void* pvValue);
};
// src: GUESS (confidence: low)
class FDataStream
{
public:
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Read(unsigned int uiSize, void* pvData);
    // src: GUESS (confidence: low)
    virtual void Write(unsigned int uiSize, const void* pvData);

    // src: GUESS (confidence: low) [0x004793c0]
    void WriteDouble_004793c0(const double* pdValue);
    // src: GUESS (confidence: low)
    __forceinline void Write(const unsigned short& usValue) { ((Stream_00428130*)this)->WriteShort(&usValue); }
    // Reads a number in the stream's order of bytes.
    // src: GUESS (confidence: low)
    __forceinline void Read(unsigned short& usValue)
    {
        Read(sizeof(usValue), &usValue);
        const int iOrder = m_iByteOrder;
        if (GetByteOrder_004791a0() != iOrder)
            SwapBytes_00428130(((unsigned char*)&usValue)[0], ((unsigned char*)&usValue)[1]);
    }

    int m_i04;         // src: GUESS (confidence: low)
    int m_iByteOrder;  // +0x08, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low) [0x00478a70]
void SwapBytes8_00478a70(unsigned char* pucValue);
__declspec(noinline) void FDataStream::WriteDouble_004793c0(const double* pdValue)
{
    const int iOrder = m_iByteOrder;
    if (iOrder != GetByteOrder_004791a0())
    {
        double dValue = *pdValue;
        if (GetByteOrder_004791a0() != iOrder)
            SwapBytes8_00478a70((unsigned char*)&dValue);
        Write(sizeof(dValue), &dValue);
    }
    else
    {
        Write(sizeof(*pdValue), pdValue);
    }
}
// src: GUESS (confidence: low)
struct Stream_0082bde0;

// ---- Memory. ----
// The allocator's pools for the sizes.
// src: GUESS (confidence: low)
struct Pools_00428130
{
    // src: GUESS (confidence: low)
    __forceinline void* GetPool(unsigned int uiSize) const
    {
        if (uiSize == 0)
            uiSize = 1;
        const unsigned int uiMask = m_uiGranularity - 1;
        if (uiSize & uiMask)
            uiSize = (uiSize & ~uiMask) + m_uiGranularity;
        if (uiSize < 2)
            uiSize = 2;
        const unsigned int uiPool = uiSize / m_uiGranularity - 1;
        if (uiPool < m_uiPools)
            return m_acPools + uiPool * 64;
        return 0;
    }

    char* m_acPools;               // src: GUESS (confidence: low)
    int m_ai04[0x23];              // src: GUESS (confidence: low)
    unsigned int m_uiGranularity;  // +0x90, src: GUESS (confidence: low)
    int m_ai94[8];                 // src: GUESS (confidence: low)
    unsigned int m_uiPools;        // +0xb4, src: GUESS (confidence: low)
    bool m_bDisabled;              // +0xb8, src: GUESS (confidence: low)
};
// The game's operator new[], in line.
// src: GUESS (confidence: low)
__forceinline void* FireNew_00428130(unsigned int uiSize)
{
    if (uiSize == 0)
        uiSize = 1;
    Pools_00428130* const pkPools = (Pools_00428130*)GetSmallObjectAllocator(1);
    void* pvBlock;
    if (!pkPools || pkPools->m_bDisabled || !pkPools->GetPool(uiSize)
        || !(pvBlock = ((FSmallObjectAllocator*)pkPools)->Allocate(uiSize)))
        pvBlock = malloc(uiSize);
    return pvBlock;
}

// ---- The message. ----
// src: GUESS (confidence: low)
struct Record_007dac90
{
    // src: GUESS (confidence: low) [0x004234b0]
    void ReadFrom(Stream_0082bde0* pkStream);
    // src: GUESS (confidence: low) [0x00423440]
    void WriteTo(FDataStream& kStream) const;

    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NetVoice_00428130 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00428130]
    void WriteTo(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x00428210]
    void ReadFrom(FDataStream& kStream);

    unsigned short m_usNumSources;    // +0x30, src: EXE
    unsigned short m_ausSources[64];  // +0x32, src: GUESS (confidence: low)
    unsigned short m_ausSizes[64];    // +0xb2, src: GUESS (confidence: low)
    char* m_apcData[64];              // +0x134, src: GUESS (confidence: low)
    unsigned short m_usFrame;         // +0x234, src: EXE
    double m_fVolume;                 // +0x238, src: EXE
};
void NetVoice_00428130::WriteTo(FDataStream& kStream) const
{
    __declspec(align(8)) int iUnused;
    Record_007dac90::WriteTo(kStream);
    kStream.Write(m_usNumSources);
    for (int i = 0; i < m_usNumSources; ++i)
    {
        kStream.Write(m_ausSources[i]);
        kStream.Write(m_ausSizes[i]);
        const char* const pcData = m_apcData[i];
        const int iSize = m_ausSizes[i];
        for (int j = 0; j < iSize; ++j)
            kStream.Write(1, pcData + j);
    }
    kStream.Write(m_usFrame);
    kStream.WriteDouble_004793c0(&m_fVolume);
}
void NetVoice_00428130::ReadFrom(FDataStream& kStream)
{
    Record_007dac90::ReadFrom((Stream_0082bde0*)&kStream);
    ((Stream_00428130&)kStream).ReadShort(&m_usNumSources);
    for (int i = 0; i < m_usNumSources; ++i)
    {
        kStream.Read(m_ausSources[i]);
        kStream.Read(m_ausSizes[i]);
        if (m_ausSizes[i] > 0)
        {
            char* const pcData = (char*)FireNew_00428130(m_ausSizes[i]);
            m_apcData[i] = pcData;
            const int iSize = m_ausSizes[i];
            for (int j = 0; j < iSize; ++j)
                kStream.Read(1, pcData + j);
        }
    }
    kStream.Read(m_usFrame);
    ((Stream_00479640&)kStream).Read64(&m_fVolume);
}
#pragma comment(linker, "/include:?WriteTo@NetVoice_00428130@@QBEXAAVFDataStream@@@Z")
#pragma comment(linker, "/include:?ReadFrom@NetVoice_00428130@@QAEXAAVFDataStream@@@Z")
