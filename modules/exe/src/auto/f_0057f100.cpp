// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Gets the film behind a leader ready: a still picture is only loaded, a film is unpacked once from the first to the last
// picture, which also measures how long that takes.
#include <windows.h>
#include <stdio.h>

// src: GUESS (confidence: low)
struct FilmPicture_0057cd30
{
    char m_ac00[0xa0];
};
// src: GUESS (confidence: low)
class Textures_0057f100
{
public:
    // src: GUESS (confidence: low) [0x0058c340]
    void Reload(const char* pcPicture);
};
// src: GUESS (confidence: low) [0x00c2e140]
extern Textures_0057f100 g_kTextures_0057f100;
// src: GUESS (confidence: low) [0x00c16494]
extern int g_iSkipped_00c16494;
// src: GUESS (confidence: low)
struct Leader_00589760
{
    // src: GUESS (confidence: low)
    __forceinline const FilmPicture_0057cd30* GetFirst() const { return m_akPictures; }
    // src: GUESS (confidence: low)
    __forceinline const FilmPicture_0057cd30* GetEnd() const { return m_akPictures + m_uiPictures; }

    char m_ac000[0x858];
    FilmPicture_0057cd30* m_akPictures;  // +0x858, src: GUESS (confidence: low)
    unsigned int m_uiPictures;           // +0x85c, src: GUESS (confidence: low)
    char m_ac860[0x58];
    bool m_bStill;                       // +0x8b8, src: GUESS (confidence: low)
    char m_ac8b9[3];
    char m_acPicture[1];                 // +0x8bc, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0057f100
{
public:
    // src: GUESS (confidence: low) [0x008334e0]
    void Flush();
};
// src: GUESS (confidence: low)
class JobSet_0057f100
{
public:
    // src: GUESS (confidence: low) [0x00468fc0]
    void Wait();

    int m_i00;
};
// src: GUESS (confidence: low)
class Image_0057f100
{
public:
    // src: GUESS (confidence: low) [0x0057a580]
    void Upload();

    int m_ai00[4];
    const FilmPicture_0057cd30* m_pkNow;  // +0x10, src: GUESS (confidence: low)
    int m_iReady;                         // +0x14, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Renderer_00589760
{
public:
    // src: GUESS (confidence: low) [0x0057f100]
    bool Prepare_0057f100(const Leader_00589760* pkLeader);
    // src: GUESS (confidence: low) [0x0057cd30]
    void PrepareFrame_0057f100(const FilmPicture_0057cd30* pkFrom, const FilmPicture_0057cd30* pkEnd,
                               unsigned int uiFirst,
                               unsigned int uiCount);

private:
    char m_ac0000[0x18];
    Queue_0057f100* m_pkUploads;  // +0x0018, src: GUESS (confidence: low)
    char m_ac001c[0x6050];
    Image_0057f100 m_kImage;      // +0x606c, src: GUESS (confidence: low)
    char m_ac6084[0x4c];
    JobSet_0057f100 m_kJobs;      // +0x60d0, src: GUESS (confidence: low)
    char m_c60d4;
    bool m_bKnown;                // +0x60d5, src: GUESS (confidence: low)
};

bool Renderer_00589760::Prepare_0057f100(const Leader_00589760* pkLeader)
{
    if (pkLeader->m_bStill)
    {
        g_kTextures_0057f100.Reload(pkLeader->m_acPicture);
        return true;
    }
    if (!m_bKnown)
    {
        LARGE_INTEGER kFrequency;
        QueryPerformanceFrequency(&kFrequency);
        LARGE_INTEGER kStart;
        QueryPerformanceCounter(&kStart);
        LARGE_INTEGER kSecond;
        FilmPicture_0057cd30* const& pkFirst = pkLeader->m_akPictures;
        QueryPerformanceCounter(&kSecond);
        m_kImage.m_pkNow = pkFirst;
        for (const FilmPicture_0057cd30* pkPicture = pkLeader->m_akPictures;
             pkPicture != pkLeader->GetEnd(); ++pkPicture)
        {
            PrepareFrame_0057f100(pkPicture, pkLeader->GetEnd(), 0, 12 - g_iSkipped_00c16494);
            m_kJobs.Wait();
            pkPicture = m_kImage.m_pkNow;
            if (m_kImage.m_iReady)
                m_kImage.Upload();
        }
        m_pkUploads->Flush();
        char acText[128];
        LARGE_INTEGER kNow;
        QueryPerformanceCounter(&kNow);
        const __int64 llTicks = kNow.QuadPart - kSecond.QuadPart * 2 + kStart.QuadPart;
        const double dSeconds = (double)llTicks / (double)kFrequency.QuadPart;
        sprintf(acText, "Finished initial LeaderHead Texture Decompression in %.3f seconds", dSeconds);
        if (g_iSkipped_00c16494)
            PrepareFrame_0057f100(pkLeader->GetFirst(), pkLeader->GetEnd(),
                                  12 - g_iSkipped_00c16494, 12);
    }
    else
        PrepareFrame_0057f100(pkLeader->GetFirst(), pkLeader->GetEnd(), 0, 12);
    return true;
}
