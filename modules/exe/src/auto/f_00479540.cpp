// Reads a 32-bit value through the stream's virtual read, then puts it in the stream's byte order.

// src: GUESS (confidence: low) [0x00478a10]
void SwapBytes32_00478a10(void* p, int bSwap);

// src: GUESS (confidence: low) [0x00479540]
class SwappingStream_00479540
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Read(int size, void* pOut);

    // src: GUESS (confidence: low) [0x00479540]
    void Read32(void* pOut);

    // src: GUESS (confidence: low)
    int m_field04;
    // src: GUESS (confidence: low)
    int m_bSwap;
};

void SwappingStream_00479540::Read32(void* pOut)
{
    Read(4, pOut);
    SwapBytes32_00478a10(pOut, m_bSwap);
}
