// c5d-cflags: -/EHsc -/GL +/GS-
// Loads an animated mouse cursor (.ani): reads its frames, puts one copy of a frame per time step side by side in a single
// picture, and makes a texture of that.
// c5d-review: ReadInt (0x00664520), ReadShort (0x00664550) and Finish (0x0045d820) have their bodies here: the original
// has some of them partly inlined, and the compiler has to see that ReadShort keeps no pointer.
// c5d-review: the reader is destroyed by hand: at the early exits the original calls the file's destructor, at the last
// one the same steps are in place, with the two tables set.
#include <string.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x004605d0]
void* GetInitData_00664730();
// src: GUESS (confidence: low)
struct Header_00664730
{
    int m_iCapacity;            // src: GUESS (confidence: low)
    int m_iLength;              // src: GUESS (confidence: low)
    short m_sReferences;        // src: GUESS (confidence: low)
    short m_sNoFree;            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Name_00664730
{
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_00664730* pkHeader = (Header_00664730*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00664730() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = (char*)((Header_00664730*)GetInitData_00664730() + 1);
    }
    char* m_pszData;            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a1a40c]
extern const void* const g_apFileTable_00a1a40c[];
// src: GUESS (confidence: low) [0x00a1a3b4]
extern const void* const g_apFileBaseTable_00a1a3b4[];
// src: GUESS (confidence: low)
class Stream_00664730
{
public:
    virtual void Func00();  // src: GUESS (confidence: low)
    virtual void Func04();  // src: GUESS (confidence: low)
    virtual void Func08();  // src: GUESS (confidence: low)
    virtual void Close();  // src: GUESS (confidence: low)
    virtual void Func10();  // src: GUESS (confidence: low)
    virtual void Func14();  // src: GUESS (confidence: low)
    virtual void Func18();  // src: GUESS (confidence: low)
    virtual void Func1c();  // src: GUESS (confidence: low)
    virtual unsigned int GetSize();  // src: GUESS (confidence: low)
    virtual void Func24();  // src: GUESS (confidence: low)
    virtual bool IsOpen();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FileBase_00664730 : public Stream_00664730
{
public:
    // src: GUESS (confidence: low) [0x0046cc70]
    int CloseJob();
    int m_ai04[3];              // src: GUESS (confidence: low)
    Name_00664730 m_kName;      // src: GUESS (confidence: low), +0x10
    int m_ai14[0x8e];           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class File_00664730 : public FileBase_00664730
{
public:
    // The whole destructor, as its own function.
    // src: GUESS (confidence: low) [0x0045a1c0]
    void DestroyWithCall();
    // The same steps in place.
    // src: GUESS (confidence: low)
    __forceinline void Destroy()
    {
        *(const void* const**)this = g_apFileTable_00a1a40c;
        CloseFile();
        *(const void* const**)this = g_apFileBaseTable_00a1a3b4;
        CloseJob();
        m_kName.Release();
    }
    // src: GUESS (confidence: low) [0x00461ba0]
    void CloseFile();
};
// One picture's place in an icon file.
// src: GUESS (confidence: low)
struct Entry_00664730
{
    unsigned char m_auc0[4];    // src: GUESS (confidence: low)
    unsigned short m_usHotX;    // src: GUESS (confidence: low)
    unsigned short m_usHotY;    // src: GUESS (confidence: low)
    unsigned int m_aui8[2];     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct BitmapHeader_00664730
{
    int m_ai[10];               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct AnimationHeader_00664730
{
    int m_iSize;                // src: GUESS (confidence: low)
    int m_iFrames;              // src: GUESS (confidence: low)
    int m_iSteps;               // src: GUESS (confidence: low)
    int m_iWidth;               // src: GUESS (confidence: low)
    int m_iHeight;              // src: GUESS (confidence: low)
    int m_iBits;                // src: GUESS (confidence: low)
    int m_ai18[3];              // src: GUESS (confidence: low)
};
// A file with its contents, and the place up to which they were read.
// src: GUESS (confidence: low)
class __declspec(align(16)) Reader_00664730
{
public:
    virtual void Func00();      // src: GUESS (confidence: low)
    virtual void WriteBuffered(unsigned int uiSize);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x006646b0]
    explicit Reader_00664730(const char* szFile);
    // src: GUESS (confidence: low) [0x00664550]
    inline bool ReadShort(short* psValue)
    {
        bool bOk = false;
        if (m_pcNext + sizeof(short) <= m_pcEnd)
        {
            *psValue = *(short*)m_pcNext;
            bOk = true;
        }
        m_pcNext += sizeof(short);
        return bOk;
    }
    // src: GUESS (confidence: low) [0x00664580]
    bool ReadEntry(Entry_00664730* pkValue);
    // src: GUESS (confidence: low) [0x006645c0]
    bool ReadBitmapHeader(BitmapHeader_00664730* pkValue);
    // src: GUESS (confidence: low) [0x006645f0]
    bool ReadAnimationHeader(AnimationHeader_00664730* pkValue);
    // src: GUESS (confidence: low) [0x00664620]
    bool ReadInts(int* piValues, unsigned int uiCount);
    // src: GUESS (confidence: low)
    __forceinline bool IsAtEnd() const { return m_pcNext >= m_pcEnd; }
    // src: GUESS (confidence: low) [0x00664520]
    inline bool ReadInt(int* piValue)
    {
        bool bOk = false;
        if (m_pcNext + sizeof(int) <= m_pcEnd)
        {
            *piValue = *(int*)m_pcNext;
            bOk = true;
        }
        m_pcNext += sizeof(int);
        return bOk;
    }
    // src: GUESS (confidence: low)
    __forceinline void DestroyWithCall()
    {
        Finish();
        m_kFile.DestroyWithCall();
    }
    // src: GUESS (confidence: low)
    __forceinline void Destroy()
    {
        Finish();
        m_kFile.Destroy();
    }
    // src: GUESS (confidence: low)
    inline void Finish()
    {
        if (m_kFile.IsOpen())
        {
            m_kFile.Close();
        }
        else if (m_uiBuffered != 0)
        {
            m_uiBuffered -= 4;
            WriteBuffered(m_uiBuffered);
        }
        m_uiBuffered = 0;
    }
    char m_ac00004[0x10010 - 4];  // src: GUESS (confidence: low)
    unsigned int m_uiBuffered;  // src: GUESS (confidence: low)
    File_00664730 m_kFile;      // src: GUESS (confidence: low), +0x10014
    char* m_pcStart;            // src: GUESS (confidence: low), +0x10260
    char* m_pcEnd;              // src: GUESS (confidence: low)
    char* m_pcNext;             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Picture_00664730
{
public:
    // src: GUESS (confidence: low) [0x0082f020]
    Picture_00664730(int iFormat, int iType, int iWidth, int iHeight, int iDepth, int iLevels, int iFlags, int iData,
                     int iUnused);
    // src: GUESS (confidence: low)
    __forceinline ~Picture_00664730() { FreeBuffer(); }
    // src: GUESS (confidence: low) [0x0082f4f0]
    void FreeBuffer();
    // src: GUESS (confidence: low) [0x0082f4b0]
    void SwapRedBlue();
    int m_ai00[2];              // src: GUESS (confidence: low)
    int m_iWidth;               // src: GUESS (confidence: low)
    int m_iHeight;              // src: GUESS (confidence: low)
    int m_ai10[13];             // src: GUESS (confidence: low)
    char* m_pcPixels;           // src: GUESS (confidence: low), +0x44
    int m_ai48[0xb8];           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Textures_00664730
{
public:
    // src: GUESS (confidence: low) [0x0082c4f0]
    int Create(const Picture_00664730* pkPicture);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_00664730* g_pkTextures_00664730;

// src: GUESS (confidence: low)
struct ObjectPool_006a4750
{
    void** m_ppFree;            // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    int m_iAllocated;           // src: GUESS (confidence: low)
    int m_iInUse;               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b21c58]
extern ObjectPool_006a4750 g_kPool_00b21c58;
// src: GUESS (confidence: low) [0x02c59420]
extern int g_iPoolAllocs_02c59420;
// src: GUESS (confidence: low) [0x00683b40]
void* PoolAlloc_00683b40(unsigned int uiSize, int iFlags);
// src: GUESS (confidence: low)
inline void* operator new(size_t, void* p) { return p; }
// src: GUESS (confidence: low)
class PoolObject_00b21c58
{
public:
    // src: GUESS (confidence: low)
    virtual ~PoolObject_00b21c58();
    int m_ai004[0x42];          // src: GUESS (confidence: low)
    int m_iSecond;              // src: GUESS (confidence: low), +0x10c
    int m_iTexture;             // src: GUESS (confidence: low)
    int m_iHeight;              // src: GUESS (confidence: low)
    int m_iWidth;               // src: GUESS (confidence: low)
    float m_fOffset;            // src: GUESS (confidence: low)
    int m_ai120[6];             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
static __forceinline PoolObject_00b21c58* Acquire_00664730()
{
    void* p;
    if (g_kPool_00b21c58.m_uiSize > 0)
    {
        p = g_kPool_00b21c58.m_ppFree[g_kPool_00b21c58.m_uiSize - 1];
        --g_kPool_00b21c58.m_uiSize;
    }
    else
    {
        ++g_iPoolAllocs_02c59420;
        ++g_kPool_00b21c58.m_iAllocated;
        p = PoolAlloc_00683b40(0x138, 0);
    }
    ++g_kPool_00b21c58.m_iInUse;
    return p ? new (p) PoolObject_00b21c58 : 0;
}

// src: GUESS (confidence: low)
class Cursor_0067cca0
{
public:
    // src: GUESS (confidence: low) [0x00664730]
    void Load(const char* szFile);
private:
    int m_iWidth;               // src: GUESS (confidence: low)
    int m_iHeight;              // src: GUESS (confidence: low)
    int m_iFrames;              // src: GUESS (confidence: low)
    int m_iSteps;               // src: GUESS (confidence: low)
    int m_iBits;                // src: GUESS (confidence: low)
    int m_iHotX;                // src: GUESS (confidence: low)
    int m_iHotY;                // src: GUESS (confidence: low)
    int m_iCopies;              // src: GUESS (confidence: low)
    float m_fSpeed;             // src: GUESS (confidence: low)
    int m_aiRates[64];          // src: GUESS (confidence: low), +0x24
    int m_aiSequence[64];       // src: GUESS (confidence: low), +0x124
    bool m_bLoaded;             // src: GUESS (confidence: low), +0x224
    PoolObject_00b21c58* m_pkTexture;  // src: GUESS (confidence: low)
};

void Cursor_0067cca0::Load(const char* szFile)
{
    Reader_00664730 kReader(szFile);
    if (m_bLoaded)
    {
        kReader.DestroyWithCall();
        return;
    }
    int iSize;
    int iTag;
    if (kReader.IsAtEnd())
    {
        kReader.DestroyWithCall();
        return;
    }
    kReader.ReadInt(&iTag);
    if (iTag != 'FFIR')
    {
        kReader.DestroyWithCall();
        return;
    }
    kReader.ReadInt(&iSize);
    kReader.ReadInt(&iTag);
    if (iTag != 'NOCA')
    {
        kReader.DestroyWithCall();
        return;
    }
    char* apcFrames[64];
    while (!kReader.IsAtEnd())
    {
        if (!kReader.ReadInt(&iTag))
            continue;
        switch ((unsigned int)iTag)
        {
        case 'TSIL':
            kReader.ReadInt(&iSize);
            kReader.ReadInt(&iTag);
            if (iTag != 'marf')
            {
                kReader.m_pcNext += iSize - 4;
                break;
            }
            for (int i = 0; i < m_iFrames; ++i)
            {
                kReader.ReadInt(&iTag);
                kReader.ReadInt(&iSize);
                if (iTag == 'noci')
                {
                    short sValue;
                    short sCount;
                    kReader.ReadShort(&sValue);
                    kReader.ReadShort(&sValue);
                    kReader.ReadShort(&sCount);
                    Entry_00664730 kEntry;
                    kReader.ReadEntry(&kEntry);
                    m_iHotX = kEntry.m_usHotX;
                    m_iHotY = kEntry.m_usHotY;
                    BitmapHeader_00664730 kHeader;
                    kReader.ReadBitmapHeader(&kHeader);
                    apcFrames[i] = kReader.m_pcNext;
                    kReader.m_pcNext += (unsigned int)(m_iWidth * m_iHeight * m_iBits) / 8;
                    char* pcFirst = apcFrames[i];
                    char* pcLast = apcFrames[i] + (m_iHeight - 1) * ((unsigned int)m_iBits / 8) * m_iWidth;
                    for (int y = 0; y < (int)((unsigned int)m_iHeight / 2); y++)
                    {
                        char acRow[0x80];
                        memcpy(acRow, pcFirst, (unsigned int)m_iBits / 8 * m_iWidth);
                        memcpy(pcFirst, pcLast, (unsigned int)m_iBits / 8 * m_iWidth);
                        memcpy(pcLast, acRow, (unsigned int)m_iBits / 8 * m_iWidth);
                        pcFirst += (unsigned int)m_iBits / 8 * m_iWidth;
                        pcLast -= (unsigned int)m_iBits / 8 * m_iWidth;
                    }
                    kReader.m_pcNext += (unsigned int)(m_iWidth * m_iHeight) / 8;
                }
            }
            break;
        case ' qes':
            kReader.ReadInt(&iSize);
            kReader.ReadInts(m_aiSequence, m_iSteps);
            break;
        case 'etar':
            kReader.ReadInt(&iSize);
            kReader.ReadInts(m_aiRates, m_iSteps);
            break;
        case 'hina':
        {
            kReader.ReadInt(&iSize);
            AnimationHeader_00664730 kHeader;
            kReader.ReadAnimationHeader(&kHeader);
            if (kHeader.m_iWidth == 0 || kHeader.m_iHeight == 0 || kHeader.m_iBits != 32)
            {
                kReader.DestroyWithCall();
                return;
            }
            m_iWidth = kHeader.m_iWidth;
            m_iHeight = kHeader.m_iHeight;
            m_iFrames = kHeader.m_iFrames;
            m_iSteps = kHeader.m_iSteps;
            m_iBits = kHeader.m_iBits;
            break;
        }
        default:
            kReader.ReadInt(&iSize);
            kReader.m_pcNext += iSize;
            break;
        }
    }
    // The longest time that all steps are a multiple of.
    iSize = m_aiRates[0];
    for (int i = 1; i < m_iSteps; ++i)
    {
        const unsigned int uiRate = m_aiRates[i];
        if (uiRate % iSize != 0)
            iSize = iSize % uiRate == 0 ? uiRate : 1;
    }
    int iCopies = 0;
    for (int i = 0; i < m_iSteps; i++)
        iCopies += (unsigned int)m_aiRates[i] / iSize;
    {
        Picture_00664730 kPicture(0x1c, 0, iCopies * m_iWidth, m_iHeight, 1, 1, 0, 0, 0);
        const unsigned int uiPitch = (unsigned int)(m_iBits * m_iWidth * iCopies) / 8;
        iTag = (unsigned int)(m_iBits * m_iWidth) / 8;
        char* pcCopy = kPicture.m_pcPixels;
        for (int i = 0; i < m_iSteps; ++i)
        {
            char* const pcFrame = apcFrames[m_aiSequence[i]];
            for (int j = 0; j < m_aiRates[i] / (int)iSize; j++)
            {
                for (int y = 0; y < m_iHeight; ++y)
                    memcpy(pcCopy + y * uiPitch, pcFrame + y * iTag, iTag);
                pcCopy += iTag;
            }
        }
        m_iCopies = iCopies;
        kPicture.SwapRedBlue();
        m_pkTexture = Acquire_00664730();
        m_pkTexture->m_iTexture = g_pkTextures_00664730->Create(&kPicture);
        m_pkTexture->m_iSecond = m_pkTexture->m_iTexture;
        m_pkTexture->m_iWidth = kPicture.m_iWidth;
        m_pkTexture->m_iHeight = kPicture.m_iHeight;
        m_pkTexture->m_fOffset = 0.0f;
        m_fSpeed = 60.0f / (float)iSize;
        m_bLoaded = true;
    }
    kReader.Destroy();
}
