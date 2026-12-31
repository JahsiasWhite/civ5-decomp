// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// Controls of the user interface load themselves from their elements of the layout file: first the shared style, then
// their own attributes, then what their base class loads.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <string.h>

// Texts that the program holds more than once.
// src: EXE [0x0098367c]
extern const char g_szDirection_0098367c[];
// src: EXE [0x00983650]
extern const char g_szHasShadow_00983650[];
// src: EXE [0x0096faa0]
extern const char g_szT_0096faa0[];
// src: EXE [0x0096faa4]
extern const char g_sz1_0096faa4[];
// src: EXE [0x009808d8]
extern const char g_sz0_009808d8[];
// src: EXE [0x009808ec]
extern const char g_szT_009808ec[];
// src: EXE [0x009808f0]
extern const char g_sz1_009808f0[];
// src: EXE [0x009808f4]
extern const char g_szVertical_009808f4[];
// src: EXE [0x00980900]
extern const char g_szT_00980900[];
// src: EXE [0x00980904]
extern const char g_sz1_00980904[];
// src: EXE [0x00980914]
extern const char g_szT_00980914[];
// src: EXE [0x00980918]
extern const char g_sz1_00980918[];
// src: EXE [0x00981544]
extern const char g_szVertical_00981544[];
// src: EXE [0x00981550]
extern const char g_szT_00981550[];
// src: EXE [0x00981554]
extern const char g_sz1_00981554[];
// src: EXE [0x00981cb4]
extern const char g_szBottom_00981cb4[];
// src: EXE [0x00981cbc]
extern const char g_szDown_00981cbc[];
// src: EXE [0x00981cc4]
extern const char g_szTop_00981cc4[];
// src: EXE [0x00981cc8]
extern const char g_szUp_00981cc8[];
// src: EXE [0x00981ccc]
extern const char g_szLeft_00981ccc[];
// src: EXE [0x00981cd4]
extern const char g_szRight_00981cd4[];
// src: EXE [0x00981cf4]
extern const char g_szBottom_00981cf4[];
// src: EXE [0x00981cfc]
extern const char g_szDown_00981cfc[];
// src: EXE [0x00981d04]
extern const char g_szTop_00981d04[];
// src: EXE [0x00981d08]
extern const char g_szUp_00981d08[];
// src: EXE [0x00981d0c]
extern const char g_szLeft_00981d0c[];
// src: EXE [0x00981d14]
extern const char g_szRight_00981d14[];
// src: EXE [0x00981d1c]
extern const char g_szPadding_00981d1c[];
// src: EXE [0x00981d24]
extern const char g_szPadding_00981d24[];
// src: EXE [0x0098365c]
extern const char g_szT_0098365c[];
// src: EXE [0x00983660]
extern const char g_sz1_00983660[];
// src: EXE [0x00983664]
extern const char g_szTexture_00983664[];
// src: EXE [0x0098366c]
extern const char g_szTextureOffset_0098366c[];
// src: EXE [0x00983688]
extern const char g_szUp_00983688[];
// src: EXE [0x0098368c]
extern const char g_szDown_0098368c[];
// src: EXE [0x00983694]
extern const char g_szLeft_00983694[];
// src: EXE [0x009841ac]
extern const char g_szTrue_009841ac[];
// src: EXE [0x009841b4]
extern const char g_sz1_009841b4[];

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
class FStringW
{
public:
    // src: GUESS (confidence: low) [0x0045e2e0]
    const FStringW& operator=(const wchar_t* wszText);
    // src: GUESS (confidence: low)
    wchar_t* m_pwszData;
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
// A panel that scrolls its children, with two buttons and a scroll bar.
// src: GUESS (confidence: low)
class ScrollPanel_006b24f0 : public UIControl_0068cb20
{
public:
    // src: GUESS (confidence: low) [0x006b24f0]
    void Load(XmlNode_004e2b70* pNode, int iContext);

    // src: GUESS (confidence: low)
    Vector2 m_kViewSize;  // +0x084
    // src: GUESS (confidence: low)
    char m_ac08c[0x3c];
    // src: GUESS (confidence: low)
    PoolObject_00b22550* m_pkUpButton;  // +0x0c8
    // src: GUESS (confidence: low)
    PoolObject_00b22550* m_pkDownButton;  // +0x0cc
    // src: GUESS (confidence: low)
    PoolObject_00b23b28* m_pkScrollBar;  // +0x0d0
};
// src: GUESS (confidence: low) [0x006b24f0]
void ScrollPanel_006b24f0::Load(XmlNode_004e2b70* pNode, int iContext)
{
    Text_0068cb20 strValue;
    FixedBuffer_00423ec0 kBuffer((Text_00423ec0&)strValue);
    LoadStyle(pNode, iContext);
    if (GetText_0068cb20(pNode, strValue, "AutoScrollBar", 13))
    {
        if (_strnicmp(strValue.m_pszData, "f", 1) == 0 || strncmp(strValue.m_pszData, g_sz0_009808d8, 1) == 0)
            m_uiFlags |= 0x800000;
    }
    if (GetText_0068cb20(pNode, strValue, "HideScrollBar", 13))
    {
        if (_strnicmp(strValue.m_pszData, g_szT_009808ec, 1) == 0 || strncmp(strValue.m_pszData, g_sz1_009808f0,
                1) == 0)
            m_uiFlags |= 0x1000000;
    }
    if (GetText_0068cb20(pNode, strValue, g_szVertical_009808f4, 8))
    {
        if (_strnicmp(strValue.m_pszData, g_szT_00980900, 1) == 0 || strncmp(strValue.m_pszData, g_sz1_00980904,
                1) == 0)
            m_uiFlags |= 0x400000;
    }
    if (GetText_0068cb20(pNode, strValue, "FullClip", 8))
    {
        if (_strnicmp(strValue.m_pszData, g_szT_00980914, 1) == 0 || strncmp(strValue.m_pszData, g_sz1_00980918,
                1) == 0)
            m_uiFlags |= 0x4000000;
    }
    XmlNode_004a5200 kChild;
    if (GetChild_0068cb20(pNode, &kChild, "UpButton", 8))
    {
        m_pkUpButton = PoolObject_00b22550::Acquire();
        ((UIControl_0068cb20*)m_pkUpButton)->LoadNode(kChild, iContext);
        ((UIControl_0068cb20*)m_pkUpButton)->m_pkParent = this;
    }
    if (GetChild_0068cb20(pNode, &kChild, "DownButton", 10))
    {
        m_pkDownButton = PoolObject_00b22550::Acquire();
        ((UIControl_0068cb20*)m_pkDownButton)->LoadNode(kChild, iContext);
        ((UIControl_0068cb20*)m_pkDownButton)->m_pkParent = this;
    }
    if (GetChild_0068cb20(pNode, &kChild, "ScrollBar", 9))
    {
        m_pkScrollBar = PoolObject_00b23b28::Acquire();
        ((UIControl_0068cb20*)m_pkScrollBar)->LoadNode(kChild, iContext);
        ((UIControl_0068cb20*)m_pkScrollBar)->m_pkParent = this;
    }
    LoadBase(pNode, iContext);
    m_kViewSize = m_kSize;
}

// A slider: a button that moves on a track.
// src: GUESS (confidence: low)
class Slider_006b5230 : public UIControl_0068cb20
{
public:
    // src: GUESS (confidence: low) [0x006b5230]
    void Load(XmlNode_004e2b70* pNode, int iContext);

    // src: GUESS (confidence: low)
    char m_ac084[0xa4];
    // src: GUESS (confidence: low)
    float m_fValue;  // +0x128
    // src: GUESS (confidence: low)
    UIControl_0068cb20 m_kShuttle;  // +0x12c
    // src: GUESS (confidence: low)
    char m_ac1b0[0x1f8];
    // src: GUESS (confidence: low)
    UIControl_0068cb20 m_kTrack;  // +0x3a8
    // src: GUESS (confidence: low)
    char m_ac42c[0x1fc];
    // src: GUESS (confidence: low)
    float m_fWheelSteps;  // +0x628
    // src: GUESS (confidence: low)
    short m_sGutter;  // +0x62c
};
// src: GUESS (confidence: low) [0x006b5230]
void Slider_006b5230::Load(XmlNode_004e2b70* pNode, int iContext)
{
    Text_0068cb20 strValue;
    FixedBuffer_00423ec0 kBuffer((Text_00423ec0&)strValue);
    LoadStyle(pNode, iContext);
    GetFloat_0068cb20(pNode, &m_fWheelSteps, "WheelSteps", 10);
    ((const XmlReader_0047a6d0*)pNode)->ReadAttribute(&m_sGutter, "Gutter", 6);
    ((PoolObject_00b22fa0*)&m_kTrack)->LoadAttributes(pNode, iContext);
    XmlNode_004a5200 kChild;
    if (GetChild_0068cb20(pNode, &kChild, "Shuttle", 7))
    {
        ((UIControl_0068cb20*)&m_kShuttle)->LoadNode(kChild, iContext);
        m_kShuttle.m_pkParent = this;
    }
    if (GetText_0068cb20(pNode, strValue, g_szVertical_00981544, 8))
    {
        if (_strnicmp(strValue.m_pszData, g_szT_00981550, 1) == 0 || strncmp(strValue.m_pszData, g_sz1_00981554,
                1) == 0)
        {
            m_uiFlags |= 0x10000000;
            m_kTrack.m_uiFlags |= 0x10000000;
            m_kShuttle.m_uiFlags |= 0x10000000;
        }
    }
    LoadButton(pNode, iContext);
    if (GetText_0068cb20(pNode, strValue, "Length", 6))
    {
        if (m_uiFlags & 0x10000000)
            m_kSize.y = ((String_00460270&)strValue).ToFloat(10);
        else
            m_kSize.x = ((String_00460270&)strValue).ToFloat(10);
    }
    m_kTrack.m_kSize = m_kSize;
    GetFloat_0068cb20(pNode, &m_fValue, "Value", 5);
}

// Puts its children one after the other, in rows if they need too much room.
// src: GUESS (confidence: low)
class Stack_006b6bb0 : public UIControl_0068cb20
{
public:
    // src: GUESS (confidence: low) [0x006b6bb0]
    void Load(XmlNode_004e2b70* pNode, int iContext);

    // src: GUESS (confidence: low)
    int m_iGrowth;  // +0x084
    // src: GUESS (confidence: low)
    int m_iWrapGrowth;  // +0x088
    // src: GUESS (confidence: low)
    short m_sWrapWidth;  // +0x08c
    // src: GUESS (confidence: low)
    char m_ac08e[0xa];
    // src: GUESS (confidence: low)
    Vector2 m_kPadding;  // +0x098
};
// src: GUESS (confidence: low) [0x006b6bb0]
void Stack_006b6bb0::Load(XmlNode_004e2b70* pNode, int iContext)
{
    LoadStyle(pNode, iContext);
    Text_0068cb20 strValue;
    FixedBuffer_00423ec0 kBuffer((Text_00423ec0&)strValue);
    if (GetText_0068cb20(pNode, strValue, "StackGrowth", 11))
    {
        if (_strnicmp(strValue.m_pszData, g_szBottom_00981cb4, 1) == 0 || _strnicmp(strValue.m_pszData,
                g_szDown_00981cbc, 1) == 0)
            m_iGrowth = 0;
        else if (_strnicmp(strValue.m_pszData, g_szTop_00981cc4, 1) == 0 || _strnicmp(strValue.m_pszData,
                g_szUp_00981cc8, 1) == 0)
            m_iGrowth = 1;
        else if (_strnicmp(strValue.m_pszData, g_szLeft_00981ccc, 1) == 0)
            m_iGrowth = 2;
        else if (_strnicmp(strValue.m_pszData, g_szRight_00981cd4, 1) == 0)
            m_iGrowth = 3;
    }
    if (GetText_0068cb20(pNode, strValue, "WrapWidth", 9))
        m_sWrapWidth = (short)((String_00460160&)strValue).ToInt(10, true);
    if (GetText_0068cb20(pNode, strValue, "WrapGrowth", 10))
    {
        if (_strnicmp(strValue.m_pszData, g_szBottom_00981cf4, 1) == 0 || _strnicmp(strValue.m_pszData,
                g_szDown_00981cfc, 1) == 0)
            m_iWrapGrowth = 0;
        else if (_strnicmp(strValue.m_pszData, g_szTop_00981d04, 1) == 0 || _strnicmp(strValue.m_pszData,
                g_szUp_00981d08, 1) == 0)
            m_iWrapGrowth = 1;
        else if (_strnicmp(strValue.m_pszData, g_szLeft_00981d0c, 1) == 0)
            m_iWrapGrowth = 2;
        else if (_strnicmp(strValue.m_pszData, g_szRight_00981d14, 1) == 0)
            m_iWrapGrowth = 3;
    }
    if (m_iGrowth == 0 || m_iGrowth == 1)
        GetFloat_0068cb20(pNode, &m_kPadding.y, g_szPadding_00981d1c, 7);
    else if (m_iGrowth == 2 || m_iGrowth == 3)
        GetFloat_0068cb20(pNode, &m_kPadding.x, g_szPadding_00981d24, 7);
    if (GetText_0068cb20(pNode, strValue, "WrapPadding", 11))
    {
        if (m_iGrowth != m_iWrapGrowth)
        {
            if (m_iWrapGrowth == 0 || m_iWrapGrowth == 1)
                m_kPadding.y = ((String_00460270&)strValue).ToFloat(10);
            else if (m_iWrapGrowth == 2 || m_iWrapGrowth == 3)
                m_kPadding.x = ((String_00460270&)strValue).ToFloat(10);
        }
    }
    LoadBase(pNode, iContext);
}

// Plays a movie from a file.
// src: GUESS (confidence: low)
class Movie_00675b90 : public UIControl_0068cb20
{
public:
    // src: GUESS (confidence: low) [0x00675b90]
    void Load(XmlNode_004e2b70* pNode, int iContext);

    // src: GUESS (confidence: low)
    char m_ac084[0x30];
    // src: GUESS (confidence: low)
    FStringW m_strFile;  // +0x0b4
};
// src: GUESS (confidence: low) [0x00675b90]
void Movie_00675b90::Load(XmlNode_004e2b70* pNode, int iContext)
{
    LoadStyle(pNode, iContext);
    XmlNode_004a5200 kAttribute;
    if (((const XmlReader_0047a6d0*)pNode)->FirstAttribute((XmlAttributeRef_0047a6d0*)&kAttribute, "FileName", 8))
    {
        unsigned int uiLength = 0;
        const char* szText = 0;
        if (kAttribute.GetText(&szText, &uiLength))
        {
            wchar_t wszFile[260] = L"";
            MultiByteToWideChar(65001, 0, szText, uiLength, wszFile, 260);
            m_strFile = wszFile;
        }
    }
    Text_0068cb20 strValue;
    FixedBuffer_00423ec0 kBuffer((Text_00423ec0&)strValue);
    if (GetText_0068cb20(pNode, strValue, "DeferLoad", 9))
    {
        if (_strnicmp(strValue.m_pszData, g_szT_0096faa0, 1) == 0 || strncmp(strValue.m_pszData, g_sz1_0096faa4,
                1) == 0)
            m_uiFlags |= 0x10000000;
    }
    LoadBase(pNode, iContext);
    m_iContext = iContext;
}

// A bar that fills up with a texture.
// src: GUESS (confidence: low)
class TextureBar_006c24b0 : public UIControl_0068cb20
{
public:
    // src: GUESS (confidence: low) [0x006c24b0]
    void Load(XmlNode_004e2b70* pNode, int iContext);

    // src: GUESS (confidence: low)
    char m_ac084[0x34];
    // src: GUESS (confidence: low)
    Vector2 m_kTextureSize;  // +0x0b8
    // src: GUESS (confidence: low)
    char m_ac0c0[0x10];
    // src: GUESS (confidence: low)
    Texture_00685de0* m_pkTexture;  // +0x0d0
    // src: GUESS (confidence: low)
    char m_ac0d4[0x44];
    // src: GUESS (confidence: low)
    Vector2 m_kShadowSize;  // +0x118
    // src: GUESS (confidence: low)
    char m_ac120[0x10];
    // src: GUESS (confidence: low)
    Texture_00685de0* m_pkShadowTexture;  // +0x130
    // src: GUESS (confidence: low)
    char m_ac134[0x18];
    // src: GUESS (confidence: low)
    Vector2 m_kTextureOffset;  // +0x14c
    // src: GUESS (confidence: low)
    char m_ac154[0x10];
    // src: GUESS (confidence: low)
    Color_0068cb20 m_kShadowColor;  // +0x164
    // src: GUESS (confidence: low)
    int m_iDirection;  // +0x174
};
// src: GUESS (confidence: low) [0x006c24b0]
void TextureBar_006c24b0::Load(XmlNode_004e2b70* pNode, int iContext)
{
    LoadStyle(pNode, iContext);
    Text_0068cb20 strValue;
    FixedBuffer_00423ec0 kBuffer((Text_00423ec0&)strValue);
    if (GetText_0068cb20(pNode, strValue, "ShadowColor", 11))
    {
        m_uiFlags |= 0x400000;
        ReadColor_0068cb20(strValue, &m_kShadowColor);
    }
    if (GetText_0068cb20(pNode, strValue, g_szHasShadow_00983650, 9))
    {
        if (_strnicmp(strValue.m_pszData, g_szT_0098365c, 1) == 0 || strncmp(strValue.m_pszData, g_sz1_00983660,
                1) == 0)
            m_uiFlags |= 0x400000;
    }
    if (GetText_0068cb20(pNode, strValue, g_szTexture_00983664, 7))
    {
        Texture_00685de0* pkTexture = LoadTexture_0068cb20(strValue.m_pszData);
        if (pkTexture)
        {
            m_pkTexture = pkTexture;
            m_kTextureSize.Set((float)pkTexture->m_uiWidth, (float)pkTexture->m_uiHeight);
            m_pkShadowTexture = pkTexture;
            ++pkTexture->m_iReferences;
            m_kShadowSize = m_kTextureSize;
        }
    }
    if (GetText_0068cb20(pNode, strValue, g_szTextureOffset_0098366c, 13))
        ReadSize(strValue.m_pszData, &m_kTextureOffset);
    if (GetText_0068cb20(pNode, strValue, g_szDirection_0098367c, 9))
    {
        if (_strnicmp(strValue.m_pszData, g_szUp_00983688, 1) == 0)
            m_iDirection = 0;
        else if (_strnicmp(strValue.m_pszData, g_szDown_0098368c, 1) == 0)
            m_iDirection = 1;
        else if (_strnicmp(strValue.m_pszData, g_szLeft_00983694, 1) == 0)
            m_iDirection = 2;
    }
    LoadBase(pNode, iContext);
}

// Shows its children at a depth of the scene.
// src: GUESS (confidence: low)
class Depth_006c5d70 : public UIControl_0068cb20
{
public:
    // src: GUESS (confidence: low) [0x006c5d70]
    void Load(XmlNode_004e2b70* pNode, int iContext);

    // src: GUESS (confidence: low)
    char m_ac084[0x4];
    // src: GUESS (confidence: low)
    float m_fDepthAdjust;  // +0x088
};
// src: GUESS (confidence: low) [0x006c5d70]
void Depth_006c5d70::Load(XmlNode_004e2b70* pNode, int iContext)
{
    LoadStyle(pNode, iContext);
    Text_0068cb20 strValue;
    FixedBuffer_00423ec0 kBuffer((Text_00423ec0&)strValue);
    if (GetText_0068cb20(pNode, strValue, "Scaling", 7))
    {
        if (_strnicmp(strValue.m_pszData, g_szTrue_009841ac, 1) == 0 || _strnicmp(strValue.m_pszData, g_sz1_009841b4,
                1) == 0)
            m_uiFlags |= 0x400000;
    }
    GetFloat_0068cb20(pNode, &m_fDepthAdjust, "DepthAdjust", 11);
    LoadBase(pNode, iContext);
}

