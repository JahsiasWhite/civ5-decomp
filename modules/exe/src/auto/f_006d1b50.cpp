// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Finds the file of a map or a map script: the path itself if there is such a file, else the newest one of that name
// among the game's own and the mods'.
#include <string.h>
#include <vector>
#include <wchar.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004d6980]
    Path_004b2050(const Path_004b2050& kPath);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b2050();
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();

    int m_ai00[134];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d6df0]
Path_004b2050 MakePath_004d6df0(const char* szPath);
// src: GUESS (confidence: low) [0x004d6830]
const wchar_t* FindFileName_004d6830(const wchar_t* szPath, unsigned int uiLength, unsigned int* puiLength);
// src: GUESS (confidence: low)
__forceinline const wchar_t* GetFileName_006d1b50(const wchar_t* szPath, unsigned int uiLength)
{
    unsigned int uiName = 0;
    return FindFileName_004d6830(szPath, uiLength, &uiName);
}
// src: GUESS (confidence: low) [0x004d6730]
const char* FindFileName_004d6730(const char* szPath, unsigned int uiLength, unsigned int* puiLength);
// src: GUESS (confidence: low)
class Files_006d1b50
{
public:
    virtual void V00();  // src: GUESS (confidence: low)
    virtual void V01();  // src: GUESS (confidence: low)
    virtual void V02();  // src: GUESS (confidence: low)
    virtual void V03();  // src: GUESS (confidence: low)
    virtual void V04();  // src: GUESS (confidence: low)
    virtual void V05();  // src: GUESS (confidence: low)
    virtual void V06();  // src: GUESS (confidence: low)
    virtual void V07();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual bool Exists(const wchar_t* szPath);
};
// src: GUESS (confidence: low) [0x00486930]
Files_006d1b50* GetFiles_006d1b50();
// src: GUESS (confidence: low)
class Maps_006d1b50
{
public:
    // src: GUESS (confidence: low) [0x007b3dd0]
    int AddMaps(std::vector<Path_004b2050>& kFiles);
    // src: GUESS (confidence: low) [0x007b42b0]
    int AddScripts(std::vector<Path_004b2050>& kFiles);
    // src: GUESS (confidence: low) [0x007b4200]
    int AddModMaps(std::vector<Path_004b2050>& kFiles);
    // src: GUESS (confidence: low) [0x007b46f0]
    int AddModScripts(std::vector<Path_004b2050>& kFiles);
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac000[0xabc];    // src: GUESS (confidence: low)
    Maps_006d1b50 m_kMaps;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
class Finder_006d1b50
{
public:
    // src: GUESS (confidence: low) [0x006d1b50]
    bool __stdcall FindMap(const char* szFile, char* szOut, unsigned int uiSize);
};

bool Finder_006d1b50::FindMap(const char* szFile, char* szOut, unsigned int uiSize)
{
    std::vector<Path_004b2050> kFiles;
    Maps_006d1b50& kMaps = g_pEngineOwner_0076c1c0->m_kMaps;
    Path_004b2050 kPath = MakePath_004d6df0(szFile);
    const wchar_t* szPath = kPath.c_str();
    const wchar_t* szName = GetFileName_006d1b50(szPath, wcslen(szPath));
    if (GetFiles_006d1b50()->Exists(szPath))
    {
        strcpy_s(szOut, uiSize, szFile);
        return true;
    }
    kMaps.AddMaps(kFiles);
    kMaps.AddScripts(kFiles);
    kMaps.AddModMaps(kFiles);
    kMaps.AddModScripts(kFiles);
    for (std::vector<Path_004b2050>::reverse_iterator it = kFiles.rbegin(); it != kFiles.rend(); ++it)
    {
        Path_004b2050& kFile = *it;
        const wchar_t* szOther = kFile.c_str();
        if (_wcsicmp(GetFileName_006d1b50(szOther, wcslen(szOther)), szName) == 0)
        {
            strcpy_s(szOut, uiSize, kFile.GetUtf8Path());
            return true;
        }
    }
    unsigned int uiFile = 0;
    strcpy_s(szOut, uiSize, FindFileName_004d6730(szFile, strlen(szFile), &uiFile));
    return false;
}
