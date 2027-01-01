// c5d-cflags: -/EHsc -/GS -/GL
// Reads the blue values of a terrain picture, from its last line to its first, into rows that are packed one by one.
#include <new>
#include <string.h>
// src: GUESS (confidence: low) [0x00939960]
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void* hOwner, const char* szText, const char* szTitle,
                                                           unsigned int uiKind);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00517c50();
// src: GUESS (confidence: low)
struct Header_00517c50
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_00517c50
{
    // src: GUESS (confidence: low)
    __forceinline String_00517c50() { m_pszData = (char*)((Header_00517c50*)GetInitData_00517c50() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_00517c50() {}
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_00517c50* pkHeader = (Header_00517c50*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00517c50() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_00517c50*)GetInitData_00517c50() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pcText)
    {
        Release();
        m_pszData = pcText;
    }
    // src: GUESS (confidence: low)
    __forceinline const char* c_str() const { return m_pszData; }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void ReleaseWithCall();
    // src: GUESS (confidence: low) [0x0045f8c0]
    void __cdecl Format(const char* szFormat, ...);
    char* m_pszData;  // src: GUESS (confidence: low)
};
// Gives a text back at the end of a function, in place or with a call.
// src: GUESS (confidence: low)
struct TextGuard_00517c50
{
    // src: GUESS (confidence: low)
    __forceinline TextGuard_00517c50(String_00517c50& kText, bool& bCall) : m_kText(kText), m_bCall(bCall) {}
    // src: GUESS (confidence: low)
    __forceinline ~TextGuard_00517c50()
    {
        if (m_bCall)
            m_kText.ReleaseWithCall();
        else
            m_kText.Release();
    }

    String_00517c50& m_kText;  // src: GUESS (confidence: low)
    bool& m_bCall;             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_00517c50
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit FixedBuffer_00517c50(String_00517c50& kOwner);
    int m_ai00[0x43];  // src: GUESS (confidence: low)
};
// A picture that was read.
// src: GUESS (confidence: low)
class Picture_00517c50
{
public:
    // src: GUESS (confidence: low) [0x0082f580]
    Picture_00517c50(const void* pvData, unsigned int uiSize, int iKind);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~Picture_00517c50();
    int m_iFormat;  // src: GUESS (confidence: low)
    int m_ai04[11];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    int m_iRowSize;  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
    const unsigned char* m_pucData;  // src: GUESS (confidence: low)
    int m_ai48[0xb7];  // src: GUESS (confidence: low)
    unsigned int m_uiImages;  // src: GUESS (confidence: low)
};
// The contents of the file that is read now.
// src: GUESS (confidence: low)
class FileContents_00517c50
{
public:
    // src: GUESS (confidence: low) [0x00516820]
    bool Load(const char* szFile);
    void* m_pvData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    bool m_bUsed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TerrainPieceAllocator_005084e0;
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC> class FFastVector
{
public:
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
typedef FFastVector<unsigned short, true, 0x2b, 0x109, TerrainPieceAllocator_005084e0> ShortVector_00517940;
// src: GUESS (confidence: low) [0x00517940]
void PackRuns_00517940(const unsigned short* pusData, unsigned int uiCount, ShortVector_00517940& kPacked);
// src: GUESS (confidence: low)
struct Rows_00517c50
{
    // src: GUESS (confidence: low) [0x005165d0]
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    __forceinline void Append(unsigned int uiValue)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new ((void*)&m_puiData[m_uiCurrSize]) unsigned int(uiValue);
        ++m_uiCurrSize;
    }
    unsigned int* m_puiData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Points_00517c50;
// src: GUESS (confidence: low)
struct Size_00517c50
{
    // src: GUESS (confidence: low)
    __forceinline Size_00517c50(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Color_00517c50
{
    unsigned short m_usRed;    // src: GUESS (confidence: low)
    unsigned short m_usGreen;  // src: GUESS (confidence: low)
    unsigned short m_usBlue;   // src: GUESS (confidence: low)
    unsigned short m_usAlpha;  // src: GUESS (confidence: low)
};
// The program holds these texts more than once.
// src: EXE [0x00955fec]
extern const char g_szLoadFailed_00955fec[];
// src: EXE [0x00956004]
extern const char g_szTitle_00956004[];
// src: EXE [0x0095601c]
extern const char g_szNoData_0095601c[];
// src: EXE [0x00956034]
extern const char g_szTitle_00956034[];
// src: EXE [0x0095604c]
extern const char g_szFormat_0095604c[];
// src: EXE [0x00956080]
extern const char g_szTitle_00956080[];
// src: GUESS (confidence: low)
class Terrain_00517c50
{
public:
    // src: GUESS (confidence: low) [0x00517c50]
    int LoadBlues(const char* szFile, int* pbSmall);

private:
    FileContents_00517c50 m_kFile;  // src: GUESS (confidence: low)
    unsigned int m_auiColors[64];  // src: GUESS (confidence: low)
    unsigned int m_uiColors;  // src: GUESS (confidence: low)
    char m_ac114[0x4c];  // src: GUESS (confidence: low)
    unsigned short m_ausPixels[0x40000];  // src: GUESS (confidence: low)
    int m_ai80160[3];  // src: GUESS (confidence: low)
    ShortVector_00517940 m_kPacked;  // src: GUESS (confidence: low)
    Rows_00517c50 m_kRows;  // src: GUESS (confidence: low)
};
int Terrain_00517c50::LoadBlues(const char* szFile, int* pbSmall)
{
    bool bCall = false;
    String_00517c50 kText;
    TextGuard_00517c50 kGuard(kText, bCall);
    FixedBuffer_00517c50 kBuffer(kText);
    if (!m_kFile.Load(szFile))
    {
        kText.Format(g_szLoadFailed_00955fec, szFile);
        MessageBoxA(0, kText.c_str(), g_szTitle_00956004, 0x30);
        return -1;
    }
    Picture_00517c50 kPicture(m_kFile.m_pvData, m_kFile.m_uiSize, 0x15);
    if (kPicture.m_uiImages <= 0)
    {
        kText.Format(g_szNoData_0095601c, szFile);
        MessageBoxA(0, kText.c_str(), g_szTitle_00956034, 0x30);
        m_kFile.m_bUsed = false;
        return -1;
    }
    if (kPicture.m_iFormat != 11)
    {
        kText.Format(g_szFormat_0095604c, szFile);
        MessageBoxA(0, kText.c_str(), g_szTitle_00956080, 0x30);
        m_kFile.m_bUsed = false;
        bCall = true;
        return -1;
    }
    const Size_00517c50 kSize(kPicture.m_iWidth, kPicture.m_iHeight);
    const int iIndex = m_kRows.m_uiCurrSize;
    m_kFile.m_bUsed = false;
    *pbSmall = kSize.m_iWidth == 128;
    unsigned short* pusTo = m_ausPixels;
    for (int iY = 0; iY < kSize.m_iHeight; ++iY)
    {
        const Color_00517c50* pkFrom = (const Color_00517c50*)(kPicture.m_pucData + (kSize.m_iHeight - 1 - iY) * kPicture.m_iRowSize);
        for (int iX = 0; iX < kSize.m_iWidth; ++iX)
        {
            const unsigned short usBlue = pkFrom->m_usBlue;
            ++pkFrom;
            pusTo[iY * kSize.m_iWidth + iX] = usBlue;
        }
    }
    for (int iRow = 0; iRow < kSize.m_iHeight; ++iRow)
    {
        m_kRows.Append(m_kPacked.m_uiCurrSize);
        PackRuns_00517940(pusTo + iRow * kSize.m_iWidth, kSize.m_iWidth, m_kPacked);
    }
    return iIndex;
}
