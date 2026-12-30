// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2
// Reads the pictures that show where the trees of a forest tile stand.
#include <stdlib.h>
#include <windows.h>
#include "FStringW.h"
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00597d00();
// src: GUESS (confidence: low)
struct Header_00597d00
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_00597d00
{
    // src: GUESS (confidence: low)
    __forceinline String_00597d00() { m_pszData = (char*)((Header_00597d00*)GetInitData_00597d00() + 1); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_00597d00* pkHeader = (Header_00597d00*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00597d00() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_00597d00*)GetInitData_00597d00() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_00597d00() { Release(); }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// A text of up to 256 characters that needs no memory of its own; the string is made to use it.
// src: GUESS (confidence: low)
struct Buffer_00597d00
{
    // src: GUESS (confidence: low)
    __forceinline explicit Buffer_00597d00(String_00597d00& kString)
    {
        m_kHeader.m_sReferences = 0;
        m_kHeader.m_sNoFree = 1;
        m_kHeader.m_iCapacity = 256;
        m_kHeader.m_iLength = 0;
        m_acText[0] = 0;
        kString.Release();
        kString.m_pszData = m_acText;
    }
    Header_00597d00 m_kHeader;  // src: GUESS (confidence: low)
    char m_acText[257];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Stream_00936280
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~Stream_00936280() {}
    virtual void V04();
    virtual void V08();
    virtual void Unmap();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual int GetMappedSize();
    virtual void V24();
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
    int m_ai04[3];
    FStringW m_kName;  // src: GUESS (confidence: low)
    int m_ai14[0x88];
};
// A file that is read.
// src: GUESS (confidence: low)
class Derived_0064eef0 : public File_0046cc20
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~Derived_0064eef0() { Close(); }
    // src: GUESS (confidence: low) [0x00461ba0]
    void Close();
    int m_ai234[3];
};
// src: GUESS (confidence: low)
class Memory_00597d00
{
public:
    virtual void* Allocate(unsigned int uiSize);
    virtual void Free(void* pBlock);
    char m_ac04[0x1000c];
};
// A file with its contents.
// src: GUESS (confidence: low)
class __declspec(align(16)) Contents_0058c340
{
public:
    // src: GUESS (confidence: low) [0x0045d6d0]
    explicit Contents_0058c340(const char* szFile);
    // src: GUESS (confidence: low)
    __forceinline ~Contents_0058c340()
    {
        if (m_kFile.IsMapped())
        {
            m_kFile.Unmap();
        }
        else if (m_pcData)
        {
            m_pcData -= 4;
            m_kMemory.Free(m_pcData);
        }
        m_pcData = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetVal()
    {
        if (m_kFile.IsMapped())
            return m_kFile.GetMappedSize();
        return m_pcData ? ((int*)m_pcData)[-1] : 0;
    }
    Memory_00597d00 m_kMemory;  // src: GUESS (confidence: low)
    char* m_pcData;  // src: GUESS (confidence: low)
    Derived_0064eef0 m_kFile;  // src: GUESS (confidence: low)
};
// A picture out of the contents of a file.
// src: GUESS (confidence: low)
class Source_008e6c20
{
public:
    // src: GUESS (confidence: low) [0x0082f580]
    Source_008e6c20(const void* pData, unsigned int uiSize, int iKind);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~Source_008e6c20();
    int m_iFormat;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    unsigned int m_uiWidth;    // +0x008, src: GUESS (confidence: low)
    unsigned int m_uiHeight;   // +0x00c, src: GUESS (confidence: low)
    int m_ai010[5];
    void* m_pPicture;          // +0x024, src: GUESS (confidence: low)
    int m_ai028[2];
    int m_iRows;               // +0x030, src: GUESS (confidence: low)
    int m_iColumns;            // +0x034, src: GUESS (confidence: low)
    int m_i038;
    int m_iPitch;              // +0x03c, src: GUESS (confidence: low)
    int m_iSlicePitch;         // +0x040, src: GUESS (confidence: low)
    unsigned char* m_pucData;  // +0x044, src: GUESS (confidence: low)
    int m_ai048[0xb7];
    unsigned int m_uiLevels;   // +0x324, src: GUESS (confidence: low)
};
// The program holds two copies of this text.
// src: EXE [0x0095fbc0]
extern const char g_szForestError_0095fbc0[];
// src: EXE [0x0095fbec]
extern const char g_szForestError_0095fbec[];
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_00597d00(String_00597d00& kText, const char* szFormat, ...);
// src: GUESS (confidence: low)
struct Tile_00597d00
{
    char m_ac0000[0x4008];  // src: GUESS (confidence: low)
};
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
class Tiles_00597d00
{
public:
    // src: SDK [0x00596960]
    void SetSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline void SetCount(unsigned int uiSize)
    {
        SetSize(uiSize);
        m_uiCurrSize = uiSize < m_uiCurrMaxSize ? uiSize : m_uiCurrMaxSize;
    }
    Tile_00597d00* m_pData;        // +0x00, src: SDK
    unsigned int m_uiCurrSize;     // +0x04, src: SDK
    unsigned int m_uiCurrMaxSize;  // +0x08, src: SDK
};
// src: GUESS (confidence: low)
class Forest_00597d00
{
public:
    // src: GUESS (confidence: low) [0x00597d00]
    void LoadTiles();

private:
    int m_ai000[0x29];  // src: GUESS (confidence: low)
    Tiles_00597d00 m_kTiles;  // src: GUESS (confidence: low)
    int m_ai0b0[0x20];  // src: GUESS (confidence: low)
    unsigned int m_uiTextures;  // src: GUESS (confidence: low)
};

void Forest_00597d00::LoadTiles()
{
    const unsigned int uiFirst = m_kTiles.m_uiCurrSize;
    m_kTiles.SetCount(uiFirst + m_uiTextures);
    for (unsigned int i = 0; i < m_uiTextures; ++i)
    {
        String_00597d00 kPath;
        Buffer_00597d00 kBuffer(kPath);
        Format_00597d00(kPath, "forest_tile%i.dds", i + 1);
        Contents_0058c340 kFile(kPath.m_pszData);
        Source_008e6c20 kSource(kFile.m_pcData, kFile.GetVal(), 0x15);
        if (kSource.m_uiLevels <= 0)
        {
            MessageBoxA(0, "Forest tile texture missing", g_szForestError_0095fbc0, 0);
            exit(0);
        }
        if (kSource.m_iFormat != 0x10f)
        {
            MessageBoxA(0, "Incorrect tile texture format (L8 required)", g_szForestError_0095fbec, 0);
            exit(0);
        }
        char* pcTile = m_kTiles.m_pData[uiFirst + i].m_ac0000;
        const int iColumns = kSource.m_iColumns;
        const int iRows = kSource.m_iRows;
        for (int iRow = 0; iRow < iRows; ++iRow)
            for (int j = 0; j < iColumns; ++j)
                *++pcTile = kSource.m_pucData[iRow * kSource.m_iPitch + j];
    }
}
