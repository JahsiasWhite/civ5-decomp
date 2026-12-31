// c5d-cflags: -/EHsc
// c5d-review: the aligned local reproduces the original's 8-byte aligned frame; what asked for it there is unknown.
// Reads an attribute of an XML node as a bool: the one with the given name, or the first one when
// there is no name. False when there is none or its text can't be read.
struct xml_attribute_0047aca0; // src: LIB

struct xml_node_0047aca0 // src: LIB
{
    // src: GUESS (confidence: low)
    int m_ai00[8];
    xml_attribute_0047aca0* m_first_attribute; // src: LIB
};

// src: LIB [0x0047aca0]
xml_attribute_0047aca0* __stdcall first_attribute_0047aca0(const xml_node_0047aca0* node, const char* name, unsigned int name_size);

// src: GUESS (confidence: low)
class ByteSource_0047a400
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low)
    virtual bool GetData(const char** ppData, unsigned int* puiSize);

    // src: GUESS (confidence: low) [0x0047a1f0]
    bool ReadBool(bool* pOut);
};

// The text of one attribute.
// src: GUESS (confidence: low)
class AttributeText_00413560 : public ByteSource_0047a400
{
public:
    // src: GUESS (confidence: low)
    AttributeText_00413560() : m_pAttribute(0) {}
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low)
    virtual bool GetData(const char** ppData, unsigned int* puiSize);

    // src: GUESS (confidence: low)
    xml_attribute_0047aca0* m_pAttribute;
};

// src: GUESS (confidence: low)
class XmlNode_00413560
{
public:
    // src: GUESS (confidence: low) [0x00413560]
    bool ReadAttribute(bool* pOut, const char* szName, unsigned int uiNameSize) const;

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    const xml_node_0047aca0* m_pNode;
};

bool XmlNode_00413560::ReadAttribute(bool* pOut, const char* szName, unsigned int uiNameSize) const
{
    __declspec(align(8)) AttributeText_00413560 kText;
    if (m_pNode)
    {
        xml_attribute_0047aca0* pAttribute = szName ? first_attribute_0047aca0(m_pNode, szName, uiNameSize) : m_pNode->m_first_attribute;
        if (pAttribute)
        {
            kText.m_pAttribute = pAttribute;
            if (kText.ReadBool(pOut))
                return true;
        }
    }
    return false;
}
