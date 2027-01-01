// c5d-cflags: -/EHsc +/GS-
// c5d-review: the exported caller only stands in for the real one (0x00482e30), so the linker picks the calling
// convention and sees a caller with an aligned frame. It also takes the address of 0x00478a10, which keeps its usual one.
// Reads a four-byte value from a file, in the byte order the file has; gives how many bytes were read. The class is the
// one of f_00483610.cpp, with only what this needs.

// src: GUESS (confidence: low) [0x00b41a84]
extern int g_byteOrder_00cb0ae4;

// 1 for little-endian, 2 for big-endian, detected on first use.
// src: GUESS (confidence: low)
__forceinline int GetByteOrder_004826f0()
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
// src: GUESS (confidence: medium) [0x00478a10]
void SwapBytes32_00478a10(void* data, int byteOrder);

// src: GUESS (confidence: low)
class Job_0046c9c0
{
public:
    virtual void Delete();                                      // src: GUESS (confidence: low)
    virtual void Slot04();                                      // src: GUESS (confidence: low)
    virtual int Read(void* pBuffer, unsigned int uiSize);       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class File_0046ccc0
{
public:
    virtual void Slot00();        // src: GUESS (confidence: low)
    virtual void Slot04();        // src: GUESS (confidence: low)
    virtual void Slot08();        // src: GUESS (confidence: low)
    virtual void Slot0c();        // src: GUESS (confidence: low)
    virtual void Slot10();        // src: GUESS (confidence: low)
    virtual void Slot14();        // src: GUESS (confidence: low)
    virtual void Slot18();        // src: GUESS (confidence: low)
    virtual void Slot1c();        // src: GUESS (confidence: low)
    virtual void Slot20();        // src: GUESS (confidence: low)
    virtual void Slot24();        // src: GUESS (confidence: low)
    virtual void Slot28();        // src: GUESS (confidence: low)
    virtual bool IsBusy() const;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x0046d300]
    int ReadDirect(void* pBuffer, unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline int ReadInline_004826f0(void* pBuffer, unsigned int uiSize)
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
    // src: GUESS (confidence: low) [0x004826f0]
    int ReadValue_004826f0(unsigned int* puiValue);

    int m_iByteOrder;       // +0x04, src: GUESS (confidence: medium)
    void* m_hFile;          // +0x08, src: GUESS (confidence: medium)
    Job_0046c9c0* m_pkJob;  // +0x0c, src: GUESS (confidence: low)
};

int File_0046ccc0::ReadValue_004826f0(unsigned int* puiValue)
{
    if (GetByteOrder_004826f0() != m_iByteOrder)
    {
        unsigned int uiValue;
        const int iRead = ReadInline_004826f0(&uiValue, sizeof(uiValue));
        if (iRead != 0)
            SwapBytes32_00478a10(&uiValue, m_iByteOrder);
        *puiValue = uiValue;
        return iRead;
    }
    return ReadInline_004826f0(puiValue, sizeof(*puiValue));
}

// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) void CallReadValue_004826f0(File_0046ccc0* pkFile, void** ppkOut, int* piOut,
                                                             void (**ppfnSwapOut)(void*, int))
{
    __declspec(align(8)) File_0046ccc0* apkFiles[2];
    apkFiles[0] = pkFile;
    unsigned int uiValue;
    *piOut = pkFile->ReadValue_004826f0(&uiValue);
    piOut[1] = uiValue;
    ppkOut[0] = apkFiles[0];
    ppkOut[1] = apkFiles;
    *ppfnSwapOut = SwapBytes32_00478a10;  // called from elsewhere too, so it keeps the usual calling convention
}
