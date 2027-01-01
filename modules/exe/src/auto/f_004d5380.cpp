// c5d-cflags: -/EHsc -/GL +/GS-
// Starts the opening movie: builds the video graph (DirectShow), finds the movie for the newest expansion and the sound
// in the player's language, and plays them in the game's window.
#include <windows.h>
#include <objbase.h>

// src: GUESS (confidence: low)
class UI_004d5380
{
public:
    // src: GUESS (confidence: low) [0x00681580]
    void ApplyResolution(bool bChanged);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UI_004d5380* g_pkUI_004d5380;
// src: GUESS (confidence: low) [0x00c16538]
extern bool g_bFullscreen_004d5380;
// src: GUESS (confidence: low)
class Text_004d5380;
// src: GUESS (confidence: low)
class Application_004d5380
{
public:
    // src: GUESS (confidence: low) [0x004949a0]
    void ReadLanguages(Text_004d5380* pkLanguage, Text_004d5380* pkAudio);
    int m_ai000[0x1f];  // src: GUESS (confidence: low)
    HHOOK m_hKeyboard;  // src: GUESS (confidence: low)
    int m_ai080[8];  // src: GUESS (confidence: low)
    HINSTANCE m_hInstance;  // src: GUESS (confidence: low)
    HWND m_hWindow;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Application_004d5380* g_pkApplication_004d5380;
// src: GUESS (confidence: low) [0x0046a4d0]
LRESULT CALLBACK KeyboardProc_004d5380(int iCode, WPARAM uiKey, LPARAM lData);
// src: GUESS (confidence: low) [0x00462190]
bool FileExists_00462190(const wchar_t* szFile);

// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_004d5380();
// src: GUESS (confidence: low) [0x004605d0]
void* GetWideInitData_004d5380();
// src: GUESS (confidence: low)
class Text_004d5380
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_004d5380() { m_pszData = (char*)GetInitData_004d5380() + 12; }
    // src: GUESS (confidence: low) [0x0040a6b0]
    ~Text_004d5380();
    // src: GUESS (confidence: low) [0x00422de0]
    Text_004d5380& operator=(const char* szText);
    // src: GUESS (confidence: low) [0x0043b040]
    bool IsEqual(const char* szText) const;
    // src: GUESS (confidence: low)
    __forceinline const char* c_str() const { return m_pszData; }
private:
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TextRoom_004d5380
{
public:
    // src: GUESS (confidence: low) [0x00493e80]
    explicit TextRoom_004d5380(Text_004d5380& kOwner);
private:
    int m_ai00[11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class WideText_004d5380
{
public:
    // src: GUESS (confidence: low)
    __forceinline WideText_004d5380() { m_pszData = (wchar_t*)((char*)GetWideInitData_004d5380() + 12); }
    // src: GUESS (confidence: low) [0x004442d0]
    ~WideText_004d5380();
    // src: GUESS (confidence: low) [0x0045e2e0]
    const WideText_004d5380& operator=(const wchar_t* szText);
    // src: GUESS (confidence: low) [0x00461930]
    const WideText_004d5380& Append(const wchar_t* szText);
    // src: GUESS (confidence: low) [0x00461610]
    void SetUTF8(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline const wchar_t* c_str() const { return m_pszData; }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const int*)m_pszData)[-2]; }
private:
    wchar_t* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class WideTextRoom_004d5380
{
public:
    // src: GUESS (confidence: low) [0x00464ce0]
    explicit WideTextRoom_004d5380(WideText_004d5380& kOwner);
private:
    int m_ai00[0x85];  // src: GUESS (confidence: low)
};
// Texts that the program holds more than once.
// src: EXE [0x0094f5b0]
extern const char g_szJapanese_0094f5b0[];
// src: EXE [0x0094f5b8]
extern const char g_szJapanese_0094f5b8[];
// src: EXE [0x0094f5c0]
extern const char g_szKorean_0094f5c0[];
// src: EXE [0x0094f5c8]
extern const char g_szKorean_0094f5c8[];
// src: EXE [0x0094f69c]
extern const wchar_t g_szSound_0094f69c[];
// src: EXE [0x0094f768]
extern const wchar_t g_szSound_0094f768[];

// The numbers of the DirectShow classes and interfaces.
// src: SDK [0x009c7ca8]
extern const GUID g_kFilterGraph_004d5380;
// src: SDK [0x009c7d48]
extern const GUID g_kGraphBuilder_004d5380;
// src: SDK [0x009c7ce8]
extern const GUID g_kMediaControl_004d5380;
// src: SDK [0x009c7d18]
extern const GUID g_kSecond_004d5380;
// src: SDK [0x009c7cf8]
extern const GUID g_kThird_004d5380;
// src: SDK [0x009c7d08]
extern const GUID g_kFourth_004d5380;
// src: SDK [0x009c7d38]
extern const GUID g_kFifth_004d5380;

// src: SDK (IGraphBuilder)
struct GraphBuilder_004d5380 : public IUnknown
{
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot03() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot04() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot05() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot06() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot07() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot08() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot09() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot10() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot11() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot12() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot13() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE AddSourceFilter(LPCWSTR szFile, LPCWSTR szName, IUnknown** ppkFilter) = 0;
};
// src: SDK (IMediaControl)
struct MediaControl_004d5380 : public IUnknown
{
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot03() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot04() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot05() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot06() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Run() = 0;
};
// src: SDK (IMediaEventEx)
struct MediaEvent_004d5380 : public IUnknown
{
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot03() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot04() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot05() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot06() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot07() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot08() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot09() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot10() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot11() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot12() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE SetNotifyWindow(HWND hWindow, long lMessage, long lData) = 0;
};
// src: SDK (IVMRWindowlessControl9)
struct VideoControl_004d5380 : public IUnknown
{
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot03() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot04() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot05() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE SetVideoPosition(const RECT* pkSource, const RECT* pkTarget) = 0;
};
// src: GUESS (confidence: low)
template <class T> __forceinline void SafeRelease_004d5380(T*& pkObject)
{
    if (pkObject)
        pkObject->Release();
    pkObject = 0;
}

// src: GUESS (confidence: low)
class MovieWindow_004d5380;
// Two bases, so that the address of a member function is a pair of numbers.
// src: GUESS (confidence: low)
struct MovieBase_004d5380
{
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MovieState_004d5380
{
    int m_ai04[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MovieWindow_004d5380 : public MovieBase_004d5380, public MovieState_004d5380
{
public:
    // src: GUESS (confidence: low) [0x004d5380]
    void Open();
    // src: GUESS (confidence: low) [0x004d4a10]
    void OnQuit(int iData);
    // src: GUESS (confidence: low) [0x004d4f70]
    HRESULT RenderStreams(IUnknown* pkVideo, IUnknown* pkSound);
private:
    GraphBuilder_004d5380* m_pkGraph;  // src: GUESS (confidence: low)
    MediaControl_004d5380* m_pkControl;  // src: GUESS (confidence: low)
    IUnknown* m_pk18;  // src: GUESS (confidence: low)
    MediaEvent_004d5380* m_pkEvent;  // src: GUESS (confidence: low)
    IUnknown* m_pk20;  // src: GUESS (confidence: low)
    IUnknown* m_pk24;  // src: GUESS (confidence: low)
    VideoControl_004d5380* m_pkVideo;  // src: GUESS (confidence: low)
    bool m_bLoading;  // src: GUESS (confidence: low)
    bool m_bChangedScreen;  // src: GUESS (confidence: low)
    bool m_b2e;  // src: GUESS (confidence: low)
    bool m_bPlaying;  // src: GUESS (confidence: low)
    bool m_bSkipped;  // src: GUESS (confidence: low)
    bool m_bUsesCom;  // src: GUESS (confidence: low)
    bool m_ab32[2];  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    LONGLONG m_llLength;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
typedef void (MovieWindow_004d5380::*Handler_004d5380)(int iData);
// src: GUESS (confidence: low) [0x004d5350]
void Register_004d5380(MovieWindow_004d5380* pkObject, Handler_004d5380 pfnHandle);

void MovieWindow_004d5380::Open()
{
    if (g_bFullscreen_004d5380)
    {
        g_pkUI_004d5380->ApplyResolution(false);
        m_bChangedScreen = true;
        RECT kDesktop;
        GetClientRect(GetDesktopWindow(), &kDesktop);
        SetWindowPos(g_pkApplication_004d5380->m_hWindow, 0, 0, 0, kDesktop.right - kDesktop.left,
            kDesktop.bottom - kDesktop.top, SWP_NOMOVE | SWP_NOZORDER);
    }
    g_pkApplication_004d5380->m_hKeyboard = SetWindowsHookExA(WH_KEYBOARD_LL, KeyboardProc_004d5380,
                                                              g_pkApplication_004d5380->m_hInstance, 0);
    m_bLoading = true;
    m_bPlaying = false;
    IUnknown* pkVideoSource = 0;
    IUnknown* pkSoundSource = 0;
    CoInitialize(0);
    m_bUsesCom = true;
    CoCreateInstance(g_kFilterGraph_004d5380, 0, CLSCTX_INPROC, g_kGraphBuilder_004d5380, (void**)&m_pkGraph);
    if (m_pkGraph != 0)
    {
        m_pkGraph->QueryInterface(g_kMediaControl_004d5380, (void**)&m_pkControl);
        m_pkGraph->QueryInterface(g_kSecond_004d5380, (void**)&m_pk18);
        m_pkGraph->QueryInterface(g_kThird_004d5380, (void**)&m_pkEvent);
        m_pkGraph->QueryInterface(g_kFourth_004d5380, (void**)&m_pk24);
        m_pkGraph->QueryInterface(g_kFifth_004d5380, (void**)&m_pk20);
        if (m_pkControl != 0 && m_pk18 != 0 && m_pkEvent != 0)
        {
            HWND hWindow = g_pkApplication_004d5380->m_hWindow;
            HRESULT hr = m_pkEvent->SetNotifyWindow(hWindow, 0x8001, 0);
            if (SUCCEEDED(hr))
            {
                Text_004d5380 strLanguage;
                TextRoom_004d5380 kLanguage(strLanguage);
                Text_004d5380 strAudio;
                TextRoom_004d5380 kAudio(strAudio);
                g_pkApplication_004d5380->ReadLanguages(&strLanguage, &strAudio);
                if (strLanguage.IsEqual(g_szJapanese_0094f5b0))
                    strAudio = g_szJapanese_0094f5b8;
                else if (strLanguage.IsEqual(g_szKorean_0094f5c0))
                    strAudio = g_szKorean_0094f5c8;
                WideText_004d5380 strWide;
                WideTextRoom_004d5380 kWide(strWide);
                strWide.SetUTF8(strAudio.c_str());
                WideText_004d5380 strSound;
                WideTextRoom_004d5380 kSound(strSound);
                WideText_004d5380 strMovie;
                WideTextRoom_004d5380 kMovie(strMovie);
                strMovie = L"Assets\\DLC\\Expansion2\\Civ5XP2_Opening_Movie_en_US.wmv";
                if (FileExists_00462190(strMovie.c_str()))
                {
                    m_llLength = 85000000;
                    strSound = L"Assets\\DLC\\Expansion2\\Civ5XP2_Opening_Movie_";
                    strSound.Append(strWide.c_str());
                    strSound.Append(g_szSound_0094f69c);
                }
                else
                {
                    strMovie = L"Assets\\DLC\\Expansion\\Civ5XP_Opening_Movie_en_US.wmv";
                    if (FileExists_00462190(strMovie.c_str()))
                    {
                        m_llLength = 85000000;
                        strSound = L"Assets\\DLC\\Expansion\\Civ5XP_Opening_Movie_";
                        strSound.Append(strWide.c_str());
                        strSound.Append(g_szSound_0094f768);
                    }
                    else
                    {
                        m_llLength = 85000000;
                        strMovie = L"Civ5_Opening_Movie_";
                        strMovie.Append(strWide.c_str());
                        strMovie.Append(L".wmv");
                    }
                }
                hr = m_pkGraph->AddSourceFilter(strMovie.c_str(), 0, &pkVideoSource);
                if (strSound.GetLength() != 0 && FileExists_00462190(strSound.c_str()))
                    hr = m_pkGraph->AddSourceFilter(strSound.c_str(), 0, &pkSoundSource);
            }
            if (SUCCEEDED(hr))
                hr = RenderStreams(pkVideoSource, pkSoundSource);
            SafeRelease_004d5380(pkVideoSource);
            SafeRelease_004d5380(pkSoundSource);
            if (SUCCEEDED(hr))
                hr = m_pkControl->Run();
            if (SUCCEEDED(hr))
            {
                if (m_pkVideo != 0)
                {
                    RECT kWindow;
                    GetClientRect(hWindow, &kWindow);
                    m_pkVideo->SetVideoPosition(0, &kWindow);
                }
                m_bLoading = false;
                m_bPlaying = true;
            }
            Register_004d5380(this, &MovieWindow_004d5380::OnQuit);
            ShowCursor(0);
        }
    }
}
