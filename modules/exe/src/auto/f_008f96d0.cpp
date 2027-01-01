// c5d-review: the exported caller only stands in for the real ones (0x008f9760 is one), so the compiler picks the calling convention.
// Brings the range of an arithmetic decoder back to more than 23 bits by reading more bytes of its input.

// src: GUESS (confidence: medium)
struct Decoder_008f96d0
{
    unsigned int m_uiCode;         // src: GUESS (confidence: medium)
    unsigned int m_uiRange;        // src: GUESS (confidence: medium)
    const unsigned char* m_pucIn;  // src: GUESS (confidence: medium)
    int m_i0c;                     // src: GUESS (confidence: low)
    unsigned int m_uiLeft;         // the lowest bit is the one of the last byte that is not in the code yet, src: GUESS (confidence: medium)
};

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

// Stands in for the callers.
// src: GUESS (confidence: low)
__declspec(dllexport) unsigned int CallRefill_008f96d0(Decoder_008f96d0* pkDecoder, unsigned int uiCount)
{
    Refill_008f96d0(pkDecoder);
    unsigned int uiPart = pkDecoder->m_uiRange / uiCount;
    unsigned int uiValue = pkDecoder->m_uiCode / uiPart;
    pkDecoder->m_uiCode -= uiValue * uiPart;
    pkDecoder->m_uiRange = uiPart;
    Refill_008f96d0(pkDecoder);
    return uiValue;
}
