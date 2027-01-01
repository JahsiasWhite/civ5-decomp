// c5d-cflags: -/GL -/EHsc
// Read the fields shared by eight XML keys with an optional variable name.
// The node and attribute views follow f_0047aca0.cpp and f_004865e0.cpp.
#include <string.h>

// The empty string returned for a missing name.
// src: LIB [0x06027a70]
extern char g_cNullStr_0047aca0;

// src: LIB
struct xml_base_0047aca0
{
    // src: LIB
    char* m_name;                       // +0x00
    // src: LIB
    char* m_value;                      // +0x04
    // src: LIB
    unsigned int m_name_size;           // +0x08
    // src: LIB
    unsigned int m_value_size;          // +0x0c
    // src: LIB
    xml_base_0047aca0* m_parent;        // +0x10

    // src: LIB
    char* name() const { return m_name ? m_name : &g_cNullStr_0047aca0; }
    // src: LIB
    unsigned int name_size() const { return m_name ? m_name_size : 0; }
};

// src: LIB
struct xml_attribute_0047aca0 : public xml_base_0047aca0
{
    // src: LIB
    xml_attribute_0047aca0* m_prev_attribute; // +0x14
    // src: LIB
    xml_attribute_0047aca0* m_next_attribute; // +0x18
};

// src: LIB
struct xml_node_0047aca0 : public xml_base_0047aca0
{
    // src: LIB
    int m_type;                         // +0x14
    // src: LIB
    xml_node_0047aca0* m_first_node;    // +0x18
    // src: LIB
    xml_node_0047aca0* m_last_node;     // +0x1c
    // src: LIB
    xml_attribute_0047aca0* m_first_attribute; // +0x20
    // src: LIB
    xml_attribute_0047aca0* m_last_attribute; // +0x24
    // src: LIB
    xml_node_0047aca0* m_prev_sibling;  // +0x28
    // src: LIB
    xml_node_0047aca0* m_next_sibling;  // +0x2c
};

// src: LIB
inline bool compare(const char* p1, unsigned int size1, const char* p2, unsigned int size2)
{
    if (size1 != size2)
        return false;
    for (const char* end = p1 + size1; p1 < end; ++p1, ++p2)
    {
        if (*p1 != *p2)
            return false;
    }
    return true;
}

// src: GUESS (confidence: low)
class ByteSource_0047a400
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low)
    virtual bool GetData(const char** ppData, unsigned int* puiSize);

    // src: GUESS (confidence: low) [0x0047a400]
    bool GetAscii(const char** ppData, unsigned int* puiSize);
};

// The text of one attribute.
// src: GUESS (confidence: low)
class AttributeText_004865e0 : public ByteSource_0047a400
{
public:
    // src: GUESS (confidence: low)
    AttributeText_004865e0() : m_pAttribute(0) {}
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low)
    virtual bool GetData(const char** ppData, unsigned int* puiSize);

    // src: GUESS (confidence: low)
    xml_attribute_0047aca0* m_pAttribute;
};

// src: GUESS (confidence: low)
class XmlNode_004865e0
{
public:
    // src: GUESS (confidence: low) [0x004865e0]
    bool ReadAttribute(float* pOut, const char* szName, unsigned int uiNameSize) const;

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    const xml_node_0047aca0* m_pNode;
};

// src: GUESS (confidence: medium) [0x0048e4b0]
static bool ReadVar_0048e4b0(const XmlNode_004865e0* pNode, char* szVar)
{
    // VC9 aligns this local to eight bytes in the variable reader.
    __declspec(align(8)) AttributeText_004865e0 kText;
    if (pNode->m_pNode)
    {
        for (xml_attribute_0047aca0* p = pNode->m_pNode->m_first_attribute; p; p = p->m_next_attribute)
        {
            if (!compare(p->name(), p->name_size(), "var", 3))
                continue;
            kText.m_pAttribute = p;
            const char* szText;
            unsigned int uiSize;
            if (!szVar || !kText.GetAscii(&szText, &uiSize))
                return false;
            unsigned int uiCount = uiSize < 15 ? uiSize : 15;
            strncpy(szVar, szText, uiCount);
            szVar[uiCount] = 0;
            return true;
        }
    }
    return false;
}

// This copy of "value" is separate from the one used by the path keys.
// src: EXE [0x009f66d4]
extern const char g_szValue_009f66d4[];

// src: GUESS (confidence: low)
class Key_0048d4e0
{
public:
    // src: GUESS (confidence: low) [0x0048d4e0]
    void Read(const XmlNode_004865e0* pNode);

    // src: GUESS (confidence: low)
    int m_ai00[4];
    // src: GUESS (confidence: low)
    float m_fOrder;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    int m_i18;
    // src: GUESS (confidence: low)
    float m_fValue;
    // src: GUESS (confidence: low)
    char m_szVar[16];
};

void Key_0048d4e0::Read(const XmlNode_004865e0* pNode)
{
    pNode->ReadAttribute(&m_fOrder, "order", 5);
    pNode->ReadAttribute(&m_fValue, g_szValue_009f66d4, 5);
    bool bHasVar = ReadVar_0048e4b0(pNode, m_szVar);
    m_i18 = 0;
    if (!bHasVar)
        m_szVar[0] = 0;
}
