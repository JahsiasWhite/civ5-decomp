// c5d-cflags: -/EHsc -/GL +/GS-
// Writes two kinds of influences to XML: a path, with a table of weights or with a method.
// c5d-review: the unused 8-byte-aligned locals reproduce the original's 8-byte aligned frames (as in f_00467960.cpp).
// c5d-review: Allocate_0048e030 is a second copy of f_0047af20.cpp's function; being static it takes its arguments in
// registers, as the original does.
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

// A block of the pool's memory. The data comes right behind it.
// src: GUESS (confidence: low)
struct PoolBlock_0048e030
{
    // src: GUESS (confidence: low)
    PoolBlock_0048e030(PoolBlock_0048e030* pNext) : m_pNext(pNext), m_pData((char*)(this + 1)) {}

    PoolBlock_0048e030* m_pNext;  // src: GUESS (confidence: low)
    char* m_pData;                // src: GUESS (confidence: low)
};
// The pool the tree's nodes and strings come from, with its first 1 KB built in.
// src: GUESS (confidence: low)
struct Pool_0048e030
{
    PoolBlock_0048e030* m_pBlock;       // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;          // src: GUESS (confidence: low)
    int m_aiStatic[0x102];              // src: GUESS (confidence: low)
    void* (*m_pfnAlloc)(unsigned int);  // src: GUESS (confidence: low)
    void (*m_pfnFree)(void*);           // src: GUESS (confidence: low)
};
// The first error of the XML code: what went wrong, where, and that there was one.
// src: GUESS (confidence: low) [0x06027834]
extern const char* g_szXmlError_06027834;
// src: GUESS (confidence: low) [0x06027838]
extern const char* g_szXmlWhere_06027838;
// src: GUESS (confidence: low) [0x06027830]
extern bool g_bXmlError_06027830;

// The pool's allocation, as in f_0047af20.cpp.
// src: GUESS (confidence: low) [0x0047af20]
static void* __stdcall Allocate_0048e030(Pool_0048e030* pPool, unsigned int uiSize)
{
    if (pPool->m_pBlock->m_pData - (char*)(pPool->m_pBlock + 1) + uiSize > pPool->m_uiCapacity)
    {
        pPool->m_uiCapacity = uiSize <= 0x800 ? 0x800 : uiSize;
        void* pMemory;
        if (pPool->m_pfnAlloc != 0)
            pMemory = pPool->m_pfnAlloc(pPool->m_uiCapacity + sizeof(PoolBlock_0048e030));
        else
        {
            pMemory = operator new(pPool->m_uiCapacity + sizeof(PoolBlock_0048e030));
            if (pMemory == 0)
            {
                if (g_szXmlError_06027834 == 0)
                    g_szXmlError_06027834 = "out of memory";
                if (g_szXmlWhere_06027838 == 0)
                    g_szXmlWhere_06027838 = 0;
                g_bXmlError_06027830 = true;
                return 0;
            }
        }
        pPool->m_pBlock = new (pMemory) PoolBlock_0048e030(pPool->m_pBlock);
    }
    char* pResult = pPool->m_pBlock->m_pData;
    pPool->m_pBlock->m_pData += uiSize;
    return pResult;
}

// The document root and its pool.
// src: GUESS (confidence: low)
struct Document_0048e030 : public xml_node_0047aca0, public Pool_0048e030
{
};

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
    Document_0048e030* GetDocument() const
    {
        xml_node_0047aca0* pNode = m_pNode;
        while (pNode->m_parent != 0)
            pNode = pNode->m_parent;
        return pNode->m_type == 0 ? static_cast<Document_0048e030*>(pNode) : 0;
    }
    // Copies a text into the document's pool.
    // src: GUESS (confidence: low)
    static __forceinline char* CopyText(Pool_0048e030* pPool, const char* szText, unsigned int uiSize)
    {
        if (uiSize == 0)
        {
            const char* p = szText;
            while (*p != 0)
                ++p;
            uiSize = p - szText + 1;
        }
        char* pResult = (char*)Allocate_0048e030(pPool, uiSize);
        if (szText != 0)
        {
            for (unsigned int i = 0; i < uiSize; ++i)
                pResult[i] = szText[i];
        }
        return pResult;
    }
    // The function at 0x0047a850, inlined here.
    // src: GUESS (confidence: low)
    __forceinline bool SetNameInline(const char* szName, unsigned int uiSize)
    {
        if (m_pNode == 0)
            return false;
        Document_0048e030* pDocument = GetDocument();
        if (pDocument == 0)
            return false;
        char* pCopy = CopyText(pDocument, szName, uiSize);
        if (pCopy == 0)
            return false;
        xml_node_0047aca0* pNode = m_pNode;
        pNode->m_name = pCopy;
        pNode->m_name_size = uiSize;
        return true;
    }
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
// src: EXE [0x009f6768]
extern const char g_szUseWeights_009f6768[];
// src: EXE [0x009f6774]
extern const char g_szWeights_009f6774[];
// src: EXE [0x009f677c]
extern const char g_szWeight_009f677c[];
// src: EXE [0x009f6784]
extern const char g_szV_009f6784[];
// src: EXE [0x009f6788]
extern const char g_szW_009f6788[];
// src: EXE [0x009f67c4]
extern const char g_szValue_009f67c4[];
// src: EXE [0x009f67cc]
extern const char g_szPath_009f67cc[];
// src: EXE [0x009f67d4]
extern const char g_szMethod_009f67d4[];

// src: GUESS (confidence: low)
struct Weight_0048e030
{
    float m_fValue;   // src: GUESS (confidence: low)
    float m_fWeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct WeightList_0048e030
{
    // src: GUESS (confidence: low)
    Weight_0048e030* begin() const { return m_pData; }
    // src: GUESS (confidence: low)
    Weight_0048e030* end() const { return m_pData + m_iCount; }

    Weight_0048e030* m_pData;  // src: GUESS (confidence: low)
    int m_iCount;              // src: GUESS (confidence: low)
};

// An influence that follows a path, with weights by value.
// src: GUESS (confidence: low)
class WeightedPath_0048e030
{
public:
    // src: GUESS (confidence: low) [0x0048e030]
    virtual void Save(Element_0048e030* pElement);

private:
    int m_ai04[3];                // src: GUESS (confidence: low)
    float m_fOrder;               // +0x10, src: GUESS (confidence: low)
    int m_ai14[2];                // src: GUESS (confidence: low)
    float m_fValue;               // +0x1c, src: GUESS (confidence: low)
    int m_iPath;                  // src: GUESS (confidence: low)
    WeightList_0048e030 m_kWeights;  // +0x24, src: GUESS (confidence: low)
    int m_ai2c[10];               // src: GUESS (confidence: low)
    bool m_bUseWeights;           // +0x54, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
enum Method_0048e3a0
{
    METHOD_NONE_0048e3a0
};
// An influence that follows a path by a method.
// src: GUESS (confidence: low)
class MethodPath_0048e3a0
{
public:
    // src: GUESS (confidence: low) [0x0048e3a0]
    virtual void Save(Element_0048e030* pElement);

private:
    int m_ai04[3];   // src: GUESS (confidence: low)
    float m_fOrder;  // +0x10, src: GUESS (confidence: low)
    int m_i14;       // src: GUESS (confidence: low)
    float m_fValue;  // +0x18, src: GUESS (confidence: low)
    int m_iPath;     // src: GUESS (confidence: low)
    Method_0048e3a0 m_eMethod;   // src: GUESS (confidence: low)
};

void WeightedPath_0048e030::Save(Element_0048e030* pElement)
{
    __declspec(align(8)) int iUnused = 0;
    pElement->SetFloat(g_szOrder_0048d3f0, 5, m_fOrder);
    pElement->SetFloat(g_szValue_009f672c, 5, m_fValue);
    SetPath_0048e7f0<4>(pElement, g_szPath_009f6734, m_iPath);
    SetBool_0048e700(pElement, g_szUseWeights_009f6768, 10, m_bUseWeights);
    Element_0048e030 kWeights;
    pElement->GetRef()->AppendElement(kWeights.GetRef());
    kWeights.GetRef()->SetName(g_szWeights_009f6774, 7);
    for (Weight_0048e030* it = m_kWeights.begin(); it != m_kWeights.end(); ++it)
    {
        Element_0048e030 kWeight;
        kWeights.GetRef()->AppendElement(kWeight.GetRef());
        kWeight.SetNameInline(g_szWeight_009f677c, 6);
        kWeight.SetFloat(g_szV_009f6784, 1, it->m_fValue);
        kWeight.SetFloat(g_szW_009f6788, 1, it->m_fWeight);
    }
}

void MethodPath_0048e3a0::Save(Element_0048e030* pElement)
{
    pElement->SetFloat(g_szOrder_0048d3f0, 5, m_fOrder);
    pElement->SetFloat(g_szValue_009f67c4, 5, m_fValue);
    SetPath_0048e7f0<4>(pElement, g_szPath_009f67cc, m_iPath);
    SetMethod_0048e8e0<6>(pElement, g_szMethod_009f67d4, m_eMethod);
}
