// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// The panel for the color keys: saves the picture that was changed, and loads one again.
#include <stdio.h>
#include <string.h>
#include <windows.h>

// A picture that the video card holds, and one in the memory.
// src: GUESS (confidence: low)
class Picture_00832210
{
public:
    // src: GUESS (confidence: low) [0x00832210]
    int Save(const char* szFile);
};
// src: GUESS (confidence: low)
class Picture_0049bb80 : public Picture_00832210
{
public:
    // src: GUESS (confidence: low) [0x00832560]
    Picture_0049bb80(Picture_0049bb80* pkOther, int iFormat);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~Picture_0049bb80();
    char m_ac000[0x44];
    void* m_pvPixels;  // +0x44, src: GUESS (confidence: low)
    char m_ac048[0x2e0];
};
// src: GUESS (confidence: low) [0x00c16578]
extern Picture_0049bb80* g_pkPicture_00c16578;

// The parts of the pictures' names: the times of the day and the kinds of weather.
// src: GUESS (confidence: low) [0x00a2b3d4]
extern const char* g_aszRows_0055b6f0[];
// src: GUESS (confidence: low) [0x00a2b3e8]
extern const char* g_aszColumns_0055b6f0[];
// The program holds this text more than once.
// src: EXE [0x00959458]
extern const char g_szFormat_00959458[];
// src: EXE [0x009595dc]
extern const char g_szFormat_009595dc[];

// src: GUESS (confidence: low)
class Grid_0055b3c0
{
public:
    // src: GUESS (confidence: low) [0x0055b3c0]
    void Load(int iRow, int iColumn, const char* szFile);
};
// src: GUESS (confidence: low)
class ColorKeyPanel_0055b170 : public Grid_0055b3c0
{
public:
    // src: GUESS (confidence: low) [0x0055b170]
    void OnFrame(int iUnused);
    // src: GUESS (confidence: low) [0x0055b500]
    void OnReload(int iUnused1, int iUnused2);

private:
    Picture_0049bb80* m_apkPictures[10][5];  // src: GUESS (confidence: low)
    bool m_bChanged;                         // +0xc8, src: GUESS (confidence: low)
    int m_iRow;                              // +0xcc, src: GUESS (confidence: low)
    int m_iColumn;                           // +0xd0, src: GUESS (confidence: low)
};

void ColorKeyPanel_0055b170::OnFrame(int)
{
    if (m_bChanged && g_pkPicture_00c16578)
    {
        Picture_0049bb80 kPicture(g_pkPicture_00c16578, 0x102);
        Picture_0049bb80 kKey(m_apkPictures[m_iRow][m_iColumn], 0x102);
        memcpy(kPicture.m_pvPixels, kKey.m_pvPixels, 0x20000);
        char szFile[MAX_PATH];
        sprintf_s(szFile, sizeof(szFile), g_szFormat_00959458, g_aszRows_0055b6f0[m_iRow],
                  g_aszColumns_0055b6f0[m_iColumn]);
        kPicture.Save(szFile);
    }
    m_bChanged = false;
}

void ColorKeyPanel_0055b170::OnReload(int, int)
{
    char szFile[MAX_PATH];
    sprintf_s(szFile, sizeof(szFile), g_szFormat_009595dc, g_aszRows_0055b6f0[m_iRow],
              g_aszColumns_0055b6f0[m_iColumn]);
    Load(m_iRow, m_iColumn, szFile);
}
