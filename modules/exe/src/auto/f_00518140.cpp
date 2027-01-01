// c5d-cflags: -/EHsc -/GS -/GL
// c5d-review: noinline on the picture check; the game calls it as a function of its own with its arguments in registers
// Reads the red values of a terrain picture, from its last line to its first, into rows of bytes that are packed one by one.
#include <new>
#include <string.h>
// src: GUESS (confidence: low) [0x00939960]
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void* hOwner, const char* szText, const char* szTitle,
                                                           unsigned int uiKind);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00518140();
// src: GUESS (confidence: low)
struct Header_00518140
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_00518140
{
    // src: GUESS (confidence: low)
    __forceinline String_00518140() { m_pszData = (char*)((Header_00518140*)GetInitData_00518140() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_00518140() { Release(); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_00518140* pkHeader = (Header_00518140*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00518140() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_00518140*)GetInitData_00518140() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pcText)
    {
        Release();
        m_pszData = pcText;
    }
    // src: GUESS (confidence: low)
    __forceinline const char* c_str() const { return m_pszData; }
    // src: GUESS (confidence: low) [0x0045f8c0]
    void __cdecl Format(const char* szFormat, ...);
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_00518140
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit FixedBuffer_00518140(String_00518140& kOwner);
    int m_ai00[0x43];  // src: GUESS (confidence: low)
};
// A picture that was read.
// src: GUESS (confidence: low)
class Picture_00518140
{
public:
    // src: GUESS (confidence: low) [0x0082f580]
    Picture_00518140(const void* pvData, unsigned int uiSize, int iKind);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~Picture_00518140();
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
class FileContents_00518140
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
class ByteVector_00517a30
{
public:
    unsigned char* m_pucData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00517a30]
void Compress_00517a30(const unsigned char* pucData, unsigned int uiSize, ByteVector_00517a30& kOut);
// src: GUESS (confidence: low)
struct Rows_00518140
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
struct Points_00518140;
// src: GUESS (confidence: low)
struct Size_00518140
{
    // src: GUESS (confidence: low)
    __forceinline Size_00518140(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Color_00518140
{
    unsigned char m_ucBlue;   // src: GUESS (confidence: low)
    unsigned char m_ucGreen;  // src: GUESS (confidence: low)
    unsigned char m_ucRed;    // src: GUESS (confidence: low)
    unsigned char m_ucAlpha;  // src: GUESS (confidence: low)
};
// The program holds these texts more than once.
// src: EXE [0x009560c8]
extern const char g_szLoadFailed_009560c8[];
// src: EXE [0x009560e0]
extern const char g_szTitle_009560e0[];
// src: EXE [0x00955cd4]
extern const char g_szCheckTitle_00955cd4[];
// src: EXE [0x00955dac]
extern const char g_szCheckTitle_00955dac[];
// src: GUESS (confidence: low)
class Terrain_00518140
{
public:
    // src: GUESS (confidence: low) [0x00518140]
    int LoadHeights(const char* szFile, int* pbSmall, const Points_00518140& kPoints, float fReach);
private:
    // src: GUESS (confidence: low) [0x00515f90]
    void MarkNear(unsigned char* pucPixels, Size_00518140 kSize, const Points_00518140& kPoints, float fReach);
    FileContents_00518140 m_kFile;  // src: GUESS (confidence: low)
    unsigned int m_auiColors[64];  // src: GUESS (confidence: low)
    unsigned int m_uiColors;  // src: GUESS (confidence: low)
    char m_ac114[0x4c];  // src: GUESS (confidence: low)
    unsigned char m_aucPixels[0x80000];  // src: GUESS (confidence: low)
    ByteVector_00517a30 m_kBytes;  // src: GUESS (confidence: low)
    int m_ai8016c[3];  // src: GUESS (confidence: low)
    Rows_00518140 m_kRows;  // src: GUESS (confidence: low)
};
// Tells the player when a picture is empty or has another format.
// src: GUESS (confidence: low) [0x00516910]
static __declspec(noinline) bool Check_00518140(const Picture_00518140& kPicture, const char* szFile, int iFormat)
{
    String_00518140 kText;
    FixedBuffer_00518140 kBuffer(kText);
    if (kPicture.m_uiImages <= 0)
    {
        kText.Format("Texture has no data!\n%s", szFile);
        MessageBoxA(0, kText.c_str(), g_szCheckTitle_00955cd4, 0x30);
        return false;
    }
    if (kPicture.m_iFormat != iFormat)
    {
        kText.Format("Texture should be A8R8R8B8 format!\n%s", szFile);
        MessageBoxA(0, kText.c_str(), g_szCheckTitle_00955dac, 0x30);
        return false;
    }
    return true;
}
int Terrain_00518140::LoadHeights(const char* szFile, int* pbSmall, const Points_00518140& kPoints, float fReach)
{
    String_00518140 kText;
    FixedBuffer_00518140 kBuffer(kText);
    if (!m_kFile.Load(szFile))
    {
        kText.Format(g_szLoadFailed_009560c8, szFile);
        MessageBoxA(0, kText.c_str(), g_szTitle_009560e0, 0x30);
        return -1;
    }
    Picture_00518140 kPicture(m_kFile.m_pvData, m_kFile.m_uiSize, 0x15);
    if (!Check_00518140(kPicture, szFile, 0x102))
    {
        m_kFile.m_bUsed = false;
        return -1;
    }
    const Size_00518140 kSize(kPicture.m_iWidth, kPicture.m_iHeight);
    const int iIndex = m_kRows.m_uiCurrSize;
    *pbSmall = kSize.m_iWidth == 128;
    unsigned char* pucTo = m_aucPixels;
    for (int iY = 0; iY < kSize.m_iHeight; ++iY)
    {
        const Color_00518140* pkFrom = (const Color_00518140*)(kPicture.m_pucData + (kSize.m_iHeight - 1 - iY) * kPicture.m_iRowSize);
        for (int iX = 0; iX < kSize.m_iWidth; ++iX)
        {
            const unsigned char ucRed = pkFrom->m_ucRed;
            ++pkFrom;
            pucTo[iY * kSize.m_iWidth + iX] = ucRed;
        }
    }
    m_kFile.m_bUsed = false;
    MarkNear(m_aucPixels, kSize, kPoints, fReach);
    for (int iRow = 0; iRow < kSize.m_iHeight; ++iRow)
    {
        m_kRows.Append(m_kBytes.m_uiSize);
        Compress_00517a30(m_aucPixels + iRow * kSize.m_iWidth, kSize.m_iWidth, m_kBytes);
    }
    return iIndex;
}
