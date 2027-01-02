// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// The image control loads itself from its element of the layout file: texture, mask, how it stretches and how it is
// sampled, then what its base class loads.
#include <string.h>

// Texts that the program holds more than once.
// src: EXE [0x0097d68c]
extern const char g_szTexture_0097d68c[];
// src: EXE [0x0097d694]
extern const char g_szTextureOffset_0097d694[];
// src: EXE [0x0097d53c]
extern const char g_szMaskTexture_0097d53c[];
// src: EXE [0x0097d6a4]
extern const char g_szStretchMode_0097d6a4[];
// src: EXE [0x0097d6b0]
extern const char g_szNone_0097d6b0[];
// src: EXE [0x0097d6b8]
extern const char g_szUniform_0097d6b8[];
// src: EXE [0x0097d6c0]
extern const char g_szFill_0097d6c0[];
// src: EXE [0x0097d6c8]
extern const char g_szUniformToFill_0097d6c8[];
// src: EXE [0x0097d6d8]
extern const char g_szSampler_0097d6d8[];
// src: EXE [0x0097d6e0]
extern const char g_szLinear_0097d6e0[];

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00786150();
// The text of an attribute.
// src: GUESS (confidence: low)
class Text_0068cb20
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;  // src: GUESS (confidence: low)
        int m_iLength;  // src: GUESS (confidence: low)
        short m_s08;  // src: GUESS (confidence: low)
        short m_sNoFree;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline Text_0068cb20() { m_pszData = (char*)GetInitData_00786150() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_0068cb20()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00786150() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_00786150() + 0x0c;
    }
    // src: GUESS (confidence: low)
    char* m_pszData;
};
// src: GUESS (confidence: low)
class Text_00423ec0;
// Room for short texts on the stack.
// src: GUESS (confidence: low)
class FixedBuffer_00423ec0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    FixedBuffer_00423ec0(Text_00423ec0& strText);
    // src: GUESS (confidence: low)
    int m_ai[0x10c / 4];
};
// An element of the layout file, and how its attributes and children are read.
// src: GUESS (confidence: low)
struct XmlNode_004e2b70;
// src: GUESS (confidence: low)
class String_004e53a0;
// src: GUESS (confidence: low)
class XmlNode_004e53a0
{
public:
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_004e53a0& strValue, const char* szName, unsigned int uiNameSize) const;
};
// src: GUESS (confidence: low)
__forceinline bool GetText_0068cb20(XmlNode_004e2b70* pNode, Text_0068cb20& strValue, const char* szName,
                                    unsigned int uiNameSize)
{
    return ((const XmlNode_004e53a0*)pNode)->GetAttribute((String_004e53a0&)strValue, szName, uiNameSize);
}
// src: GUESS (confidence: low)
struct Texture_00685de0
{
    // src: GUESS (confidence: low)
    char m_ac000[0x114];
    // src: GUESS (confidence: low)
    unsigned int m_uiHeight;  // +0x114
    // src: GUESS (confidence: low)
    unsigned int m_uiWidth;
    // src: GUESS (confidence: low)
    char m_ac11c[0x10];
    // src: GUESS (confidence: low)
    int m_iReferences;  // +0x12c
};
// src: GUESS (confidence: low)
class GlobalState_0055bbf0
{
public:
    // src: GUESS (confidence: low) [0x00685de0]
    Texture_00685de0* LoadTexture(const char* szFile);
};
// src: GUESS (confidence: low)
class UIManager_004d3970;
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low)
__forceinline Texture_00685de0* LoadTexture_0068cb20(const char* szFile)
{
    return ((GlobalState_0055bbf0*)g_pUI_004d3970)->LoadTexture(szFile);
}
// src: GUESS (confidence: low)
struct Point_0069f8a0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x0069b350]
    void LoadStyle(XmlNode_004e2b70* pNode, int iContext);
    // src: GUESS (confidence: low) [0x0069f8a0]
    void Load(XmlNode_004e2b70* pNode, int iContext);
    // src: GUESS (confidence: low) [0x0069b600]
    unsigned int ReadPoint(const char* szText, Point_0069f8a0* pPoint);
};

// The image control, under the name its Lua bindings give it.
// src: EXE
class ImageControl : public Control_0069b1b0
{
public:
    // src: EXE [0x006a92f0]
    void Load(XmlNode_004e2b70* pNode, int iContext);

    char m_ac000[0x40];
    unsigned int m_uiFlags;             // +0x40, src: GUESS (confidence: low)
    char m_ac044[0x74];
    Point_0069f8a0 m_kTextureOffset;    // +0xb8, src: GUESS (confidence: low)
    char m_ac0c0[0x4];
    int m_iPass;                        // +0xc4, src: GUESS (confidence: low)
    Texture_00685de0* m_pkTexture;      // +0xc8, src: GUESS (confidence: low)
    Texture_00685de0* m_pkMask;         // +0xcc, src: GUESS (confidence: low)
    char m_ac0d0[0x14];
    int m_iStretch;                     // +0xe4, src: GUESS (confidence: low)
    Point_0069f8a0 m_kTextureSize;      // +0xe8, src: GUESS (confidence: low)
};

void ImageControl::Load(XmlNode_004e2b70* pNode, int iContext)
{
    Text_0068cb20 strValue;
    FixedBuffer_00423ec0 kBuffer((Text_00423ec0&)strValue);
    LoadStyle(pNode, iContext);
    if (GetText_0068cb20(pNode, strValue, g_szTexture_0097d68c, 7))
        m_pkTexture = LoadTexture_0068cb20(strValue.m_pszData);
    if (GetText_0068cb20(pNode, strValue, g_szTextureOffset_0097d694, 13))
        ReadPoint(strValue.m_pszData, &m_kTextureOffset);
    if (GetText_0068cb20(pNode, strValue, g_szMaskTexture_0097d53c, 11))
    {
        m_pkMask = LoadTexture_0068cb20(strValue.m_pszData);
        m_iPass = 2;
    }
    if (GetText_0068cb20(pNode, strValue, g_szStretchMode_0097d6a4, 11))
    {
        if (_stricmp(strValue.m_pszData, g_szNone_0097d6b0) == 0)
            m_iStretch = 1;
        else if (_stricmp(strValue.m_pszData, g_szUniform_0097d6b8) == 0)
            m_iStretch = 2;
        else if (_stricmp(strValue.m_pszData, g_szFill_0097d6c0) == 0)
            m_iStretch = 3;
        else if (_stricmp(strValue.m_pszData, g_szUniformToFill_0097d6c8) == 0)
            m_iStretch = 4;
    }
    if (GetText_0068cb20(pNode, strValue, g_szSampler_0097d6d8, 7))
    {
        if (_strnicmp(strValue.m_pszData, g_szLinear_0097d6e0, 1) == 0)
            m_uiFlags |= 0x400000;
    }
    if (m_pkTexture)
    {
        m_kTextureSize.x = (float)m_pkTexture->m_uiWidth;
        m_kTextureSize.y = (float)m_pkTexture->m_uiHeight;
    }
    Control_0069b1b0::Load(pNode, iContext);
}
