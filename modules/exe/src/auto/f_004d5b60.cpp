// c5d-cflags: -/EHsc -/GL -/GS +/GS- -/arch:SSE2 +/arch:SSE
// Opens the loading screen: picks one of the numbered loading pictures at random, and the title picture in the
// player's language.
extern "C" __declspec(dllimport) unsigned int __stdcall timeGetTime();  // src: LIB (Windows) [0x00939a08]
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_004d5b60();
// src: GUESS (confidence: low)
struct Header_004d5b60
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_004d5b60
{
    // src: GUESS (confidence: low)
    __forceinline String_004d5b60()
    {
        Header_004d5b60* pkEmpty = (Header_004d5b60*)GetInitData_004d5b60();
        m_pszData = (char*)(pkEmpty + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_004d5b60() { Release(); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_004d5b60* pkHeader = (Header_004d5b60*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_004d5b60() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_004d5b60*)GetInitData_004d5b60() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline const char* c_str() const { return m_pszData; }
    // src: GUESS (confidence: low) [0x0045f8c0]
    void __cdecl Format(const char* szFormat, ...);
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PathBuffer_004d5b60
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    explicit PathBuffer_004d5b60(String_004d5b60& kOwner);
    int m_ai00[0x44];  // src: GUESS (confidence: low)
};
// Room for a text, compiled in place.
// src: GUESS (confidence: low)
template <int iSize>
struct InlineBuffer_004d5b60
{
    // src: GUESS (confidence: low)
    __forceinline explicit InlineBuffer_004d5b60(String_004d5b60& kOwner)
    {
        m_kHeader.m_sReferences = 0;
        m_kHeader.m_sNoFree = 1;
        m_kHeader.m_iCapacity = iSize;
        m_kHeader.m_iLength = 0;
        m_acText[0] = 0;
        kOwner.Release();
        kOwner.m_pszData = m_acText;
    }
    Header_004d5b60 m_kHeader;  // src: GUESS (confidence: low)
    char m_acText[iSize];  // src: GUESS (confidence: low)
};
// A vector with room for its first elements in itself.
// src: GUESS (confidence: low)
struct Numbers_004d5b60
{
    // src: GUESS (confidence: low)
    __forceinline Numbers_004d5b60()
    {
        m_uiSize = 0;
        m_uiMaxSize = 40;
        m_puiData = m_auiData;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Numbers_004d5b60()
    {
        if (m_puiData != m_auiData)
            FireFreeAligned(m_puiData);
    }
    // src: GUESS (confidence: low) [0x004d5ab0]
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    __forceinline void Add(const unsigned int& ui)
    {
        m_bResized = false;
        if (m_uiSize == m_uiMaxSize)
            GrowSize(m_uiMaxSize);
        unsigned int* pui = &m_puiData[m_uiSize];
        if (pui)
            *pui = ui;
        ++m_uiSize;
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int& operator[](unsigned int ui) { return m_puiData[ui]; }
    unsigned int* m_puiData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;  // src: GUESS (confidence: low)
    unsigned int m_auiData[40];  // src: GUESS (confidence: low)
    bool m_bResized;  // src: GUESS (confidence: low)
};
// Random numbers.
// src: GUESS (confidence: low)
struct Random_004d5b60
{
    // src: GUESS (confidence: low)
    __forceinline explicit Random_004d5b60(unsigned int uiSeed)
    {
        m_uiModulus = 0xffffcfef;
        m_dScale = 1.0 / 4294954991.0;
        m_uiSeed = uiSeed;
        m_uiCalls = 0;
        m_uiFirstSeed = uiSeed;
    }
    // src: GUESS (confidence: low) [0x004603a0]
    unsigned int NextScaled(unsigned int uiMax);
    unsigned int m_uiSeed;  // src: GUESS (confidence: low)
    unsigned int m_uiCalls;  // src: GUESS (confidence: low)
    unsigned int m_uiFirstSeed;  // src: GUESS (confidence: low)
    unsigned int m_uiModulus;  // src: GUESS (confidence: low)
    double m_dScale;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_004d6570;
// src: GUESS (confidence: low) [0x00462a00]
const Entry_004d6570* FindEntry_004d6570(const char* szName, int iA, int iB, int iC);
// src: GUESS (confidence: low)
struct Texture_004d5b60
{
    int m_ai000[0x45];  // src: GUESS (confidence: low)
    unsigned int m_uiHeight;  // src: GUESS (confidence: low)
    unsigned int m_uiWidth;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class UI_004d5b60
{
public:
    // src: GUESS (confidence: low) [0x00685de0]
    Texture_004d5b60* LoadTexture(const char* szFile);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UI_004d5b60* g_pkUI_004d5b60;
// src: GUESS (confidence: low)
struct Vec2_004d5b60
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_004d5b60(float fX, float fY) : x(fX), y(fY) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e0a0]
void* FireMalloc(unsigned int uiSize);
// A picture and its size on the screen.
// src: GUESS (confidence: low)
class Picture_004d5b60
{
public:
    // src: GUESS (confidence: low) [0x006c37d0]
    Picture_004d5b60();
    // src: GUESS (confidence: low) [0x006c4dc0]
    void SetTextures(Texture_004d5b60* pkFirst, Texture_004d5b60* pkSecond);
    // src: GUESS (confidence: low) [0x006c38e0]
    void UpdateScales();
    // src: GUESS (confidence: low)
    __forceinline void* operator new(unsigned int uiSize) { return FireMalloc(uiSize); }
    int m_ai00[9];  // src: GUESS (confidence: low)
    Vec2_004d5b60 m_kSize;  // src: GUESS (confidence: low)
    Vec2_004d5b60 m_kShownSize;  // src: GUESS (confidence: low)
    int m_ai34[0xb];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Application_004d5b60
{
public:
    // src: GUESS (confidence: low) [0x004949a0]
    void ReadLanguages(String_004d5b60* pkLanguage, String_004d5b60* pkAudio);
};
// src: GUESS (confidence: low) [0x00b49338]
extern Application_004d5b60* g_pkApplication_004d5b60;
// The program holds this text more than once.
// src: EXE [0x0094f9d4]
extern const char g_szNumbered_0094f9d4[];
// src: EXE [0x0094f9e0]
extern const char g_szNumbered_0094f9e0[];
// src: GUESS (confidence: low)
class Screen_004d5b60
{
public:
    // src: GUESS (confidence: low) [0x004d5b60]
    virtual void Load();
private:
    int m_i04;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    bool m_bLoaded;  // src: GUESS (confidence: low)
    Picture_004d5b60* m_pkFront;  // src: GUESS (confidence: low)
    Picture_004d5b60* m_pkBack;  // src: GUESS (confidence: low)
};

void Screen_004d5b60::Load()
{
    m_uiFlags |= 1;
    m_bLoaded = true;
    String_004d5b60 strFile;
    PathBuffer_004d5b60 kFile(strFile);
    String_004d5b60 strName;
    PathBuffer_004d5b60 kName(strName);
    strName.Assign(7, "Loading", 0);
    if (FindEntry_004d6570("Loading.dds", 0, 1, 0) == 0)
        strName.Assign(15, "LoadingBaseGame", 0);
    Numbers_004d5b60 kNumbers;
    for (unsigned int ui = 1; ui <= 40; ++ui)
    {
        strFile.Format(g_szNumbered_0094f9d4, strName.c_str(), ui);
        if (FindEntry_004d6570(strFile.c_str(), 0, 1, 0))
            kNumbers.Add(ui);
    }
    if (kNumbers.m_uiSize != 0)
    {
        Random_004d5b60 kRandom(timeGetTime() * 7919);
        strFile.Format(g_szNumbered_0094f9e0, strName.c_str(), kNumbers[kRandom.NextScaled(kNumbers.m_uiSize)]);
        Texture_004d5b60* pkTexture = g_pkUI_004d5b60->LoadTexture(strFile.c_str());
        if (pkTexture)
        {
            m_pkBack = new Picture_004d5b60;
            m_pkBack->SetTextures(pkTexture, 0);
            m_pkBack->m_kSize = Vec2_004d5b60((float)pkTexture->m_uiWidth, (float)pkTexture->m_uiHeight);
            m_pkBack->m_kShownSize = m_pkBack->m_kSize;
            m_pkBack->UpdateScales();
        }
    }
    String_004d5b60 strLanguage;
    InlineBuffer_004d5b60<0x20> kLanguage(strLanguage);
    String_004d5b60 strAudio;
    InlineBuffer_004d5b60<0x20> kAudio(strAudio);
    g_pkApplication_004d5b60->ReadLanguages(&strLanguage, &strAudio);
    String_004d5b60 strUnused;
    InlineBuffer_004d5b60<0x104> kUnused(strUnused);
    strFile.Format("%s_%s.dds", strName.c_str(), strLanguage.c_str());
    if (FindEntry_004d6570(strFile.c_str(), 0, 1, 0) == 0)
        strFile.Format("%s.dds", strName.c_str());
    Texture_004d5b60* pkTexture = g_pkUI_004d5b60->LoadTexture(strFile.c_str());
    if (pkTexture)
    {
        m_pkFront = new Picture_004d5b60;
        m_pkFront->SetTextures(pkTexture, 0);
        m_pkFront->m_kSize = Vec2_004d5b60((float)pkTexture->m_uiWidth, (float)pkTexture->m_uiHeight);
        m_pkFront->m_kShownSize = m_pkFront->m_kSize;
        m_pkFront->UpdateScales();
    }
}
