// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x00467c90), so the linker picks the calling convention.
// Constructor of a log's output file: opens it for writing if it is given a name.
#include <stdlib.h>
#include <new>

// The shared empty strings' characters.
// src: GUESS (confidence: low) [0x060274c8]
extern char g_empty_00435a30;
// src: GUESS (confidence: low) [0x060274d8]
extern wchar_t g_wszEmpty_00489900[];

// src: GUESS (confidence: low)
class StringBase_00467830
{
public:
    // src: GUESS (confidence: low)
    __forceinline StringBase_00467830() { m_pText = g_wszEmpty_00489900; }
    wchar_t* m_pText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Text_00467830
{
    // src: GUESS (confidence: low)
    __forceinline Text_00467830() { m_pText = &g_empty_00435a30; }
    char* m_pText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_00467830
{
public:
    // src: GUESS (confidence: low) [0x00464ce0]
    FixedBuffer_00467830(StringBase_00467830& kString);
private:
    int m_ai0[0x88];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class File_00467830
{
public:
    // src: GUESS (confidence: low)
    __forceinline File_00467830() : m_kBuffer(m_kName)
    {
        m_iHandle = 0;
        m_iC = 0;
        m_i238 = 0;
        m_i23c = 0;
        m_i234 = 0;
    }
    // src: GUESS (confidence: low)
    virtual ~File_00467830();
protected:
    int m_i4;                        // src: GUESS (confidence: low)
    int m_iHandle;                   // src: GUESS (confidence: low)
    int m_iC;                        // src: GUESS (confidence: low)
    StringBase_00467830 m_kName;     // src: GUESS (confidence: low)
    FixedBuffer_00467830 m_kBuffer;  // src: GUESS (confidence: low)
    int m_i234;                      // src: GUESS (confidence: low)
    int m_i238;                      // src: GUESS (confidence: low)
    int m_i23c;                      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LogOutput_00467830 : public File_00467830
{
public:
    // src: GUESS (confidence: low) [0x00467830]
    LogOutput_00467830(const wchar_t* wszName);
    // src: GUESS (confidence: low)
    virtual ~LogOutput_00467830();
private:
    // src: GUESS (confidence: low) [0x00483540]
    bool Open(const wchar_t* wszName, int iMode, unsigned int uiFlags, int iShare);
    int m_iUseCache;            // src: GUESS (confidence: low)
    int m_i244;                 // src: GUESS (confidence: low)
    Text_00467830 m_strName;    // src: GUESS (confidence: low)
    StringBase_00467830 m_strPath;  // src: GUESS (confidence: low)
    int m_i250;                 // src: GUESS (confidence: low)
    int m_i254;                 // src: GUESS (confidence: low)
};

LogOutput_00467830::LogOutput_00467830(const wchar_t* wszName)
{
    m_iUseCache = 0;
    m_i244 = 0;
    m_i250 = 0;
    m_i254 = 0;
    if (wszName && *wszName)
        Open(wszName, 2, 0, 0);
}

// src: GUESS (confidence: low)
struct Log_00467830
{
    int m_ai00[2];                    // src: GUESS (confidence: low)
    LogOutput_00467830* m_pkOutput;   // src: GUESS (confidence: low)
    int m_i0c;                        // src: GUESS (confidence: low)
    const wchar_t* m_wszPath;         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__declspec(dllexport) void OpenOutput_00467830(Log_00467830* pkLog)
{
    void* pBlock = malloc(sizeof(LogOutput_00467830));
    pkLog->m_pkOutput = pBlock ? ::new (pBlock) LogOutput_00467830(pkLog->m_wszPath) : 0;
}
