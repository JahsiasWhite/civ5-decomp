// c5d-cflags: -/EHsc +/GS-
// c5d-review: the functions named Draft_ are not finished and have no row; they stay because they call functions of this file.
// c5d-review: #pragma comment keeps the functions other files call by other names, so that they have their ordinary
// arguments and the functions they use take theirs in registers, as in the original.
// Changes an XML tree: sets names and values, adds elements and attributes, and frees the memory of a tree.
#include <new>
#include <sstream>
#include <stdlib.h>
#include <string>
#include "FSmallObjectFree_0045dc20.h"

// A block of the pool's memory. The data comes right behind it.
// src: GUESS (confidence: low)
struct XmlPoolBlock_00479720
{
    // src: GUESS (confidence: low)
    XmlPoolBlock_00479720(XmlPoolBlock_00479720* pNext) : m_pNext(pNext), m_pData((char*)(this + 1)) {}

    XmlPoolBlock_00479720* m_pNext;  // src: GUESS (confidence: low)
    char* m_pData;                   // src: GUESS (confidence: low)
};

// The pool the tree's nodes and strings come from, with its first 1 KB built in.
// src: GUESS (confidence: low)
struct XmlPool_00479720
{
    // src: GUESS (confidence: low) [0x0047af20]
    void* Allocate(unsigned int uiSize);
    // Room for a string of the given size (0: as long as the source), filled from the source if there is one.
    // src: GUESS (confidence: low) [0x0047ae20]
    char* AllocateString(const char* szSource, unsigned int uiSize);

    XmlPoolBlock_00479720* m_pBlock;    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;          // src: GUESS (confidence: low)
    int m_aiStatic[0x102];              // src: GUESS (confidence: low)
    void* (*m_pfnAlloc)(unsigned int);  // src: GUESS (confidence: low)
    void (*m_pfnFree)(void*);           // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct XmlDocumentData_00479720;
// src: GUESS (confidence: low)
struct XmlAttribute_00479720;

// A node of the parsed tree.
// src: GUESS (confidence: low)
struct XmlNode_0047ad20
{
    // src: GUESS (confidence: low)
    XmlNode_0047ad20(int iType)
        : m_pszName(0), m_pszValue(0), m_pParent(0), m_iType(iType), m_pFirstNode(0), m_pFirstAttribute(0)
    {
    }
    // The document that the node belongs to, if any.
    // src: GUESS (confidence: low)
    XmlDocumentData_00479720* GetDocument();
    // src: GUESS (confidence: low) [0x0047ad20]
    template <class Ch> void AppendNode(XmlNode_0047ad20* pNode);
    // src: GUESS (confidence: low) [0x0047ad50]
    void InsertNode(XmlNode_0047ad20* pWhere, XmlNode_0047ad20* pNode);
    // src: GUESS (confidence: low) [0x0047adf0]
    template <class Ch> void AppendAttribute(XmlAttribute_00479720* pAttribute);
    // src: GUESS (confidence: low)
    void SetName(const char* szName, unsigned int uiSize) { m_pszName = szName; m_uiNameSize = uiSize; }
    // src: GUESS (confidence: low)
    void SetValue(const char* szValue, unsigned int uiSize) { m_pszValue = szValue; m_uiValueSize = uiSize; }

    const char* m_pszName;                     // src: GUESS (confidence: low)
    const char* m_pszValue;                    // src: GUESS (confidence: low)
    unsigned int m_uiNameSize;                 // src: GUESS (confidence: low)
    unsigned int m_uiValueSize;                // src: GUESS (confidence: low)
    XmlNode_0047ad20* m_pParent;               // src: GUESS (confidence: low)
    int m_iType;                               // src: GUESS (confidence: low)
    XmlNode_0047ad20* m_pFirstNode;            // src: GUESS (confidence: low)
    XmlNode_0047ad20* m_pLastNode;             // src: GUESS (confidence: low)
    XmlAttribute_00479720* m_pFirstAttribute;  // src: GUESS (confidence: low)
    XmlAttribute_00479720* m_pLastAttribute;   // src: GUESS (confidence: low)
    XmlNode_0047ad20* m_pPrevSibling;          // src: GUESS (confidence: low)
    XmlNode_0047ad20* m_pNextSibling;          // src: GUESS (confidence: low)
};

// An attribute of a node.
// src: GUESS (confidence: low)
struct XmlAttribute_00479720
{
    // src: GUESS (confidence: low)
    XmlAttribute_00479720() : m_pszName(0), m_pParent(0), m_pszValue(0) {}
    // src: GUESS (confidence: low)
    XmlDocumentData_00479720* GetDocument() { return m_pParent != 0 ? m_pParent->GetDocument() : 0; }
    // src: GUESS (confidence: low)
    void SetName(const char* szName, unsigned int uiSize) { m_pszName = szName; m_uiNameSize = uiSize; }
    // src: GUESS (confidence: low)
    void SetValue(const char* szValue, unsigned int uiSize) { m_pszValue = szValue; m_uiValueSize = uiSize; }

    const char* m_pszName;                    // src: GUESS (confidence: low)
    const char* m_pszValue;                   // src: GUESS (confidence: low)
    unsigned int m_uiNameSize;                // src: GUESS (confidence: low)
    unsigned int m_uiValueSize;               // src: GUESS (confidence: low)
    XmlNode_0047ad20* m_pParent;              // src: GUESS (confidence: low)
    XmlAttribute_00479720* m_pPrevAttribute;  // src: GUESS (confidence: low)
    XmlAttribute_00479720* m_pNextAttribute;  // src: GUESS (confidence: low)
};

// The document root and the pool its nodes come from.
// src: GUESS (confidence: low)
struct XmlDocumentData_00479720 : public XmlNode_0047ad20, public XmlPool_00479720
{
    // src: GUESS (confidence: low)
    XmlNode_0047ad20* NewNode(int iType)
    {
        void* pMemory = Allocate(sizeof(XmlNode_0047ad20));
        return new (pMemory) XmlNode_0047ad20(iType);
    }
    // src: GUESS (confidence: low)
    XmlAttribute_00479720* NewAttribute()
    {
        void* pMemory = Allocate(sizeof(XmlAttribute_00479720));
        return new (pMemory) XmlAttribute_00479720;
    }
};

inline XmlDocumentData_00479720* XmlNode_0047ad20::GetDocument()
{
    XmlNode_0047ad20* pNode = this;
    while (pNode->m_pParent != 0)
        pNode = pNode->m_pParent;
    return pNode->m_iType == 0 ? static_cast<XmlDocumentData_00479720*>(pNode) : 0;
}

// src: EXE [0x009f5f53]
extern const char g_szEmpty_009f5f53[];  // ""
// The table of a handle without functions of its own.
// src: GUESS (confidence: low) [0x00a1b42c]
extern const void* const g_vtable_00b8971c[];

// src: LIB
struct xml_attribute_0047aca0;
// src: LIB
struct xml_node_0047aca0;
// src: LIB [0x0047aca0]
xml_attribute_0047aca0* __stdcall first_attribute_0047aca0(const xml_node_0047aca0* node, const char* name,
                                                           unsigned int name_size);

// A handle on an attribute.
// src: GUESS (confidence: low)
struct XmlAttributeRef_00479720
{
    // src: GUESS (confidence: low)
    XmlAttributeRef_00479720() : m_pVtable((void*)g_vtable_00b8971c), m_pAttribute(0) {}
    // src: GUESS (confidence: low) [0x0047a540]
    bool SetName(const char* szName, unsigned int uiSize);
    // src: GUESS (confidence: low) [0x0047a5f0]
    bool SetValue(const char* szValue, unsigned int uiSize);

    void* m_pVtable;                      // src: GUESS (confidence: low)
    XmlAttribute_00479720* m_pAttribute;  // src: GUESS (confidence: low)
};

// A handle on an element.
// src: GUESS (confidence: low)
struct XmlElementRef_0047ad20
{
    // src: GUESS (confidence: low)
    static char* CopyText(XmlNode_0047ad20* pNode, const char* sz, unsigned int uiSize)
    {
        if (pNode == 0)
            return 0;
        XmlDocumentData_00479720* pDocument = pNode->GetDocument();
        return pDocument != 0 ? pDocument->AllocateString(sz, uiSize) : 0;
    }
    // src: GUESS (confidence: low) [0x0047a850]
    bool SetName(const char* szName, unsigned int uiSize);
    // src: GUESS (confidence: low) [0x0047a8b0]
    bool SetValue(const char* szValue, unsigned int uiSize);
    // Adds an element at the end. An empty handle gets a new node.
    // src: GUESS (confidence: low) [0x0047a910]
    bool AppendElement(XmlElementRef_0047ad20* pElement);
    // src: GUESS (confidence: low) [0x0047a980]
    bool AppendAttribute(XmlAttributeRef_00479720* pAttribute);
    // src: GUESS (confidence: low) [0x0047b450]
    bool AddAttribute(const char* szName, unsigned int uiSize, const char* szValue);
    // Points kResult at the attribute with the given name.
    // src: GUESS (confidence: low)
    bool FindAttribute(const char* szName, unsigned int uiSize, XmlAttributeRef_00479720& kResult)
    {
        if (m_pNode == 0)
            return false;
        XmlAttribute_00479720* pAttribute = szName != 0
            ? (XmlAttribute_00479720*)first_attribute_0047aca0((xml_node_0047aca0*)m_pNode, szName, uiSize)
            : m_pNode->m_pFirstAttribute;
        if (pAttribute == 0)
            return false;
        kResult.m_pAttribute = pAttribute;
        return true;
    }

    void* m_pVtable;            // src: GUESS (confidence: low)
    XmlNode_0047ad20* m_pNode;  // src: GUESS (confidence: low)
};

// Gives a text's characters if they are all plain ASCII.
// src: GUESS (confidence: low)
class Reader_0047a120
{
public:
    // src: GUESS (confidence: low)
    virtual void GetData(const char** ppData, unsigned int* puiSize);

private:
    // src: GUESS (confidence: medium) [0x0047a0c0]
    bool Read(const char*& szText, unsigned int& uiSize);
    // src: GUESS (confidence: low)
    bool Draft_0047a0c0(const char*& szText, unsigned int& uiSize);
};

bool Reader_0047a120::Draft_0047a0c0(const char*& szText, unsigned int& uiSize)
{
    const char* szData = 0;
    unsigned int uiDataSize;
    GetData(&szData, &uiDataSize);
    if (szData == 0)
        return false;
    for (const char* sz = szData; sz != szData + uiDataSize; ++sz)
    {
        if (*sz & 0x80)
            return false;
    }
    uiSize = uiDataSize;
    szText = szData;
    return true;
}
#pragma comment(linker, "/include:?Draft_0047a0c0@Reader_0047a120@@AAE_NAAPBDAAI@Z")

template <class Ch> void XmlNode_0047ad20::AppendNode(XmlNode_0047ad20* pNode)
{
    if (0 != m_pFirstNode)
    {
        pNode->m_pPrevSibling = m_pLastNode;
        m_pLastNode->m_pNextSibling = pNode;
    }
    else
    {
        pNode->m_pPrevSibling = 0;
        m_pFirstNode = pNode;
    }
    m_pLastNode = pNode;
    pNode->m_pParent = this;
    pNode->m_pNextSibling = 0;
}

template <class Ch> void XmlNode_0047ad20::AppendAttribute(XmlAttribute_00479720* pAttribute)
{
    if (0 != m_pFirstAttribute)
    {
        pAttribute->m_pPrevAttribute = m_pLastAttribute;
        m_pLastAttribute->m_pNextAttribute = pAttribute;
    }
    else
    {
        pAttribute->m_pPrevAttribute = 0;
        m_pFirstAttribute = pAttribute;
    }
    m_pLastAttribute = pAttribute;
    pAttribute->m_pParent = this;
    pAttribute->m_pNextAttribute = 0;
}

// src: GUESS (confidence: low) [0x00479f40]
template <class Ch> XmlNode_0047ad20* CreateNode_00479f40(XmlDocumentData_00479720* pDocument, int iType)
{
    return pDocument->NewNode(iType);
}

bool XmlElementRef_0047ad20::SetName(const char* szName, unsigned int uiSize)
{
    char* pCopy = CopyText(m_pNode, szName, uiSize);
    if (pCopy == 0)
        return false;
    m_pNode->SetName(pCopy, uiSize);
    return true;
}

bool XmlElementRef_0047ad20::SetValue(const char* szValue, unsigned int uiSize)
{
    char* pCopy = CopyText(m_pNode, szValue, uiSize);
    if (pCopy == 0)
        return false;
    m_pNode->SetValue(pCopy, uiSize);
    return true;
}

bool XmlElementRef_0047ad20::AppendElement(XmlElementRef_0047ad20* pElement)
{
    if (m_pNode == 0)
        return false;
    XmlDocumentData_00479720* pDocument = m_pNode->GetDocument();
    if (pDocument == 0)
        return false;
    XmlNode_0047ad20* pNode = pElement->m_pNode;
    if (pNode == 0)
    {
        pNode = CreateNode_00479f40<char>(pDocument, 1);
        if (pNode == 0)
            return false;
    }
    m_pNode->AppendNode<char>(pNode);
    pElement->m_pNode = pNode;
    return true;
}

bool XmlElementRef_0047ad20::AppendAttribute(XmlAttributeRef_00479720* pAttribute)
{
    if (m_pNode == 0)
        return false;
    XmlDocumentData_00479720* pDocument = m_pNode->GetDocument();
    if (pDocument == 0)
        return false;
    XmlAttribute_00479720* pNew = pDocument->NewAttribute();
    if (pNew == 0)
        return false;
    m_pNode->AppendAttribute<char>(pNew);
    pAttribute->m_pAttribute = pNew;
    return true;
}

bool XmlElementRef_0047ad20::AddAttribute(const char* szName, unsigned int uiSize, const char* szValue)
{
    XmlAttributeRef_00479720 kAttribute;
    if (!FindAttribute(szName, uiSize, kAttribute))
    {
        if (!AppendAttribute(&kAttribute))
            return false;
        kAttribute.SetName(szName, uiSize);
    }
    if (szValue == 0)
        return kAttribute.SetValue(g_szEmpty_009f5f53, 0);
    std::stringstream kStream;
    kStream << szValue;
    std::string strValue = kStream.str();
    return kAttribute.SetValue(strValue.c_str(), strValue.length());
}

// Frees the blocks of a pool and starts again with the built-in one.
// src: GUESS (confidence: medium) [0x0047ae70]
void __stdcall ClearPool_0047ae70(XmlPoolBlock_00479720** ppBlock)
{
    XmlPool_00479720* pPool = (XmlPool_00479720*)ppBlock;
    while (pPool->m_pBlock != (XmlPoolBlock_00479720*)pPool->m_aiStatic)
    {
        XmlPoolBlock_00479720* pBlock = pPool->m_pBlock;
        XmlPoolBlock_00479720* pNext = pBlock->m_pNext;
        if (pPool->m_pfnFree != 0)
            pPool->m_pfnFree(pBlock);
        else if (!TryFreeForced_0045dc20(pBlock))
            free(pBlock);
        pPool->m_pBlock = pNext;
    }
    XmlPoolBlock_00479720* pFirst = pPool->m_pBlock;
    pFirst->m_pData = (char*)(pFirst + 1);
    pPool->m_uiCapacity = 0x400;
}

// Not in the game: stands for the callers that have this function's code built in (0x00479f70, 0x0047a000).
// src: GUESS (confidence: low)
void Keep_00479f40(XmlDocumentData_00479720* pDocument, XmlNode_0047ad20** ppNode)
{
    ppNode[0] = CreateNode_00479f40<char>(pDocument, 1);
    ppNode[1] = CreateNode_00479f40<char>(pDocument, 5);
}
#pragma comment(linker, "/include:?Keep_00479f40@@YAXPAUXmlDocumentData_00479720@@PAPAUXmlNode_0047ad20@@@Z")
#pragma comment(linker, "/include:?SetName@XmlElementRef_0047ad20@@QAE_NPBDI@Z")
#pragma comment(linker, "/include:?SetValue@XmlElementRef_0047ad20@@QAE_NPBDI@Z")
#pragma comment(linker, "/include:?AppendElement@XmlElementRef_0047ad20@@QAE_NPAU1@@Z")
#pragma comment(linker, "/include:?AppendAttribute@XmlElementRef_0047ad20@@QAE_NPAUXmlAttributeRef_00479720@@@Z")
#pragma comment(linker, "/include:?ClearPool_0047ae70@@YGXPAPAUXmlPoolBlock_00479720@@@Z")
#pragma comment(linker, "/include:?Read@Reader_0047a120@@AAE_NAAPBDAAI@Z")
