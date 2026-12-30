// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-review: the contents object is 16-byte aligned, as its place on the original's stack shows.
// Opens a model file: reads the whole file and hands its contents to the model library.

// src: GUESS (confidence: low)
class File_00849940
{
public:
    // src: GUESS (confidence: low)
    virtual void Func00();
    // src: GUESS (confidence: low)
    virtual void Func04();
    // src: GUESS (confidence: low)
    virtual void Func08();
    // src: GUESS (confidence: low)
    virtual void Func0c();
    // src: GUESS (confidence: low)
    virtual void Func10();
    // src: GUESS (confidence: low)
    virtual void Func14();
    // src: GUESS (confidence: low)
    virtual void Func18();
    // src: GUESS (confidence: low)
    virtual void Func1c();
    // src: GUESS (confidence: low)
    virtual int GetSize();
    // src: GUESS (confidence: low)
    virtual void Func24();
    // src: GUESS (confidence: low)
    virtual bool IsOpen();
    // src: GUESS (confidence: low) [0x0045a1c0]
    ~File_00849940();
    int m_ai04[0x90];  // src: GUESS (confidence: low)
};
// A file's contents. The alignment is a stand-in that gives the stack frame its shape.
// src: GUESS (confidence: low)
class __declspec(align(16)) Contents_00849940
{
public:
    // src: GUESS (confidence: low) [0x0045d6d0]
    explicit Contents_00849940(const char* szFile);
    __forceinline ~Contents_00849940() { Finish(); }
    // src: GUESS (confidence: low) [0x0045d820]
    void Finish();
    __forceinline int GetSize()
    {
        if (m_kFile.IsOpen())
            return m_kFile.GetSize();
        return m_pcData ? ((int*)m_pcData)[-1] : 0;
    }
    __forceinline char* GetData() const { return m_pcData; }
    char m_ac00000[0x10010];
    char* m_pcData;
    File_00849940 m_kFile;
};
// src: GUESS (confidence: low) [0x009200d0]
void* ReadAll_008492b0(int iFirst, int iSecond);
// src: GUESS (confidence: low) [0x00849220]
void Prepare_008492b0(void* pData);
// The function at 0x008492b0, in place.
// src: GUESS (confidence: low)
__forceinline void* Load_00849940(int iSize, int iData, bool bPrepare)
{
    if (iSize && iData)
    {
        void* pData = ReadAll_008492b0(iSize, iData);
        if (bPrepare)
            Prepare_008492b0(pData);
        return pData;
    }
    return 0;
}

// src: GUESS (confidence: low) [0x00849940]
void* OpenFile_0083ded0(const char* szFile, bool bPrepare, int iUnknown)
{
    if (szFile != 0)
    {
        Contents_00849940 kContents(szFile);
        return Load_00849940(kContents.GetSize(), (int)kContents.GetData(), bPrepare);
    }
    return 0;
}
