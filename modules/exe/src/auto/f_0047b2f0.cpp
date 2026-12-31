// c5d-cflags: -/EHsc
// c5d-review: #pragma comment keeps the functions other files call, so that the ones they use are only reached
// through them and take their arguments in registers, as in the original.
// FireWorks' XML code (FXml.cpp) is built on rapidxml, changed to report errors through three globals instead of
// exceptions. These are the parser and the printer.
#include <new>
#include <iterator>
#include <ostream>
#include <sstream>
#include <string>
#include <stdlib.h>
#include <string.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// src: GUESS (confidence: low)
struct XmlPoolBlock_00479720
{
    XmlPoolBlock_00479720* m_pNext;  // src: GUESS (confidence: low)
    char* m_pData;                   // src: GUESS (confidence: low)
};

// The pool the tree's nodes and strings come from, with its first 1 KB built in.
// src: GUESS (confidence: low)
struct XmlPool_00479720
{
    // src: GUESS (confidence: low) [0x0047af20]
    void* Allocate(unsigned int uiSize);

    XmlPoolBlock_00479720* m_pBlock;    // src: GUESS (confidence: low)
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

// src: GUESS (confidence: medium) [0x004796d0]
inline void SetXmlError_004796d0(const char* szError, const char* szWhere)
{
    if (g_szXmlError_06027834 == 0)
        g_szXmlError_06027834 = szError;
    if (g_szXmlWhere_06027838 == 0)
        g_szXmlWhere_06027838 = szWhere;
    g_bXmlError_06027830 = true;
}

// Which characters belong to what: 1 for each that does.
// src: LIB [0x00a1a9c0]
extern const unsigned char g_aucWhitespace_00a1a9c0[256];
// src: LIB [0x00a1ab00]
extern const unsigned char g_aucNodeName_00a1ab00[256];
// src: LIB [0x00a1ac00]
extern const unsigned char g_aucAttributeName_00a1ac00[256];
// src: LIB [0x00a1ad00]
extern const unsigned char g_aucValueSingle_00a1ad00[256];
// src: LIB [0x00a1ae00]
extern const unsigned char g_aucValueDouble_00a1ae00[256];
// src: LIB [0x00a1af00]
extern const unsigned char g_aucDigits_00a1af00[256];
// src: LIB [0x00a1b028]
extern const unsigned char g_aucText_00a1b028[256];
// src: LIB [0x00a1b128]
extern const unsigned char g_aucValueSinglePlain_00a1b128[256];
// src: LIB [0x00a1b228]
extern const unsigned char g_aucValueDoublePlain_00a1b228[256];
// src: LIB [0x00a1b328]
extern const unsigned char g_aucTextPlain_00a1b328[256];
// The empty string returned for a missing name or value.
// src: LIB [0x06027a70]
extern char g_cNullStr_0047aba0;

// src: LIB
enum XmlNodeType_0047b2f0
{
    node_document,
    node_element,
    node_data,
    node_cdata,
    node_comment,
    node_declaration,
    node_doctype,
    node_pi
};

// src: LIB
struct XmlNode_0047b2f0;

// src: LIB
struct XmlBase_0047b2f0
{
    // src: LIB
    XmlBase_0047b2f0() : m_szName(0), m_szValue(0), m_pkParent(0) {}
    // src: LIB
    const char* GetName() const { return m_szName ? m_szName : &g_cNullStr_0047aba0; }
    // src: LIB
    unsigned int GetNameSize() const { return m_szName ? m_uiNameSize : 0; }
    // src: LIB
    __forceinline const char* GetValue() const { return m_szValue ? m_szValue : &g_cNullStr_0047aba0; }
    // src: LIB
    unsigned int GetValueSize() const { return m_szValue ? m_uiValueSize : 0; }
    // src: LIB
    void SetName(const char* szName, unsigned int uiSize) { m_szName = szName; m_uiNameSize = uiSize; }
    // src: LIB
    void SetValue(const char* szValue, unsigned int uiSize) { m_szValue = szValue; m_uiValueSize = uiSize; }

    const char* m_szName;          // +0x00, src: LIB
    const char* m_szValue;         // +0x04, src: LIB
    unsigned int m_uiNameSize;     // +0x08, src: LIB
    unsigned int m_uiValueSize;    // +0x0c, src: LIB
    XmlNode_0047b2f0* m_pkParent;  // +0x10, src: LIB
};

// src: LIB
struct XmlAttribute_0047b2f0 : public XmlBase_0047b2f0
{
    // src: LIB
    XmlAttribute_0047b2f0* GetNext() const { return m_pkParent ? m_pkNext : 0; }

    XmlAttribute_0047b2f0* m_pkPrevious;  // +0x14, src: LIB
    XmlAttribute_0047b2f0* m_pkNext;      // +0x18, src: LIB
};

// src: LIB
struct XmlNode_0047b2f0 : public XmlBase_0047b2f0
{
    // src: LIB
    XmlNode_0047b2f0(XmlNodeType_0047b2f0 eType) : m_eType(eType), m_pkFirstNode(0), m_pkFirstAttribute(0) {}
    // src: LIB
    void AppendNode(XmlNode_0047b2f0* pkChild)
    {
        if (m_pkFirstNode)
        {
            pkChild->m_pkPrevious = m_pkLastNode;
            m_pkLastNode->m_pkNext = pkChild;
        }
        else
        {
            pkChild->m_pkPrevious = 0;
            m_pkFirstNode = pkChild;
        }
        m_pkLastNode = pkChild;
        pkChild->m_pkParent = this;
        pkChild->m_pkNext = 0;
    }
    // src: LIB
    void AppendAttribute(XmlAttribute_0047b2f0* pkAttribute)
    {
        if (m_pkFirstAttribute)
        {
            pkAttribute->m_pkPrevious = m_pkLastAttribute;
            m_pkLastAttribute->m_pkNext = pkAttribute;
        }
        else
        {
            pkAttribute->m_pkPrevious = 0;
            m_pkFirstAttribute = pkAttribute;
        }
        m_pkLastAttribute = pkAttribute;
        pkAttribute->m_pkParent = this;
        pkAttribute->m_pkNext = 0;
    }
    // src: LIB
    void RemoveAllNodes()
    {
        for (XmlNode_0047b2f0* pkNode = m_pkFirstNode; pkNode; pkNode = pkNode->m_pkNext)
            pkNode->m_pkParent = 0;
        m_pkFirstNode = 0;
    }
    // src: LIB
    void RemoveAllAttributes()
    {
        for (XmlAttribute_0047b2f0* pkAttribute = m_pkFirstAttribute; pkAttribute; pkAttribute = pkAttribute->m_pkNext)
            pkAttribute->m_pkParent = 0;
        m_pkFirstAttribute = 0;
    }

    XmlNodeType_0047b2f0 m_eType;               // +0x14, src: LIB
    XmlNode_0047b2f0* m_pkFirstNode;            // +0x18, src: LIB
    XmlNode_0047b2f0* m_pkLastNode;             // +0x1c, src: LIB
    XmlAttribute_0047b2f0* m_pkFirstAttribute;  // +0x20, src: LIB
    XmlAttribute_0047b2f0* m_pkLastAttribute;   // +0x24, src: LIB
    XmlNode_0047b2f0* m_pkPrevious;             // +0x28, src: LIB
    XmlNode_0047b2f0* m_pkNext;                 // +0x2c, src: LIB
};

// Which characters each part of the text goes on over.
// src: LIB
struct WhitespacePred_0047b2f0
{
    // src: LIB
    static unsigned char Test(char c) { return g_aucWhitespace_00a1a9c0[(unsigned char)c]; }
};

// src: LIB
struct NodeNamePred_0047b2f0
{
    // src: LIB
    static unsigned char Test(char c) { return g_aucNodeName_00a1ab00[(unsigned char)c]; }
};

// src: LIB
struct AttributeNamePred_0047b2f0
{
    // src: LIB
    static unsigned char Test(char c) { return g_aucAttributeName_00a1ac00[(unsigned char)c]; }
};

// src: LIB
struct TextPred_0047b2f0
{
    // src: LIB
    static unsigned char Test(char c) { return g_aucText_00a1b028[(unsigned char)c]; }
};

// src: LIB
struct PlainTextPred_0047b2f0
{
    // src: LIB
    static unsigned char Test(char c) { return g_aucTextPlain_00a1b328[(unsigned char)c]; }
};

// src: LIB
template <char cQuote>
struct ValuePred_0047b2f0
{
    // src: LIB
    static unsigned char Test(char c)
    {
        if (cQuote == '\'')
            return g_aucValueSingle_00a1ad00[(unsigned char)c];
        if (cQuote == '"')
            return g_aucValueDouble_00a1ae00[(unsigned char)c];
        return 0;
    }
};

// src: LIB
template <char cQuote>
struct PlainValuePred_0047b2f0
{
    // src: LIB
    static unsigned char Test(char c)
    {
        if (cQuote == '\'')
            return g_aucValueSinglePlain_00a1b128[(unsigned char)c];
        if (cQuote == '"')
            return g_aucValueDoublePlain_00a1b228[(unsigned char)c];
        return 0;
    }
};

// Moves on over all characters that the predicate allows.
// src: LIB
template <class Pred>
__forceinline void SkipXml_0047b2f0(char*& szText)
{
    char* sz = szText;
    while (Pred::Test(*sz))
        ++sz;
    szText = sz;
}

// Writes a character as UTF-8.
// src: LIB [0x0047d6e0]
bool InsertCharacter_0047d6e0(char*& szText, unsigned long ulCode)
{
    if (ulCode < 0x80)
    {
        szText[0] = (unsigned char)ulCode;
        szText += 1;
    }
    else if (ulCode < 0x800)
    {
        szText[1] = (unsigned char)((ulCode | 0x80) & 0xbf);
        ulCode >>= 6;
        szText[0] = (unsigned char)(ulCode | 0xc0);
        szText += 2;
    }
    else if (ulCode < 0x10000)
    {
        szText[2] = (unsigned char)((ulCode | 0x80) & 0xbf);
        ulCode >>= 6;
        szText[1] = (unsigned char)((ulCode | 0x80) & 0xbf);
        ulCode >>= 6;
        szText[0] = (unsigned char)(ulCode | 0xe0);
        szText += 3;
    }
    else if (ulCode < 0x110000)
    {
        szText[3] = (unsigned char)((ulCode | 0x80) & 0xbf);
        ulCode >>= 6;
        szText[2] = (unsigned char)((ulCode | 0x80) & 0xbf);
        ulCode >>= 6;
        szText[1] = (unsigned char)((ulCode | 0x80) & 0xbf);
        ulCode >>= 6;
        szText[0] = (unsigned char)(ulCode | 0xf0);
        szText += 4;
    }
    else
    {
        SetXmlError_004796d0("invalid numeric character entity", szText);
        return false;
    }
    return true;
}

// Moves on over the characters that the predicate allows and replaces the entities among them in place; gives the new end.
// src: LIB
template <class Pred, class PlainPred>
char* SkipAndExpand_0047ccc0(char*& szText)
{
    SkipXml_0047b2f0<PlainPred>(szText);
    char* szSource = szText;
    char* szTarget = szSource;
    while (Pred::Test(*szSource))
    {
        if (szSource[0] == '&')
        {
            switch (szSource[1])
            {
            case 'a':
                if (szSource[2] == 'm' && szSource[3] == 'p' && szSource[4] == ';')
                {
                    *szTarget = '&';
                    ++szTarget;
                    szSource += 5;
                    continue;
                }
                if (szSource[2] == 'p' && szSource[3] == 'o' && szSource[4] == 's' && szSource[5] == ';')
                {
                    *szTarget = '\'';
                    ++szTarget;
                    szSource += 6;
                    continue;
                }
                break;
            case 'q':
                if (szSource[2] == 'u' && szSource[3] == 'o' && szSource[4] == 't' && szSource[5] == ';')
                {
                    *szTarget = '"';
                    ++szTarget;
                    szSource += 6;
                    continue;
                }
                break;
            case 'g':
                if (szSource[2] == 't' && szSource[3] == ';')
                {
                    *szTarget = '>';
                    ++szTarget;
                    szSource += 4;
                    continue;
                }
                break;
            case 'l':
                if (szSource[2] == 't' && szSource[3] == ';')
                {
                    *szTarget = '<';
                    ++szTarget;
                    szSource += 4;
                    continue;
                }
                break;
            case '#':
                if (szSource[2] == 'x')
                {
                    unsigned long ulCode = 0;
                    szSource += 3;
                    while (true)
                    {
                        const unsigned char ucDigit = g_aucDigits_00a1af00[(unsigned char)*szSource];
                        if (ucDigit == 0xff)
                            break;
                        ulCode = ulCode * 16 + ucDigit;
                        ++szSource;
                    }
                    InsertCharacter_0047d6e0(szTarget, ulCode);
                }
                else
                {
                    unsigned long ulCode = 0;
                    szSource += 2;
                    while (true)
                    {
                        const unsigned char ucDigit = g_aucDigits_00a1af00[(unsigned char)*szSource];
                        if (ucDigit == 0xff)
                            break;
                        ulCode = ulCode * 10 + ucDigit;
                        ++szSource;
                    }
                    InsertCharacter_0047d6e0(szTarget, ulCode);
                }
                if (*szSource == ';')
                    ++szSource;
                else
                {
                    SetXmlError_004796d0("expected ;", szSource);
                    return 0;
                }
                continue;
            default:
                break;
            }
        }
        *szTarget++ = *szSource++;
    }
    szText = szSource;
    return szTarget;
}

// The document: the root of the tree and the pool that its nodes come from.
// src: LIB
struct XmlDocumentData_0047b2f0 : public XmlNode_0047b2f0, public XmlPool_00479720
{
    // src: LIB
    XmlNode_0047b2f0* NewNode(XmlNodeType_0047b2f0 eType)
    {
        void* pMemory = Allocate(sizeof(XmlNode_0047b2f0));
        return new (pMemory) XmlNode_0047b2f0(eType);
    }
    // src: LIB
    XmlAttribute_0047b2f0* NewAttribute()
    {
        void* pMemory = Allocate(sizeof(XmlAttribute_0047b2f0));
        return new (pMemory) XmlAttribute_0047b2f0;
    }

    // src: LIB
    template <int iFlags>
    bool Parse(char* szText);
    // src: LIB
    template <int iFlags>
    XmlNode_0047b2f0* ParseNode(char*& szText);
    // src: LIB
    template <int iFlags>
    XmlNode_0047b2f0* ParseElement(char*& szText);
    // src: LIB
    template <int iFlags>
    XmlNode_0047b2f0* ParseDeclaration(char*& szText);
    // src: LIB
    template <int iFlags>
    XmlNode_0047b2f0* ParseInstruction(char*& szText);
    // src: LIB
    template <int iFlags>
    XmlNode_0047b2f0* ParseComment(char*& szText);
    // src: LIB
    template <int iFlags>
    XmlNode_0047b2f0* ParseCData(char*& szText);
    // src: LIB
    template <int iFlags>
    XmlNode_0047b2f0* ParseDocType(char*& szText);
    // src: LIB
    template <int iFlags>
    bool ParseAttributes(char*& szText, XmlNode_0047b2f0* pkNode);
    // src: LIB
    template <int iFlags>
    bool ParseContents(char*& szText, XmlNode_0047b2f0* pkNode);
};

// src: LIB
template <int iFlags>
bool XmlDocumentData_0047b2f0::Parse(char* szText)
{
    RemoveAllNodes();
    RemoveAllAttributes();
    if ((unsigned char)szText[0] == 0xef && (unsigned char)szText[1] == 0xbb && (unsigned char)szText[2] == 0xbf)
        szText += 3;
    while (true)
    {
        SkipXml_0047b2f0<WhitespacePred_0047b2f0>(szText);
        if (*szText == 0)
            break;
        if (*szText == '<')
        {
            ++szText;
            if (XmlNode_0047b2f0* pkNode = ParseNode<iFlags>(szText))
                AppendNode(pkNode);
        }
        else
        {
            SetXmlError_004796d0("expected <", szText);
            return false;
        }
    }
    return true;
}

// src: LIB
template <int iFlags>
XmlNode_0047b2f0* XmlDocumentData_0047b2f0::ParseNode(char*& szText)
{
    switch (szText[0])
    {
    default:
        return ParseElement<iFlags>(szText);
    case '?':
        ++szText;
        if ((szText[0] == 'x' || szText[0] == 'X') && (szText[1] == 'm' || szText[1] == 'M')
            && (szText[2] == 'l' || szText[2] == 'L') && g_aucWhitespace_00a1a9c0[(unsigned char)szText[3]])
        {
            szText += 4;
            return ParseDeclaration<iFlags>(szText);
        }
        else
            return ParseInstruction<iFlags>(szText);
    case '!':
        switch (szText[1])
        {
        case '-':
            if (szText[2] == '-')
            {
                szText += 3;
                return ParseComment<iFlags>(szText);
            }
            break;
        case '[':
            if (szText[2] == 'C' && szText[3] == 'D' && szText[4] == 'A' && szText[5] == 'T' && szText[6] == 'A'
                && szText[7] == '[')
            {
                szText += 8;
                return ParseCData<iFlags>(szText);
            }
            break;
        case 'D':
            if (szText[2] == 'O' && szText[3] == 'C' && szText[4] == 'T' && szText[5] == 'Y' && szText[6] == 'P'
                && szText[7] == 'E' && g_aucWhitespace_00a1a9c0[(unsigned char)szText[8]])
            {
                szText += 9;
                return ParseDocType<iFlags>(szText);
            }
        }
        ++szText;
        while (*szText != '>')
        {
            if (*szText == 0)
            {
                SetXmlError_004796d0("unexpected end of data", szText);
                return 0;
            }
            ++szText;
        }
        ++szText;
        return 0;
    }
}

// src: LIB
template <int iFlags>
XmlNode_0047b2f0* XmlDocumentData_0047b2f0::ParseElement(char*& szText)
{
    XmlNode_0047b2f0* pkElement = NewNode(node_element);
    char* szName = szText;
    SkipXml_0047b2f0<NodeNamePred_0047b2f0>(szText);
    if (szText == szName)
    {
        SetXmlError_004796d0("expected element name", szText);
        return 0;
    }
    pkElement->SetName(szName, szText - szName);
    SkipXml_0047b2f0<WhitespacePred_0047b2f0>(szText);
    ParseAttributes<iFlags>(szText, pkElement);
    if (*szText == '>')
    {
        ++szText;
        ParseContents<iFlags>(szText, pkElement);
    }
    else if (*szText == '/')
    {
        ++szText;
        if (*szText != '>')
        {
            SetXmlError_004796d0("expected >", szText);
            return 0;
        }
        ++szText;
    }
    else
    {
        SetXmlError_004796d0("expected >", szText);
        return 0;
    }
    return pkElement;
}

// src: LIB
template <int iFlags>
XmlNode_0047b2f0* XmlDocumentData_0047b2f0::ParseDeclaration(char*& szText)
{
    while (szText[0] != '?' || szText[1] != '>')
    {
        if (*szText == 0)
        {
            SetXmlError_004796d0("unexpected end of data", szText);
            return 0;
        }
        ++szText;
    }
    szText += 2;
    return 0;
}

// src: LIB
template <int iFlags>
XmlNode_0047b2f0* XmlDocumentData_0047b2f0::ParseInstruction(char*& szText)
{
    while (szText[0] != '?' || szText[1] != '>')
    {
        if (*szText == 0)
        {
            SetXmlError_004796d0("unexpected end of data", szText);
            return 0;
        }
        ++szText;
    }
    szText += 2;
    return 0;
}

// src: LIB
template <int iFlags>
XmlNode_0047b2f0* XmlDocumentData_0047b2f0::ParseComment(char*& szText)
{
    while (szText[0] != '-' || szText[1] != '-' || szText[2] != '>')
    {
        if (!szText[0])
        {
            SetXmlError_004796d0("unexpected end of data", szText);
            return 0;
        }
        ++szText;
    }
    szText += 3;
    return 0;
}

// src: LIB
template <int iFlags>
XmlNode_0047b2f0* XmlDocumentData_0047b2f0::ParseCData(char*& szText)
{
    while (szText[0] != ']' || szText[1] != ']' || szText[2] != '>')
    {
        if (!szText[0])
        {
            SetXmlError_004796d0("unexpected end of data", szText);
            return 0;
        }
        ++szText;
    }
    szText += 3;
    return 0;
}

// src: LIB
template <int iFlags>
XmlNode_0047b2f0* XmlDocumentData_0047b2f0::ParseDocType(char*& szText)
{
    while (*szText != '>')
    {
        switch (*szText)
        {
        case '[':
        {
            ++szText;
            int iDepth = 1;
            while (iDepth > 0)
            {
                switch (*szText)
                {
                case '[':
                    ++iDepth;
                    break;
                case ']':
                    --iDepth;
                    break;
                case 0:
                    SetXmlError_004796d0("unexpected end of data", szText);
                    return 0;
                }
                ++szText;
            }
            break;
        }
        case 0:
            SetXmlError_004796d0("unexpected end of data", szText);
            return 0;
        default:
            ++szText;
        }
    }
    szText += 1;
    return 0;
}

// src: LIB
template <int iFlags>
bool XmlDocumentData_0047b2f0::ParseAttributes(char*& szText, XmlNode_0047b2f0* pkNode)
{
    while (g_aucAttributeName_00a1ac00[(unsigned char)*szText])
    {
        char* szName = szText;
        ++szText;
        SkipXml_0047b2f0<AttributeNamePred_0047b2f0>(szText);
        if (szText == szName)
        {
            SetXmlError_004796d0("expected attribute name", szName);
            return false;
        }
        XmlAttribute_0047b2f0* pkAttribute = NewAttribute();
        pkAttribute->SetName(szName, szText - szName);
        pkNode->AppendAttribute(pkAttribute);
        SkipXml_0047b2f0<WhitespacePred_0047b2f0>(szText);
        if (*szText != '=')
        {
            SetXmlError_004796d0("expected =", szText);
            return false;
        }
        ++szText;
        SkipXml_0047b2f0<WhitespacePred_0047b2f0>(szText);
        const char cQuote = *szText;
        if (cQuote != '\'' && cQuote != '"')
        {
            SetXmlError_004796d0("expected ' or \"", szText);
            return false;
        }
        ++szText;
        char* szValue = szText;
        char* szEnd;
        if (cQuote == '\'')
            szEnd = SkipAndExpand_0047ccc0<ValuePred_0047b2f0<'\''>, PlainValuePred_0047b2f0<'\''> >(szText);
        else
            szEnd = SkipAndExpand_0047ccc0<ValuePred_0047b2f0<'"'>, PlainValuePred_0047b2f0<'"'> >(szText);
        pkAttribute->SetValue(szValue, szEnd - szValue);
        if (*szText != cQuote)
        {
            SetXmlError_004796d0("expected ' or \"", szText);
            return false;
        }
        ++szText;
        SkipXml_0047b2f0<WhitespacePred_0047b2f0>(szText);
    }
    return true;
}

// src: LIB
template <int iFlags>
bool XmlDocumentData_0047b2f0::ParseContents(char*& szText, XmlNode_0047b2f0* pkNode)
{
    while (true)
    {
        SkipXml_0047b2f0<WhitespacePred_0047b2f0>(szText);
        char cNext = *szText;
    AfterData:
        switch (cNext)
        {
        case '<':
            if (szText[1] == '/')
            {
                szText += 2;
                SkipXml_0047b2f0<NodeNamePred_0047b2f0>(szText);
                SkipXml_0047b2f0<WhitespacePred_0047b2f0>(szText);
                if (*szText != '>')
                {
                    SetXmlError_004796d0("expected >", szText);
                    return false;
                }
                ++szText;
                return true;
            }
            else
            {
                ++szText;
                if (XmlNode_0047b2f0* pkChild = ParseNode<iFlags>(szText))
                    pkNode->AppendNode(pkChild);
            }
            break;
        case 0:
            SetXmlError_004796d0("unexpected end of data", szText);
            return false;
        default:
        {
            char* szValue = szText;
            char* szEnd = SkipAndExpand_0047ccc0<TextPred_0047b2f0, PlainTextPred_0047b2f0>(szText);
            while (g_aucWhitespace_00a1a9c0[(unsigned char)*(szEnd - 1)])
                --szEnd;
            if (*pkNode->GetValue() == 0)
                pkNode->SetValue(szValue, szEnd - szValue);
            cNext = *szText;
            goto AfterData;
        }
        }
    }
}

// src: LIB
typedef std::ostream_iterator<char> XmlOut_0047b800;

// src: LIB
enum { print_no_indenting = 1 };

// src: LIB
template <class XmlOut>
XmlOut PrintNode_0047b800(XmlOut kOut, const XmlNode_0047b2f0* pkNode, int iFlags, int iIndent);

// src: LIB
template <class XmlOut>
XmlOut CopyChars_0047d190(const char* szBegin, const char* szEnd, XmlOut kOut)
{
    while (szBegin != szEnd)
        *kOut++ = *szBegin++;
    return kOut;
}

// src: LIB
template <class XmlOut>
XmlOut CopyAndExpand_0047d420(const char* szBegin, const char* szEnd, char cNoExpand, XmlOut kOut)
{
    while (szBegin != szEnd)
    {
        if (*szBegin == cNoExpand)
        {
            *kOut++ = *szBegin;
        }
        else
        {
            switch (*szBegin)
            {
            case '<':
                *kOut++ = '&'; *kOut++ = 'l'; *kOut++ = 't'; *kOut++ = ';';
                break;
            case '>':
                *kOut++ = '&'; *kOut++ = 'g'; *kOut++ = 't'; *kOut++ = ';';
                break;
            case '\'':
                *kOut++ = '&'; *kOut++ = 'a'; *kOut++ = 'p'; *kOut++ = 'o'; *kOut++ = 's'; *kOut++ = ';';
                break;
            case '"':
                *kOut++ = '&'; *kOut++ = 'q'; *kOut++ = 'u'; *kOut++ = 'o'; *kOut++ = 't'; *kOut++ = ';';
                break;
            case '&':
                *kOut++ = '&'; *kOut++ = 'a'; *kOut++ = 'm'; *kOut++ = 'p'; *kOut++ = ';';
                break;
            default:
                *kOut++ = *szBegin;
            }
        }
        ++szBegin;
    }
    return kOut;
}

// src: LIB
template <class XmlOut>
XmlOut FillChars_0047d140(XmlOut kOut, int iCount, char cFill)
{
    for (int i = 0; i < iCount; ++i)
        *kOut++ = cFill;
    return kOut;
}

// src: LIB
template <char cWanted>
inline bool FindChar_0047d1f0(const char* szBegin, const char* szEnd)
{
    while (szBegin != szEnd)
    {
        if (*szBegin++ == cWanted)
            return true;
    }
    return false;
}

// src: LIB
template <class XmlOut>
XmlOut PrintChildren_0047be80(XmlOut kOut, const XmlNode_0047b2f0* pkNode, int iFlags, int iIndent)
{
    for (XmlNode_0047b2f0* pkChild = pkNode->m_pkFirstNode; pkChild; pkChild = pkChild->m_pkNext)
        kOut = PrintNode_0047b800(kOut, pkChild, iFlags, iIndent);
    return kOut;
}

// src: LIB
template <class XmlOut>
XmlOut PrintAttributes_0047d1f0(XmlOut kOut, const XmlNode_0047b2f0* pkNode, int iFlags)
{
    for (XmlAttribute_0047b2f0* pkAttribute = pkNode->m_pkFirstAttribute; pkAttribute; pkAttribute = pkAttribute->GetNext())
    {
        if (pkAttribute->GetName() && pkAttribute->GetValue())
        {
            *kOut = ' ', ++kOut;
            kOut = CopyChars_0047d190(pkAttribute->GetName(), pkAttribute->GetName() + pkAttribute->GetNameSize(),
                kOut);
            *kOut = '=', ++kOut;
            if (FindChar_0047d1f0<'"'>(pkAttribute->GetValue(), pkAttribute->GetValue() + pkAttribute->GetValueSize()))
            {
                *kOut = '\'', ++kOut;
                kOut = CopyAndExpand_0047d420(pkAttribute->GetValue(),
                                              pkAttribute->GetValue() + pkAttribute->GetValueSize(), '"', kOut);
                *kOut = '\'', ++kOut;
            }
            else
            {
                *kOut = '"', ++kOut;
                kOut = CopyAndExpand_0047d420(pkAttribute->GetValue(),
                                              pkAttribute->GetValue() + pkAttribute->GetValueSize(), '\'', kOut);
                *kOut = '"', ++kOut;
            }
        }
    }
    return kOut;
}

// src: LIB
template <class XmlOut>
XmlOut PrintData_0047c1f0(XmlOut kOut, const XmlNode_0047b2f0* pkNode, int iFlags, int iIndent)
{
    if (!(iFlags & print_no_indenting))
        kOut = FillChars_0047d140(kOut, iIndent, '\t');
    kOut = CopyAndExpand_0047d420(pkNode->GetValue(), pkNode->GetValue() + pkNode->GetValueSize(), 0, kOut);
    return kOut;
}

// src: LIB
template <class XmlOut>
XmlOut PrintCData_0047c280(XmlOut kOut, const XmlNode_0047b2f0* pkNode, int iFlags, int iIndent)
{
    if (!(iFlags & print_no_indenting))
        kOut = FillChars_0047d140(kOut, iIndent, '\t');
    *kOut = '<', ++kOut;
    *kOut = '!', ++kOut;
    *kOut = '[', ++kOut;
    *kOut = 'C', ++kOut;
    *kOut = 'D', ++kOut;
    *kOut = 'A', ++kOut;
    *kOut = 'T', ++kOut;
    *kOut = 'A', ++kOut;
    *kOut = '[', ++kOut;
    kOut = CopyChars_0047d190(pkNode->GetValue(), pkNode->GetValue() + pkNode->GetValueSize(), kOut);
    *kOut = ']', ++kOut;
    *kOut = ']', ++kOut;
    *kOut = '>', ++kOut;
    return kOut;
}

// src: LIB
template <class XmlOut>
XmlOut PrintElement_0047bee0(XmlOut kOut, const XmlNode_0047b2f0* pkNode, int iFlags, int iIndent)
{
    if (!(iFlags & print_no_indenting))
        kOut = FillChars_0047d140(kOut, iIndent, '\t');
    *kOut = '<', ++kOut;
    kOut = CopyChars_0047d190(pkNode->GetName(), pkNode->GetName() + pkNode->GetNameSize(), kOut);
    kOut = PrintAttributes_0047d1f0(kOut, pkNode, iFlags);
    if (pkNode->GetValueSize() == 0 && !pkNode->m_pkFirstNode)
    {
        *kOut = '/', ++kOut;
        *kOut = '>', ++kOut;
    }
    else
    {
        *kOut = '>', ++kOut;
        XmlNode_0047b2f0* pkChild = pkNode->m_pkFirstNode;
        if (!pkChild)
        {
            kOut = CopyAndExpand_0047d420(pkNode->GetValue(), pkNode->GetValue() + pkNode->GetValueSize(), 0, kOut);
        }
        else if (pkChild->m_pkNext == 0 && pkChild->m_eType == node_data)
        {
            kOut = CopyAndExpand_0047d420(pkChild->GetValue(), pkChild->GetValue() + pkChild->GetValueSize(), 0, kOut);
        }
        else
        {
            if (!(iFlags & print_no_indenting))
                *kOut = '\n', ++kOut;
            kOut = PrintChildren_0047be80(kOut, pkNode, iFlags, iIndent + 1);
            if (!(iFlags & print_no_indenting))
                kOut = FillChars_0047d140(kOut, iIndent, '\t');
        }
        *kOut = '<', ++kOut;
        *kOut = '/', ++kOut;
        kOut = CopyChars_0047d190(pkNode->GetName(), pkNode->GetName() + pkNode->GetNameSize(), kOut);
        *kOut = '>', ++kOut;
    }
    return kOut;
}

// src: LIB
template <class XmlOut>
XmlOut PrintDeclaration_0047c4d0(XmlOut kOut, const XmlNode_0047b2f0* pkNode, int iFlags, int iIndent)
{
    if (!(iFlags & print_no_indenting))
        kOut = FillChars_0047d140(kOut, iIndent, '\t');
    *kOut = '<', ++kOut;
    *kOut = '?', ++kOut;
    *kOut = 'x', ++kOut;
    *kOut = 'm', ++kOut;
    *kOut = 'l', ++kOut;
    kOut = PrintAttributes_0047d1f0(kOut, pkNode, iFlags);
    *kOut = '?', ++kOut;
    *kOut = '>', ++kOut;
    return kOut;
}

// src: LIB
template <class XmlOut>
XmlOut PrintComment_0047c640(XmlOut kOut, const XmlNode_0047b2f0* pkNode, int iFlags, int iIndent)
{
    if (!(iFlags & print_no_indenting))
        kOut = FillChars_0047d140(kOut, iIndent, '\t');
    *kOut = '<', ++kOut;
    *kOut = '!', ++kOut;
    *kOut = '-', ++kOut;
    *kOut = '-', ++kOut;
    kOut = CopyChars_0047d190(pkNode->GetValue(), pkNode->GetValue() + pkNode->GetValueSize(), kOut);
    *kOut = '-', ++kOut;
    *kOut = '-', ++kOut;
    *kOut = '>', ++kOut;
    return kOut;
}

// src: LIB
template <class XmlOut>
XmlOut PrintDocType_0047c7e0(XmlOut kOut, const XmlNode_0047b2f0* pkNode, int iFlags, int iIndent)
{
    if (!(iFlags & print_no_indenting))
        kOut = FillChars_0047d140(kOut, iIndent, '\t');
    *kOut = '<', ++kOut;
    *kOut = '!', ++kOut;
    *kOut = 'D', ++kOut;
    *kOut = 'O', ++kOut;
    *kOut = 'C', ++kOut;
    *kOut = 'T', ++kOut;
    *kOut = 'Y', ++kOut;
    *kOut = 'P', ++kOut;
    *kOut = 'E', ++kOut;
    *kOut = ' ', ++kOut;
    kOut = CopyChars_0047d190(pkNode->GetValue(), pkNode->GetValue() + pkNode->GetValueSize(), kOut);
    *kOut = '>', ++kOut;
    return kOut;
}

// src: LIB
template <class XmlOut>
XmlOut PrintInstruction_0047ca10(XmlOut kOut, const XmlNode_0047b2f0* pkNode, int iFlags, int iIndent)
{
    if (!(iFlags & print_no_indenting))
        kOut = FillChars_0047d140(kOut, iIndent, '\t');
    *kOut = '<', ++kOut;
    *kOut = '?', ++kOut;
    kOut = CopyChars_0047d190(pkNode->GetName(), pkNode->GetName() + pkNode->GetNameSize(), kOut);
    *kOut = ' ', ++kOut;
    kOut = CopyChars_0047d190(pkNode->GetValue(), pkNode->GetValue() + pkNode->GetValueSize(), kOut);
    *kOut = '?', ++kOut;
    *kOut = '>', ++kOut;
    return kOut;
}

// src: LIB
template <class XmlOut>
XmlOut PrintNode_0047b800(XmlOut kOut, const XmlNode_0047b2f0* pkNode, int iFlags, int iIndent)
{
    switch (pkNode->m_eType)
    {
    case node_document:
        kOut = PrintChildren_0047be80(kOut, pkNode, iFlags, iIndent);
        break;
    case node_element:
        kOut = PrintElement_0047bee0(kOut, pkNode, iFlags, iIndent);
        break;
    case node_data:
        kOut = PrintData_0047c1f0(kOut, pkNode, iFlags, iIndent);
        break;
    case node_cdata:
        kOut = PrintCData_0047c280(kOut, pkNode, iFlags, iIndent);
        break;
    case node_declaration:
        kOut = PrintDeclaration_0047c4d0(kOut, pkNode, iFlags, iIndent);
        break;
    case node_comment:
        kOut = PrintComment_0047c640(kOut, pkNode, iFlags, iIndent);
        break;
    case node_doctype:
        kOut = PrintDocType_0047c7e0(kOut, pkNode, iFlags, iIndent);
        break;
    case node_pi:
        kOut = PrintInstruction_0047ca10(kOut, pkNode, iFlags, iIndent);
        break;
    default:
        break;
    }
    if (!(iFlags & print_no_indenting))
        *kOut = '\n', ++kOut;
    return kOut;
}

// Tells the user about a file error, with the source file and line.
// src: GUESS (confidence: medium) [0x0048f9b0]
void ReportLastError_0048f9b0(const char* szFile, int iLine, const char* szWhat);

// The shared empty strings' characters.
// src: GUESS (confidence: low) [0x060274c8]
extern char g_empty_00435a30;
// src: GUESS (confidence: low) [0x060274d8]
extern wchar_t g_wszEmpty_00489900[];

// What is in front of a string's characters.
// src: GUESS (confidence: low)
struct StringData_0040a570
{
    int m_iAllocLength;    // src: GUESS (confidence: low)
    int m_iDataLength;     // src: GUESS (confidence: low)
    short m_sLocked;       // src: GUESS (confidence: low)
    short m_sFixed;        // src: GUESS (confidence: low)
};
// The shared empty string's.
// src: GUESS (confidence: low) [0x060274bc]
extern "C" StringData_0040a570 s_kEmpty_0040a570;

// src: GUESS (confidence: low)
class FStringA_0047b2f0
{
public:
    // src: GUESS (confidence: low)
    FStringA_0047b2f0() { m_pszData = &g_empty_00435a30; }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        StringData_0040a570* pkData = GetData();
        if (pkData != 0 && pkData != &s_kEmpty_0040a570 && pkData->m_sFixed == 0)
            if (!TryFreeSmallObject_0045dc20(pkData))
                free(pkData);
    }
    // src: GUESS (confidence: medium) [0x0040a6b0]
    void ReleaseWithCall();
    // src: GUESS (confidence: medium) [0x00460580]
    void Reserve(int iLength);
    // src: GUESS (confidence: low)
    StringData_0040a570* GetData() const { return (StringData_0040a570*)m_pszData - 1; }
    // src: GUESS (confidence: low)
    int GetLength() const { return GetData()->m_iDataLength; }
    // src: GUESS (confidence: low)
    void Empty()
    {
        if (GetLength() != 0)
        {
            m_pszData[0] = 0;
            GetData()->m_iDataLength = 0;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void Set(int iLength, const char* szText)
    {
        if (iLength >= 0 && szText != m_pszData)
        {
            if (iLength != 0 && szText != 0)
            {
                Reserve(iLength);
                memmove(m_pszData, szText, iLength);
                m_pszData[GetLength()] = 0;
            }
            else
                Empty();
        }
    }

    char* m_pszData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct WideText_0047b2f0
{
    // src: GUESS (confidence: low)
    __forceinline WideText_0047b2f0() { m_pwszText = g_wszEmpty_00489900; }
    wchar_t* m_pwszText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Text_0047b2f0
{
    // src: GUESS (confidence: low)
    __forceinline Text_0047b2f0() { m_pszText = &g_empty_00435a30; }
    char* m_pszText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_0047b2f0
{
public:
    // src: GUESS (confidence: low) [0x00464ce0]
    Buffer_0047b2f0(WideText_0047b2f0& kString);
    int m_ai00[0x86];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a1a3b4]
class FileBase_0047b2f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline FileBase_0047b2f0() : m_kBuffer(m_kName)
    {
        m_hFile = 0;
        m_i0c = 0;
    }
    // src: GUESS (confidence: low) [0x00444310]
    virtual ~FileBase_0047b2f0();
    int m_i04;                   // src: GUESS (confidence: low)
    void* m_hFile;               // src: GUESS (confidence: low)
    int m_i0c;                   // src: GUESS (confidence: low)
    WideText_0047b2f0 m_kName;   // src: GUESS (confidence: low)
    Buffer_0047b2f0 m_kBuffer;   // src: GUESS (confidence: low)
    unsigned int m_uiSize;       // src: GUESS (confidence: low)
    int m_i230;                  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a1a40c]
class PackedFile_0047b2f0 : public FileBase_0047b2f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline PackedFile_0047b2f0()
    {
        m_i238 = 0;
        m_i23c = 0;
        m_i234 = 0;
    }
    // src: GUESS (confidence: low)
    virtual ~PackedFile_0047b2f0();
    // src: GUESS (confidence: medium) [0x00461c10]
    int Open(const char* szName, int iMode, int iA, int iB);
    int m_i234;  // src: GUESS (confidence: low)
    int m_i238;  // src: GUESS (confidence: low)
    int m_i23c;  // src: GUESS (confidence: low)
};
// Opens text for reading or writing, as f_00483610.cpp has it.
// src: GUESS (confidence: low)
class TextFile_00483610
{
public:
    // src: GUESS (confidence: medium) [0x00483610]
    void Start(bool bWrite, int iEncoding);
};
// A file of text lines.
// src: GUESS (confidence: low) [0x00a1a5d0]
class TextFile_0047b2f0 : public PackedFile_0047b2f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline TextFile_0047b2f0()
    {
        m_i240 = 0;
        m_i244 = 0;
        m_i250 = 0;
        m_i254 = 0;
    }
    // src: GUESS (confidence: low) [0x004678b0]
    virtual ~TextFile_0047b2f0();
    // src: GUESS (confidence: low)
    __forceinline int OpenText(const char* szName, int iMode, int iEncoding)
    {
        const int iError = Open(szName, iMode, 0, 0);
        if (iError == 0)
            ((TextFile_00483610*)this)->Start(iMode == 2, iEncoding);
        return iError;
    }
    // src: GUESS (confidence: low) [0x00483b00]
    int WriteText(const FStringA_0047b2f0& strText);
    // src: GUESS (confidence: low) [0x00467960]
    int Close();
    int m_i240;                   // src: GUESS (confidence: low)
    int m_i244;                   // src: GUESS (confidence: low)
    Text_0047b2f0 m_strName;      // src: GUESS (confidence: low)
    WideText_0047b2f0 m_strPath;  // src: GUESS (confidence: low)
    int m_i250;                   // src: GUESS (confidence: low)
    int m_i254;                   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class XmlDocument_00479720
{
public:
    // src: GUESS (confidence: low) [0x0047aa00]
    virtual void Slot2();
    // Parses pszText in place.
    // src: GUESS (confidence: low) [0x00479bf0]
    bool Parse(char* pszText);
    // Writes the tree to a stream.
    // src: GUESS (confidence: low)
    bool Write(std::ostream& kStream)
    {
        if (m_pData == 0)
            return false;
        PrintNode_0047b800(XmlOut_0047b800(kStream), m_pData, 0, 0);
        return true;
    }
    // Writes the tree as text.
    // src: GUESS (confidence: low) [0x00479e40]
    bool Print(FStringA_0047b2f0* pkText);
    // Writes the tree to a file.
    // src: GUESS (confidence: medium) [0x00479cd0]
    bool Save(const char* szPath);

    char* m_pszText;                       // src: GUESS (confidence: low)
    XmlDocumentData_0047b2f0* m_pData;     // src: GUESS (confidence: low)
};

// The line and column of a place in the text.
// src: GUESS (confidence: medium) [0x00479ba0]
void FindPlace_00479ba0(const char* szText, const char* szWhere, int& iLine, int& iColumn)
{
    iLine = 0;
    iColumn = 0;
    if (szWhere == 0 || szText == 0)
        return;
    const char* sz = szText;
    for (; *sz != 0; ++sz)
    {
        if (sz == szWhere)
            return;
        if (*sz == '\n')
        {
            ++iLine;
            iColumn = 0;
        }
        else
            ++iColumn;
    }
    if (sz != szWhere)
    {
        iLine = 0;
        iColumn = 0;
    }
}

// src: GUESS (confidence: low)
inline void ClearXmlError_00479bf0(const char*& szError, const char*& szWhere, bool& bError)
{
    szError = 0;
    szWhere = 0;
    bError = false;
}

bool XmlDocument_00479720::Parse(char* pszText)
{
    ClearXmlError_00479bf0(g_szXmlError_06027834, g_szXmlWhere_06027838, g_bXmlError_06027830);
    m_pData->Parse<0>(pszText);
    bool bError = g_bXmlError_06027830;
    if (bError)
    {
        int iLine;
        int iColumn;
        const char* szWhere = g_szXmlWhere_06027838;
        FindPlace_00479ba0(pszText, szWhere, iLine, iColumn);
    }
    return !bError;
}

bool XmlDocument_00479720::Print(FStringA_0047b2f0* pkText)
{
    std::stringstream kStream;
    if (!Write(kStream))
        return false;
    pkText->Set((int)kStream.str().length(), kStream.str().c_str());
    return true;
}

// Releases a string when its scope ends.
// src: GUESS (confidence: low)
struct TextRelease_00479cd0
{
    // src: GUESS (confidence: low)
    TextRelease_00479cd0(FStringA_0047b2f0& strText) : m_strText(strText) {}
    // src: GUESS (confidence: low)
    ~TextRelease_00479cd0() { m_strText.ReleaseWithCall(); }
    FStringA_0047b2f0& m_strText;  // src: GUESS (confidence: low)
};

bool XmlDocument_00479720::Save(const char* szPath)
{
    FStringA_0047b2f0 strText;
    if (!Print(&strText))
    {
        strText.Release();
        return false;
    }
    TextRelease_00479cd0 kRelease(strText);
    TextFile_0047b2f0 kFile;
    if (kFile.OpenText(szPath, 2, 0) == 0)
    {
        kFile.WriteText(strText);
        return kFile.Close() == 0;
    }
    ReportLastError_0048f9b0("..\\FXml.cpp", 390, "Writing FXmlDocument");
    return false;
}

#pragma comment(linker, "/include:?Parse@XmlDocument_00479720@@QAE_NPAD@Z")
#pragma comment(linker, "/include:?Save@XmlDocument_00479720@@QAE_NPBD@Z")
