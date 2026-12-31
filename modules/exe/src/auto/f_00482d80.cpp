// c5d-cflags: -/EHsc
// c5d-review: SeekMemory is __declspec(noinline), because the original calls it.
// Moving within files: on the disk, in memory, and in a file that is read as text.

// src: GUESS (confidence: low)
class FileStream_0046d460
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x0046d460]
    virtual long Seek(long lOffset, unsigned long uiMethod);
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual unsigned long Refresh();  // src: GUESS (confidence: low)

    char m_ac004[0x224];  // src: GUESS (confidence: low)
    int m_iKind;          // src: GUESS (confidence: low)
    char m_ac22c[8];      // src: GUESS (confidence: low)
};
// A file's contents in memory.
// src: GUESS (confidence: low)
struct Memory_00482d80
{
    void* m_pData;        // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// A file that can be held in memory.
// src: GUESS (confidence: low)
class PackedFile_00483610 : public FileStream_0046d460
{
public:
    // src: GUESS (confidence: low) [0x004828a0]
    virtual long Seek(long lOffset, unsigned long uiMethod);
    // src: GUESS (confidence: low) [0x00482d80]
    __declspec(noinline) unsigned int SeekMemory(int iOffset, unsigned int uiMethod);

    unsigned int m_uiMemoryPosition;  // src: GUESS (confidence: low)
    int m_i238;                       // src: GUESS (confidence: low)
    Memory_00482d80* m_pkMemory;      // src: GUESS (confidence: low)
};
// A string of the engine's: its length is in front of the characters.
// src: GUESS (confidence: low)
struct Text_00483830
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetLength() const { return ((const unsigned int*)m_pText)[-2]; }
    void* m_pText;  // src: GUESS (confidence: low)
};
// A file that is read or written as text.
// src: GUESS (confidence: low)
class TextFile_00483610 : public PackedFile_00483610
{
public:
    // src: GUESS (confidence: low) [0x00483830]
    virtual long Seek(long lOffset, unsigned long uiMethod);

    int m_iWide;                      // src: GUESS (confidence: low)
    int m_i244;                       // src: GUESS (confidence: low)
    Text_00483830 m_strText;          // src: GUESS (confidence: low)
    Text_00483830 m_strWide;          // src: GUESS (confidence: low)
    unsigned int m_uiTextPosition;    // src: GUESS (confidence: low)
    unsigned int m_uiStart;           // src: GUESS (confidence: low)
};

unsigned int PackedFile_00483610::SeekMemory(int iOffset, unsigned int uiMethod)
{
    unsigned int uiPosition = 0;
    if (m_pkMemory)
    {
        if (iOffset == 0 && uiMethod == 1)
            return m_uiMemoryPosition;
        switch (uiMethod)
        {
        case 0:
            if (iOffset > 0)
            {
                uiPosition = m_pkMemory->m_uiSize;
                if ((unsigned int)iOffset <= uiPosition)
                    uiPosition = iOffset;
            }
            else
                uiPosition = 0;
            break;
        case 1:
            uiPosition = m_uiMemoryPosition;
            if (iOffset < 0)
            {
                if ((unsigned int)-iOffset < uiPosition)
                    uiPosition += iOffset;
                else
                    uiPosition = 0;
            }
            else
            {
                uiPosition += iOffset;
                if (uiPosition > m_pkMemory->m_uiSize)
                    uiPosition = m_pkMemory->m_uiSize;
            }
            break;
        case 2:
            if (iOffset < 0)
            {
                if ((unsigned int)-iOffset > m_pkMemory->m_uiSize)
                    uiPosition = 0;
                else
                    uiPosition = m_pkMemory->m_uiSize + iOffset;
            }
            else
                uiPosition = m_pkMemory->m_uiSize;
            break;
        }
        m_uiMemoryPosition = uiPosition;
    }
    return uiPosition;
}

long PackedFile_00483610::Seek(long lOffset, unsigned long uiMethod)
{
    if (m_pkMemory)
        return SeekMemory(lOffset, uiMethod);
    return FileStream_0046d460::Seek(lOffset, uiMethod);
}

long TextFile_00483610::Seek(long lOffset, unsigned long uiMethod)
{
    unsigned int uiPosition = Refresh();
    if (m_iKind == 1)
    {
        if (lOffset == 0 && uiMethod == 1)
            return m_uiTextPosition;
        const unsigned int uiLength = m_iWide == 0 ? m_strText.GetLength() : m_strWide.GetLength();
        switch (uiMethod)
        {
        case 0:
            if (lOffset > 0)
            {
                if ((unsigned int)lOffset > uiLength)
                    m_uiTextPosition = uiLength;
                else
                    m_uiTextPosition = lOffset;
            }
            else
                m_uiTextPosition = 0;
            break;
        case 1:
            if (lOffset > 0)
            {
                if (m_uiTextPosition + lOffset > uiLength)
                    m_uiTextPosition = uiLength;
                else
                    m_uiTextPosition += lOffset;
            }
            else if ((unsigned int)-lOffset > m_uiTextPosition)
                m_uiTextPosition = 0;
            else
                m_uiTextPosition += lOffset;
            break;
        case 2:
            if (lOffset < 0)
            {
                if ((unsigned int)-lOffset > uiLength)
                    m_uiTextPosition = 0;
                else
                    m_uiTextPosition = uiLength + lOffset;
            }
            else
                m_uiTextPosition = uiLength;
            break;
        }
        return m_uiTextPosition;
    }
    if (m_iWide)
        lOffset *= 2;
    if (uiMethod == 0)
        lOffset += m_uiStart;
    if (!m_i244)
    {
        uiPosition = (m_pkMemory ? SeekMemory(lOffset, uiMethod) : FileStream_0046d460::Seek(lOffset, uiMethod)) -
                     m_uiStart;
        if (m_iWide)
            uiPosition >>= 1;
    }
    return uiPosition;
}
