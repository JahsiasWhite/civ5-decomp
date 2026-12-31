// Seeks in a disk file through its buffer: inside the buffered block only the position moves, anywhere else the buffer is
// flushed and the file itself seeks.
#include <windows.h>

// A file on the disk.
// src: GUESS (confidence: low) [0x00a1a3b4]
class DiskFile_00490a90
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    // What a failed SetFilePointer gives instead of a position.
    // src: GUESS (confidence: low)
    virtual unsigned int OnSeekFailed();

    // src: GUESS (confidence: medium)
    __forceinline void SetPosition(unsigned int uiPosition)
    {
        unsigned int uiResult = SetFilePointer(m_hFile, uiPosition, 0, FILE_BEGIN);
        if (uiResult == INVALID_SET_FILE_POINTER)
            uiResult = OnSeekFailed();
        m_uiPosition = uiResult;
    }

    int m_i004;
    HANDLE m_hFile;             // +0x008, src: GUESS (confidence: medium)
    char m_pad00c[0x228 - 0x0c];
    int m_iMode;                // +0x228, src: GUESS (confidence: medium)
    unsigned int m_uiFileSize;  // +0x22c, src: GUESS (confidence: medium)
    unsigned int m_uiPosition;  // +0x230, src: GUESS (confidence: medium)
};

// What the buffers of a disk file share (see f_00490a90.cpp).
// src: GUESS (confidence: low)
class FileBufferBase_00490a90
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    // src: GUESS (confidence: medium) [0x00490810]
    virtual unsigned int Seek(int iOffset, int iOrigin);

protected:
    // Works out where a seek ends up, kept inside the file.
    // src: GUESS (confidence: medium) [0x004904d0]
    unsigned int ResolveSeek(int iOffset, int iOrigin, unsigned int uiCurrent);

    unsigned int m_uiCapacity;     // +0x04, src: GUESS (confidence: medium)
    unsigned int m_uiFileSize;     // +0x08, src: GUESS (confidence: medium)
    unsigned int m_uiFileStart;    // +0x0c, src: GUESS (confidence: medium)
    unsigned int m_uiEnd;          // +0x10, src: GUESS (confidence: medium)
    unsigned int m_uiPos;          // +0x14, src: GUESS (confidence: medium)
    DiskFile_00490a90* m_pkFile;   // +0x18, src: GUESS (confidence: medium)
};

// The buffer between a disk file and its user.
// src: GUESS (confidence: low) [0x00a1a748]
class Vtbl_00a1a748 : public FileBufferBase_00490a90
{
public:
    virtual unsigned int Seek(int iOffset, int iOrigin);
    virtual void Slot5();
    // Writes out what is pending and empties the buffer.
    // src: GUESS (confidence: medium) [0x00490630]
    virtual unsigned int Flush();
};

unsigned int Vtbl_00a1a748::Seek(int iOffset, int iOrigin)
{
    const unsigned int uiCurrent = m_pkFile->m_uiPosition - m_uiEnd + m_uiPos;
    if (iOrigin == 1 && iOffset == 0)
        return uiCurrent;
    const unsigned int uiNew = ResolveSeek(iOffset, iOrigin, uiCurrent);
    if (uiNew == uiCurrent)
        return uiNew;
    const int iPos = m_uiPos - uiCurrent + uiNew;
    if (iPos >= 0 && (unsigned int)iPos < m_uiEnd)
    {
        m_uiPos = iPos;
        return uiNew;
    }
    Flush();
    m_pkFile->SetPosition(uiNew);
    return uiNew;
}
