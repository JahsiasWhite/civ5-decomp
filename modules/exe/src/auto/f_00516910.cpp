// c5d-cflags: -/EHsc -/GL
// c5d-review: static, with a function that calls it and is kept by a #pragma comment: only then does the compiler pass
// two of the arguments in registers, as in the original.
// Checks that a terrain's texture was loaded and has the format it should have, and complains if not.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class String_00516910 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00516910() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_00516910()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045f8c0]
    void __cdecl Format(const char* szFormat, ...);
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};

// Room for the characters of a short string.
// src: GUESS (confidence: low)
class StringBuffer_00516910
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    StringBuffer_00516910(String_00516910& kString);

    int m_ai[0x43];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class String_00422650;
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0042d1e0(String_00422650& kString, const char* szFormat, ...);
// The same title once more.
// src: EXE [0x00955dac]
extern const char g_szTitle_00955dac[];
// src: LIB [0x00939960]
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void* pvWindow, const char* szText, const char* szTitle,
                                                           unsigned int uiType);
// src: GUESS (confidence: low)
struct TextureData_00516910
{
    int m_iFormat;           // src: GUESS (confidence: low)
    int m_ai004[0xc8];  // src: GUESS (confidence: low)
    unsigned int m_uiBytes;  // +0x324, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00516910]
static __declspec(noinline) bool CheckTexture_00516910(const TextureData_00516910* pkTexture, const char* szFile,
                                                       int iFormat)
{
    String_00516910 strText;
    StringBuffer_00516910 kBuffer(strText);
    if (pkTexture->m_uiBytes <= 0)
    {
        Format_0042d1e0((String_00422650&)strText, "Texture has no data!\n%s", szFile);
        MessageBoxA(0, strText.m_pszData, "Terrain Texture Load Error", 0x30);
        return false;
    }
    if (pkTexture->m_iFormat != iFormat)
    {
        Format_0042d1e0((String_00422650&)strText, "Texture should be A8R8R8B8 format!\n%s", szFile);
        MessageBoxA(0, strText.m_pszData, g_szTitle_00955dac, 0x30);
        return false;
    }
    return true;
}

// Not in the game: stands for the functions that load the textures.
// src: GUESS (confidence: low)
int Use_00516910(const char* szFile, TextureData_00516910* (*pfnLoad)(TextureData_00516910*, const char*))
{
    TextureData_00516910 kTexture;
    pfnLoad(&kTexture, szFile);
    if (!CheckTexture_00516910(&kTexture, szFile, 0x102))
        return -1;
    return kTexture.m_ai004[0];
}
#pragma comment(linker, "/include:?Use_00516910@@YAHPBDP6APAUTextureData_00516910@@PAU1@0@Z@Z")
