// c5d-cflags: +/GL
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
// Reads one bit that is as likely to be set as not from an arithmetic decoder.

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

// src: GUESS (confidence: low) [0x008f9760]
static unsigned int ReadBit_008f9760(Decoder_008f96d0* pkDecoder)
{
    Refill_008f96d0(pkDecoder);
    unsigned int uiRange = pkDecoder->m_uiRange;
    unsigned int uiCode = pkDecoder->m_uiCode;
    unsigned int uiPart = uiRange >> 1;
    unsigned int uiValue = uiCode / uiPart;
    if (uiValue >= 2)
        uiValue = 1;
    unsigned int uiStart = uiValue * uiPart;
    pkDecoder->m_uiCode = uiCode - uiStart;
    if (uiValue + 1 < 2)
        pkDecoder->m_uiRange = uiPart;
    else
        pkDecoder->m_uiRange = uiRange - uiStart;
    return uiValue;
}
// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) unsigned int CallReadBit_008f9760(Decoder_008f96d0* pkDecoder, int iCount)
{
    unsigned int uiBits = 0;
    Refill_008f96d0(pkDecoder);
    while (iCount--)
        uiBits += ReadBit_008f9760(pkDecoder);
    return uiBits;
}
