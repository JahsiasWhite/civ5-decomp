// Writes an enum to a stream as an unsigned int, as operator<< does. The names are this
// file's own: sharing the callers' would join them all to the largest LTCG link, where
// 0x007978b0 no longer gets its inlining.

// src: GUESS (confidence: low)
enum StreamEnum_004a4d90
{
};

// src: GUESS (confidence: low)
struct Stream_004a4d90
{
    // src: GUESS (confidence: low) [0x00478f20]
    void Write(const unsigned int* pValue);
};

// src: GUESS (confidence: medium) [0x004a4d90]
Stream_004a4d90& WriteEnum_004a4d90(Stream_004a4d90& kStream, const StreamEnum_004a4d90& eValue)
{
    unsigned int uiValue = eValue;
    kStream.Write(&uiValue);
    return kStream;
}
