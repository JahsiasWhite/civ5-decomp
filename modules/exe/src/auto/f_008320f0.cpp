// c5d-cflags: -/EHsc
// Writes a picture to a file in the DDS format: first into a stream in memory, and from there to the file.

// src: GUESS (confidence: low)
void* operator new(unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPoolType, int iPoolTag);
// "..\\core\\FTextureData.cpp"
// src: EXE [0x009c85f4]
extern const char g_szFile_008320f0[];

// src: GUESS (confidence: low)
class Stream_008320f0
{
public:
    // src: GUESS (confidence: low) [0x0047e370]
    Stream_008320f0(bool bGrows);
    // src: GUESS (confidence: low)
    virtual ~Stream_008320f0();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual int GetSize();
    // src: GUESS (confidence: low) [0x0048ed20]
    void* GetData() const;

    int m_ai04[11];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class FileBase_008320f0
{
public:
    // src: GUESS (confidence: low) [0x0046cc20]
    FileBase_008320f0(const char* szName, int iMode, int iA, int iB);
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low) [0x0046d380]
    int Write(const void* pData, int iSize);

    int m_ai04[0x8c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class File_008320f0 : public FileBase_008320f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline File_008320f0(const char* szName) : FileBase_008320f0(0, 1, 0, 0)
    {
        m_i238 = 0;
        m_i23c = 0;
        if (szName)
            Open(szName, 2, 0, 0);
        m_i234 = 0;
    }
    // src: GUESS (confidence: low) [0x0045a1c0]
    ~File_008320f0();
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low) [0x00461c10]
    int Open(const char* szName, int iMode, int iA, int iB);
    // src: GUESS (confidence: low) [0x00482860]
    bool IsOpen() const;

    int m_i234;  // src: GUESS (confidence: low)
    int m_i238;  // src: GUESS (confidence: low)
    int m_i23c;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Picture_008320f0
{
public:
    // src: GUESS (confidence: low) [0x008320f0]
    int Save(const char* szFile);
    // src: GUESS (confidence: low) [0x00830620]
    int Write(Stream_008320f0* pStream);
};

int Picture_008320f0::Save(const char* szFile)
{
    Stream_008320f0* pStream = new (1, g_szFile_008320f0, 0xa6b, 10, 0) Stream_008320f0(true);
    if (!Write(pStream))
    {
        delete pStream;
        return 0;
    }
    File_008320f0 kFile(szFile);
    if (!kFile.IsOpen())
        return 0;
    kFile.Write(pStream->GetData(), pStream->GetSize());
    delete pStream;
    return 1;
}
