// c5d-cflags: -/EHsc
// Makes the scene of a Granny file from the data that was read, or says that it can't.
// Texts that the program holds more than once.
extern const char g_szText_009c9ea4[];  // src: EXE [0x009c9ea4]

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_008484c0();
// src: GUESS (confidence: low)
class String_008484c0
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;  // src: GUESS (confidence: low)
        int m_iLength;  // src: GUESS (confidence: low)
        short m_sRefs;  // src: GUESS (confidence: low)
        short m_sNoFree;  // src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: low)
    __forceinline String_008484c0() { m_pszData = (char*)GetInitData_008484c0() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_008484c0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_008484c0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_008484c0() + 0x0c;
    }

    char* m_pszData;  // src: GUESS (confidence: low)
};
// Room for the characters of a string.
// src: GUESS (confidence: low)
class StringRoom_008484c0
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    StringRoom_008484c0(String_008484c0& strUser);
    int m_ai00[0x44];  // src: GUESS (confidence: low)
};
// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// src: GUESS (confidence: low) [0x0045e5d0]
String_008484c0 FormatString_008484c0(int iUnknown, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x008492b0]
void* LoadScene_00848600(int iSize, const void* pvData, bool bCopy, bool* pbUnknown, const char* szName);
// src: GUESS (confidence: low)
class Resource_0083ded0
{
public:
    // src: GUESS (confidence: low) [0x008496d0]
    Resource_0083ded0(void* pvFile);
    // src: GUESS (confidence: low)
    virtual ~Resource_0083ded0();
    // src: GUESS (confidence: low)
    __forceinline void AddRef() { ++m_iRefs; }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        if (--m_iRefs <= 0)
            delete this;
    }

    int m_iRefs;      // src: GUESS (confidence: low)
    void* m_pvFile;   // src: GUESS (confidence: low)
    int m_ai0c[2];    // src: GUESS (confidence: low)
    bool m_bUnknown;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ResourceRef_008484c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline void operator=(Resource_0083ded0* pkResource)
    {
        if (m_pkResource != pkResource)
        {
            if (pkResource)
                pkResource->AddRef();
            if (m_pkResource)
                m_pkResource->Release();
            m_pkResource = pkResource;
        }
    }

    Resource_0083ded0* m_pkResource;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ErrorSink_008484c0
{
public:
    // src: GUESS (confidence: low) [0x007da720]
    void Report(int iUnknown, const char* szText);
};

// src: GUESS (confidence: low)
class GrannyFile_008484c0
{
public:
    // src: GUESS (confidence: low) [0x008484c0]
    bool SetData(const void* pvData, int iSize, const char* szName);

    int m_ai00[3];                     // src: GUESS (confidence: low)
    ErrorSink_008484c0* m_pkErrors;    // src: GUESS (confidence: low)
    int m_ai10[2];                     // src: GUESS (confidence: low)
    ResourceRef_008484c0 m_kResource;  // +0x18, src: GUESS (confidence: low)
};

bool GrannyFile_008484c0::SetData(const void* pvData, int iSize, const char* szName)
{
    bool bUnknown;
    void* pvScene = LoadScene_00848600(iSize, pvData, true, &bUnknown, 0);
    if (!pvScene)
    {
        m_pkErrors->Report(
            0, FormatString_008484c0(1, "FGrannyFileResource::SetData failed to parse the input data.").m_pszData);
        return false;
    }
    m_kResource = new (1, g_szText_009c9ea4, 0x58, 0x21, 0) Resource_0083ded0(pvScene);
    m_kResource.m_pkResource->m_bUnknown = bUnknown;
    return false;
}
