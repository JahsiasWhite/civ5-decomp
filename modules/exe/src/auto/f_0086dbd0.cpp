// c5d-cflags: -/EHsc -/GL +/GS-
// Looks a sound file up among the game's files and gives its full path; an empty text if there is no such file.

// src: GUESS (confidence: low) [0x004605d0]
void* GetInitData_00493f80();
// src: GUESS (confidence: low)
class Text_00422de0
{
public:
    // src: GUESS (confidence: low) [0x00422de0]
    Text_00422de0& operator=(const char* szText);
};
// src: GUESS (confidence: low)
class Text_0087f320;
// src: GUESS (confidence: low)
class Path_0086dbd0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Path_0086dbd0() { m_szText = (wchar_t*)((char*)GetInitData_00493f80() + 0x0c); }
    // src: GUESS (confidence: low) [0x004442d0]
    ~Path_0086dbd0();
    // src: GUESS (confidence: low) [0x00461680]
    void CopyTo(Text_0087f320* pkText) const;
    wchar_t* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PathBuffer_0086dbd0
{
public:
    // src: GUESS (confidence: low) [0x00464ce0]
    explicit PathBuffer_0086dbd0(Path_0086dbd0& kPath);
    int m_ai00[2];  // src: GUESS (confidence: low)
    short m_as08[2];  // src: GUESS (confidence: low)
    wchar_t m_awText[260];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Entry_0086dbd0
{
public:
    // src: GUESS (confidence: low) [0x0047f3a0]
    void GetPath(Path_0086dbd0& kPath) const;
    int m_ai00[2];  // src: GUESS (confidence: low)
    int m_iPacked;  // src: GUESS (confidence: low), +0x08
};
// src: GUESS (confidence: low) [0x00462a00]
const Entry_0086dbd0* FindEntry_0086dbd0(const char* szFile, int iFirst, int iSecond, int iThird);
// src: GUESS (confidence: low)
struct Main_0086dbd0
{
    char m_ac00[0x89];  // src: GUESS (confidence: low)
    bool m_bFilesReady;  // src: GUESS (confidence: low), +0x89
};
// src: GUESS (confidence: low) [0x060274e0]
extern Main_0086dbd0* g_pkMain_0086dbd0;
// The program holds this text more than once.
// src: EXE [0x009ce473]
extern const char g_szEmpty_009ce473[];
// src: GUESS (confidence: low)
__forceinline const Entry_0086dbd0* Find_0086dbd0(const char* szFile) { return FindEntry_0086dbd0(szFile, 0, 0, 0); }
// src: GUESS (confidence: low)
class Engine_00665d50
{
public:
    // src: GUESS (confidence: low) [0x0086dbd0]
    void Locate_0086dbd0(Text_0087f320& kFile);
};

void Engine_00665d50::Locate_0086dbd0(Text_0087f320& kFile)
{
    if (g_pkMain_0086dbd0 != 0 && g_pkMain_0086dbd0->m_bFilesReady)
    {
        const Entry_0086dbd0* const pkEntry = Find_0086dbd0((const char*&)kFile);
        if (pkEntry != 0)
        {
            if (pkEntry->m_iPacked == 0)
            {
                Path_0086dbd0 kPath;
                PathBuffer_0086dbd0 kBuffer(kPath);
                pkEntry->GetPath(kPath);
                kPath.CopyTo(&kFile);
            }
        }
        else
            (Text_00422de0&)kFile = g_szEmpty_009ce473;
    }
}
