// c5d-cflags: -/EHsc -/GL +/GS-
// Writes three kinds of influences to XML (as in f_0048e030.cpp).
// c5d-review: the unused 8-byte-aligned locals reproduce the original's 8-byte aligned frames (as in f_00467960.cpp).
#include <new>
#include <sstream>
#include <string>

// src: LIB
struct xml_attribute_0047aca0;
// A node of the parsed tree.
// src: LIB
struct xml_node_0047aca0
{
    const char* m_name;                          // src: LIB
    const char* m_value;                         // src: LIB
    unsigned int m_name_size;                    // src: LIB
    unsigned int m_value_size;                   // src: LIB
    xml_node_0047aca0* m_parent;                 // src: LIB
    int m_type;                                  // src: LIB
    xml_node_0047aca0* m_first_node;             // src: LIB
    xml_node_0047aca0* m_last_node;              // src: LIB
    xml_attribute_0047aca0* m_first_attribute;   // src: LIB
    xml_attribute_0047aca0* m_last_attribute;    // src: LIB
    xml_node_0047aca0* m_prev_sibling;           // src: LIB
    xml_node_0047aca0* m_next_sibling;           // src: LIB
};
// src: LIB [0x0047aca0]
xml_attribute_0047aca0* __stdcall first_attribute_0047aca0(const xml_node_0047aca0* node, const char* name,
                                                           unsigned int name_size);

// The table of a handle without functions of its own.
// src: GUESS (confidence: low) [0x00a1b42c]
extern const void* const g_vtable_00b8971c[];

// A handle on an attribute.
// src: GUESS (confidence: low)
struct XmlAttributeRef_00479720
{
    // src: GUESS (confidence: low) [0x0047a540]
    bool SetName(const char* szName, unsigned int uiSize);
    // src: GUESS (confidence: low) [0x0047a5f0]
    bool SetValue(const char* szValue, unsigned int uiSize);

    void* m_pVtable;                       // src: GUESS (confidence: low)
    xml_attribute_0047aca0* m_pAttribute;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Attribute_0048e030 : public XmlAttributeRef_00479720
{
    // src: GUESS (confidence: low)
    Attribute_0048e030() { m_pVtable = (void*)g_vtable_00b8971c; m_pAttribute = 0; }
};

// A handle on an element.
// src: GUESS (confidence: low)
struct XmlElementRef_0047ad20
{
    // src: GUESS (confidence: low) [0x0047a850]
    bool SetName(const char* szName, unsigned int uiSize);
    // src: GUESS (confidence: low) [0x0047a910]
    bool AppendElement(XmlElementRef_0047ad20* pElement);
    // src: GUESS (confidence: low) [0x0047a980]
    bool AppendAttribute(XmlAttributeRef_00479720* pAttribute);

    void* m_pVtable;             // src: GUESS (confidence: low)
    xml_node_0047aca0* m_pNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlNode_00486670
{
public:
    // src: GUESS (confidence: medium) [0x00486670]
    bool SetAttribute(const char* szName, unsigned int uiLength, float fValue);
};
// src: GUESS (confidence: low)
struct Element_0048e030
{
    // src: GUESS (confidence: low)
    Element_0048e030() : m_pNode(0) {}
    // src: GUESS (confidence: low)
    ~Element_0048e030() {}
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low)
    XmlElementRef_0047ad20* GetRef() { return (XmlElementRef_0047ad20*)this; }
    // src: GUESS (confidence: low)
    void SetFloat(const char* szName, unsigned int uiSize, float fValue)
    {
        ((XmlNode_00486670*)this)->SetAttribute(szName, uiSize, fValue);
    }
    // src: GUESS (confidence: low)
    __forceinline bool FindAttribute(const char* szName, unsigned int uiSize, Attribute_0048e030& kResult) const
    {
        if (m_pNode)
        {
            xml_attribute_0047aca0* pAttribute =
                szName ? first_attribute_0047aca0(m_pNode, szName, uiSize) : m_pNode->m_first_attribute;
            if (pAttribute)
            {
                kResult.m_pAttribute = pAttribute;
                return true;
            }
        }
        return false;
    }

    xml_node_0047aca0* m_pNode;  // src: GUESS (confidence: low)
};

// Gives an element an attribute with a yes or no, adding it if the element doesn't have it yet.
// src: GUESS (confidence: low) [0x0048e700]
static bool __stdcall SetBool_0048e700(Element_0048e030* pElement, const char* szName, unsigned int uiSize, bool bValue)
{
    __declspec(align(8)) int iUnused = 0;
    std::stringstream kStream;
    kStream << bValue;
    std::string strText = kStream.str();
    Attribute_0048e030 kAttribute;
    if (!pElement->FindAttribute(szName, uiSize, kAttribute))
    {
        if (!pElement->GetRef()->AppendAttribute(&kAttribute))
            return false;
        kAttribute.SetName(szName, uiSize);
    }
    return kAttribute.SetValue(strText.c_str(), strText.size());
}
// The same with a number, for the name of a path.
// src: GUESS (confidence: low) [0x0048e7f0]
template <unsigned int uiSize> static bool __stdcall SetPath_0048e7f0(Element_0048e030* pElement, const char* szName,
                                                                      int iValue)
{
    __declspec(align(8)) int iUnused = 0;
    std::stringstream kStream;
    kStream << iValue;
    std::string strText = kStream.str();
    Attribute_0048e030 kAttribute;
    if (!pElement->FindAttribute(szName, uiSize, kAttribute))
    {
        if (!pElement->GetRef()->AppendAttribute(&kAttribute))
            return false;
        kAttribute.SetName(szName, uiSize);
    }
    return kAttribute.SetValue(strText.c_str(), strText.size());
}
// The same for a method.
// src: GUESS (confidence: low) [0x0048e8e0]
template <unsigned int uiSize> static bool __stdcall SetMethod_0048e8e0(Element_0048e030* pElement,
        const char* szName, int iValue)
{
    __declspec(align(8)) int iUnused = 0;
    std::stringstream kStream;
    kStream << iValue;
    std::string strText = kStream.str();
    Attribute_0048e030 kAttribute;
    if (!pElement->FindAttribute(szName, uiSize, kAttribute))
    {
        if (!pElement->GetRef()->AppendAttribute(&kAttribute))
            return false;
        kAttribute.SetName(szName, uiSize);
    }
    return kAttribute.SetValue(strText.c_str(), strText.size());
}
// src: EXE [0x009f66a8]
extern const char g_szOrder_0048d3f0[];
// src: EXE [0x009f672c]
extern const char g_szValue_009f672c[];
// src: EXE [0x009f6734]
extern const char g_szPath_009f6734[];
// src: EXE [0x009f670c]
extern const char g_szInvert_009f670c[];
// src: EXE [0x009f6714]
extern const char g_szValue_009f6714[];
// src: EXE [0x009f679c]
extern const char g_szValue_009f679c[];
// src: EXE [0x009f67a4]
extern const char g_szMethod_009f67a4[];

// An influence with a limit, which can be turned around.
// src: GUESS (confidence: low)
class Limit_0048dc00
{
public:
    // src: GUESS (confidence: low) [0x0048dc00]
    virtual void Save(Element_0048e030* pElement);

private:
    int m_ai04[3];  // src: GUESS (confidence: low)
    float m_fOrder;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
    bool m_bInvert;  // src: GUESS (confidence: low)
};
// An influence that follows a path.
// src: GUESS (confidence: low)
class Path_0048dd00
{
public:
    // src: GUESS (confidence: low) [0x0048dd00]
    virtual void Save(Element_0048e030* pElement);

private:
    int m_ai04[3];  // src: GUESS (confidence: low)
    float m_fOrder;  // src: GUESS (confidence: low)
    int m_ai14[2];  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
    int m_iPath;  // src: GUESS (confidence: low)
};
// An influence with a method.
// src: GUESS (confidence: low)
class Method_0048e270
{
public:
    // src: GUESS (confidence: low) [0x0048e270]
    virtual void Save(Element_0048e030* pElement);

private:
    int m_ai04[3];  // src: GUESS (confidence: low)
    float m_fOrder;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
    int m_iMethod;  // src: GUESS (confidence: low)
};

void Limit_0048dc00::Save(Element_0048e030* pElement)
{
    pElement->SetFloat(g_szOrder_0048d3f0, 5, m_fOrder);
    SetBool_0048e700(pElement, g_szInvert_009f670c, 6, m_bInvert);
    pElement->SetFloat(g_szValue_009f6714, 5, m_fValue);
}

void Path_0048dd00::Save(Element_0048e030* pElement)
{
    pElement->SetFloat(g_szOrder_0048d3f0, 5, m_fOrder);
    pElement->SetFloat(g_szValue_009f672c, 5, m_fValue);
    SetPath_0048e7f0<4>(pElement, g_szPath_009f6734, m_iPath);
}

void Method_0048e270::Save(Element_0048e030* pElement)
{
    pElement->SetFloat(g_szOrder_0048d3f0, 5, m_fOrder);
    pElement->SetFloat(g_szValue_009f679c, 5, m_fValue);
    SetMethod_0048e8e0<6>(pElement, g_szMethod_009f67a4, m_iMethod);
}
