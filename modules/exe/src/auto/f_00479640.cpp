// c5d-review: LoadAmount_00479640 is a stand-in for the real caller at 0x00428210. The linker comment keeps it, so that
// Read64 gets its arguments in registers, as in the original.
// src: GUESS (confidence: low) [0x00b41a84]
extern int g_byteOrder_00cb0ae4;

// 1 for little-endian, 2 for big-endian, detected on first use.
// src: GUESS (confidence: low)
inline int GetByteOrder_00479640()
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
inline void SwapByte_00479640(unsigned char* a, unsigned char* b)
{
    if (a != b)
    {
        unsigned char t = *a;
        *a = *b;
        *b = t;
    }
}

// src: GUESS (confidence: low)
class Stream_00479640
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void Read(int iSize, void* pData);

    // src: GUESS (confidence: low) [0x00479640]
    void Read64(void* pValue);

    int m_iUnk04;       // src: GUESS (confidence: low)
    int m_iByteOrder;   // src: GUESS (confidence: low)
};

void Stream_00479640::Read64(void* pValue)
{
    Read(8, pValue);
    int iOrder = m_iByteOrder;
    if (GetByteOrder_00479640() != iOrder)
    {
        unsigned char* pucBytes = (unsigned char*)pValue;
        SwapByte_00479640(pucBytes, pucBytes + 7);
        SwapByte_00479640(pucBytes + 1, pucBytes + 6);
        SwapByte_00479640(pucBytes + 2, pucBytes + 5);
        SwapByte_00479640(pucBytes + 3, pucBytes + 4);
    }
}

// src: GUESS (confidence: low)
void __stdcall LoadAmount_00479640(Stream_00479640* pkStream, char* pcEvent)
{
    pkStream->Read64(pcEvent + 0x238);
}
#pragma comment(linker, "/include:?LoadAmount_00479640@@YGXPAVStream_00479640@@PAD@Z")
