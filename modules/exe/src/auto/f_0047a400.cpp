// Gets the source's bytes and hands them out only when every byte is 7-bit ASCII.

// src: GUESS (confidence: low)
class ByteSource_0047a400
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low)
    virtual bool GetData(const char** ppData, unsigned int* puiSize);

    // src: GUESS (confidence: low) [0x0047a400]
    bool GetAscii(const char** ppData, unsigned int* puiSize);
};

bool ByteSource_0047a400::GetAscii(const char** ppData, unsigned int* puiSize)
{
    const char* pData;
    unsigned int uiSize;
    if (!GetData(&pData, &uiSize))
        return false;
    for (const char* p = pData; p != pData + uiSize; ++p)
    {
        if (*p & 0x80)
            return false;
    }
    *ppData = pData;
    *puiSize = uiSize;
    return true;
}
