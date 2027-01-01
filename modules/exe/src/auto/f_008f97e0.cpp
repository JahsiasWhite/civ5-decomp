// c5d-review: the exported caller only stands in for the real one (its calls are at 0x008f9b75 and after), so the compiler picks the calling convention.
// c5d-review: Refill is the function of f_008f96d0.cpp: it takes its argument in a register, so the compiler has to see it here.
// Reads a value below a given count, all equally likely, from an arithmetic decoder.

// src: GUESS (confidence: medium)
struct Decoder_008f96d0
{
    unsigned int m_uiCode;         // src: GUESS (confidence: medium)
    unsigned int m_uiRange;        // src: GUESS (confidence: medium)
    const unsigned char* m_pucIn;  // src: GUESS (confidence: medium)
    int m_i0c;                     // src: GUESS (confidence: low)
    unsigned int m_uiLeft;         // the lowest bit is the one of the last byte that is not in the code yet, src: GUESS (confidence: medium)
};

// Brings the range of the decoder back to more than 23 bits.
// src: GUESS (confidence: medium) [0x008f96d0]
static void Refill_008f96d0(Decoder_008f96d0* pkDecoder)
{
    unsigned int uiRange = pkDecoder->m_uiRange;
    if (uiRange <= 0x800000)
    {
        unsigned int uiCode = pkDecoder->m_uiCode;
        unsigned int uiLeft = pkDecoder->m_uiLeft;
        const unsigned char* pucIn = pkDecoder->m_pucIn;
        unsigned int uiBit = uiLeft & 1;
        do
        {
            uiCode <<= 1;
            uiCode += uiBit;
            uiCode <<= 7;
            uiBit = *pucIn;
            ++pucIn;
            uiCode |= uiBit >> 1;
            uiBit &= 1;
            uiRange <<= 8;
        } while (uiRange <= 0x800000);
        pkDecoder->m_pucIn = pucIn;
        pkDecoder->m_uiLeft = (uiLeft & ~1) + uiBit;
        pkDecoder->m_uiCode = uiCode;
        pkDecoder->m_uiRange = uiRange;
    }
}

// src: GUESS (confidence: medium) [0x008f97e0]
static unsigned int ReadValue_008f97e0(Decoder_008f96d0* pkDecoder, unsigned int uiCount)
{
    Refill_008f96d0(pkDecoder);
    unsigned int uiPart = pkDecoder->m_uiRange / uiCount;
    unsigned int uiValue = pkDecoder->m_uiCode / uiPart;
    if (uiValue >= uiCount)
        uiValue = uiCount - 1;
    unsigned int uiStart = uiValue * uiPart;
    pkDecoder->m_uiCode -= uiStart;
    if (uiValue + 1 < uiCount)
        pkDecoder->m_uiRange = uiPart;
    else
        pkDecoder->m_uiRange -= uiStart;
    return uiValue;
}

// src: GUESS (confidence: low)
__declspec(dllexport) void ReadValues_008f97e0(Decoder_008f96d0* pkDecoder, const unsigned int* puiCounts, unsigned int* puiValues)
{
    puiValues[0] = ReadValue_008f97e0(pkDecoder, puiCounts[0]);
    puiValues[1] = ReadValue_008f97e0(pkDecoder, puiCounts[1]);
    puiValues[2] = ReadValue_008f97e0(pkDecoder, puiCounts[2] / 4 + 1);
}
