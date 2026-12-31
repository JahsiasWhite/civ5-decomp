// c5d-cflags: -/EHsc +/GS-
// Writes a row of bytes or of numbers to a stream, with its length first, and reads one back.
#include <vector>

// Both are in the exe; only their declarations are needed here.
// src: LIB [0x0044a7c0]
template <> void std::vector<unsigned char>::_Insert_n(const_iterator itWhere, size_type nCount,
                                                       const unsigned char& value);
// src: LIB [0x0040e0f0]
template <> void std::vector<int>::_Insert_n(const_iterator itWhere, size_type nCount, const int& value);

// src: GUESS (confidence: low)
class FDataStream
{
public:
    // src: GUESS (confidence: low) [0x00478f20]
    void WriteU32(const unsigned int* puiValue);
    // src: GUESS (confidence: low) [0x00478bb0]
    void WriteU8(const void* pValue);
    // src: GUESS (confidence: low) [0x004795d0]
    void ReadU32(void* pValue);
    // src: GUESS (confidence: low) [0x00478e80]
    void ReadU8(void* pValue);
};

// src: GUESS (confidence: low) [0x007ca400]
FDataStream& WriteRow_007ca400(FDataStream& kStream, const std::vector<unsigned char>& kRow)
{
    const unsigned int uiSize = kRow.size();
    kStream.WriteU32(&uiSize);
    std::vector<unsigned char>::const_iterator itEnd = kRow.end();
    for (std::vector<unsigned char>::const_iterator it = kRow.begin(); it != itEnd; ++it)
        kStream.WriteU8(&*it);
    return kStream;
}

// src: GUESS (confidence: low) [0x007cebb0]
void ReadRow_007cebb0(FDataStream& kStream, std::vector<unsigned char>& kRow)
{
    kRow.clear();
    unsigned int uiSize = 0;
    kStream.ReadU32(&uiSize);
    for (unsigned int i = 0; i < uiSize; ++i)
    {
        unsigned char value;
        kStream.ReadU8(&value);
        kRow.push_back(value);
    }
}

// src: GUESS (confidence: low) [0x007ca450]
FDataStream& WriteRow_007ca450(FDataStream& kStream, const std::vector<int>& kRow)
{
    const unsigned int uiSize = kRow.size();
    kStream.WriteU32(&uiSize);
    std::vector<int>::const_iterator itEnd = kRow.end();
    for (std::vector<int>::const_iterator it = kRow.begin(); it != itEnd; ++it)
        kStream.WriteU32((const unsigned int*)&*it);
    return kStream;
}

// src: GUESS (confidence: low) [0x007ced00]
void ReadRow_007ced00(FDataStream& kStream, std::vector<int>& kRow)
{
    kRow.clear();
    unsigned int uiSize = 0;
    kStream.ReadU32(&uiSize);
    for (unsigned int i = 0; i < uiSize; ++i)
    {
        int value;
        kStream.ReadU32(&value);
        kRow.push_back(value);
    }
}
