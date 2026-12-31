// c5d-cflags: -/EHsc
// Two loops: one packs the rows of a picture for a thread, one writes the bytes of a block into a stream.
// src: GUESS (confidence: low)
struct Bits_0083aad0;
// src: GUESS (confidence: low) [0x0083aad0]
void Store_0083aad0(unsigned char* pucTarget, short (*pasSource)[4], int iColumns, Bits_0083aad0* pkBits);

// src: GUESS (confidence: low)
struct Range_0083c4d0
{
    unsigned int m_uiEnd;    // src: GUESS (confidence: low)
    unsigned int m_uiBegin;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PackRows_0083c4d0
{
public:
    // src: GUESS (confidence: low) [0x0083c4d0]
    void operator()(const Range_0083c4d0& kRows) const;

    unsigned char* m_pucTarget;  // src: GUESS (confidence: low)
    short (*m_pasSource)[4];     // src: GUESS (confidence: low)
    int m_iPitch;                // src: GUESS (confidence: low)
    int m_iColumns;              // src: GUESS (confidence: low)
    Bits_0083aad0* m_pkBits;     // src: GUESS (confidence: low)
};

void PackRows_0083c4d0::operator()(const Range_0083c4d0& kRows) const
{
    for (unsigned int uiRow = kRows.m_uiBegin; uiRow < kRows.m_uiEnd; ++uiRow)
        Store_0083aad0(m_pucTarget + m_iPitch * uiRow, m_pasSource + uiRow, m_iColumns, m_pkBits);
}

// src: GUESS (confidence: low)
class FDataStream
{
public:
    // src: GUESS (confidence: low) [0x00478bb0]
    void operator<<(const char& rcValue);
};
// src: GUESS (confidence: low)
struct Block_00830410
{
    const char* m_pcData;  // src: GUESS (confidence: low)
    int m_iSize;           // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00830410]
FDataStream& WriteBlock_00830410(FDataStream& kStream, const Block_00830410& kBlock)
{
    Block_00830410 kCopy = kBlock;
    for (int i = 0; i < kCopy.m_iSize; ++i)
        kStream << kCopy.m_pcData[i];
    return kStream;
}
