// c5d-cflags: -/EHsc -/GL +/GS-
// Reads one style of the highlights from the file: its kind, name, texture, model, color and width.
#include <string.h>

// src: EXE [0x009520f0]
extern const char g_szType_009520f0[];
// src: EXE [0x00952168]
extern const char g_szName_00952168[];
// src: EXE [0x00952130]
extern const char g_szFilledHex_00952130[];
// src: EXE [0x0095213c]
extern const char g_szHighlightSystemError_0095213c[];
// src: EXE [0x00952170]
extern const char g_szHighlightSystemError_00952170[];
// src: EXE [0x009521a4]
extern const char g_szModel_009521a4[];
// src: EXE [0x009521ac]
extern const char g_szColor_009521ac[];
// src: EXE [0x009521b4]
extern const char g_szWidth_009521b4[];
// src: EXE [0x0095219c]
extern const char g_szTexture_0095219c[];
// src: EXE [0x009521bc]
extern const char g_szHighlightSystemError_009521bc[];

// src: SDK [0x00939960]
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void* pvWindow, const char* szText, const char* szTitle,
                                                           unsigned int uiType);

// src: SDK [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: medium)
class String_004e53a0
{
public:
    // src: SDK
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };

    static void* GetInitData();  // src: SDK [0x0045e5c0]
    __forceinline String_004e53a0() { m_pszData = (char*)GetInitData() + 0x0c; }
    __forceinline void ReleaseInPlace()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    void ReleaseWithCall();  // src: GUESS (confidence: medium) [0x0040a6b0]

    char* m_pszData;
};
// src: GUESS (confidence: low)
class StrKey_0043b040
{
public:
    bool IsEqual(const char* szText) const;  // src: GUESS (confidence: low) [0x0043b040]
};
// Text of up to 64 characters that needs no memory of its own.
// src: GUESS (confidence: low)
struct ShortBuffer_004f2110
{
    ShortBuffer_004f2110(String_004e53a0& strText);  // src: GUESS (confidence: low) [0x0045d690]
    char m_ac[0x4c];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class XmlNode_004e53a0
{
public:
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_004e53a0& strValue, const char* szName, unsigned int uiLength) const;
};
// src: GUESS (confidence: low)
class XmlNode_004865e0
{
public:
    // src: GUESS (confidence: low) [0x004865e0]
    bool ReadAttribute(float* pfValue, const char* szName, unsigned int uiLength) const;
};

// src: GUESS (confidence: low)
class NameTable_00844ff0
{
public:
    const char* Find(const char* szName);  // src: GUESS (confidence: low) [0x004f1d70]
};
// src: GUESS (confidence: low)
class Holder_004f2110
{
public:
    NameTable_00844ff0* GetTable();  // src: GUESS (confidence: low) [0x00842a60]
};
// src: GUESS (confidence: low)
class Source_004f20d0
{
public:
    virtual void Unused0();
    virtual void Unused1();
    virtual void Unused2();
    virtual void Unused3();
    virtual void Unused4();
    virtual void Unused5();
    virtual void Unused6();
    virtual void Unused7();
    virtual void Unused8();
    virtual void Unused9();
    virtual void Unused10();
    virtual void Unused11();
    virtual void Unused12();
    virtual void Unused13();
    virtual void Unused14();
    virtual void Unused15();
    virtual void Unused16();
    virtual void Unused17();
    virtual void Unused18();
    virtual void Unused19();
    virtual void Unused20();
    virtual Holder_004f2110* GetHolder();
};
// src: GUESS (confidence: low) [0x05de5df0]
extern Source_004f20d0* g_pkSource_004f20d0;

// src: GUESS (confidence: low)
class ColorReader_004f1610
{
public:
    void Read(const char* szColor, float* pfColor);  // src: GUESS (confidence: low) [0x004f1610]
};

// src: GUESS (confidence: low)
struct Color_004f2110
{
    __forceinline void operator*=(float fFactor)
    {
        m_fRed *= fFactor;
        m_fGreen *= fFactor;
        m_fBlue *= fFactor;
        m_fAlpha *= fFactor;
    }
    float m_fRed;    // src: GUESS (confidence: low)
    float m_fGreen;  // src: GUESS (confidence: low)
    float m_fBlue;   // src: GUESS (confidence: low)
    float m_fAlpha;  // src: GUESS (confidence: low)
};
// How a kind of highlight looks.
// src: GUESS (confidence: low)
struct Value_004f2070
{
    const char* m_szName;    // the game's own copy of the name, src: GUESS (confidence: low)
    int m_iKind;             // src: GUESS (confidence: low)
    float m_fWidth;          // src: GUESS (confidence: low)
    Color_004f2110 m_kColor;  // src: GUESS (confidence: low)
    char m_acTexture[0x40];  // src: GUESS (confidence: low)
    char m_acModel[0x40];    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HashMap_004f2070
{
public:
    Value_004f2070& Get(const int& iKey);  // src: GUESS (confidence: low) [0x004f2070]
};

// src: GUESS (confidence: low)
struct XmlNodeRef_0047a7d0;
// src: GUESS (confidence: low)
class Highlights_004f2430
{
public:
    bool AddStyle(XmlNodeRef_0047a7d0* pkNode);  // src: GUESS (confidence: low) [0x004f2110]
};

// src: GUESS (confidence: low) [0x004f2110]
bool Highlights_004f2430::AddStyle(XmlNodeRef_0047a7d0* pkNode)
{
    String_004e53a0 strText;
    ShortBuffer_004f2110 kBuffer(strText);
    const XmlNode_004e53a0& kNode = *(const XmlNode_004e53a0*)pkNode;
    Value_004f2070 kStyle;
    if (kNode.GetAttribute(strText, g_szType_009520f0, 4))
    {
        if (strcmp(strText.m_pszData, "HexContour") == 0)
            kStyle.m_iKind = 0;
        else if (strcmp(strText.m_pszData, "SplineBorder") == 0)
            kStyle.m_iKind = 1;
        else if (((const StrKey_0043b040&)strText).IsEqual("HexModel"))
            kStyle.m_iKind = 2;
        else if (((const StrKey_0043b040&)strText).IsEqual("StaticTexture"))
            kStyle.m_iKind = 3;
        else if (((const StrKey_0043b040&)strText).IsEqual(g_szFilledHex_00952130))
            kStyle.m_iKind = 4;
        else
        {
            MessageBoxA(0, "Invalid style type", g_szHighlightSystemError_0095213c, 0x30);
            strText.ReleaseWithCall();
            return false;
        }

        if (kNode.GetAttribute(strText, g_szName_00952168, 4))
        {
            NameTable_00844ff0* pkNames = g_pkSource_004f20d0->GetHolder()->GetTable();
            kStyle.m_szName = pkNames->Find(strText.m_pszData);
            if (kNode.GetAttribute(strText, g_szTexture_0095219c, 7))
                strcpy_s(kStyle.m_acTexture, 0x40, strText.m_pszData);
            if (kNode.GetAttribute(strText, g_szModel_009521a4, 5))
                strcpy_s(kStyle.m_acModel, 0x40, strText.m_pszData);
            if (kNode.GetAttribute(strText, g_szColor_009521ac, 5))
            {
                ((ColorReader_004f1610*)this)->Read(strText.m_pszData, &kStyle.m_kColor.m_fRed);
                kStyle.m_kColor *= 1.0f / 255.0f;
            }
            ((const XmlNode_004865e0&)kNode).ReadAttribute(&kStyle.m_fWidth, g_szWidth_009521b4, 5);
            ((HashMap_004f2070*)this)->Get((const int&)kStyle.m_szName) = kStyle;
            strText.ReleaseInPlace();
            return true;
        }
        MessageBoxA(0, "Style missing name", g_szHighlightSystemError_00952170, 0x30);
    }
    else
        MessageBoxA(0, "Style missing type attribute", g_szHighlightSystemError_009521bc, 0x30);
    strText.ReleaseInPlace();
    return false;
}
