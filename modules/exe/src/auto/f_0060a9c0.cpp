// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-review: the contents object is 16-byte aligned, as its place on the original's stack shows.
// Reads the picture of a city layout, 128 pixels wide and high: takes two of its channels as signed offsets, turns the
// picture over, and stores it at half the size, each cell the average of four.
#include <xmmintrin.h>
#include "FStringW.h"
// src: GUESS (confidence: low)
class Stream_00936280
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~Stream_00936280() {}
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
class File_0046cc20 : public Stream_00936280
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~File_0046cc20() { CloseHandles(); }
    // src: GUESS (confidence: low) [0x0046cc70]
    int CloseHandles();
    int m_ai04[3];  // src: GUESS (confidence: low)
    FStringW m_kName;  // src: GUESS (confidence: low)
    int m_ai14[0x88];  // src: GUESS (confidence: low)
};
// A file that is read.
// src: GUESS (confidence: low)
class Derived_0060a9c0 : public File_0046cc20
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~Derived_0060a9c0() { Close(); }
    // src: GUESS (confidence: low) [0x00461ba0]
    void Close();
    int m_ai234[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Memory_0060a9c0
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
class __declspec(align(16)) Contents_0060a9c0
{
public:
    // src: GUESS (confidence: low) [0x0045d6d0]
    explicit Contents_0060a9c0(const char* szFile);
    // src: GUESS (confidence: low)
    __forceinline Derived_0060a9c0& GetFile() { return (Derived_0060a9c0&)m_acFile; }
    // src: GUESS (confidence: low)
    __forceinline int GetVal()
    {
        if (GetFile().IsMapped())
            return GetFile().GetMappedSize();
        return m_pcData ? ((int*)m_pcData)[-1] : 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Contents_0060a9c0()
    {
        if (GetFile().IsMapped())
            GetFile().Unmap();
        else if (m_pcData != 0)
        {
            m_pcData -= 4;
            m_kMemory.Free(m_pcData);
        }
        m_pcData = 0;
        GetFile().Derived_0060a9c0::~Derived_0060a9c0();
    }
    Memory_0060a9c0 m_kMemory;  // src: GUESS (confidence: low)
    char* m_pcData;  // src: GUESS (confidence: low)
    char m_acFile[sizeof(Derived_0060a9c0)];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Source_0060a9c0
{
public:
    // src: GUESS (confidence: low) [0x0082f580]
    Source_0060a9c0(const void* pData, unsigned int uiSize, int iKind);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~Source_0060a9c0();

    int m_ai00[15];  // src: GUESS (confidence: low)
    int m_iRowBytes;               // +0x3c, src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
    unsigned char* m_pucPixels;    // +0x44, src: GUESS (confidence: low)
    int m_ai48[0xb8];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class String_0060b170
{
public:
    const char* m_pszData;  // src: GUESS (confidence: low)
};

// An offset in two directions, 128 to the unit.
// src: GUESS (confidence: low)
struct Offset_0060a9c0
{
    signed char m_cX;  // src: GUESS (confidence: low)
    signed char m_cY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Vector_0060a9c0
{
    // src: GUESS (confidence: low)
    __forceinline Vector_0060a9c0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline explicit Vector_0060a9c0(Offset_0060a9c0 kOffset) : x(kOffset.m_cX), y(kOffset.m_cY) {}
    // src: GUESS (confidence: low)
    __forceinline Vector_0060a9c0 operator+(const Vector_0060a9c0& kOther) const { return Vector_0060a9c0(x + kOther.x, y + kOther.y); }
    // src: GUESS (confidence: low)
    __forceinline Vector_0060a9c0& operator+=(const Vector_0060a9c0& kOther)
    {
        x += kOther.x;
        y += kOther.y;
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline Vector_0060a9c0& operator*=(float fScale)
    {
        x *= fScale;
        y *= fScale;
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline Vector_0060a9c0 operator*(float fScale) const { return Vector_0060a9c0(x * fScale, y * fScale); }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Picture_0060a9c0
{
    // src: GUESS (confidence: low)
    __forceinline Picture_0060a9c0() : m_iWidth(128), m_iHeight(128) {}
    Offset_0060a9c0 m_akCells[128][128];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Layout_0060b170
{
    Offset_0060a9c0 m_akCells[64][64];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Read_0060a9c0 {};
// src: GUESS (confidence: low)
__forceinline Offset_0060a9c0 GetCell(const Offset_0060a9c0* p, int i) { return p[i]; }
// src: GUESS (confidence: low)
class Layouts_0060b170
{
public:
    // src: GUESS (confidence: low) [0x0060a9c0]
    void ReadPicture(const String_0060b170& strFile, Layout_0060b170* pLayout);
};

// src: GUESS (confidence: low)
__forceinline Vector_0060a9c0 operator*(float fScale, const Vector_0060a9c0& kVector) { return Vector_0060a9c0(fScale * kVector.x, fScale * kVector.y); }

// src: GUESS (confidence: low)
__forceinline int ToInt_0060a9c0(float f)
{
    return _mm_cvttss_si32(_mm_set_ss(f));
}

// src: GUESS (confidence: low) [0x0060a9c0]
void Layouts_0060b170::ReadPicture(const String_0060b170& strFile, Layout_0060b170* pLayout)
{
    Contents_0060a9c0 kFile(strFile.m_pszData);
    Source_0060a9c0 kSource(kFile.m_pcData, kFile.GetVal(), 0x15);

    Offset_0060a9c0 kOffset;
    Picture_0060a9c0 kPicture;
    for (int iY = 0; iY < 128; iY++)
    {
        const unsigned char* pucPixel = kSource.m_pucPixels + iY * kSource.m_iRowBytes;
        for (int iX = 0; 128 > iX; ++iX)
        {
            kOffset.m_cX = (signed char)(pucPixel[1] - 128);
            kOffset.m_cY = (signed char)(pucPixel[2] - 128);
            pucPixel += 4;
            kPicture.m_akCells[127 - iY][iX] = kOffset;
        }
    }

    for (int iY = 0; iY < 64; ++iY)
    {
        for (int iX = 0; iX < 64; ++iX)
        {
            const Offset_0060a9c0* pkFirst = &kPicture.m_akCells[iY * 2][iX * 2];
            const Offset_0060a9c0* pkSecond = &kPicture.m_akCells[iY * 2 + 1][iX * 2];
            kOffset = pkFirst[0];
            Vector_0060a9c0 kSum(kOffset);
            kOffset = pkSecond[0];
            kSum.x += kOffset.m_cX; kSum.y += kOffset.m_cY;
            kOffset = pkFirst[1];
            kSum.x += kOffset.m_cX; kSum.y += kOffset.m_cY;
            kOffset = pkSecond[1];
            kSum.x += kOffset.m_cX; kSum.y += kOffset.m_cY;
            const Vector_0060a9c0 kAverage = kSum * 0.25f;
            kOffset.m_cX = (signed char)ToInt_0060a9c0(kAverage.x);
            kOffset.m_cY = (signed char)ToInt_0060a9c0(kAverage.y);
            pLayout->m_akCells[iY][iX] = kOffset;
        }
    }
}
