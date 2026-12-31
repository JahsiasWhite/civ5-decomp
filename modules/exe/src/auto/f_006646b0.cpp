// c5d-cflags: -/EHsc -/GL
// c5d-review: the contents object is 16-byte aligned, as its size in the original shows.
// Constructor of a reader of a text file: opens the file and starts at the beginning of its contents.
// src: GUESS (confidence: low)
class File_006646b0
{
public:
    virtual void V00();  // src: GUESS (confidence: low)
    virtual void V04();  // src: GUESS (confidence: low)
    virtual void V08();  // src: GUESS (confidence: low)
    virtual void V0c();  // src: GUESS (confidence: low)
    virtual void V10();  // src: GUESS (confidence: low)
    virtual void V14();  // src: GUESS (confidence: low)
    virtual void V18();  // src: GUESS (confidence: low)
    virtual void V1c();  // src: GUESS (confidence: low)
    virtual int GetMappedSize();  // src: GUESS (confidence: low)
    virtual void V24();  // src: GUESS (confidence: low)
    virtual bool IsMapped();  // src: GUESS (confidence: low)
    int m_ai04[0x8f];  // src: GUESS (confidence: low)
};
// A file with its contents.
// src: GUESS (confidence: low)
class __declspec(align(16)) Contents_006646b0
{
public:
    // src: GUESS (confidence: low) [0x0045d6d0]
    explicit Contents_006646b0(const char* szFile);
    // src: GUESS (confidence: low)
    __forceinline int GetSize()
    {
        // Called through a pointer, as the original looks the methods up in the table.
        if (((File_006646b0*)&m_kFile)->IsMapped())
            return ((File_006646b0*)&m_kFile)->GetMappedSize();
        return m_pcData ? ((int*)m_pcData)[-1] : 0;
    }
    char m_ac00000[0x10010];  // src: GUESS (confidence: low)
    char* m_pcData;  // src: GUESS (confidence: low)
    File_006646b0 m_kFile;  // src: GUESS (confidence: low)
    int m_ai10254[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Reader_006646b0 : public Contents_006646b0
{
public:
    // src: GUESS (confidence: low) [0x006646b0]
    explicit Reader_006646b0(const char* szFile);
private:
    char* m_pcBegin;  // src: GUESS (confidence: low)
    char* m_pcEnd;  // src: GUESS (confidence: low)
    char* m_pcAt;  // src: GUESS (confidence: low)
};

Reader_006646b0::Reader_006646b0(const char* szFile)
    : Contents_006646b0(szFile), m_pcBegin(m_pcData), m_pcEnd(0), m_pcAt(0)
{
    m_pcEnd = m_pcBegin + GetSize();
    m_pcAt = m_pcBegin;
}
