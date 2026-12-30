// c5d-cflags: -/EHsc -/GL
#include <string.h>
// The room that the tree of an animation will need.

// src: SDK [0x0045e060]
void FStringFree(void* pBlock);
// src: SDK [0x0045e5c0]
void* GetInitData_00863f00();

// src: GUESS (confidence: low)
struct Header_00863f00
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};

// A FireWorks text whose owner gives it back by hand.
// src: GUESS (confidence: low)
struct Text_00863f00
{
    // src: GUESS (confidence: low)
    __forceinline Text_00863f00() { m_pszData = (char*)((Header_00863f00*)GetInitData_00863f00() + 1); }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    // src: GUESS (confidence: low)
    __forceinline void Free()
    {
        Header_00863f00* pkHeader = (Header_00863f00*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00863f00() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_00863f00*)GetInitData_00863f00() + 1);
    }
    // src: GUESS (confidence: low)
    char* m_pszData;
};

// Room for a text on the stack.
// src: GUESS (confidence: low)
struct TextBuffer_00863f00
{
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit TextBuffer_00863f00(Text_00863f00& kText);
    // src: GUESS (confidence: low)
    int m_ai00[0x43];
};

// A place in an XML text; its user ends it by hand.
// src: GUESS (confidence: low)
class XmlPlace_00863f00
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlPlace_00863f00();
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low) [0x0047a730]
    int CountDescendants(int iLevels) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool GetFirst(XmlPlace_00863f00* pkChild) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlPlace_00863f00* pkChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlPlace_00863f00* pkNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FirstAttribute(XmlPlace_00863f00* pkValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(Text_00863f00& kText) const;
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(Text_00863f00& kText, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004134d0]
    bool ReadAttribute(int* piValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004865e0]
    bool ReadAttribute(float* pfValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x00413560]
    bool ReadAttribute(bool* pbValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low)
    __forceinline bool ReadText(Text_00863f00& kText, const char* szName, unsigned int uiLength) const
    {
        XmlPlace_00863f00 kValue;
        const bool bFound = FirstAttribute(&kValue, szName, uiLength) && kValue.GetText(kText);
        kValue.Destroy();
        return bFound;
    }

    // src: GUESS (confidence: low)
    void* m_pvPlace;
};

// src: GUESS (confidence: low)
class XmlNode_00863f00 : public XmlPlace_00863f00
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_00863f00();
    // src: GUESS (confidence: low) [0x0047a660]
    XmlNode_00863f00(const XmlNode_00863f00& kOther);
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_00863f00();
};

// Goes through the children with one name.
// src: GUESS (confidence: low)
class XmlItems_00863f00
{
public:
    // src: GUESS (confidence: low)
    __forceinline XmlItems_00863f00(const XmlNode_00863f00& kParent) : m_bFirst(true), m_kParent(kParent) {}
    // src: GUESS (confidence: low)
    __forceinline const XmlNode_00863f00* First(const char* szName, unsigned int uiLength)
    {
        m_bFirst = false;
        const XmlNode_00863f00* pkFound = m_kParent.FirstChild(&m_kItem, szName, uiLength) ? &m_kItem : 0;
        return pkFound;
    }
    // src: GUESS (confidence: low)
    __forceinline const XmlNode_00863f00* Next(const char* szName, unsigned int uiLength)
    {
        const XmlNode_00863f00* pkFound;
        if (m_bFirst)
        {
            m_bFirst = false;
            pkFound = m_kParent.FirstChild(&m_kItem, szName, uiLength) ? &m_kItem : 0;
        }
        else
            pkFound = m_kItem.FindNext(&m_kItem, szName, uiLength) ? &m_kItem : 0;
        return pkFound;
    }

private:
    // src: GUESS (confidence: low)
    bool m_bFirst;
    // src: GUESS (confidence: low)
    XmlNode_00863f00 m_kParent;
    // src: GUESS (confidence: low)
    XmlNode_00863f00 m_kItem;
};

// The kinds of a node (1 = group, 2 = track) and of a track.
// src: GUESS (confidence: low) [0x00863d80]
int ParseAnimNodeType_00863d80(const char* szName);
// src: GUESS (confidence: low) [0x00863d00]
int ParseAnimTrackType_00863d00(const char* szName);

// The program holds more than one copy of some texts.
// src: EXE [0x009cbebc]
extern const char g_szType_009cbebc[];
// src: EXE [0x009cbed4]
extern const char g_szType_009cbed4[];
// src: EXE [0x009cbec4]
extern const char g_szItem_009cbec4[];
// src: EXE [0x009cbecc]
extern const char g_szItem_009cbecc[];

// The room for one track; 0 when the element isn't one.
// src: GUESS (confidence: low) [0x00863e00]
static int GetTrackSize_00863e00(const XmlNode_00863f00& kNode)
{
    XmlNode_00863f00 kTrack;
    Text_00863f00 kType;
    TextBuffer_00863f00 kBuffer(kType);
    kNode.GetAttribute(kType, g_szType_009cbebc, 4);
    if (kNode.GetFirst(&kTrack))
    {
        int iType = ParseAnimTrackType_00863d00(kType.m_pszData);
        if (iType == 1 || iType == 2)
        {
            XmlPlace_00863f00 kValues;
            if (kTrack.GetFirst(&kValues))
            {
                kValues.Destroy();
                kType.Release();
                return 0x48;
            }
            kValues.Destroy();
        }
    }
    kType.Free();
    return 0;
}

// src: GUESS (confidence: low) [0x00863f00]
int GetTreeSize_00863f00(const XmlNode_00863f00& kNode)
{
    int iSize = kNode.CountDescendants(1) * 8;
    XmlNode_00863f00 kChild;
    Text_00863f00 kType;
    TextBuffer_00863f00 kBuffer(kType);
    {
        XmlItems_00863f00 kItems(kNode);
        for (const XmlNode_00863f00* pkItem = kItems.First(g_szItem_009cbec4,
                                                           4); pkItem; pkItem = kItems.Next(g_szItem_009cbecc, 4))
        {
            pkItem->ReadText(kType, g_szType_009cbed4, 4);
            if (pkItem->GetFirst(&kChild))
            {
                const int iType = ParseAnimNodeType_00863d80(kType.m_pszData);
                if (iType == 1)
                    iSize += GetTreeSize_00863f00(kChild) + 0x20;
                else if (iType == 2)
                    iSize += GetTrackSize_00863e00(kChild);
            }
        }
    }
    kType.Free();
    return iSize;
}
