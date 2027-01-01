// c5d-cflags: -/EHsc -/GS -/GL
// c5d-review: noinline on the picture check; the game calls it as a function of its own with its arguments in registers
// Reads the red values of a terrain picture into a new entry for its size, 128 or 512 values wide.
#include <new>
#include <string.h>
// src: GUESS (confidence: low) [0x00939960]
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void* hOwner, const char* szText, const char* szTitle,
                                                           unsigned int uiKind);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_005176c0();
// src: GUESS (confidence: low)
struct Header_005176c0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_005176c0
{
    // src: GUESS (confidence: low)
    __forceinline String_005176c0() { m_pszData = (char*)((Header_005176c0*)GetInitData_005176c0() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_005176c0() { Release(); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_005176c0* pkHeader = (Header_005176c0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_005176c0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_005176c0*)GetInitData_005176c0() + 1);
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
class FixedBuffer_005176c0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit FixedBuffer_005176c0(String_005176c0& kOwner);
    int m_ai00[0x43];  // src: GUESS (confidence: low)
};
// A picture that was read.
// src: GUESS (confidence: low)
class Picture_005176c0
{
public:
    // src: GUESS (confidence: low) [0x0082f580]
    Picture_005176c0(const void* pvData, unsigned int uiSize, int iKind);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~Picture_005176c0();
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
class FileContents_005176c0
{
public:
    // src: GUESS (confidence: low) [0x00516820]
    bool Load(const char* szFile);
    void* m_pvData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    bool m_bUsed;  // src: GUESS (confidence: low)
};
// The values of one picture.
// src: GUESS (confidence: low)
template <int iSize>
// src: GUESS (confidence: low)
struct Mask_005176c0
{
    // src: GUESS (confidence: low)
    __forceinline Mask_005176c0() : m_iWidth(iSize), m_iHeight(iSize) {}
    unsigned char m_aucValues[iSize * iSize];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct SmallMasks_005176c0
{
    // src: GUESS (confidence: low) [0x00515cf0]
    void GrowSize(unsigned int uiFit);
    Mask_005176c0<128>* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct LargeMasks_005176c0
{
    // src: GUESS (confidence: low) [0x00515d90]
    void GrowSize(unsigned int uiFit);
    Mask_005176c0<512>* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// A place for one more entry at the end of a list.
// src: GUESS (confidence: low)
template <class T>
// src: GUESS (confidence: low)
__forceinline void* NewEntry_005176c0(T& kVector)
{
    unsigned int uiCount = kVector.m_uiCurrSize;
    if (kVector.m_uiCurrSize == kVector.m_uiCurrMaxSize)
        kVector.GrowSize(uiCount + 1);
    kVector.m_uiCurrSize = uiCount + 1;
    return &kVector.m_pkData[uiCount];
}
// src: GUESS (confidence: low)
__forceinline void* operator new(size_t, SmallMasks_005176c0& kVector) { return NewEntry_005176c0(kVector); }
// src: GUESS (confidence: low)
__forceinline void* operator new(size_t, LargeMasks_005176c0& kVector) { return NewEntry_005176c0(kVector); }
// src: GUESS (confidence: low)
struct Points_005176c0;
// src: GUESS (confidence: low)
struct Size_005176c0
{
    // src: GUESS (confidence: low)
    __forceinline Size_005176c0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Color_005176c0
{
    unsigned char m_ucBlue;   // src: GUESS (confidence: low)
    unsigned char m_ucGreen;  // src: GUESS (confidence: low)
    unsigned char m_ucRed;    // src: GUESS (confidence: low)
    unsigned char m_ucAlpha;  // src: GUESS (confidence: low)
};
// The program holds these texts more than once.
// src: EXE [0x009563a0]
extern const char g_szLoadFailed_009563a0[];
// src: EXE [0x009563b8]
extern const char g_szTitle_009563b8[];
// src: EXE [0x00955cd4]
extern const char g_szCheckTitle_00955cd4[];
// src: EXE [0x00955dac]
extern const char g_szCheckTitle_00955dac[];
// src: GUESS (confidence: low)
class Terrain_005176c0
{
public:
    // src: GUESS (confidence: low) [0x005176c0]
    int LoadMask(const char* szFile, int* pbSmall, const Points_005176c0& kPoints, float fReach);
private:
    // src: GUESS (confidence: low) [0x00515f90]
    void MarkNear(unsigned char* pucPixels, Size_005176c0 kSize, const Points_005176c0& kPoints, float fReach);
    FileContents_005176c0 m_kFile;  // src: GUESS (confidence: low)
    char m_ac010[0x168];  // src: GUESS (confidence: low)
    SmallMasks_005176c0 m_kSmall;  // src: GUESS (confidence: low)
    LargeMasks_005176c0 m_kLarge;  // src: GUESS (confidence: low)
};
// Tells the player when a picture is empty or has another format.
// src: GUESS (confidence: low) [0x00516910]
static __declspec(noinline) bool Check_005176c0(const Picture_005176c0& kPicture, const char* szFile, int iFormat)
{
    String_005176c0 kText;
    FixedBuffer_005176c0 kBuffer(kText);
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
int Terrain_005176c0::LoadMask(const char* szFile, int* pbSmall, const Points_005176c0& kPoints, float fReach)
{
    String_005176c0 kText;
    FixedBuffer_005176c0 kBuffer(kText);
    if (!m_kFile.Load(szFile))
    {
        kText.Format(g_szLoadFailed_009563a0, szFile);
        MessageBoxA(0, kText.c_str(), g_szTitle_009563b8, 0x30);
        return -1;
    }
    Picture_005176c0 kPicture(m_kFile.m_pvData, m_kFile.m_uiSize, 0x15);
    if (!Check_005176c0(kPicture, szFile, 0x102))
    {
        m_kFile.m_bUsed = false;
        return -1;
    }
    const Size_005176c0 kSize(kPicture.m_iWidth, kPicture.m_iHeight);
    int iIndex;
    unsigned char* pucTo;
    if (kSize.m_iWidth == 128)
    {
        *pbSmall = 1;
        iIndex = m_kSmall.m_uiCurrSize;
        Mask_005176c0<128>* pkMask = new (m_kSmall) Mask_005176c0<128>;
        pucTo = pkMask->m_aucValues;
    }
    else
    {
        *pbSmall = 0;
        iIndex = m_kLarge.m_uiCurrSize;
        Mask_005176c0<512>* pkMask = new (m_kLarge) Mask_005176c0<512>;
        pucTo = pkMask->m_aucValues;
    }
    for (int iY = 0; iY < kSize.m_iHeight; ++iY)
    {
        const Color_005176c0* pkFrom = (const Color_005176c0*)(kPicture.m_pucData + (kSize.m_iHeight - 1 - iY) * kPicture.m_iRowSize);
        for (int iX = 0; iX < kSize.m_iWidth; ++iX)
        {
            const unsigned char ucRed = pkFrom->m_ucRed;
            ++pkFrom;
            pucTo[iY * kSize.m_iWidth + iX] = ucRed;
        }
    }
    m_kFile.m_bUsed = false;
    MarkNear(pucTo, kSize, kPoints, fReach);
    return iIndex;
}
