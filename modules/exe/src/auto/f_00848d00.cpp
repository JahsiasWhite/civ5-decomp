// c5d-cflags: -/EHsc
// Functions that the Granny library calls for files, memory and names; and the functions that its scripts use to ask
// about an animation.
// src: GUESS (confidence: low)
class File_00848d00
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0(); virtual void Unused1(); virtual void Unused2(); virtual void Unused3();
    // src: GUESS (confidence: low)
    virtual void Unused4(); virtual void Unused5(); virtual void Unused6(); virtual void Unused7();
    // src: GUESS (confidence: low)
    virtual int GetSize();                        // +0x20
    // src: GUESS (confidence: low)
    virtual void Unused9(); virtual void Unused10(); virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual void Seek(int iOffset, int iOrigin);  // +0x30
    // src: GUESS (confidence: low)
    virtual void Unused13(); virtual void Unused14(); virtual void Unused15(); virtual void Unused16();
    // src: GUESS (confidence: low)
    virtual void Unused17();
    // src: GUESS (confidence: low)
    virtual int Read(void* pBuffer, int iBytes);  // +0x48
};

// src: GUESS (confidence: low)
struct Reader_00848d00
{
    int m_ai00[3];         // src: GUESS (confidence: low)
    File_00848d00 m_kFile;  // +0x0c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00848d00]
int ReadAt_00848d00(Reader_00848d00* pkReader, int iOffset, int iBytes, void* pBuffer)
{
    File_00848d00* pkFile = &pkReader->m_kFile;
    pkFile->Seek(iOffset, 0);
    return pkFile->Read(pBuffer, iBytes);
}

// src: GUESS (confidence: low) [0x00848d30]
bool GetSize_00848d30(Reader_00848d00* pkReader, int* piSize)
{
    if (!pkReader)
        return false;
    if (!piSize)
        return false;
    *piSize = (&pkReader->m_kFile)->GetSize();
    return true;
}

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low) [0x00848d70]
void* Allocate_00848d70(const char* szFile, int iLine, unsigned int uiAlignment, unsigned int uiSize)
{
    return FireMallocAligned(uiSize, uiAlignment, szFile, iLine, 0xb, 0);
}

// src: GUESS (confidence: low) [0x00848da0]
void Free_00848da0(const char*, int, void* pBlock)
{
    FireFreeAligned(pBlock);
}

// src: GUESS (confidence: low)
class Map_004fc6b0
{
public:
    // src: GUESS (confidence: low) [0x004817f0]
    const char* Find(int iId);
};

extern const char g_szEmpty_009c9faf[];  // src: EXE [0x009c9faf]

// src: GUESS (confidence: low) [0x00848db0]
const char* GetName_00848db0(Map_004fc6b0* pkNames, int iId)
{
    const char* szName = pkNames->Find(iId);
    return szName ? szName : g_szEmpty_009c9faf;
}

// src: GUESS (confidence: low) [0x0091f0b0]
int CompareTexts_0091f0b0(const char* szFirst, const char* szSecond);

// src: GUESS (confidence: low) [0x00849050]
int Compare_00849050(const char* szFirst, const char* szSecond)
{
    if (szFirst == szSecond)
        return 0;
    return CompareTexts_0091f0b0(szFirst, szSecond);
}
