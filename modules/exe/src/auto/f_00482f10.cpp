// c5d-cflags: -/EHsc +/GS-
// c5d-review: the exported caller only stands in for the real one (0x00482e30), so the linker picks the calling convention.
// Reads one byte of a FireWorks file, through the file's job if it has one.
// src: GUESS (confidence: low)
class Job_0046c9c0
{
public:
    virtual void Delete();  // src: GUESS (confidence: low)
    virtual void Slot04();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual int Read(void* pBuffer, unsigned int uiSize);
};
// src: GUESS (confidence: low)
class File_0046ccc0
{
public:
    virtual void Slot00();  // src: GUESS (confidence: low)
    virtual void Slot04();  // src: GUESS (confidence: low)
    virtual void Slot08();  // src: GUESS (confidence: low)
    virtual void Slot0c();  // src: GUESS (confidence: low)
    virtual void Slot10();  // src: GUESS (confidence: low)
    virtual void Slot14();  // src: GUESS (confidence: low)
    virtual void Slot18();  // src: GUESS (confidence: low)
    virtual void Slot1c();  // src: GUESS (confidence: low)
    virtual void Slot20();  // src: GUESS (confidence: low)
    virtual void Slot24();  // src: GUESS (confidence: low)
    virtual void Slot28();  // src: GUESS (confidence: low)
    virtual bool IsBusy() const;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    inline bool CanUse() const { return m_hFile && !IsBusy(); }
    // src: GUESS (confidence: low) [0x0046d300]
    int ReadDirect(void* pBuffer, unsigned int uiSize);
    // src: GUESS (confidence: low)
    inline int ReadInline(void* pBuffer, unsigned int uiSize)
    {
        if (!CanUse())
            return 0;
        if (m_pkJob)
            return m_pkJob->Read(pBuffer, uiSize);
        return ReadDirect(pBuffer, uiSize);
    }
    // src: GUESS (confidence: low) [0x00482f10]
    int ReadByte(unsigned char& ucResult);

    int m_i04;  // +0x04, src: GUESS (confidence: low)
    void* m_hFile;  // +0x08, src: GUESS (confidence: medium)
    Job_0046c9c0* m_pkJob;  // +0x0c, src: GUESS (confidence: low)
};

int File_0046ccc0::ReadByte(unsigned char& ucResult)
{
    return ReadInline(&ucResult, 1);
}

// src: GUESS (confidence: low)
struct Archive_00482f10
{
    unsigned char m_ucFirst;  // src: GUESS (confidence: low)
    char m_ac01[0x1b];  // src: GUESS (confidence: low)
    File_0046ccc0 m_kFile;  // +0x1c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) int ReadHeader_00482f10(Archive_00482f10* pkArchive)
{
    unsigned char uc;
    if (pkArchive->m_kFile.ReadByte(uc) != 1 || uc != 0)
        return 0;
    return pkArchive->m_kFile.ReadByte(pkArchive->m_ucFirst) == 1;
}
