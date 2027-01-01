// c5d-cflags: -/EHsc +/GS-
// c5d-review: the exported caller only stands in for the real one (0x00482e30), so the linker picks the calling convention;
// it has an 8-byte aligned frame, which the original's padding shows.
// Reads a four-byte number of a FireWorks file, through the file's job if it has one, and turns its bytes around
// if the file's byte order isn't this machine's.
#include <algorithm>

// src: GUESS (confidence: low) [0x00b41a84]
extern int g_byteOrder_00cb0ae4;

// 1 for little-endian, 2 for big-endian, detected on first use.
// src: GUESS (confidence: low)
inline int GetByteOrder_004825d0()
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
inline void SwapTo_004825d0(unsigned int* puiValue, int iByteOrder)
{
    if (GetByteOrder_004825d0() != iByteOrder)
    {
        unsigned char* pucBytes = (unsigned char*)puiValue;
        std::swap(pucBytes[0], pucBytes[3]);
        std::swap(pucBytes[1], pucBytes[2]);
    }
}

// src: GUESS (confidence: low)
class Job_0046c9c0
{
public:
    virtual void Delete();  // src: GUESS (confidence: low)
    virtual void Slot04();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual int Read(void* pBuffer, unsigned int uiSize);
};
// src: GUESS (confidence: low)
class File_0046ccc0
{
public:
    virtual void Slot00();  // src: GUESS (confidence: low)
    virtual void Slot04();  // src: GUESS (confidence: low)
    virtual void Slot08();  // src: GUESS (confidence: low)
    virtual void Slot0c();  // src: GUESS (confidence: low)
    virtual void Slot10();  // src: GUESS (confidence: low)
    virtual void Slot14();  // src: GUESS (confidence: low)
    virtual void Slot18();  // src: GUESS (confidence: low)
    virtual void Slot1c();  // src: GUESS (confidence: low)
    virtual void Slot20();  // src: GUESS (confidence: low)
    virtual void Slot24();  // src: GUESS (confidence: low)
    virtual void Slot28();  // src: GUESS (confidence: low)
    virtual bool IsBusy() const;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x0046d300]
    int ReadDirect(void* pBuffer, unsigned int uiSize);
    // src: GUESS (confidence: low)
    inline int ReadInline_004825d0(void* pBuffer, unsigned int uiSize)
    {
        int iRead;
        if (!m_hFile)
            iRead = 0;
        else if (IsBusy())
            iRead = 0;
        else if (m_pkJob)
            iRead = m_pkJob->Read(pBuffer, uiSize);
        else
            iRead = ReadDirect(pBuffer, uiSize);
        return iRead;
    }
    // src: GUESS (confidence: low) [0x004825d0]
    int ReadInt(unsigned int& uiResult);

    int m_iByteOrder;  // +0x04, src: GUESS (confidence: medium)
    void* m_hFile;  // +0x08, src: GUESS (confidence: medium)
    Job_0046c9c0* m_pkJob;  // +0x0c, src: GUESS (confidence: low)
};

int File_0046ccc0::ReadInt(unsigned int& uiResult)
{
    if (GetByteOrder_004825d0() != m_iByteOrder)
    {
        unsigned int uiValue;
        const int iRead = ReadInline_004825d0(&uiValue, 4);
        if (iRead)
            SwapTo_004825d0(&uiValue, m_iByteOrder);
        uiResult = uiValue;
        return iRead;
    }
    return ReadInline_004825d0(&uiResult, 4);
}

// src: GUESS (confidence: low)
struct Archive_004825d0
{
    char m_ac00[0x1c];  // src: GUESS (confidence: low)
    File_0046ccc0 m_kFile;  // +0x1c, src: GUESS (confidence: low)
    char m_ac2c[0x224];  // src: GUESS (confidence: low)
    unsigned int m_uiVersion;  // +0x250, src: GUESS (confidence: medium)
    char m_ac254[0xc];  // src: GUESS (confidence: low)
    unsigned int m_auiHeader[4];  // +0x260, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) int ReadHeader_004825d0(Archive_004825d0* pkArchive)
{
    __declspec(align(8)) unsigned int auiSeen[2];
    unsigned int& uiFirst = pkArchive->m_auiHeader[0];
    if (pkArchive->m_kFile.ReadInt(uiFirst) != 4)
        return 0;
    pkArchive->m_uiVersion = uiFirst;
    if (pkArchive->m_kFile.ReadInt(auiSeen[0]) != 4)
        return 0;
    if (pkArchive->m_kFile.ReadInt(pkArchive->m_auiHeader[1]) != 4)
        return 0;
    return auiSeen[0] != 0;
}
