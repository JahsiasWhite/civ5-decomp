// c5d-review: ResolveSeek (0x004904d0) is defined here too, in full, because the linker has to see its body to pick its
// registers; it matches at its own address.
// c5d-review: the exported caller only stands in for the real ones (Seek is virtual), so the linker picks the calling
// convention.
// Seeks in a file that is read ahead: inside the buffered block only the position moves, anywhere else the buffer is
// dropped and reading starts again there.

#define max(a, b) (((a) > (b)) ? (a) : (b))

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
    // src: GUESS (confidence: medium)
    virtual unsigned int GetSize();

    int m_i004;
    void* m_hFile;              // +0x008, src: GUESS (confidence: medium)
    char m_pad00c[0x228 - 0x0c];
    int m_iMode;                // +0x228, src: GUESS (confidence: medium)
    unsigned int m_uiFileSize;  // +0x22c, src: GUESS (confidence: medium)
    unsigned int m_uiPosition;  // +0x230, src: GUESS (confidence: medium)
};

// What the buffers of a disk file share.
// src: GUESS (confidence: low)
class FileBufferBase_00490a90
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    // src: GUESS (confidence: medium) [0x00490a90]
    virtual unsigned int Seek(int iOffset, int iOrigin);

protected:
    // Works out where a seek ends up, kept inside the file.
    // src: GUESS (confidence: medium) [0x004904d0]
    unsigned int ResolveSeek(int iOffset, int iOrigin, unsigned int uiCurrent);
    // src: GUESS (confidence: medium)
    __forceinline unsigned int GetFileEnd() 
    {
        const unsigned int uiSize = m_uiFileSize;
        const unsigned int uiStart = m_uiFileStart;
        return uiStart + (uiSize ? uiSize : GetFile()->GetSize());
    }

    // src: GUESS (confidence: medium)
    __forceinline unsigned int GetFileSize() { return m_uiFileSize ? m_uiFileSize : m_pkFile->GetSize(); }
    // src: GUESS (confidence: medium)
    __forceinline unsigned int GetFileStart() const { return m_uiFileStart; }

    // src: GUESS (confidence: medium)
    __forceinline DiskFile_00490a90* GetFile() const { return m_pkFile; }

    unsigned int m_uiCapacity;     // +0x04, src: GUESS (confidence: medium)
    unsigned int m_uiFileSize;     // +0x08, src: GUESS (confidence: medium)
    unsigned int m_uiFileStart;    // +0x0c, src: GUESS (confidence: medium)
    unsigned int m_uiEnd;          // +0x10, src: GUESS (confidence: medium)
    unsigned int m_uiPos;          // +0x14, src: GUESS (confidence: medium)
    DiskFile_00490a90* m_pkFile;   // +0x18, src: GUESS (confidence: medium)
};

// The buffer in front of a file that is read ahead, in two halves (vtable 0x00a1a728).
// src: GUESS (confidence: low)
class Vtbl_00a1a728 : public FileBufferBase_00490a90
{
public:
    virtual unsigned int Seek(int iOffset, int iOrigin);

private:
    // src: GUESS (confidence: medium)
    __forceinline unsigned int GetPosition() const { return m_uiReadPos - m_uiEnd + m_uiPos + m_uiReadAhead; }

    char* m_apBuffers[2];        // +0x1c, src: GUESS (confidence: medium)
    unsigned int m_uiCurrent;    // +0x24, src: GUESS (confidence: medium)
    unsigned int m_uiNext;       // +0x28, src: GUESS (confidence: low)
    bool m_bRestart;             // +0x2c, src: GUESS (confidence: low)
    unsigned int m_uiReadPos;    // +0x30, src: GUESS (confidence: medium)
    unsigned int m_uiReadAhead;  // +0x34, src: GUESS (confidence: low)
};

unsigned int FileBufferBase_00490a90::ResolveSeek(int iOffset, int iOrigin, unsigned int uiCurrent)
{
    unsigned int uiNew = uiCurrent;
    if (iOffset != 0 || iOrigin != 1)
    {
        const bool bReading = GetFile()->m_iMode == 1;
        const unsigned int uiFileEnd = bReading ? GetFileEnd() : max(uiCurrent, GetFileEnd());
        switch (iOrigin)
        {
        case 0:
            if (iOffset > 0)
            {
                if (bReading && (unsigned int)iOffset > uiFileEnd)
                    uiNew = uiFileEnd;
                else
                    uiNew = iOffset;
            }
            else
                uiNew = m_uiFileStart;
            break;
        case 1:
            if (iOffset > 0)
            {
                if (bReading && uiCurrent + iOffset > uiFileEnd)
                    uiNew = uiFileEnd;
                else
                    uiNew = uiCurrent + iOffset;
            }
            else if ((unsigned int)-iOffset > uiCurrent)
                uiNew = m_uiFileStart;
            else
                uiNew = uiCurrent + iOffset;
            break;
        case 2:
            if (iOffset >= 0)
                uiNew = uiFileEnd;
            else if (bReading && (unsigned int)-iOffset > uiFileEnd)
                uiNew = m_uiFileStart;
            else
                uiNew = uiFileEnd + iOffset;
            break;
        }
    }
    return uiNew;
}

unsigned int Vtbl_00a1a728::Seek(int iOffset, int iOrigin)
{
    const unsigned int uiCurrent = GetPosition();
    if (iOrigin == 1 && iOffset == 0)
        return uiCurrent;
    const unsigned int uiNew = ResolveSeek(iOffset, iOrigin, uiCurrent);
    if (uiNew != uiCurrent)
    {
        const int iPos = m_uiPos - uiCurrent + uiNew;
        if (iPos >= 0 && (unsigned int)iPos < m_uiCapacity)
            m_uiPos = iPos;
        else
        {
            m_uiPos = 0;
            m_uiEnd = 0;
            m_uiCurrent = 0;
            m_uiNext = 0;
            m_uiReadAhead = 0;
            m_uiReadPos = uiNew;
            m_bRestart = true;
        }
    }
    return uiNew;
}

// Stands in for the undecompiled callers (see the review line).
// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) unsigned int Caller_00490a90(Vtbl_00a1a728* pkBuffer, int iOffset, int iOrigin)
{
    return pkBuffer->Vtbl_00a1a728::Seek(iOffset, iOrigin);
}
