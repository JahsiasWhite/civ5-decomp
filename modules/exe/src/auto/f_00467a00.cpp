// Tells whether a file is open: a loaded text, a source or a file handle all count.

// src: GUESS (confidence: medium)
class NamedFile_0046aa20
{
public:
    // src: GUESS (confidence: medium) [0x00467a00]
    int IsOpen() const;

private:
    void* m_pVtbl;
    int m_i4;            // src: GUESS (confidence: low)
    int m_iHandle;       // src: GUESS (confidence: low)
    char m_ac00c[0x230];
    void* m_pBuffer;     // +0x23c, src: GUESS (confidence: low)
    int m_iUseCache;     // src: GUESS (confidence: low)
    void* m_pSource;     // +0x244, src: GUESS (confidence: low)
};

int NamedFile_0046aa20::IsOpen() const
{
    return m_pSource || m_pBuffer || m_iHandle;
}
