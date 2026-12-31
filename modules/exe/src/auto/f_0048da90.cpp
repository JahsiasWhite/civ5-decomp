// c5d-cflags: -/EHsc
// Writes this object to an XML node: its order, and its two parts as the child nodes "a" and "b".
struct xml_node_0048e580;  // src: LIB

// Texts that the exe has twice; these are the copies that this function uses.
// src: GUESS (confidence: low) [0x009f66a8]
extern const char g_szOrder_0048d3f0[];
// src: GUESS (confidence: low) [0x009f66f4]
extern const char g_szA_009f66f4[];
// src: GUESS (confidence: low) [0x009f66f8]
extern const char g_szB_009f66f8[];

// A node of an XML file, as the game's readers see it.
// src: GUESS (confidence: low)
class XmlHandle_004865e0
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot0();
};

// src: GUESS (confidence: low)
class XmlNode_004865e0 : public XmlHandle_004865e0
{
public:
    // src: GUESS (confidence: low)
    XmlNode_004865e0() : m_pNode(0) {}
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low) [0x00486670]
    bool SetAttribute(const char* szName, unsigned int uiNameSize, float fValue);
    // src: GUESS (confidence: low) [0x0047a910]
    bool AppendElement(XmlNode_004865e0* pElement);
    // src: GUESS (confidence: low) [0x0047a850]
    bool SetName(const char* szName, unsigned int uiSize);

    const xml_node_0048e580* m_pNode;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Part_0048da90
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual bool Read(const XmlNode_004865e0& kNode);  // src: GUESS (confidence: low)
    virtual bool Write(XmlNode_004865e0& kNode);  // src: GUESS (confidence: low)

    int m_ai04[0xb];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Pair_0048da90
{
public:
    // src: GUESS (confidence: low) [0x0048da90]
    virtual void Write_0048da90(XmlNode_004865e0& kNode);

    int m_ai04[3];          // src: GUESS (confidence: low)
    float m_fOrder;         // src: GUESS (confidence: low)
    int m_ai14[2];          // src: GUESS (confidence: low)
    Part_0048da90 m_kA;     // src: GUESS (confidence: low)
    Part_0048da90 m_kB;     // src: GUESS (confidence: low)
};

void Pair_0048da90::Write_0048da90(XmlNode_004865e0& kNode)
{
    kNode.SetAttribute(g_szOrder_0048d3f0, 5, m_fOrder);
    XmlNode_004865e0 kFirst;
    XmlNode_004865e0 kSecond;
    kNode.AppendElement(&kFirst);
    kNode.AppendElement(&kSecond);
    kFirst.SetName(g_szA_009f66f4, 1);
    m_kA.Write(kFirst);
    kSecond.SetName(g_szB_009f66f8, 1);
    m_kB.Write(kSecond);
}
