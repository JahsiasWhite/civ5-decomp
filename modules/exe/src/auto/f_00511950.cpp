// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-review: the contents object is 16-byte aligned, as its place on the original's stack shows.
// c5d-review: volatile is only on the lock's counter, as in Windows' own declaration of the interlocked functions.
// Reads the list of the terrain's textures: for each line its three pictures, its scales and its kind; a line of its own
// for the checkerboard comes at the end.
#include <stdio.h>
#include <string.h>
#include <new>
#include "FStringW.h"
// src: GUESS (confidence: low)
class Stream_00511950
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~Stream_00511950() {}
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void Unmap();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual void V18();
    // src: GUESS (confidence: low)
    virtual void V1c();
    // src: GUESS (confidence: low)
    virtual int GetMappedSize();
    // src: GUESS (confidence: low)
    virtual void V24();
    // src: GUESS (confidence: low)
    virtual bool IsMapped();
};
// src: GUESS (confidence: low)
class FileBase_00511950 : public Stream_00511950
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~FileBase_00511950() { CloseHandles(); }
    // src: GUESS (confidence: low) [0x0046cc70]
    int CloseHandles();
    int m_ai04[3];  // src: GUESS (confidence: low)
    FStringW m_kName;  // src: GUESS (confidence: low)
    int m_ai14[0x88];  // src: GUESS (confidence: low)
};
// A file that is read.
// src: GUESS (confidence: low)
class Derived_00511950 : public FileBase_00511950
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~Derived_00511950() { Close(); }
    // src: GUESS (confidence: low) [0x00461ba0]
    void Close();
    int m_ai234[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Memory_00511950
{
public:
    // src: GUESS (confidence: low)
    virtual void* Allocate(unsigned int uiSize);
    // src: GUESS (confidence: low)
    virtual void Free(void* pBlock);
    char m_ac04[0x1000c];  // src: GUESS (confidence: low)
};
// A file with its contents.
// src: GUESS (confidence: low)
class __declspec(align(16)) Contents_00511950
{
public:
    // src: GUESS (confidence: low) [0x0045d6d0]
    explicit Contents_00511950(const char* szFile);
    // src: GUESS (confidence: low)
    __forceinline Derived_00511950& GetFile() { return (Derived_00511950&)m_acFile; }
    // src: GUESS (confidence: low)
    __forceinline int GetVal()
    {
        if (GetFile().IsMapped())
            return GetFile().GetMappedSize();
        return m_pcData ? ((int*)m_pcData)[-1] : 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Contents_00511950()
    {
        if (GetFile().IsMapped())
            GetFile().Unmap();
        else if (m_pcData != 0)
        {
            m_pcData -= 4;
            m_kMemory.Free(m_pcData);
        }
        m_pcData = 0;
        GetFile().Derived_00511950::~Derived_00511950();
    }
    Memory_00511950 m_kMemory;  // src: GUESS (confidence: low)
    char* m_pcData;  // src: GUESS (confidence: low)
    char m_acFile[sizeof(Derived_00511950)];  // src: GUESS (confidence: low)
};
// A picture that was read.
// src: GUESS (confidence: low)
class Source_00511950
{
public:
    // src: GUESS (confidence: low) [0x0082f580]
    Source_00511950(const void* pvData, unsigned int uiSize, int iKind);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~Source_00511950();
    int m_ai00[12];  // src: GUESS (confidence: low)
    unsigned int m_uiWidth;  // src: GUESS (confidence: low)
    unsigned int m_uiHeight;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    int m_iPitch;  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
    const unsigned char* m_pucBits;  // src: GUESS (confidence: low)
    int m_ai48[0xb7];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00511950();
// src: GUESS (confidence: low)
struct Header_00511950
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_00511950
{
    // src: GUESS (confidence: low)
    __forceinline String_00511950() { m_pszData = (char*)((Header_00511950*)GetInitData_00511950() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_00511950()
    {
        Header_00511950* pkHeader = (Header_00511950*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00511950() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_00511950*)GetInitData_00511950() + 1);
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045f600]
    int Replace(char cOld, char cNew);
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_00511950(String_00511950& kText, const char* szFormat, ...);
// src: GUESS (confidence: low)
class FixedBuffer_00511950
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit FixedBuffer_00511950(String_00511950& kOwner);
    int m_ai00[0x43];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TextFile_00511950
{
public:
    // src: GUESS (confidence: low) [0x0046aa20]
    TextFile_00511950(const char* szName, int iMode, unsigned int uiFlags, int iShare);
    // src: GUESS (confidence: low) [0x004678b0]
    ~TextFile_00511950();
    // src: GUESS (confidence: low) [0x00483960]
    int ReadLine(String_00511950* pkLine);
    int m_ai00[0x96];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Textures_00511950
{
public:
    // src: GUESS (confidence: low) [0x0082c4f0]
    int Create(const Source_00511950* pkSource);
    // src: GUESS (confidence: low) [0x0082c5e0]
    int Load(const char* szFile);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_00511950* g_pkTextures_00511950;
// src: GUESS (confidence: low) [0x008477c0]
int LoadTexture_00511950(const char* szFile, int iFlags, int iOptions);
// src: GUESS (confidence: low)
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long* plTarget, long lNew,
        long lOld);
// Counts who uses each texture.
// src: GUESS (confidence: low)
class Cache_00511950
{
public:
    // src: GUESS (confidence: low)
    __forceinline void AddReference(int iTexture)
    {
        if (iTexture != 0)
        {
            while (InterlockedCompareExchange(&m_lLock, 1, 0) == 1)
                ;
            ++m_aiReferences[iTexture];
            m_lLock = 0;
        }
    }
    volatile long m_lLock;  // src: GUESS (confidence: low)
    int m_ai04[16];  // src: GUESS (confidence: low)
    int m_aiReferences[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_00511950 g_kCache_00511950;
// src: GUESS (confidence: low) [0x00a2a618]
extern unsigned int g_auiKinds_00511950[];

// src: EXE [0x009553b0]
extern const char g_szJoin_009553b0[];
// src: EXE [0x009553b8]
extern const char g_szJoin_009553b8[];
// src: EXE [0x009553c0]
extern const char g_szJoin_009553c0[];
// src: EXE [0x009553f4]
extern const char g_szJoin_009553f4[];
// src: EXE [0x009553c8]
extern const char g_szNull_009553c8[];
// src: EXE [0x009553d0]
extern const char g_szNull_009553d0[];
// src: EXE [0x009553d8]
extern const char g_szNull_009553d8[];
// src: GUESS (confidence: low)
template <class T> class Vector_00511950
{
public:
    // src: GUESS (confidence: low)
    __forceinline T* Add()
    {
        const unsigned int uiIndex = m_uiSize;
        if (uiIndex == m_uiMaximum)
            GrowSize(uiIndex + 1);
        m_uiSize = uiIndex + 1;
        return new (&m_pkData[uiIndex]) T();
    }
    // src: GUESS (confidence: low)
    __forceinline void Add(const T& k)
    {
        if (m_uiSize == m_uiMaximum)
            GrowSize(m_uiMaximum);
        new (&m_pkData[m_uiSize]) T(k);
        ++m_uiSize;
    }
    // src: GUESS (confidence: low)
    void GrowSize(unsigned int uiFit);
    T* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Name_00511950
{
    char m_szText[0x100];  // src: GUESS (confidence: low)
};
// A small picture of a texture.
// src: GUESS (confidence: low)
struct Picture_00511950
{
    // src: GUESS (confidence: low)
    __forceinline Picture_00511950() : m_uiWidth(32), m_uiHeight(32) {}
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        for (unsigned int i = 0; i < m_uiWidth; ++i)
            for (unsigned int j = 0; j < m_uiHeight; ++j)
                m_aauiPixels[i][j] = 0;
    }
    unsigned int m_aauiPixels[32][32];  // src: GUESS (confidence: low)
    unsigned int m_uiWidth;  // src: GUESS (confidence: low)
    unsigned int m_uiHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Record_00511950
{
public:
    // src: GUESS (confidence: low) [0x00511950]
    void Load(const char* szFile, bool bThird, bool bLoad);
    int m_iCount;  // src: GUESS (confidence: low)
    int m_aiTexture[64];  // src: GUESS (confidence: low)
    int m_aiThird[64];  // src: GUESS (confidence: low)
    int m_aiSecond[64];  // src: GUESS (confidence: low)
    int m_i304;  // src: GUESS (confidence: low)
    float m_af308[64];  // src: GUESS (confidence: low)
    float m_afScale[64];  // src: GUESS (confidence: low)
    int m_ai508[64];  // src: GUESS (confidence: low)
    unsigned int m_auiFlags[64];  // src: GUESS (confidence: low)
    int m_aiKind[64];  // src: GUESS (confidence: low)
    Vector_00511950<Name_00511950> m_kNames;  // src: GUESS (confidence: low)
    Vector_00511950<Picture_00511950> m_kPictures;  // src: GUESS (confidence: low)
    bool m_bPictures;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00511950]
void Record_00511950::Load(const char* szFile, bool bThird, bool bLoad)
{
    String_00511950 strLine;
    FixedBuffer_00511950 kLineBuffer(strLine);
    String_00511950 strFolder;
    FixedBuffer_00511950 kFolderBuffer(strFolder);
    String_00511950 strFirst;
    FixedBuffer_00511950 kFirstBuffer(strFirst);
    String_00511950 strSecond;
    FixedBuffer_00511950 kSecondBuffer(strSecond);
    String_00511950 strThird;
    FixedBuffer_00511950 kThirdBuffer(strThird);
    String_00511950 strLast;
    FixedBuffer_00511950 kLastBuffer(strLast);
    TextFile_00511950 kFile(szFile, 1, 0, 0);
    kFile.ReadLine(&strLine);
    m_iCount = 0;
    strFolder = "assets\\terrain\\TerrainTextures\\";
    while (kFile.ReadLine(&strLine))
    {
        strLine.Replace(',', ' ');
        int iKind;
        char szFirst[0x100];
        char szSecond[0x100];
        char szThird[0x100];
        float fUnused;
        float fScale;
        int i508;
        unsigned int uiFlags;
        sscanf_s(strLine.m_pszData, "%i %s %s %s %f %f %i %x", &iKind, szFirst, 0x100, szSecond, 0x100, szThird, 0x100,
                 &fUnused, &fScale, &i508, &uiFlags);
        Format_00511950(strFirst, g_szJoin_009553b0, strFolder.m_pszData, szFirst);
        Format_00511950(strSecond, g_szJoin_009553b8, strFolder.m_pszData, szSecond);
        Format_00511950(strThird, g_szJoin_009553c0, strFolder.m_pszData, szThird);
        Name_00511950* pkName = m_kNames.Add();
        strcpy(pkName->m_szText, szFirst);
        if (!bLoad)
        {
            m_aiTexture[m_iCount] = 0;
            m_aiSecond[m_iCount] = 0;
            m_aiThird[m_iCount] = 0;
        }
        else
        {
            Picture_00511950* pkPicture = 0;
            if (m_bPictures)
            {
                pkPicture = m_kPictures.Add();
                pkPicture->Clear();
            }
            if (_stricmp(szFirst, g_szNull_009553c8) == 0)
                m_aiTexture[m_iCount] = 0;
            else if (!m_bPictures)
            {
                const int iTexture = LoadTexture_00511950(strFirst.m_pszData, 0x20000, 0);
                g_kCache_00511950.AddReference(iTexture);
                m_aiTexture[m_iCount] = iTexture;
            }
            else
            {
                Contents_00511950 kContents(strFirst.m_pszData);
                Source_00511950 kSource(kContents.m_pcData, kContents.GetVal(), 0x11);
                m_aiTexture[m_iCount] = g_pkTextures_00511950->Create(&kSource);
                for (unsigned int i = 0;
                     i < (pkPicture->m_uiWidth < kSource.m_uiWidth ? pkPicture->m_uiWidth : kSource.m_uiWidth); ++i)
                {
                    for (unsigned int j = 0;
                         j < (pkPicture->m_uiHeight < kSource.m_uiHeight ? pkPicture->m_uiHeight : kSource.m_uiHeight);
                         ++j)
                    {
                        const unsigned char* pucPixel = kSource.m_pucBits + j * kSource.m_iPitch + i * 4;
                        const unsigned int uiPixel = *(const unsigned int*)pucPixel;
                        pkPicture->m_aauiPixels[i][j] =
                            0xff000000 | ((uiPixel & 0xff) << 16) | (uiPixel & 0xff00) | pucPixel[2];
                    }
                }
            }
            if (_stricmp(szSecond, g_szNull_009553d0) == 0)
                m_aiSecond[m_iCount] = 0;
            else
            {
                const int iTexture = LoadTexture_00511950(strSecond.m_pszData, 0x20000, 0);
                g_kCache_00511950.AddReference(iTexture);
                m_aiSecond[m_iCount] = iTexture;
            }
            if (_stricmp(szThird, g_szNull_009553d8) == 0 || !bThird)
                m_aiThird[m_iCount] = 0;
            else
            {
                const int iTexture = LoadTexture_00511950(strThird.m_pszData, 0x20000, 0);
                g_kCache_00511950.AddReference(iTexture);
                m_aiThird[m_iCount] = iTexture;
            }
        }
        m_ai508[m_iCount] = i508;
        m_af308[m_iCount] = 0.0f;
        m_afScale[m_iCount] = fScale;
        m_auiFlags[m_iCount] = g_auiKinds_00511950[iKind] | uiFlags;
        m_aiKind[m_iCount] = iKind;
        ++m_iCount;
    }
    char szLast[] = "Checkerboard.dds";
    Format_00511950(strLast, g_szJoin_009553f4, strFolder.m_pszData, szLast);
    Name_00511950* pkName = m_kNames.Add();
    strcpy(pkName->m_szText, szLast);
    m_aiSecond[m_iCount] = 0;
    m_aiThird[m_iCount] = 0;
    m_aiSecond[m_iCount] = 0;
    if (bLoad)
    {
        m_aiTexture[m_iCount] = g_pkTextures_00511950->Load(strLast.m_pszData);
        m_aiSecond[m_iCount] = m_aiTexture[m_iCount];
        g_kCache_00511950.AddReference(m_aiSecond[m_iCount]);
    }
    m_ai508[m_iCount] = 0;
    m_af308[m_iCount] = 0.0f;
    m_afScale[m_iCount] = 0.01f;
    m_auiFlags[m_iCount] = 0xffffffff;
    m_aiKind[m_iCount] = -1;
    Picture_00511950 kPicture;
    kPicture.Clear();
    m_kPictures.Add(kPicture);
    ++m_iCount;
}
