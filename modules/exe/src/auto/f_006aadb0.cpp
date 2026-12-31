// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// Controls of the user interface load themselves from their elements of the layout file: first the shared style, then
// their own attributes, then what their base class loads.
#include <string.h>

// Texts that the program holds more than once.
// src: EXE [0x0097e1f4]
extern const char g_szColor_0097e1f4[];
// src: EXE [0x0097e1fc]
extern const char g_szStart_0097e1fc[];
// src: EXE [0x0097e204]
extern const char g_szEnd_0097e204[];
// src: EXE [0x0097e208]
extern const char g_szWidth_0097e208[];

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
class XmlReader_0047a6d0
{
public:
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
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline Vector2 operator+(Vector2 o) const
    {
        o.x += x;
        o.y += y;
        return o;
    }
    // src: GUESS (confidence: low)
    __forceinline Vector2 operator-() const { return Vector2(-x, -y); }
    // src: GUESS (confidence: low)
    __forceinline Vector2 operator-(const Vector2& o) const { return *this + (-o); }
};
// src: GUESS (confidence: low)
struct Color_0068cb20
{
    // src: GUESS (confidence: low)
    __forceinline Color_0068cb20() {}
    // src: GUESS (confidence: low)
    __forceinline void Set(float fRed, float fGreen, float fBlue, float fAlpha)
    {
        g = fGreen;
        a = fAlpha;
        r = fRed;
        b = fBlue;
    }
    // src: GUESS (confidence: low)
    __forceinline Color_0068cb20(const Color_0068cb20& kOther) : g(kOther.g), a(kOther.a), b(kOther.b) { r = kOther.r; }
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
    unsigned int m_uiWidth;  // +0x114
    // src: GUESS (confidence: low)
    unsigned int m_uiHeight;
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
// A line between two points.
// src: GUESS (confidence: low)
class Line_006aadb0 : public UIControl_0068cb20
{
public:
    // src: GUESS (confidence: low) [0x006aadb0]
    void Load(XmlNode_004e2b70* pNode, int iContext);

    // src: GUESS (confidence: low)
    Vector2 m_kStart;  // +0x084
    // src: GUESS (confidence: low)
    Vector2 m_kEnd;  // +0x08c
    // src: GUESS (confidence: low)
    Color_0068cb20 m_kColor;  // +0x094
    // src: GUESS (confidence: low)
    char m_ac0a4[0x68];
    // src: GUESS (confidence: low)
    float m_fWidth;  // +0x10c
};
// src: GUESS (confidence: low) [0x006aadb0]
void Line_006aadb0::Load(XmlNode_004e2b70* pNode, int iContext)
{
    Text_0068cb20 strValue;
    FixedBuffer_00423ec0 kBuffer((Text_00423ec0&)strValue);
    LoadStyle(pNode, iContext);
    if (GetText_0068cb20(pNode, strValue, g_szColor_0097e1f4, 5))
        ReadColor_0068cb20(strValue, &m_kColor);
    if (GetText_0068cb20(pNode, strValue, g_szStart_0097e1fc, 5))
        ReadSize(strValue.m_pszData, &m_kStart);
    if (GetText_0068cb20(pNode, strValue, g_szEnd_0097e204, 3))
        ReadSize(strValue.m_pszData, &m_kEnd);
    GetFloat_0068cb20(pNode, &m_fWidth, g_szWidth_0097e208, 5);
    ((ControlBase*)this)->SetSize(m_kEnd - m_kStart);
    LoadBase(pNode, iContext);
}

