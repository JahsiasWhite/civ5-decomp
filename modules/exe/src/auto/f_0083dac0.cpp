// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// c5d-review: the functions named Draft_ are not finished and have no row; they stay because they call functions of this file.
// The order in which the files of a model are listed: textures first, then models, then the rest.
#include <string.h>

// src: EXE [0x009c8e20]
extern const char g_szDds_009c8e20[];  // ".dds"
// src: EXE [0x009c8e38]
extern const char g_szGr2_009c8e38[];  // ".gr2"
// src: EXE [0x009c8e40]
extern const char g_szDge_0083db10[];  // ".dge"
// src: GUESS (confidence: low) [0x009c8e48]
extern const char g_szFile_009c8e48[];  // "file"
// src: GUESS (confidence: low) [0x009c8e50]
extern const char g_szFile_009c8e50[];  // "file"

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low)
struct Header_0083dac0
{
    int m_iRoom;          // src: GUESS (confidence: low)
    int m_iLength;        // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;      // src: GUESS (confidence: low)
};
// The narrow text as the function that gives its block back names it.
// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
};
// The narrow text as the path functions name it.
// src: GUESS (confidence: low)
class FStringRef_0045ecf0
{
public:
    // src: GUESS (confidence: low) [0x0045ecf0]
    void GetExtension(FStringRef_0045ecf0* pOut, char chSeparator) const;
};
// src: GUESS (confidence: low)
class Text_0045da80;
// Room for a text of up to 259 characters.
// src: GUESS (confidence: low)
class FixedBuffer_0045da80
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    FixedBuffer_0045da80(Text_0045da80& strOwner);
    int m_ai00[3];         // src: GUESS (confidence: low)
    char m_acText[0x104];  // src: GUESS (confidence: low)
};
// The game's narrow text: a pointer to its characters, with a small header just before them.
// src: GUESS (confidence: low)
class String_0083dac0
{
public:
    __forceinline String_0083dac0() { m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    // Gives the block back, in place; done by hand, because the original does it in place at one exit only.
    // src: GUESS (confidence: low)
    __forceinline void Free()
    {
        Header_0083dac0* pkHeader = (Header_0083dac0*)m_szText - 1;
        if (pkHeader != 0 && pkHeader != SaveString_007975e0::GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_szText = 0;
        m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline void Release() { ((FStringRef_0040a6b0*)this)->Release(); }
    // src: GUESS (confidence: low)
    __forceinline void GetExtension(String_0083dac0* pOut) const
    {
        ((const FStringRef_0045ecf0*)this)->GetExtension((FStringRef_0045ecf0*)pOut, '\\');
    }
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_004e53a0;
// src: GUESS (confidence: low)
class XmlNode_004e53a0
{
public:
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_004e53a0& strValue, const char* szName, unsigned int uiLength) const;
};
// src: GUESS (confidence: low)
struct Entry_0083fc50
{
    int m_ai[2];  // src: GUESS (confidence: low)
};

// Whether a file extension is one of the three that textures use.
// src: GUESS (confidence: low) [0x0083dac0]
static bool IsTextureExtension_0083dac0(const String_0083dac0& strExtension)
{
    return _stricmp(strExtension.m_szText, g_szDds_009c8e20) == 0 || _stricmp(strExtension.m_szText, ".bmp") == 0
        || _stricmp(strExtension.m_szText, ".tga") == 0;
}
// Whether a file extension is one of the two that Granny models use.
// src: GUESS (confidence: low) [0x0083db10]
static bool IsModelExtension_0083dac0(const String_0083dac0& strExtension)
{
    return _stricmp(strExtension.m_szText, g_szGr2_009c8e38) == 0 || _stricmp(strExtension.m_szText, g_szDge_0083db10) == 0;
}

// src: GUESS (confidence: low) [0x0083e790]
bool Less_0083e790(const Entry_0083fc50& kA, const Entry_0083fc50& kB);
// src: GUESS (confidence: low)
bool Draft_0083e790(const Entry_0083fc50& kA, const Entry_0083fc50& kB)
{
    String_0083dac0 strFileA;
    FixedBuffer_0045da80 kRoomA((Text_0045da80&)strFileA);
    String_0083dac0 strFileB;
    FixedBuffer_0045da80 kRoomB((Text_0045da80&)strFileB);
    if (((const XmlNode_004e53a0&)kA).GetAttribute((String_004e53a0&)strFileA, g_szFile_009c8e48, 4)
        && ((const XmlNode_004e53a0&)kB).GetAttribute((String_004e53a0&)strFileB, g_szFile_009c8e50, 4))
    {
        String_0083dac0 strA;
        FixedBuffer_0045da80 kRoomExtensionA((Text_0045da80&)strA);
        String_0083dac0 strB;
        FixedBuffer_0045da80 kRoomExtensionB((Text_0045da80&)strB);
        strFileA.GetExtension(&strA);
        strFileB.GetExtension(&strB);
        if (IsTextureExtension_0083dac0(strA))
        {
            if (!IsTextureExtension_0083dac0(strB))
            {
                strB.Release();
                strA.Release();
                strFileB.Release();
                strFileA.Release();
                return true;
            }
        }
        else
        {
            if (IsTextureExtension_0083dac0(strB))
            {
                strB.Release();
                strA.Release();
                strFileB.Release();
                strFileA.Release();
                return false;
            }
            if (IsModelExtension_0083dac0(strA) && !IsModelExtension_0083dac0(strB))
            {
                strB.Release();
                strA.Release();
                strFileB.Release();
                strFileA.Release();
                return true;
            }
        }
        strB.Release();
        strA.Release();
        strFileB.Release();
        strFileA.Release();
        return false;
    }
    strFileB.Free();
    strFileA.Free();
    return false;
}
#pragma comment(linker, "/include:?Draft_0083e790@@YA_NABUEntry_0083fc50@@0@Z")
