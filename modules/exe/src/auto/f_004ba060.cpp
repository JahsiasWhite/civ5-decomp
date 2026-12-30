// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Writes one line of the leader screen benchmark's log: when and on what machine it ran, the leader, the settings, and
// how fast it was drawn.
#include <stdio.h>
#include <string.h>

// src: GUESS (confidence: low)
struct StringHeader_004ba060
{
    int m_iRoom;          // src: GUESS (confidence: low)
    int m_iLength;        // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;      // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Text_0045fda0
{
public:
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iFlags);
};
// src: GUESS (confidence: low)
class Text_0045e5f0
{
public:
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Write(unsigned int uiAt, int iLength, const char* szText, int iFlags);
};
// src: GUESS (confidence: low)
class String_0078e3e0
{
public:
    // src: GUESS (confidence: low) [0x00429410]
    const String_0078e3e0& operator+=(const char* szText);
};

// The game's narrow text: a pointer to its characters, with a small header just before them.
// src: GUESS (confidence: low)
class Text_0045da80
{
public:
    __forceinline Text_0045da80() { m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    __forceinline ~Text_0045da80()
    {
        StringHeader_004ba060* pkHeader = (StringHeader_004ba060*)m_szText - 1;
        if (pkHeader != 0 && pkHeader != SaveString_007975e0::GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_szText = 0;
        m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((StringHeader_004ba060*)m_szText - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void Set(const Text_0045da80& kFrom)
    {
        ((Text_0045fda0*)this)->Assign(kFrom.GetLength(), kFrom.m_szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline void Add(const Text_0045da80& kMore)
    {
        ((Text_0045e5f0*)this)->Write(GetLength(), kMore.GetLength(), kMore.m_szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline void Add(const char* szMore)
    {
        ((Text_0045e5f0*)this)->Write(GetLength(), strlen(szMore), szMore, 0);
    }
    char* m_szText;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct FStringA : public Text_0045da80
{
    // src: GUESS (confidence: low) [0x004218f0]
    FStringA(const char* szText);
};
// src: GUESS (confidence: low)
struct Text_0047efa0 : public Text_0045da80
{
};
// src: GUESS (confidence: low)
struct Text_0047efd0 : public Text_0045da80
{
};

// src: GUESS (confidence: low)
__forceinline Text_0045da80 operator+(const Text_0045da80& kA, const Text_0045da80& kB)
{
    Text_0045da80 kResult;
    kResult.Set(kA);
    kResult.Add(kB);
    return kResult;
}

// src: GUESS (confidence: low)
class Clock_0047efa0
{
public:
    // src: GUESS (confidence: low) [0x0047efa0]
    Text_0047efa0 GetDate() const;
};
// src: GUESS (confidence: low)
class Clock_0047efd0
{
public:
    // src: GUESS (confidence: low) [0x0047efd0]
    Text_0047efd0 GetText() const;
};
// src: GUESS (confidence: low)
class DateTime_0047ee80
{
public:
    // src: GUESS (confidence: low) [0x0047ee80]
    bool SetToCurrentUTC();
};
// src: GUESS (confidence: low)
class DateTime_00794f60
{
public:
    // src: GUESS (confidence: low) [0x0047ee40]
    DateTime_00794f60();
    // src: GUESS (confidence: low) [0x0047ee70]
    ~DateTime_00794f60();
    int m_i00;              // src: GUESS (confidence: low)
    unsigned short m_us[8];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0047eda0]
double ReadTimer_00790a20(__int64 iStart);
// src: GUESS (confidence: low) [0x0047ec20]
int GetCompName_00831490(char* szName, unsigned long* puiSize);
// src: GUESS (confidence: low) [0x0047ec40]
const char* GetWindowsVersionName_0047ec40();
// src: GUESS (confidence: low) [0x00467700]
void GetProcessorName_00467700(char* szName);

// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    char m_ac00000[0x3054c];  // src: GUESS (confidence: low)
    const char* m_szAdapter;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;

// src: GUESS (confidence: low)
struct Text_005793e0;
// src: GUESS (confidence: low)
class Settings_005793e0
{
public:
    // src: GUESS (confidence: low) [0x005793e0]
    void Describe(Text_005793e0& kText, bool bShort);
};
// src: GUESS (confidence: low)
class Device_004bb930;
// src: GUESS (confidence: low) [0x00c27d40]
extern Device_004bb930 g_kDevice_004bb930;
// src: GUESS (confidence: low) [0x02df6cff]
extern bool g_bVSync_02df6cff;
// src: GUESS (confidence: low) [0x02df6cfe]
extern bool g_enabled_02f65e3e;
// src: GUESS (confidence: low) [0x02ea142c]
extern int g_iWidth_00583610;
// src: GUESS (confidence: low) [0x02ea1428]
extern int g_iHeight_00583610;

// src: GUESS (confidence: low)
class Layout_004ba590;

// src: GUESS (confidence: low)
class Screen_004ba590
{
private:
    void Save(int iMode);

public:
    char m_ac000[0x14];           // src: GUESS (confidence: low)
    Layout_004ba590* m_pkLayout;  // +0x14, src: GUESS (confidence: low)
    char m_ac18[0x174];           // src: GUESS (confidence: low)
    const char* m_szText;         // +0x18c, src: GUESS (confidence: low)
    __int64 m_iStart;             // +0x190, src: GUESS (confidence: low)
    float m_fTime;                // +0x198, src: GUESS (confidence: low)
    int m_i19c;                   // src: GUESS (confidence: low)
    float m_fLoadTime;            // +0x1a0, src: GUESS (confidence: low)
    float m_f1a4;                 // +0x1a4, src: GUESS (confidence: low)
    char m_ac1a8[0xc];            // src: GUESS (confidence: low)
    const char** m_aszLeaders;    // +0x1b4, src: GUESS (confidence: low)
    char m_ac1b8[0x220];          // src: GUESS (confidence: low)
    int m_iLeader;                // +0x3d8, src: GUESS (confidence: low)
    int m_ai3dc[2];               // src: GUESS (confidence: low)
    unsigned int m_uiFrame;       // +0x3e4, src: GUESS (confidence: low)
    FILE* m_pkFile;               // +0x3e8, src: GUESS (confidence: low)
};

// The game's files hold this short text more than once.
// src: GUESS (confidence: low) [0x0094b654]
extern const char g_szText_0094b654[];

// src: GUESS (confidence: low) [0x004ba060]
void Screen_004ba590::Save(int iMode)
{
    const __int64 iStart = m_iStart;
    m_fTime = (float)ReadTimer_00790a20(iStart);
    const float fTime = m_fTime;
    if (m_pkFile)
    {
        DateTime_00794f60 kNow;
        ((DateTime_0047ee80&)kNow).SetToCurrentUTC();
        const Text_0045da80 strNow = ((Clock_0047efa0&)kNow).GetDate() + FStringA("::") + ((Clock_0047efd0&)kNow).GetText();
        const char* szNow = strNow.m_szText;
        char szComputer[16];
        unsigned long uiSize = sizeof(szComputer);
        GetCompName_00831490(szComputer, &uiSize);
        const char* szSystem = GetWindowsVersionName_0047ec40();
        char szProcessor[48];
        GetProcessorName_00467700(szProcessor);
        const char* szAdapter = g_pkTextures_0044d0f0->m_szAdapter;
        const char* szLeader = m_aszLeaders[m_iLeader];
        Text_0045da80 strSettings;
        ((Settings_005793e0&)g_kDevice_004bb930).Describe((Text_005793e0&)strSettings, true);
        const char* szSettings = strSettings.m_szText;
        Text_0045da80 strMode;
        if (g_bVSync_02df6cff)
            strMode.Add("(VSYNC)");
        else if (!g_enabled_02f65e3e)
            (String_0078e3e0&)strMode += "(WINDOWED)";
        fprintf(m_pkFile, "%s,%s,%s,%s,%s,%s,%s,%s,%u X %u %s,", szNow, szComputer, szSystem, szProcessor, szAdapter,
                szLeader, "DX11", szSettings, g_iWidth_00583610, g_iHeight_00583610, strMode.m_szText);
        const bool bFull = (bool&)iMode;
        if (m_pkLayout)
        {
            const unsigned int uiFrames = m_uiFrame - 30;
            const float fPerFrame = fTime / uiFrames;
            const float fRate = 1.0f / fPerFrame;
            const float fDrawRate = m_f1a4 / m_uiFrame;
            if (bFull)
                fprintf(m_pkFile, "%u,%.2f, %.2f, %.2f, %.2f, %.2f,", uiFrames, fPerFrame * 1000.0f, fRate, fDrawRate,
                        1000.0f / fDrawRate, m_fLoadTime);
            else
                fprintf(m_pkFile, "%u,%.2f, %.2f,", uiFrames, fPerFrame * 1000.0f, fRate);
        }
        else
        {
            fprintf(m_pkFile, "##,##,##,##,##,##,");
        }
        if (bFull)
            fprintf(m_pkFile, "%s\n", m_szText);
        else
            fprintf(m_pkFile, g_szText_0094b654);
    }
}
