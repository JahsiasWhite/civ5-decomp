// c5d-cflags: -/EHsc -/GL +/GS-
// Draws the menu and the interface once into a picture of the wanted size, saves the picture under the next free name
// in the folder of the screen shots, and tells the game that it's done.
#include "FCriticalSection.h"
#include "MessageHandlers.h"
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iKind, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low)
struct StringData_0049bb80
{
    int m_iCapacity;    // src: GUESS (confidence: low)
    int m_iLength;      // src: GUESS (confidence: low)
    short m_sRefs;      // src: GUESS (confidence: low)
    short m_sNoFree;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004605d0]
StringData_0049bb80* GetInitData_0049bb80();
// src: GUESS (confidence: low)
class Text_0049bb80
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_0049bb80() { m_pwszData = (wchar_t*)(GetInitData_0049bb80() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~Text_0049bb80()
    {
        StringData_0049bb80* const pkData = (StringData_0049bb80*)m_pwszData - 1;
        if (pkData != 0 && pkData != GetInitData_0049bb80() && pkData->m_sNoFree == 0)
            FStringFree(pkData);
        m_pwszData = (wchar_t*)(GetInitData_0049bb80() + 1);
    }
    // src: GUESS (confidence: low) [0x00460fe0]
    void __cdecl Format(const wchar_t* wszFormat, ...);

    wchar_t* m_pwszData;  // src: GUESS (confidence: low)
};
// The room of a text on the stack.
// src: GUESS (confidence: low)
struct Buffer_0049bb80
{
    // src: GUESS (confidence: low) [0x00464ce0]
    Buffer_0049bb80(Text_0049bb80& kText);
    int m_ai00[0x85];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004d6a90]
    Path_004b2050();
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b2050();
    // src: GUESS (confidence: low) [0x004d69e0]
    Path_004b2050& operator=(const Path_004b2050& k);
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* wszPart);
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
    // src: GUESS (confidence: low) [0x004d6ac0]
    const char* GetNarrowPath();

    wchar_t m_awc000[0x10c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0046d6d0]
bool FileExists_0046d6d0(const wchar_t* wszPath);
// src: GUESS (confidence: low)
class BufferOwner_0082f4f0
{
public:
    // src: GUESS (confidence: low) [0x0082f4f0]
    void FreeBuffer();
};
// A picture in the main memory.
// src: GUESS (confidence: low)
class Picture_0049bb80
{
public:
    // src: GUESS (confidence: low) [0x00832560]
    Picture_0049bb80(Picture_0049bb80* pkSource, int iFormat);
    // src: GUESS (confidence: low)
    __forceinline ~Picture_0049bb80() { ((BufferOwner_0082f4f0*)this)->FreeBuffer(); }
    // src: GUESS (confidence: low)
    __forceinline unsigned char* GetPixel(unsigned int uiX, unsigned int uiY)
    {
        return m_pucData + uiY * m_uiPitch + uiX * 4;
    }

    int m_ai00[2];             // src: GUESS (confidence: low)
    unsigned int m_uiWidth;    // +0x08, src: GUESS (confidence: low)
    unsigned int m_uiHeight;   // +0x0c, src: GUESS (confidence: low)
    int m_ai10[0xb];           // src: GUESS (confidence: low)
    unsigned int m_uiPitch;    // +0x3c, src: GUESS (confidence: low)
    int m_i40;                 // src: GUESS (confidence: low)
    unsigned char* m_pucData;  // +0x44, src: GUESS (confidence: low)
    int m_ai48[0xb8];          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Picture_00832210
{
public:
    // src: GUESS (confidence: low) [0x00832210]
    int Save(const char* szPath);
};
// src: GUESS (confidence: low)
class Menu_0049c060
{
public:
    virtual void Func000();          // src: GUESS (confidence: low)
    virtual void Func004();          // src: GUESS (confidence: low)
    virtual void Func008();          // src: GUESS (confidence: low)
    virtual void Func00c();          // src: GUESS (confidence: low)
    virtual void Draw(int iTarget);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class VUIManager_004d3970
{
public:
    // src: GUESS (confidence: low) [0x00682d80]
    void Draw(int iTarget);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern VUIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low)
class Converter_004b8110
{
public:
    // src: GUESS (confidence: low) [0x004b8110]
    void Draw(int iTarget, void* pOut);
};
// src: GUESS (confidence: low) [0x00b49340]
extern Converter_004b8110 g_kConverter_00b49340;
// src: GUESS (confidence: low)
class Cache_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Release(int iTexture);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;
// src: GUESS (confidence: low)
class Renderer_0049bb80
{
public:
    // src: GUESS (confidence: low) [0x00823b90]
    void GetBackBuffer(unsigned int* puiColor, unsigned int* puiDepth);
    // src: GUESS (confidence: low) [0x0082ca10]
    int AddDepthBuffer(int iWidth, int iHeight, int iFormat, int iSamples, int iQuality);
    // src: GUESS (confidence: low) [0x0082c6f0]
    int AddTarget(int iWidth, int iHeight, int iLevels, int iFormat, const char* szName, int iSamples, int iDepth);
    // src: GUESS (confidence: low) [0x00825440]
    void ChangeDepthBuffer(int iBuffer, int iWidth, int iHeight, int iFormat, int iSamples, int iQuality);
    // src: GUESS (confidence: low) [0x00825270]
    void ChangeTarget(int iTarget, int iWidth, int iHeight, int iLevels, int iFormat, const char* szName, int iSamples,
                      int iDepth);
    // src: GUESS (confidence: low) [0x00827200]
    void Update();
    // src: GUESS (confidence: low) [0x0082bb10]
    void Flush();
    // src: GUESS (confidence: low) [0x0082cbe0]
    void Finish(int iFlags);
    // src: GUESS (confidence: low) [0x008255d0]
    bool Present();
    // src: GUESS (confidence: low) [0x0082da50]
    void ReadTexture(Picture_0049bb80** ppkPicture, int iTexture);
    // src: GUESS (confidence: low) [0x0082a0d0]
    void ReleaseDepthBuffer(int iBuffer);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_0049bb80* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low) [0x02ea142c]
extern int g_iWidth_00583610;
// src: GUESS (confidence: low) [0x02ea1428]
extern int g_iHeight_00583610;
// src: GUESS (confidence: low) [0x00c1652c]
extern unsigned int g_uiScreenShotWidth_00c1652c;
// src: GUESS (confidence: low) [0x00c16528]
extern unsigned int g_uiScreenShotHeight_00c16528;
// src: GUESS (confidence: low) [0x00c16532]
extern bool g_bLinearize_00c16532;
// src: GUESS (confidence: low) [0x00c16534]
extern unsigned int g_uiSamples_00c16534;
// src: GUESS (confidence: low) [0x00c16470]
extern unsigned char g_ucFlags_0049bb80;
// The last screen shot.
// src: GUESS (confidence: low) [0x00c16578]
extern Picture_0049bb80* g_pkPicture_00c16578;
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x0049b2e0]
    long* PushMessage1c_0049b2e0();

    char m_ac00[0x34];           // src: GUESS (confidence: low)
    FCriticalSection m_kLock;    // +0x34, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern MessageQueue_005d9d50 g_akQueues_004aed70[2];
// src: GUESS (confidence: low) [0x00832b00]
void WriteMemoryReport_00832b00(const char* szFile);
// The program holds these texts more than once.
// src: EXE [0x0093b730]
extern const char g_szName_0093b730[];
// src: EXE [0x0093b768]
extern const char g_szFile_0093b768[];
// src: EXE [0x0093b77c]
extern const char g_szName_0093b77c[];
// src: GUESS (confidence: low)
template <class T>
__forceinline void Delete_0049bb80(T*& rpk)
{
    delete rpk;
    rpk = 0;
}
// src: GUESS (confidence: low)
class App_0049c060
{
public:
    // src: GUESS (confidence: low) [0x0049bb80]
    bool TakeScreenShot_0049bb80();

    char m_ac0000[0x6e8];        // src: GUESS (confidence: low)
    int m_iTarget;               // +0x6e8, src: GUESS (confidence: low)
    int m_iDepth;                // +0x6ec, src: GUESS (confidence: low)
    Menu_0049c060* m_pkMenu;     // +0x6f0, src: GUESS (confidence: low)
    char m_ac06f4[0x1c];         // src: GUESS (confidence: low)
    Path_004b2050 m_kScreenShots;  // +0x710, src: GUESS (confidence: low)
    char m_ac0928[8];            // src: GUESS (confidence: low)
    unsigned int m_uiNext;       // +0x930, src: GUESS (confidence: low)
    char m_ac0934[0xa7c];        // src: GUESS (confidence: low)
    bool m_bGame;                // +0x13b0, src: GUESS (confidence: low)
    bool m_b13b1;                // src: GUESS (confidence: low)
    bool m_bMovie;               // src: GUESS (confidence: low)
    bool m_bNoInterface;         // +0x13b3, src: GUESS (confidence: low)
};

bool App_0049c060::TakeScreenShot_0049bb80()
{
    const unsigned int uiWidth = g_uiScreenShotWidth_00c1652c != 0 ? g_uiScreenShotWidth_00c1652c : g_iWidth_00583610;
    const unsigned int uiHeight =
        g_uiScreenShotHeight_00c16528 != 0 ? g_uiScreenShotHeight_00c16528 : g_iHeight_00583610;
    Delete_0049bb80(g_pkPicture_00c16578);
    const bool bSameSize = g_uiScreenShotWidth_00c1652c == 0 && g_uiScreenShotHeight_00c16528 == 0;
    unsigned int uiColor;
    unsigned int uiDepth;
    g_pkTextures_0044d0f0->GetBackBuffer(&uiColor, &uiDepth);
    const int iBuffer = g_pkTextures_0044d0f0->AddDepthBuffer(uiWidth, uiHeight, 0x2d, uiDepth, 0);
    if (iBuffer != 0)
    {
        const int iTarget = g_pkTextures_0044d0f0->AddTarget(uiWidth, uiHeight, 1, uiColor, "Screen Shot", uiDepth,
                                                             iBuffer);
        if (iTarget != 0)
        {
            if (g_bLinearize_00c16532 && g_uiSamples_00c16534 > 1 && !bSameSize)
            {
                g_pkTextures_0044d0f0->ChangeDepthBuffer(m_iDepth, uiWidth, uiHeight, 0x2d, g_uiSamples_00c16534, 0);
                g_pkTextures_0044d0f0->ChangeTarget(m_iTarget, uiWidth, uiHeight, 1, 0xa, g_szName_0093b730,
                                                    g_uiSamples_00c16534, m_iDepth);
            }
            if (g_bLinearize_00c16532 && g_uiSamples_00c16534 > 1)
            {
                m_pkMenu->Draw(m_iTarget);
                if (!m_bNoInterface)
                    g_pUI_004d3970->Draw(m_iTarget);
                g_kConverter_00b49340.Draw(m_iTarget, (void*)iTarget);
            }
            else
            {
                m_pkMenu->Draw(iTarget);
                if (!m_bNoInterface)
                    g_pUI_004d3970->Draw(iTarget);
            }
            g_pkTextures_0044d0f0->Update();
            g_pkTextures_0044d0f0->Flush();
            g_pkTextures_0044d0f0->Finish(0);
            g_pkTextures_0044d0f0->Present();
            Path_004b2050 kPath;
            for (; m_uiNext < 9999; ++m_uiNext)
            {
                Text_0049bb80 kName;
                Buffer_0049bb80 kBuffer(kName);
                kName.Format(L"Civ5Screen%04d.tga", m_uiNext);
                kPath = m_kScreenShots;
                kPath.Append(kName.m_pwszData);
                if (!FileExists_0046d6d0(kPath.c_str()))
                    break;
            }
            Picture_0049bb80* pkPicture = 0;
            g_pkTextures_0044d0f0->ReadTexture(&pkPicture, iTarget);
            if (pkPicture != 0)
            {
                g_pkPicture_00c16578 = new (1, g_szFile_0093b768, 0x536, 0x15, 0) Picture_0049bb80(pkPicture, 0x102);
                if (g_pkPicture_00c16578 != 0)
                {
                    for (unsigned int uiY = 0; uiY < g_pkPicture_00c16578->m_uiHeight; ++uiY)
                    {
                        for (unsigned int uiX = 0; uiX < g_pkPicture_00c16578->m_uiWidth; ++uiX)
                            g_pkPicture_00c16578->GetPixel(uiX, uiY)[3] = 0xff;
                    }
                    ((Picture_00832210*)g_pkPicture_00c16578)->Save(kPath.GetNarrowPath());
                }
                delete pkPicture;
            }
            if (!m_bGame && !m_b13b1 && !(g_ucFlags_0049bb80 & 1))
                Delete_0049bb80(g_pkPicture_00c16578);
            g_kCache_03fcf180.Release(iTarget);
            g_pkTextures_0044d0f0->ReleaseDepthBuffer(iBuffer);
            if (g_bLinearize_00c16532 && g_uiSamples_00c16534 > 1 && !bSameSize)
            {
                g_pkTextures_0044d0f0->ChangeDepthBuffer(m_iDepth, g_iWidth_00583610, g_iHeight_00583610, 0x2d,
                                                         g_uiSamples_00c16534, 0);
                g_pkTextures_0044d0f0->ChangeTarget(m_iTarget, g_iWidth_00583610, g_iHeight_00583610, 1, 0xa,
                                                    g_szName_0093b77c, g_uiSamples_00c16534, m_iDepth);
            }
        }
        else
            g_pkTextures_0044d0f0->ReleaseDepthBuffer(iBuffer);
    }
    g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iCurrent].PushMessage1c_0049b2e0();
    g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iCurrent].m_kLock.Leave();
    WriteMemoryReport_00832b00("RendererStats.csv");
    return true;
}
