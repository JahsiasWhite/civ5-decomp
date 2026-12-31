// Writes every number of a list to a stream.
// src: GUESS (confidence: low)
class Stream_007ca450
{
public:
    // src: GUESS (confidence: low) [0x00478f20]
    void Write(const unsigned int& uiValue);
};
// src: GUESS (confidence: low)
struct List_007ca450
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    unsigned int* m_puiBegin;  // src: GUESS (confidence: low)
    unsigned int* m_puiEnd;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007ca450]
Stream_007ca450* Write_007ca450(Stream_007ca450* pkStream, const List_007ca450* pkList)
{
    unsigned int uiCount = pkList->m_puiEnd - pkList->m_puiBegin;
    pkStream->Write(uiCount);
    unsigned int* puiEnd = pkList->m_puiEnd;
    for (unsigned int* puiItem = pkList->m_puiBegin; puiItem != puiEnd; ++puiItem)
        pkStream->Write(*puiItem);
    return pkStream;
}
