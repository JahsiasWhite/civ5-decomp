// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// The pictures of the terrain: saves the heights and the kinds of an area as pictures, and reads the kinds from one.
// c5d-review: CheckTexture_00516910 is static and noinline: its register arguments come from calls in its own file.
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
    __forceinline ~String_005171e0() { Release(); }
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
    // src: GUESS (confidence: low) [0x0045f8c0]
    void __cdecl Format(const char* szFormat, ...);
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_005171e0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit FixedBuffer_005171e0(String_005171e0& kOwner);
    int m_ai00[0x43];  // src: GUESS (confidence: low)
};
// The program holds these texts more than once.
// src: EXE [0x00955dac]
extern const char g_szTitle_00955dac[];
// src: EXE [0x00956370]
extern const char g_szLoadFailed_00956370[];
// src: EXE [0x00956388]
extern const char g_szTitle_00956388[];
// A picture in the memory.
// src: GUESS (confidence: low)
class TextureData_00516910
{
public:
    // src: GUESS (confidence: low) [0x0082f020]
    TextureData_00516910(int iFormat, int iKind, int iWidth, int iHeight, int iDepth, int iLevels, int iA, int iB,
                         int iC);
    // src: GUESS (confidence: low) [0x0082f580]
    TextureData_00516910(const void* pvData, unsigned int uiSize, int iKind);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~TextureData_00516910();
    // src: GUESS (confidence: low) [0x008320f0]
    int SaveAs(const char* szFile);
    int m_iFormat;           // src: GUESS (confidence: low)
    int m_ai04[11];
    int m_iWidth;            // +0x30, src: GUESS (confidence: low)
    int m_iHeight;           // +0x34, src: GUESS (confidence: low)
    int m_i38;
    int m_iRowSize;          // +0x3c, src: GUESS (confidence: low)
    int m_i40;
    char* m_pcData;          // +0x44, src: GUESS (confidence: low)
    int m_ai48[0xb7];
    unsigned int m_uiBytes;  // +0x324, src: GUESS (confidence: low)
};
// The contents of the file that is read now.
// src: GUESS (confidence: low)
class FileContents_005171e0
{
public:
    // src: GUESS (confidence: low) [0x00516820]
    bool Load(const char* szFile);
    void* m_pvData;           // src: GUESS (confidence: low)
    unsigned int m_uiSize;    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    bool m_bUsed;             // src: GUESS (confidence: low)
};

// The values of one area, one for each point.
// src: GUESS (confidence: low)
template <class T, int iSize>
struct Values_00515910
{
    // src: GUESS (confidence: low)
    __forceinline Values_00515910() : m_iWidth(iSize), m_iHeight(iSize) {}
    T m_aValues[iSize * iSize];  // src: GUESS (confidence: low)
    int m_iWidth;                // src: GUESS (confidence: low)
    int m_iHeight;               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00515cf0 : public Values_00515910<unsigned char, 128>
{
};
// src: GUESS (confidence: low)
struct Elem_00515d90 : public Values_00515910<unsigned char, 512>
{
};
// FireWorks's vector (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType>
class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
    };
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: SDK
inline void* operator new(unsigned int, void* pvPlace) { return pvPlace; }
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // Gives the place for one more element.
    // src: SDK
    __forceinline T* AllocateElement()
    {
        const unsigned int uiSize = this->m_uiCurrSize;
        if (uiSize == this->m_uiCurrMaxSize)
            GrowSize(uiSize + 1);
        this->m_uiCurrSize = uiSize + 1;
        return &this->m_pData[uiSize];
    }
};

// src: GUESS (confidence: low) [0x00516910]
static __declspec(noinline) bool CheckTexture_00516910(const TextureData_00516910* pkTexture, const char* szFile,
                                                       int iFormat)
{
    String_005171e0 strText;
    FixedBuffer_005171e0 kBuffer(strText);
    if (pkTexture->m_uiBytes <= 0)
    {
        strText.Format("Texture has no data!\n%s", szFile);
        MessageBoxA(0, strText.m_pszData, "Terrain Texture Load Error", 0x30);
        return false;
    }
    if (pkTexture->m_iFormat != iFormat)
    {
        strText.Format("Texture should be A8R8R8B8 format!\n%s", szFile);
        MessageBoxA(0, strText.m_pszData, g_szTitle_00955dac, 0x30);
        return false;
    }
    return true;
}

// An area of the terrain, and which of the values are its own.
// src: GUESS (confidence: low)
struct Area_00515910
{
    char m_ac000[0x3d0];
    unsigned int m_bSmall : 1;  // +0x3d0, src: GUESS (confidence: low)
    int m_iHeights;             // +0x3d4, src: GUESS (confidence: low)
    int m_iKinds;               // +0x3d8, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Size_00515f90
{
    // src: GUESS (confidence: low)
    __forceinline Size_00515f90(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// A place in a picture.
// src: GUESS (confidence: low)
struct Point_00515910
{
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Terrain_00515910
{
public:
    // src: GUESS (confidence: low) [0x00515910]
    void SaveHeights(const char* szFile, const Area_00515910* pkArea);
    // src: GUESS (confidence: low) [0x00515a00]
    void SaveKinds(const char* szFile, const Area_00515910* pkArea);
    // src: GUESS (confidence: low) [0x00515ae0]
    void SaveMask(const char* szFile, bool bSmall, int iMask);
    // src: GUESS (confidence: low) [0x00517460]
    int LoadKinds(const char* szFile, int* piSmall);

private:
    FileContents_005171e0 m_kFile;                                                   // src: GUESS (confidence: low)
    // +0x010
    // src: GUESS (confidence: low)
    unsigned int m_auiColours[0x40];
    // +0x110
    // src: GUESS (confidence: low)
    unsigned int m_uiColours;
    char m_ac114[0x4c];
    // +0x160
    // src: GUESS (confidence: low)
    BaseVector<Values_00515910<unsigned short, 128>, true> m_kSmallHeights;
    // +0x16c
    // src: GUESS (confidence: low)
    BaseVector<Values_00515910<unsigned short, 512>, true> m_kLargeHeights;
    // +0x178
    // src: GUESS (confidence: low)
    FFastVector<Elem_00515cf0, true, 0x2b, 265> m_kSmallMasks;
    // +0x184
    // src: GUESS (confidence: low)
    FFastVector<Elem_00515d90, true, 0x2b, 265> m_kLargeMasks;
    // +0x190
    // src: GUESS (confidence: low)
    FFastVector<Elem_00515cf0, true, 0x2b, 265> m_kSmallKinds;
    // +0x19c
    // src: GUESS (confidence: low)
    FFastVector<Elem_00515d90, true, 0x2b, 265> m_kLargeKinds;
};

void Terrain_00515910::SaveHeights(const char* szFile, const Area_00515910* pkArea)
{
    Size_00515f90 kSize(0, 0);
    if (pkArea->m_bSmall)
        kSize = Size_00515f90(128, 128);
    else
        kSize = Size_00515f90(512, 512);
    TextureData_00516910 kPicture(11, 0, kSize.m_iWidth, kSize.m_iHeight, 1, 1, 0, 0, 0);
    const unsigned short* pusFrom = pkArea->m_bSmall ? m_kSmallHeights.m_pData[pkArea->m_iHeights].m_aValues
                                                     : m_kLargeHeights.m_pData[pkArea->m_iHeights].m_aValues;
    Point_00515910 kAt;
    for (kAt.y = 0; kAt.y < kSize.m_iHeight; ++kAt.y)
    {
        unsigned short* pusTo =
            (unsigned short*)(kPicture.m_pcData + (kSize.m_iHeight - 1 - kAt.y) * kPicture.m_iRowSize);
        for (kAt.x = 0; kAt.x < kSize.m_iWidth; ++kAt.x)
        {
            const unsigned short usValue = pusFrom[kAt.y * kSize.m_iWidth + kAt.x];
            pusTo[0] = usValue;
            pusTo[1] = usValue;
            pusTo[2] = usValue;
            pusTo[3] = usValue;
            pusTo += 4;
        }
    }
    kPicture.SaveAs(szFile);
}

void Terrain_00515910::SaveKinds(const char* szFile, const Area_00515910* pkArea)
{
    Size_00515f90 kSize(0, 0);
    if (pkArea->m_bSmall)
        kSize = Size_00515f90(128, 128);
    else
        kSize = Size_00515f90(512, 512);
    TextureData_00516910 kPicture(0x102, 0, kSize.m_iWidth, kSize.m_iHeight, 1, 1, 0, 0, 0);
    const unsigned char* pucFrom = pkArea->m_bSmall ? m_kSmallKinds.m_pData[pkArea->m_iKinds].m_aValues
                                                    : m_kLargeKinds.m_pData[pkArea->m_iKinds].m_aValues;
    Point_00515910 kAt;
    for (kAt.y = 0; kAt.y < kSize.m_iHeight; ++kAt.y)
    {
        unsigned int* puiTo = (unsigned int*)(kPicture.m_pcData + kAt.y * kPicture.m_iRowSize);
        for (kAt.x = 0; kAt.x < kSize.m_iWidth; ++kAt.x)
            *puiTo++ = m_auiColours[pucFrom[kAt.y * kSize.m_iWidth + kAt.x]];
    }
    kPicture.SaveAs(szFile);
}

void Terrain_00515910::SaveMask(const char* szFile, bool bSmall, int iMask)
{
    Size_00515f90 kSize(0, 0);
    if (bSmall)
        kSize = Size_00515f90(128, 128);
    else
        kSize = Size_00515f90(512, 512);
    TextureData_00516910 kPicture(0x102, 0, kSize.m_iWidth, kSize.m_iHeight, 1, 1, 0, 0, 0);
    const unsigned char* pucFrom = bSmall ? m_kSmallMasks.m_pData[iMask].m_aValues
                                          : m_kLargeMasks.m_pData[iMask].m_aValues;
    Point_00515910 kAt;
    for (kAt.y = 0; kAt.y < kSize.m_iHeight; ++kAt.y)
    {
        unsigned char* pucTo =
            (unsigned char*)(kPicture.m_pcData + (kSize.m_iHeight - 1 - kAt.y) * kPicture.m_iRowSize);
        for (kAt.x = 0; kAt.x < kSize.m_iWidth; ++kAt.x)
        {
            const unsigned char ucValue = pucFrom[kAt.y * kSize.m_iWidth + kAt.x];
            pucTo[0] = ucValue;
            pucTo[1] = ucValue;
            pucTo[2] = ucValue;
            pucTo[3] = ucValue;
            pucTo += 4;
        }
    }
    kPicture.SaveAs(szFile);
}

int Terrain_00515910::LoadKinds(const char* szFile, int* piSmall)
{
    String_005171e0 kText;
    FixedBuffer_005171e0 kBuffer(kText);
    if (!m_kFile.Load(szFile))
    {
        kText.Format(g_szLoadFailed_00956370, szFile);
        MessageBoxA(0, kText.m_pszData, g_szTitle_00956388, 0x30);
        return -1;
    }
    TextureData_00516910 kPicture(m_kFile.m_pvData, m_kFile.m_uiSize, 0x15);
    if (!CheckTexture_00516910(&kPicture, szFile, 0x102))
    {
        m_kFile.m_bUsed = false;
        return -1;
    }
    const Size_00515f90 kSize(kPicture.m_iWidth, kPicture.m_iHeight);
    int iIndex;
    unsigned char* pucTo;
    if (kSize.m_iWidth == 128)
    {
        *piSmall = 1;
        iIndex = m_kSmallKinds.m_uiCurrSize;
        pucTo = (new (m_kSmallKinds.AllocateElement()) Values_00515910<unsigned char, 128>)->m_aValues;
    }
    else
    {
        *piSmall = 0;
        iIndex = m_kLargeKinds.m_uiCurrSize;
        pucTo = (new (m_kLargeKinds.AllocateElement()) Values_00515910<unsigned char, 512>)->m_aValues;
    }
    Point_00515910 kAt;
    for (kAt.y = 0; kAt.y < kSize.m_iHeight; ++kAt.y)
    {
        const unsigned int* puiFrom = (const unsigned int*)(kPicture.m_pcData + kAt.y * kPicture.m_iRowSize);
        for (kAt.x = 0; kAt.x < kSize.m_iWidth; ++kAt.x)
        {
            const unsigned int uiColour = *puiFrom++;
            unsigned char ucKind;
            for (ucKind = 0; ucKind < m_uiColours; ++ucKind)
            {
                if (uiColour == m_auiColours[ucKind])
                    break;
            }
            if (ucKind == m_uiColours)
                ucKind = 0;
            pucTo[kAt.y * kSize.m_iWidth + kAt.x] = ucKind;
        }
    }
    m_kFile.m_bUsed = false;
    return iIndex;
}
