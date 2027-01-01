// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// c5d-review: the exported caller only stands in for the real one (0x00483610), so the linker picks the calling convention. It has an
// 8-byte aligned frame, as the original's callers have.
// FireWorks' text file: finds out from the first bytes of a text how its characters are stored, and goes to the first one after them.
#include <windows.h>

// The job behind a file that is read or written through a buffer.
// src: GUESS (confidence: low)
class Job_0046c9c0
{
public:
    virtual void Delete();
    virtual void Slot04();
    virtual int Read(void* pBuffer, unsigned int uiSize);
    virtual int Write(const void* pBuffer, unsigned int uiSize);
    virtual int Seek(int iOffset, int iOrigin);
};
// A stream in memory.
// src: GUESS (confidence: medium)
class Stream_00483610
{
public:
    virtual void Slot00();
    virtual void Read(int iSize, void* pBuffer);
    virtual void Write(int iSize, const void* pBuffer);
    virtual void Skip(int iSize);
    virtual void Rewind();
};
// src: GUESS (confidence: low)
struct Name_00483610
{
    int m_ai[0x216 / 4];  // src: GUESS (confidence: low)
};
// A file that was read into memory, out of an archive.
// src: GUESS (confidence: low)
struct Contents_00483610
{
    void* m_pData;          // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: medium)
};
// The name that the file with its Read has for a file that can be in an archive.
// src: GUESS (confidence: low)
class PackedFile_00464630
{
public:
    // src: GUESS (confidence: medium) [0x00464630]
    virtual int Read(void* pBuffer, unsigned int uiSize);
};

// How the characters of a text are stored.
// src: GUESS (confidence: medium)
enum Encoding_004831e0
{
    ENCODING_ANSI_004831e0,
    ENCODING_WIDE_004831e0
};

// src: GUESS (confidence: medium)
class TextFile_004831e0
{
public:
    virtual ~TextFile_004831e0();
    virtual int OpenWide(const wchar_t* szName, int iMode, unsigned int uiFlags, unsigned int uiBufferSize);
    virtual int Open(const char* szName, int iMode, unsigned int uiFlags, unsigned int uiBufferSize);
    virtual int Close();
    virtual const wchar_t* GetName() const;
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual unsigned int GetSize();
    virtual void Truncate(int iSize);
    virtual bool IsOpen() const;
    virtual bool IsBusy() const;

    // Finds out how the text is stored.
    // src: GUESS (confidence: medium) [0x004831e0]
    void DetectEncoding();

private:
    // src: GUESS (confidence: low)
    __forceinline void FileSeek(int iPosition)
    {
        if (!m_hFile || IsBusy())
            return;
        if (m_pkJob)
            m_pkJob->Seek(iPosition, FILE_BEGIN);
        else if (iPosition != m_uiPosition)
        {
            unsigned int uiPosition = SetFilePointer(m_hFile, iPosition, 0, FILE_BEGIN);
            if (uiPosition == INVALID_SET_FILE_POINTER)
                uiPosition = GetSize();
            m_uiPosition = uiPosition;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void PackedSeek(int iPosition)
    {
        if (m_pkContents)
            m_uiContentsPosition =
                iPosition > 0 ? ((unsigned int)iPosition > m_pkContents->m_uiSize ? m_pkContents->m_uiSize : iPosition) : 0;
        else
            FileSeek(iPosition);
    }
    // src: GUESS (confidence: low)
    __forceinline void Rewind()
    {
        if (m_pkStream)
            m_pkStream->Rewind();
        else
            PackedSeek(0);
    }
    // src: GUESS (confidence: low)
    __forceinline void ReadByte(unsigned char* pucByte)
    {
        *pucByte = 0xcc;
        if (m_pkStream)
            m_pkStream->Read(1, pucByte);
        else
            ((PackedFile_00464630*)this)->PackedFile_00464630::Read(pucByte, 1);
    }

    int m_iByteOrder;                   // +0x004, src: GUESS (confidence: medium)
    HANDLE m_hFile;                     // +0x008, src: GUESS (confidence: medium)
    Job_0046c9c0* m_pkJob;              // +0x00c, src: GUESS (confidence: low)
    Name_00483610 m_kName;              // +0x010, src: GUESS (confidence: low)
    int m_i224;                         // +0x224, src: GUESS (confidence: low)
    int m_iMode;                        // +0x228, src: GUESS (confidence: medium)
    unsigned int m_uiSize;              // +0x22c, src: GUESS (confidence: medium)
    unsigned int m_uiPosition;          // +0x230, src: GUESS (confidence: medium)
    unsigned int m_uiContentsPosition;  // +0x234, src: GUESS (confidence: medium)
    int m_i238;                         // +0x238, src: GUESS (confidence: low)
    Contents_00483610* m_pkContents;    // +0x23c, src: GUESS (confidence: medium)
    int m_iEncoding;                    // +0x240, src: GUESS (confidence: medium)
    Stream_00483610* m_pkStream;        // +0x244, src: GUESS (confidence: medium)
};

void TextFile_004831e0::DetectEncoding()
{
    Rewind();
    unsigned char aucMark[4];
    for (unsigned int i = 0; i < 4; ++i)
        ReadByte(&aucMark[i]);
    int iMarkSize;
    if (aucMark[0] == 0xef && aucMark[1] == 0xbb && aucMark[2] == 0xbf)
    {
        m_iEncoding = ENCODING_WIDE_004831e0;
        iMarkSize = 3;
    }
    else if (aucMark[0] == 0xff && aucMark[1] == 0xfe)
    {
        m_iEncoding = ENCODING_WIDE_004831e0;
        iMarkSize = 2;
    }
    else if (aucMark[0] == 0xfe && aucMark[1] == 0xff)
    {
        m_iEncoding = ENCODING_WIDE_004831e0;
        iMarkSize = 2;
    }
    else if (aucMark[0] == 0 && aucMark[1] == 0 && aucMark[2] == 0xfe && aucMark[3] == 0xff)
    {
        m_iEncoding = ENCODING_WIDE_004831e0;
        iMarkSize = 4;
    }
    else
    {
        m_iEncoding = ENCODING_ANSI_004831e0;
        iMarkSize = 0;
    }
    if (m_pkStream)
    {
        m_pkStream->Rewind();
        m_pkStream->Skip(iMarkSize);
    }
    else
        PackedSeek(iMarkSize);
}

// src: GUESS (confidence: low)
void UseFiles_004831e0(TextFile_004831e0** ppFiles);

// src: GUESS (confidence: low)
__declspec(dllexport) TextFile_004831e0* AlignedCaller_004831e0(TextFile_004831e0* pkFile)
{
    __declspec(align(8)) TextFile_004831e0* apFiles[2];
    apFiles[0] = pkFile;
    apFiles[1] = 0;
    UseFiles_004831e0(apFiles);
    pkFile->DetectEncoding();
    return pkFile;
}
