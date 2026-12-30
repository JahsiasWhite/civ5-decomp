// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Reads a terrain texture's height picture into a new entry for its size, 128 or 512 values wide.
#include <string.h>
// src: SDK
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void* hOwner, const char* szText, const char* szTitle,
                                                           unsigned int uiKind);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_005171e0();
// src: GUESS (confidence: low)
struct Header_005171e0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_005171e0
{
    // src: GUESS (confidence: low)
    __forceinline String_005171e0() { m_pszData = (char*)((Header_005171e0*)GetInitData_005171e0() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_005171e0() {}
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_005171e0* pkHeader = (Header_005171e0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_005171e0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_005171e0*)GetInitData_005171e0() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pcText)
    {
        Release();
        m_pszData = pcText;
    }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void ReleaseWithCall();
    // src: GUESS (confidence: low) [0x0045f8c0]
    void __cdecl Format(const char* szFormat, ...);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_005171e0*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_005171e0& kOther) { Assign(kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// Gives a text back at the end of a function, in place or with a call.
// src: GUESS (confidence: low)
struct TextGuard_005171e0
{
    // src: GUESS (confidence: low)
    __forceinline TextGuard_005171e0(String_005171e0& kText, bool& bCall) : m_kText(kText), m_bCall(bCall) {}
    // src: GUESS (confidence: low)
    __forceinline ~TextGuard_005171e0()
    {
        if (m_bCall)
            m_kText.ReleaseWithCall();
        else
            m_kText.Release();
    }
    String_005171e0& m_kText;  // src: GUESS (confidence: low)
    bool& m_bCall;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_005171e0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit FixedBuffer_005171e0(String_005171e0& kOwner);
    int m_ai00[0x43];  // src: GUESS (confidence: low)
};
// A picture that was read.
// src: GUESS (confidence: low)
class Picture_005171e0
{
public:
    // src: GUESS (confidence: low) [0x0082f580]
    Picture_005171e0(const void* pvData, unsigned int uiSize, int iKind);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~Picture_005171e0();
    int m_iFormat;  // src: GUESS (confidence: low)
    int m_ai04[11];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    int m_iRowSize;  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
    const char* m_pcData;  // src: GUESS (confidence: low)
    int m_ai48[0xb7];  // src: GUESS (confidence: low)
    unsigned int m_uiImages;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Value_005171e0
{
    unsigned short m_ausParts[4];  // src: GUESS (confidence: low)
};
// The contents of the file that is read now.
// src: GUESS (confidence: low)
class FileContents_005171e0
{
public:
    // src: GUESS (confidence: low) [0x00516820]
    bool Load(const char* szFile);
    void* m_pvData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    bool m_bUsed;  // src: GUESS (confidence: low)
};
// The heights of one picture.
// src: GUESS (confidence: low)
template <int iSize>
// src: GUESS (confidence: low)
struct Heights_005171e0
{
    // src: GUESS (confidence: low)
    __forceinline Heights_005171e0() : m_iWidth(iSize), m_iHeight(iSize) {}
    unsigned short m_ausValues[iSize * iSize];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T>
// src: GUESS (confidence: low)
struct Vector_005171e0
{
    T* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00516730]
void* operator new(unsigned int uiSize, Vector_005171e0<Heights_005171e0<128> >& kVector);
// src: GUESS (confidence: low) [0x00516760]
void* operator new(unsigned int uiSize, Vector_005171e0<Heights_005171e0<512> >& kVector);
// The program holds these texts more than once.
// src: EXE [0x009562c4]
extern const char g_szLoadFailed_009562c4[];
// src: EXE [0x009562dc]
extern const char g_szTitle_009562dc[];
// src: EXE [0x009562f4]
extern const char g_szNoData_009562f4[];
// src: EXE [0x0095630c]
extern const char g_szTitle_0095630c[];
// src: EXE [0x00956324]
extern const char g_szWrong_00956324[];
// src: EXE [0x00956358]
extern const char g_szTitle_00956358[];
// src: GUESS (confidence: low)
__forceinline unsigned short Part_005171e0(Value_005171e0 k, int i) { return k.m_ausParts[i]; }
// One of the four numbers of a point in the picture.
// src: GUESS (confidence: low)
struct Half_005171e0
{
    // src: GUESS (confidence: low)
    __forceinline Half_005171e0(unsigned int u) { m_v = u; }
    // src: GUESS (confidence: low)
    __forceinline operator unsigned short() const { return (unsigned short)m_v; }
    int m_v;  // src: GUESS (confidence: low)
};
// The size of a picture.
// src: GUESS (confidence: low)
struct Size_005171e0
{
    // src: GUESS (confidence: low)
    __forceinline Size_005171e0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Terrain_005171e0
{
public:
    // src: GUESS (confidence: low) [0x005171e0]
    int LoadHeights(const char* szFile, int* piSmall);
private:
    FileContents_005171e0 m_kFile;  // src: GUESS (confidence: low)
    char m_ac010[0x150];  // src: GUESS (confidence: low)
    Vector_005171e0<Heights_005171e0<128> > m_kSmall;  // src: GUESS (confidence: low)
    Vector_005171e0<Heights_005171e0<512> > m_kLarge;  // src: GUESS (confidence: low)
};
int Terrain_005171e0::LoadHeights(const char* szFile, int* piSmall)
{
    String_005171e0 kText;
    bool bCall = false;
    TextGuard_005171e0 kGuard(kText, bCall);
    FixedBuffer_005171e0 kBuffer(kText);
    if (!m_kFile.Load(szFile))
    {
        kText.Format(g_szLoadFailed_009562c4, szFile);
        MessageBoxA(0, kText.m_pszData, g_szTitle_009562dc, 0x30);
        return -1;
    }
    Picture_005171e0 kPicture(m_kFile.m_pvData, m_kFile.m_uiSize, 0x15);
    if (kPicture.m_uiImages <= 0)
    {
        kText.Format(g_szNoData_009562f4, szFile);
        MessageBoxA(0, kText.m_pszData, g_szTitle_0095630c, 0x30);
        m_kFile.m_bUsed = false;
        return -1;
    }
    if (kPicture.m_iFormat != 11)
    {
        kText.Format(g_szWrong_00956324, szFile);
        MessageBoxA(0, kText.m_pszData, g_szTitle_00956358, 0x30);
        m_kFile.m_bUsed = false;
        bCall = true;
        return -1;
    }
    m_kFile.m_bUsed = false;
    const Size_005171e0 kSize(kPicture.m_iWidth, kPicture.m_iHeight);
    int iIndex;
    unsigned short* pusTo;
    if (kSize.m_iWidth == 128)
    {
        *piSmall = 1;
        iIndex = m_kSmall.m_uiCurrSize;
        pusTo = (new (m_kSmall) Heights_005171e0<128>)->m_ausValues;
    }
    else
    {
        *piSmall = 0;
        iIndex = m_kLarge.m_uiCurrSize;
        pusTo = (new (m_kLarge) Heights_005171e0<512>)->m_ausValues;
    }
    for (int iY = 0; iY < kSize.m_iHeight; ++iY)
    {
        const Value_005171e0* pkFrom = (const Value_005171e0*)(kPicture.m_pcData + (kSize.m_iHeight - 1 - iY) * kPicture.m_iRowSize);
        for (int iX = 0; iX < kSize.m_iWidth; ++iX)
        {
            const Half_005171e0 kHalf(pkFrom->m_ausParts[2]);
            ++pkFrom;
            pusTo[iY * kSize.m_iWidth + iX] = kHalf;
        }
    }
    return iIndex;
}
