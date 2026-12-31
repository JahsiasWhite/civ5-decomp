// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// Controls of the user interface load themselves from their elements of the layout file: first the shared style, then
// their own attributes, then what their base class loads.
#include <string.h>

// Texts that the program holds more than once.
// src: EXE [0x00975edc]
extern const char g_szDirection_00975edc[];
// src: EXE [0x0097e824]
extern const char g_szHasShadow_0097e824[];
// src: EXE [0x00974394]
extern const char g_szTexture_00974394[];
// src: EXE [0x0097439c]
extern const char g_szMaskTexture_0097439c[];
// src: EXE [0x009743c0]
extern const char g_szSpeed_009743c0[];
// src: EXE [0x009743c8]
extern const char g_szTexture_009743c8[];
// src: EXE [0x009743d0]
extern const char g_szMaskTexture_009743d0[];
// src: EXE [0x0097441c]
extern const char g_szTexture_0097441c[];
// src: EXE [0x00974424]
extern const char g_szTextureOffset_00974424[];
// src: EXE [0x00976404]
extern const char g_szTextAnchor_00976404[];
// src: EXE [0x00976554]
extern const char g_szString_00976554[];
// src: EXE [0x0097655c]
extern const char g_szTextOffset_0097655c[];
// src: EXE [0x00976568]
extern const char g_szTexture_00976568[];
// src: EXE [0x00976570]
extern const char g_szTextureOffset_00976570[];
// src: EXE [0x00976580]
extern const char g_szColor_00976580[];
// src: EXE [0x00976588]
extern const char g_szStateOffsetIncrement_00976588[];
// src: EXE [0x009765a0]
extern const char g_szNoStateChange_009765a0[];
// src: EXE [0x009765b0]
extern const char g_szTrue_009765b0[];
// src: EXE [0x009765b8]
extern const char g_sz1_009765b8[];
// src: EXE [0x00978a3c]
extern const char g_szT_00978a3c[];
// src: EXE [0x00978b84]
extern const char g_szColor_00978b84[];
// src: EXE [0x00978b94]
extern const char g_sz1_00978b94[];
// src: EXE [0x0097b5bc]
extern const char g_szT_0097b5bc[];
// src: EXE [0x0097b5c0]
extern const char g_sz1_0097b5c0[];
// src: EXE [0x0097b5d0]
extern const char g_szT_0097b5d0[];
// src: EXE [0x0097b5d4]
extern const char g_sz1_0097b5d4[];
// src: EXE [0x0097b5e4]
extern const char g_szT_0097b5e4[];
// src: EXE [0x0097b5e8]
extern const char g_sz1_0097b5e8[];
// src: EXE [0x0097b5f8]
extern const char g_szT_0097b5f8[];
// src: EXE [0x0097b5fc]
extern const char g_sz1_0097b5fc[];
// src: EXE [0x0097b608]
extern const char g_szT_0097b608[];
// src: EXE [0x0097b60c]
extern const char g_sz1_0097b60c[];
// src: EXE [0x0097c3ac]
extern const char g_szString_0097c3ac[];
// src: EXE [0x0097c3b4]
extern const char g_szTextOffset_0097c3b4[];
// src: EXE [0x0097c3c0]
extern const char g_szGridData_0097c3c0[];
// src: EXE [0x0097c3cc]
extern const char g_szColor_0097c3cc[];
// src: EXE [0x0097e974]
extern const char g_szTexture_0097e974[];
// src: EXE [0x0097e9a4]
extern const char g_szT_0097e9a4[];
// src: EXE [0x0097e9a8]
extern const char g_sz1_0097e9a8[];
// src: EXE [0x0097e9ac]
extern const char g_szColor_0097e9ac[];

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
// src: GUESS (confidence: low)
class String_00460270
{
public:
    // src: GUESS (confidence: low) [0x00460270]
    float ToFloat(int iBase) const;
};
// src: GUESS (confidence: low)
class String_00460160
{
public:
    // src: GUESS (confidence: low) [0x00460160]
    int ToInt(int iBase, bool b) const;
};
// src: GUESS (confidence: low)
class String_00422650;
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0042d1e0(String_00422650& strText, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pData, unsigned int uiSize, unsigned int uiCrc) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;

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
class XmlNode_004865e0
{
public:
    // src: GUESS (confidence: low) [0x004865e0]
    bool ReadAttribute(float* pfOut, const char* szName, unsigned int uiNameSize) const;
};
// src: GUESS (confidence: low)
class XmlNode_004134d0
{
public:
    // src: GUESS (confidence: low) [0x004134d0]
    bool ReadAttribute(int* piOut, const char* szName, unsigned int uiNameSize) const;
};
// src: GUESS (confidence: low)
struct XmlAttributeRef_0047a6d0;
// src: GUESS (confidence: low)
class XmlReader_0047a6d0
{
public:
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FirstAttribute(XmlAttributeRef_0047a6d0* pAttribute, const char* szName, unsigned int uiNameSize) const;
    // src: GUESS (confidence: low) [0x006b4e30]
    bool ReadAttribute(short* psOut, const char* szName, unsigned int uiNameSize) const;
    // src: GUESS (confidence: low) [0x004e8e90]
    bool ReadUIntAttribute(unsigned int* puiOut, const char* szName, unsigned int uiNameSize) const;
};
// src: GUESS (confidence: low)
class XmlNode_004a5200
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_004a5200();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_004a5200();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlNode_004a5200* pChild, const char* szName, unsigned int uiNameSize) const;
    // src: GUESS (confidence: low) [0x0047a460]
    bool GetText(const char** pszText, unsigned int* puiLength);
    // src: GUESS (confidence: low)
    int m_ai[2];
};
// src: GUESS (confidence: low)
__forceinline bool GetText_0068cb20(XmlNode_004e2b70* pNode, Text_0068cb20& strValue, const char* szName,
                                    unsigned int uiNameSize)
{
    return ((const XmlNode_004e53a0*)pNode)->GetAttribute((String_004e53a0&)strValue, szName, uiNameSize);
}
// src: GUESS (confidence: low)
__forceinline bool GetFloat_0068cb20(XmlNode_004e2b70* pNode, float* pfOut, const char* szName, unsigned int uiNameSize)
{
    return ((const XmlNode_004865e0*)pNode)->ReadAttribute(pfOut, szName, uiNameSize);
}
// src: GUESS (confidence: low)
__forceinline bool GetInt_0068cb20(XmlNode_004e2b70* pNode, int* piOut, const char* szName, unsigned int uiNameSize)
{
    return ((const XmlNode_004134d0*)pNode)->ReadAttribute(piOut, szName, uiNameSize);
}
// src: GUESS (confidence: low)
__forceinline bool GetChild_0068cb20(XmlNode_004e2b70* pNode, XmlNode_004a5200* pChild, const char* szName,
                                     unsigned int uiNameSize)
{
    return ((const XmlNode_004a5200*)pNode)->FirstChild(pChild, szName, uiNameSize);
}

// src: GUESS (confidence: low)
struct Vector2
{
    // src: GUESS (confidence: low)
    __forceinline Vector2() {}
    // src: GUESS (confidence: low)
    __forceinline Vector2(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vector2(const Vector2& kOther) : x(kOther.x), y(kOther.y) {}
    // src: GUESS (confidence: low)
    __forceinline void Set(float fX, float fY)
    {
        x = fX;
        y = fY;
    }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline Vector2 operator-(const Vector2& kValue)
{
    return Vector2(-kValue.x, -kValue.y);
}
// src: GUESS (confidence: low)
__forceinline Vector2 operator+(const Vector2& kFirst, const Vector2& kLast)
{
    return Vector2(kFirst.x + kLast.x, kFirst.y + kLast.y);
}
// src: GUESS (confidence: low)
struct Color_0068cb20
{
    // src: GUESS (confidence: low)
    __forceinline Color_0068cb20() {}
    // src: GUESS (confidence: low)
    __forceinline void Set(float fRed, float fGreen, float fBlue, float fAlpha)
    {
        r = fRed;
        g = fGreen;
        b = fBlue;
        a = fAlpha;
    }
    // src: GUESS (confidence: low)
    __forceinline Color_0068cb20(const Color_0068cb20& kOther) : r(kOther.r), g(kOther.g), b(kOther.b), a(kOther.a) {}
    float r;  // src: GUESS (confidence: low)
    float g;  // src: GUESS (confidence: low)
    float b;  // src: GUESS (confidence: low)
    float a;  // src: GUESS (confidence: low)
};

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
class Text_00681aa0;
// src: GUESS (confidence: low)
struct Color_00681aa0;
// src: GUESS (confidence: low)
class Interface_00681aa0
{
public:
    // src: GUESS (confidence: low) [0x00681aa0]
    void ReadColor(const Text_00681aa0& strText, Color_00681aa0* pColor);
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
__forceinline void ReadColor_0068cb20(const Text_0068cb20& strText, Color_0068cb20* pColor)
{
    ((Interface_00681aa0*)g_pUI_004d3970)->ReadColor((const Text_00681aa0&)strText, (Color_00681aa0*)pColor);
}

// The classes that the functions below call up to.
// src: GUESS (confidence: low)
struct Point_0069f8a0;
// src: GUESS (confidence: low)
class ControlBase
{
public:
    // src: GUESS (confidence: low) [0x006992c0]
    void SetSize(Vector2 kSize);
    // src: GUESS (confidence: low) [0x00699f50]
    void SetOffset(Vector2 kOffset);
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
// src: GUESS (confidence: low)
class Control_0069d8a0
{
public:
    // src: GUESS (confidence: low) [0x0069d8a0]
    int ReadPlace(const char* szText);
};
// src: GUESS (confidence: medium)
class AnimControl_0068c930
{
public:
    // src: GUESS (confidence: medium) [0x0068c930]
    void LoadAttributes(XmlNode_004e2b70* pNode, int iContext);
};
// src: GUESS (confidence: low)
class Button_00694010
{
public:
    // src: GUESS (confidence: low) [0x00694010]
    void LoadAttributes(XmlNode_004e2b70* pNode, int iContext);
};
// src: GUESS (confidence: low)
class Node_00695c80;
// src: GUESS (confidence: low)
class CheckBox_00695c80
{
public:
    // src: GUESS (confidence: low) [0x00695c80]
    void Load(Node_00695c80* pNode, int iContext);
};
// src: GUESS (confidence: low)
class PoolObject_00b23f98
{
public:
    // src: GUESS (confidence: low) [0x00684830]
    static PoolObject_00b23f98* Acquire();
    // src: GUESS (confidence: low) [0x006be650]
    void LoadAttributes(XmlNode_004e2b70* pNode, int iContext);
};
// src: GUESS (confidence: low)
class PoolObject_00b22550
{
public:
    // src: GUESS (confidence: low) [0x00684740]
    static PoolObject_00b22550* Acquire();
};
// src: GUESS (confidence: low)
class PoolObject_00b23b28
{
public:
    // src: GUESS (confidence: low) [0x00684c90]
    static PoolObject_00b23b28* Acquire();
};
// src: GUESS (confidence: low)
class PoolObject_00b22fa0
{
public:
    // src: GUESS (confidence: low) [0x006a59c0]
    void LoadAttributes(XmlNode_004e2b70* pNode, int iContext);
};

// What all controls have.
// src: GUESS (confidence: low)
class UIControl_0068cb20
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V05();
    // src: GUESS (confidence: low)
    virtual void V06();
    // src: GUESS (confidence: low)
    virtual void V07();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V09();
    // src: GUESS (confidence: low)
    virtual void V0a();
    // src: GUESS (confidence: low)
    virtual void V0b();
    // src: GUESS (confidence: low)
    virtual void V0c();
    // src: GUESS (confidence: low)
    virtual void V0d();
    // src: GUESS (confidence: low)
    virtual void V0e();
    // src: GUESS (confidence: low)
    virtual void V0f();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void LoadNode(XmlNode_004a5200& kNode, int iContext);
    // src: GUESS (confidence: low)
    virtual void V12();
    // src: GUESS (confidence: low)
    virtual void V13();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual void V15();
    // src: GUESS (confidence: low)
    virtual void SetColor(Color_0068cb20 kColor);

    // src: GUESS (confidence: low)
    __forceinline void LoadStyle(XmlNode_004e2b70* pNode, int iContext)
    {
        ((Control_0069b1b0*)this)->LoadStyle(pNode, iContext);
    }
    // src: GUESS (confidence: low)
    __forceinline void LoadBase(XmlNode_004e2b70* pNode, int iContext)
    {
        ((Control_0069b1b0*)this)->Load(pNode, iContext);
    }
    // src: GUESS (confidence: low)
    __forceinline void LoadAnim(XmlNode_004e2b70* pNode, int iContext)
    {
        ((AnimControl_0068c930*)this)->LoadAttributes(pNode, iContext);
    }
    // src: GUESS (confidence: low)
    __forceinline void LoadButton(XmlNode_004e2b70* pNode, int iContext)
    {
        ((Button_00694010*)this)->LoadAttributes(pNode, iContext);
    }
    // src: GUESS (confidence: low)
    __forceinline void ReadSize(const char* szText, Vector2* pSize)
    {
        ((Control_0069b1b0*)this)->ReadPoint(szText, (Point_0069f8a0*)pSize);
    }

    // src: GUESS (confidence: low)
    char m_ac04[0x2c];
    // src: GUESS (confidence: low)
    Vector2 m_kSize;  // +0x30
    // src: GUESS (confidence: low)
    UIControl_0068cb20* m_pkParent;  // +0x38
    // src: GUESS (confidence: low)
    int m_iContext;
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // +0x40
    // src: GUESS (confidence: low)
    char m_ac44[0x40];
};
// Moves a texture under a mask.
// src: GUESS (confidence: low)
class TextureAnim_0068cb20 : public UIControl_0068cb20
{
public:
    // src: GUESS (confidence: low) [0x0068cb20]
    void Load(XmlNode_004e2b70* pNode, int iContext);

    // src: GUESS (confidence: low)
    char m_ac084[0x68];
    // src: GUESS (confidence: low)
    int m_iMode;  // +0x0ec
    // src: GUESS (confidence: low)
    Texture_00685de0* m_pkTexture;  // +0x0f0
    // src: GUESS (confidence: low)
    Texture_00685de0* m_pkMask;  // +0x0f4
};
// src: GUESS (confidence: low) [0x0068cb20]
void TextureAnim_0068cb20::Load(XmlNode_004e2b70* pNode, int iContext)
{
    Text_0068cb20 strValue;
    FixedBuffer_00423ec0 kBuffer((Text_00423ec0&)strValue);
    LoadStyle(pNode, iContext);
    if (GetText_0068cb20(pNode, strValue, g_szTexture_00974394, 7))
        m_pkTexture = LoadTexture_0068cb20(strValue.m_pszData);
    if (GetText_0068cb20(pNode, strValue, g_szMaskTexture_0097439c, 11))
    {
        m_pkMask = LoadTexture_0068cb20(strValue.m_pszData);
        m_iMode = 2;
    }
    LoadAnim(pNode, iContext);
}

// Shows the frames of a texture one after the other.
// src: GUESS (confidence: low)
class FlipAnim_0068ce10 : public UIControl_0068cb20
{
public:
    // src: GUESS (confidence: low) [0x0068ce10]
    void Load(XmlNode_004e2b70* pNode, int iContext);

    // src: GUESS (confidence: low)
    char m_ac084[0x68];
    // src: GUESS (confidence: low)
    int m_iMode;  // +0x0ec
    // src: GUESS (confidence: low)
    Texture_00685de0* m_pkTexture;  // +0x0f0
    // src: GUESS (confidence: low)
    Texture_00685de0* m_pkMask;  // +0x0f4
    // src: GUESS (confidence: low)
    char m_ac0f8[0x14];
    // src: GUESS (confidence: low)
    Vector2 m_kStepSize;  // +0x10c
    // src: GUESS (confidence: low)
    char m_ac114[0x8];
    // src: GUESS (confidence: low)
    float m_fSpeed;  // +0x11c
    // src: GUESS (confidence: low)
    int m_iLastFrame;  // +0x120
    // src: GUESS (confidence: low)
    char m_ac124[0x4];
    // src: GUESS (confidence: low)
    int m_iColumns;  // +0x128
};
// src: GUESS (confidence: low) [0x0068ce10]
void FlipAnim_0068ce10::Load(XmlNode_004e2b70* pNode, int iContext)
{
    LoadStyle(pNode, iContext);
    Text_0068cb20 strValue;
    FixedBuffer_00423ec0 kBuffer((Text_00423ec0&)strValue);
    if (GetText_0068cb20(pNode, strValue, "StepSize", 8))
    {
        ReadSize(strValue.m_pszData, &m_kStepSize);
        GetInt_0068cb20(pNode, &m_iLastFrame, "FrameCount", 10);
        --m_iLastFrame;
    }
    GetFloat_0068cb20(pNode, &m_fSpeed, g_szSpeed_009743c0, 5);
    if (GetText_0068cb20(pNode, strValue, g_szTexture_009743c8, 7))
        m_pkTexture = LoadTexture_0068cb20(strValue.m_pszData);
    if (GetText_0068cb20(pNode, strValue, g_szMaskTexture_009743d0, 11))
    {
        m_pkMask = LoadTexture_0068cb20(strValue.m_pszData);
        m_iMode = 2;
    }
    GetInt_0068cb20(pNode, &m_iColumns, "Columns", 7);
    LoadAnim(pNode, iContext);
}

// Moves its children from one place to another.
// src: GUESS (confidence: low)
class SlideAnim_0068d000 : public UIControl_0068cb20
{
public:
    // src: GUESS (confidence: low) [0x0068d000]
    void Load(XmlNode_004e2b70* pNode, int iContext);

    // src: GUESS (confidence: low)
    char m_ac084[0x28];
    // src: GUESS (confidence: low)
    Vector2 m_kStart;  // +0x0ac
    // src: GUESS (confidence: low)
    Vector2 m_kEnd;  // +0x0b4
};
// src: GUESS (confidence: low) [0x0068d000]
void SlideAnim_0068d000::Load(XmlNode_004e2b70* pNode, int iContext)
{
    LoadStyle(pNode, iContext);
    Text_0068cb20 strValue;
    FixedBuffer_00423ec0 kBuffer((Text_00423ec0&)strValue);
    if (GetText_0068cb20(pNode, strValue, "Start", 5))
        ReadSize(strValue.m_pszData, &m_kStart);
    else if (GetText_0068cb20(pNode, strValue, "Begin", 5))
        ReadSize(strValue.m_pszData, &m_kStart);
    if (GetText_0068cb20(pNode, strValue, "End", 3))
        ReadSize(strValue.m_pszData, &m_kEnd);
    LoadAnim(pNode, iContext);
}

// src: GUESS (confidence: low)
struct AlphaTexture_0068d140
{
    // src: GUESS (confidence: low)
    char m_ac00[0x34];
    // src: GUESS (confidence: low)
    Vector2 m_kOffset;  // +0x34
    // src: GUESS (confidence: low)
    char m_ac3c[8];
    // src: GUESS (confidence: low)
    Texture_00685de0* m_pkTexture;  // +0x44
};
// src: GUESS (confidence: low)
class Params_0068c400
{
public:
    // src: GUESS (confidence: low) [0x0068c400]
    static Params_0068c400* Acquire();
};

// Fades its children, or a texture of its own, in and out.
// src: GUESS (confidence: low)
class AlphaAnim_0068d140 : public UIControl_0068cb20
{
public:
    // src: GUESS (confidence: low) [0x0068d140]
    void Load(XmlNode_004e2b70* pNode, int iContext);

    // src: GUESS (confidence: low)
    char m_ac084[0x28];
    // src: GUESS (confidence: low)
    AlphaTexture_0068d140* m_pkTexture;  // +0x0ac
    // src: GUESS (confidence: low)
    float m_fStart;  // +0x0b0
    // src: GUESS (confidence: low)
    float m_fEnd;  // +0x0b4
};
// src: GUESS (confidence: low) [0x0068d140]
void AlphaAnim_0068d140::Load(XmlNode_004e2b70* pNode, int iContext)
{
    Text_0068cb20 strValue;
    FixedBuffer_00423ec0 kBuffer((Text_00423ec0&)strValue);
    LoadStyle(pNode, iContext);
    GetFloat_0068cb20(pNode, &m_fStart, "AlphaStart", 10);
    GetFloat_0068cb20(pNode, &m_fStart, "AlphaBegin", 10);
    GetFloat_0068cb20(pNode, &m_fEnd, "AlphaEnd", 8);
    if (GetText_0068cb20(pNode, strValue, g_szTexture_0097441c, 7))
    {
        m_pkTexture = (AlphaTexture_0068d140*)Params_0068c400::Acquire();
        m_pkTexture->m_pkTexture = LoadTexture_0068cb20(strValue.m_pszData);
    }
    if (GetText_0068cb20(pNode, strValue, g_szTextureOffset_00974424, 13))
    {
        if (m_pkTexture)
            ReadSize(strValue.m_pszData, &m_pkTexture->m_kOffset);
    }
    LoadAnim(pNode, iContext);
}

// A bar that fills up in one direction.
// src: GUESS (confidence: low)
class Bar_00690ab0 : public UIControl_0068cb20
{
public:
    // src: GUESS (confidence: low) [0x00690ab0]
    void Load(XmlNode_004e2b70* pNode, int iContext);

    // src: GUESS (confidence: low)
    char m_ac084[0x128];
    // src: GUESS (confidence: low)
    Color_0068cb20 m_kFrontColor;  // +0x1ac
    // src: GUESS (confidence: low)
    Color_0068cb20 m_kBackColor;  // +0x1bc
    // src: GUESS (confidence: low)
    int m_iDirection;  // +0x1cc
};
// src: GUESS (confidence: low) [0x00690ab0]
void Bar_00690ab0::Load(XmlNode_004e2b70* pNode, int iContext)
{
    LoadStyle(pNode, iContext);
    Text_0068cb20 strValue;
    FixedBuffer_00423ec0 kBuffer((Text_00423ec0&)strValue);
    if (GetText_0068cb20(pNode, strValue, "FGColor", 7))
        ReadColor_0068cb20(strValue, &m_kFrontColor);
    if (GetText_0068cb20(pNode, strValue, "BGColor", 7))
    {
        m_uiFlags |= 0x400000;
        ReadColor_0068cb20(strValue, &m_kBackColor);
    }
    if (GetText_0068cb20(pNode, strValue, g_szDirection_00975edc, 9))
    {
        if (_strnicmp(strValue.m_pszData, "Up", 1) == 0)
            m_iDirection = 0;
        else if (_strnicmp(strValue.m_pszData, "Down", 1) == 0)
            m_iDirection = 1;
        else if (_strnicmp(strValue.m_pszData, "Left", 1) == 0)
            m_iDirection = 2;
    }
    LoadBase(pNode, iContext);
}

// A button with a text on it.
// src: GUESS (confidence: low)
class TextButton_00692330 : public UIControl_0068cb20
{
public:
    // src: GUESS (confidence: low) [0x00692330]
    void Load(XmlNode_004e2b70* pNode, int iContext);

    // src: GUESS (confidence: low)
    char m_ac084[0x84];
    // src: GUESS (confidence: low)
    Vector2 m_kTextureOffset;  // +0x108
    // src: GUESS (confidence: low)
    Vector2 m_kStateOffset;  // +0x110
    // src: GUESS (confidence: low)
    char m_ac118[0x14];
    // src: GUESS (confidence: low)
    Color_0068cb20 m_kColor;  // +0x12c
    // src: GUESS (confidence: low)
    char m_ac13c[0x20];
    // src: GUESS (confidence: low)
    Texture_00685de0* m_pkTexture;  // +0x15c
    // src: GUESS (confidence: low)
    char m_ac160[0x18];
    // src: GUESS (confidence: low)
    PoolObject_00b23f98* m_pkLabel;  // +0x178
};
// src: GUESS (confidence: low) [0x00692330]
void TextButton_00692330::Load(XmlNode_004e2b70* pNode, int iContext)
{
    Text_0068cb20 strValue;
    FixedBuffer_00423ec0 kBuffer((Text_00423ec0&)strValue);
    LoadStyle(pNode, iContext);
    if (GetText_0068cb20(pNode, strValue, g_szString_00976554, 6))
    {
        m_uiFlags |= 0x8000000;
        if (!m_pkLabel)
            m_pkLabel = PoolObject_00b23f98::Acquire();
        m_pkLabel->LoadAttributes(pNode, iContext);
        if (GetText_0068cb20(pNode, strValue, g_szTextAnchor_00976404, 10))
        {
            m_uiFlags |= 0x40000000;
            ((UIControl_0068cb20*)m_pkLabel)->m_uiFlags |= ((Control_0069d8a0*)this)->ReadPlace(strValue.m_pszData);
        }
        if (GetText_0068cb20(pNode, strValue, g_szTextOffset_0097655c, 10))
        {
            Vector2 kOffset;
            ReadSize(strValue.m_pszData, &kOffset);
            ((ControlBase*)m_pkLabel)->SetOffset(kOffset);
        }
    }
    if (GetText_0068cb20(pNode, strValue, g_szTexture_00976568, 7))
        m_pkTexture = LoadTexture_0068cb20(strValue.m_pszData);
    if (GetText_0068cb20(pNode, strValue, g_szTextureOffset_00976570, 13))
        ReadSize(strValue.m_pszData, &m_kTextureOffset);
    if (GetText_0068cb20(pNode, strValue, g_szColor_00976580, 5))
        ReadColor_0068cb20(strValue, &m_kColor);
    if (GetText_0068cb20(pNode, strValue, g_szStateOffsetIncrement_00976588, 20))
    {
        ReadSize(strValue.m_pszData, &m_kStateOffset);
        m_uiFlags |= 0x20000000;
    }
    if (GetText_0068cb20(pNode, strValue, g_szNoStateChange_009765a0, 13))
    {
        if (_strnicmp(strValue.m_pszData, g_szTrue_009765b0, 1) == 0 || _strnicmp(strValue.m_pszData, g_sz1_009765b8,
                1) == 0)
            m_uiFlags |= 0x80000000;
    }
    if (GetText_0068cb20(pNode, strValue, "Sampler", 7))
        _strnicmp(strValue.m_pszData, "Linear", 1);
    LoadButton(pNode, iContext);
}

// A plain box of one color.
// src: GUESS (confidence: low)
class Box_00698450 : public UIControl_0068cb20
{
public:
    // src: GUESS (confidence: low) [0x00698450]
    void Load(XmlNode_004e2b70* pNode, int iContext);

    // src: GUESS (confidence: low)
    Color_0068cb20 m_kColor;  // +0x084
};
// src: GUESS (confidence: low) [0x00698450]
void Box_00698450::Load(XmlNode_004e2b70* pNode, int iContext)
{
    Text_0068cb20 strValue;
    FixedBuffer_00423ec0 kBuffer((Text_00423ec0&)strValue);
    LoadStyle(pNode, iContext);
    if (GetText_0068cb20(pNode, strValue, g_szColor_00978b84, 5))
        ReadColor_0068cb20(strValue, &m_kColor);
    if (GetText_0068cb20(pNode, strValue, "HideBox", 7))
    {
        if (_strnicmp(strValue.m_pszData, g_szT_00978a3c, 1) == 0 || strncmp(strValue.m_pszData, g_sz1_00978b94,
                1) == 0)
            m_uiFlags |= 0x400000;
    }
    LoadBase(pNode, iContext);
}

// A round meter with a shadow.
// src: GUESS (confidence: low)
class Meter_006ac690 : public UIControl_0068cb20
{
public:
    // src: GUESS (confidence: low) [0x006ac690]
    void Load(XmlNode_004e2b70* pNode, int iContext);

    // src: GUESS (confidence: low)
    Color_0068cb20 m_kColor;  // +0x084
    // src: GUESS (confidence: low)
    char m_ac094[0x10];
    // src: GUESS (confidence: low)
    float m_fShadowAlpha;  // +0x0a4
    // src: GUESS (confidence: low)
    char m_ac0a8[0x54];
    // src: GUESS (confidence: low)
    Texture_00685de0* m_pkTexture;  // +0x0fc
    // src: GUESS (confidence: low)
    char m_ac100[0x5c];
    // src: GUESS (confidence: low)
    Texture_00685de0* m_pkFrontTexture;  // +0x15c
    // src: GUESS (confidence: low)
    char m_ac160[0x5c];
    // src: GUESS (confidence: low)
    Texture_00685de0* m_pkShadowTexture;  // +0x1bc
    // src: GUESS (confidence: low)
    char m_ac1c0[0x5c];
    // src: GUESS (confidence: low)
    Texture_00685de0* m_pkBackTexture;  // +0x21c
};
// src: GUESS (confidence: low) [0x006ac690]
void Meter_006ac690::Load(XmlNode_004e2b70* pNode, int iContext)
{
    Text_0068cb20 strValue;
    FixedBuffer_00423ec0 kBuffer((Text_00423ec0&)strValue);
    LoadStyle(pNode, iContext);
    Texture_00685de0* pkTexture;
    if (GetText_0068cb20(pNode, strValue, g_szTexture_0097e974, 7))
        pkTexture = LoadTexture_0068cb20(strValue.m_pszData);
    else
        pkTexture = LoadTexture_0068cb20("Assets/UI/Art/Controls/MeterTest.dds");
    m_pkTexture = pkTexture;
    m_pkFrontTexture = pkTexture;
    ++pkTexture->m_iReferences;
    m_pkShadowTexture = pkTexture;
    ++pkTexture->m_iReferences;
    m_pkBackTexture = pkTexture;
    ++pkTexture->m_iReferences;
    if (GetText_0068cb20(pNode, strValue, g_szHasShadow_0097e824, 9))
    {
        if (_strnicmp(strValue.m_pszData, g_szT_0097e9a4, 1) == 0 || strncmp(strValue.m_pszData, g_sz1_0097e9a8,
                1) == 0)
            m_uiFlags |= 0x400000;
    }
    if (GetText_0068cb20(pNode, strValue, g_szColor_0097e9ac, 5))
        ReadColor_0068cb20(strValue, &m_kColor);
    GetFloat_0068cb20(pNode, &m_fShadowAlpha, "ShadowAlpha", 11);
    LoadBase(pNode, iContext);
}

// A box that a text can be typed into.
// src: GUESS (confidence: low)
class EditBox_006a12b0 : public UIControl_0068cb20
{
public:
    // src: GUESS (confidence: low) [0x006a12b0]
    void Load(XmlNode_004e2b70* pNode, int iContext);

    // src: GUESS (confidence: low)
    char m_ac084[0x8];
    // src: GUESS (confidence: low)
    unsigned int m_uiMaxBytes;  // +0x08c
    // src: GUESS (confidence: low)
    unsigned int m_uiMaxLength;  // +0x090
    // src: GUESS (confidence: low)
    char m_ac094[0x2c];
    // src: GUESS (confidence: low)
    char m_acLabel[4];  // +0x0c0
    // src: GUESS (confidence: low)
    char m_ac0c4[0x1f4];
    // src: GUESS (confidence: low)
    Color_0068cb20 m_kCursorColor;  // +0x2b8
    // src: GUESS (confidence: low)
    char m_ac2c8[0x84];
    // src: GUESS (confidence: low)
    Color_0068cb20 m_kHighlightColor;  // +0x34c
    // src: GUESS (confidence: low)
    int m_iFocusStop;  // +0x35c
};
// src: GUESS (confidence: low) [0x006a12b0]
void EditBox_006a12b0::Load(XmlNode_004e2b70* pNode, int iContext)
{
    LoadStyle(pNode, iContext);
    Text_0068cb20 strValue;
    FixedBuffer_00423ec0 kBuffer((Text_00423ec0&)strValue);
    ((PoolObject_00b23f98*)m_acLabel)->LoadAttributes(pNode, iContext);
    if (GetText_0068cb20(pNode, strValue, "NumberInput", 11))
    {
        if (_strnicmp(strValue.m_pszData, g_szT_0097b5bc, 1) == 0 || strncmp(strValue.m_pszData, g_sz1_0097b5c0,
                1) == 0)
            m_uiFlags |= 0x1000000;
    }
    if (GetText_0068cb20(pNode, strValue, "EditMode", 8))
    {
        if (_strnicmp(strValue.m_pszData, g_szT_0097b5d0, 1) == 0 || strncmp(strValue.m_pszData, g_sz1_0097b5d4,
                1) == 0)
            m_uiFlags |= 0x2000000;
    }
    if (GetText_0068cb20(pNode, strValue, "KeepFocus", 9))
    {
        if (_strnicmp(strValue.m_pszData, g_szT_0097b5e4, 1) == 0 || strncmp(strValue.m_pszData, g_sz1_0097b5e8,
                1) == 0)
            m_uiFlags |= 0x4000000;
    }
    if (GetText_0068cb20(pNode, strValue, "CallOnChar", 10))
    {
        if (_strnicmp(strValue.m_pszData, g_szT_0097b5f8, 1) == 0 || strncmp(strValue.m_pszData, g_sz1_0097b5fc,
                1) == 0)
            m_uiFlags |= 0x8000000;
    }
    if (GetText_0068cb20(pNode, strValue, "Obscure", 7))
    {
        if (_strnicmp(strValue.m_pszData, g_szT_0097b608, 1) == 0 || strncmp(strValue.m_pszData, g_sz1_0097b60c,
                1) == 0)
            m_uiFlags |= 0x20000000;
    }
    if (GetText_0068cb20(pNode, strValue, "CursorColor", 11))
    {
        Color_0068cb20 kColor;
        ReadColor_0068cb20(strValue, &kColor);
        m_kCursorColor = kColor;
    }
    else
        m_kCursorColor.Set(1.0f, 1.0f, 0.75f, 1.0f);
    if (GetText_0068cb20(pNode, strValue, "HighlightColor", 14))
    {
        Color_0068cb20 kColor;
        ReadColor_0068cb20(strValue, &kColor);
        m_kHighlightColor = kColor;
    }
    else
        m_kHighlightColor.Set(0.35f, 0.35f, 0.35f, 1.0f);
    if (((const XmlReader_0047a6d0*)pNode)->ReadUIntAttribute(&m_uiMaxLength, "MaxLength", 9) && m_uiMaxLength > 0)
    {
        m_uiMaxBytes = m_uiMaxLength * 4;
        if (m_uiMaxBytes + 1 >= 0x200)
        {
            m_uiMaxBytes = 0x200;
            m_uiMaxLength = 0xffffffff;
        }
        ++m_uiMaxBytes;
    }
    GetInt_0068cb20(pNode, &m_iFocusStop, "FocusStop", 9);
    LoadBase(pNode, iContext);
}

// A button on a grid of pictures, with a text on it.
// src: GUESS (confidence: low)
class GridButton_006a3cd0 : public UIControl_0068cb20
{
public:
    // src: GUESS (confidence: low) [0x006a3cd0]
    void Load(XmlNode_004e2b70* pNode, int iContext);

    // src: GUESS (confidence: low)
    char m_ac084[0x84];
    // src: GUESS (confidence: low)
    UIControl_0068cb20 m_kGrid;  // +0x108
    // src: GUESS (confidence: low)
    char m_ac18c[0x1f8];
    // src: GUESS (confidence: low)
    PoolObject_00b23f98* m_pkLabel;  // +0x384
};
// src: GUESS (confidence: low) [0x006a3cd0]
void GridButton_006a3cd0::Load(XmlNode_004e2b70* pNode, int iContext)
{
    Text_0068cb20 strValue;
    FixedBuffer_00423ec0 kBuffer((Text_00423ec0&)strValue);
    Vector2 kOffset;
    LoadStyle(pNode, iContext);
    if (GetText_0068cb20(pNode, strValue, g_szString_0097c3ac, 6))
    {
        m_uiFlags |= 0x8000000;
        m_pkLabel = PoolObject_00b23f98::Acquire();
        m_pkLabel->LoadAttributes(pNode, iContext);
        if (GetText_0068cb20(pNode, strValue, g_szTextOffset_0097c3b4, 10))
        {
            ReadSize(strValue.m_pszData, &kOffset);
            ((ControlBase*)m_pkLabel)->SetOffset(kOffset);
        }
    }
    XmlNode_004a5200 kChild;
    if (GetChild_0068cb20(pNode, &kChild, g_szGridData_0097c3c0, 8))
    {
        ((UIControl_0068cb20*)&m_kGrid)->LoadNode(kChild, iContext);
        m_kGrid.m_pkParent = this;
    }
    if (GetText_0068cb20(pNode, strValue, g_szColor_0097c3cc, 5))
    {
        Color_0068cb20 kColor;
        ReadColor_0068cb20(strValue, &kColor);
        ((UIControl_0068cb20*)&m_kGrid)->SetColor(kColor);
    }
    LoadButton(pNode, iContext);
}

