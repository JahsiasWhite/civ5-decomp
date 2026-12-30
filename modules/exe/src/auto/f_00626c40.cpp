// c5d-cflags: -/EHsc -/GL +/GS-
// Notes the names that the elements of a document give, with the document's and the element's number, in a map.
#include <string.h>

// src: SDK [0x0045e060]
void FStringFree(void* pBlock);
// src: SDK [0x0045e5c0]
void* GetInitData_00626c40();

// src: GUESS (confidence: low)
struct Header_00626c40
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// A FireWorks text.
// src: GUESS (confidence: low)
struct Text_00626c40
{
    // src: GUESS (confidence: low)
    __forceinline Text_00626c40() { m_pszData = (char*)((Header_00626c40*)GetInitData_00626c40() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~Text_00626c40()
    {
        Header_00626c40* pkHeader = (Header_00626c40*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00626c40() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_00626c40*)GetInitData_00626c40() + 1);
    }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// Room for a text on the stack.
// src: GUESS (confidence: low)
struct TextBuffer_00626c40
{
    // src: GUESS (confidence: low) [0x0045da80]
    explicit TextBuffer_00626c40(Text_00626c40& kText);
    int m_ai00[0x44];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Document_00626c40
{
    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlNode_00626c40
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_00626c40();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_00626c40();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(Text_00626c40& kText) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlNode_00626c40* pkChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_00626c40* pkNext, const char* szName, unsigned int uiLength) const;

    int m_i00;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// The outermost element of a document.
// src: GUESS (confidence: low)
class XmlRoot_00626c40 : public XmlNode_00626c40
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlRoot_00626c40();
};
// src: GUESS (confidence: low) [0x00626710]
bool FindElement_00626c40(XmlNode_00626c40* pkResult, const Document_00626c40* pkDocument, const char* szName,
                          const char* szParent);

// src: GUESS (confidence: low)
struct Value_00626bc0
{
    int m_iDocument;  // src: GUESS (confidence: low)
    int m_iElement;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Map_00626bc0
{
    // src: LIB [0x00626bc0]
    Value_00626bc0& operator[](const unsigned int& uiKey);
};
// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const char* pcData, unsigned int uiLength, unsigned int uiStart) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;

// src: GUESS (confidence: low)
__forceinline unsigned int GetHash_00626c40(const char* szText)
{
    return g_kCrc32_00b48858.Update(szText, szText ? strlen(szText) : 0, 0xffffffff);
}
// src: GUESS (confidence: low)
__forceinline bool GetChildText_00626c40(const XmlNode_00626c40& kNode, Text_00626c40& kText, const char* szName,
                                         unsigned int uiLength)
{
    XmlNode_00626c40 kChild;
    if (kNode.FirstChild(&kChild, szName, uiLength))
        return kChild.GetText(kText);
    return false;
}

void ReadDocument_00626c40(Document_00626c40* pkDocument, int iDocument, Map_00626bc0* pkMap, const char* szCollection,
                           const char* szElement, const char* szName)
{
    XmlRoot_00626c40 kNode;
    if (!FindElement_00626c40(&kNode, pkDocument, szCollection, szName))
        return;
    const unsigned int uiCollection = strlen(szCollection);
    Text_00626c40 kText;
    TextBuffer_00626c40 kTextBuffer(kText);
    int iElement = 0;
    const unsigned int uiElement = strlen(szElement);
    do
    {
        if (GetChildText_00626c40(kNode, kText, szElement, uiElement))
        {
            const unsigned int uiKey = GetHash_00626c40(kText.m_pszData);
            Value_00626bc0& kValue = (*pkMap)[uiKey];
            kValue.m_iDocument = iDocument;
            kValue.m_iElement = iElement;
        }
        ++iElement;
    } while (kNode.FindNext(&kNode, szCollection, uiCollection));
}
