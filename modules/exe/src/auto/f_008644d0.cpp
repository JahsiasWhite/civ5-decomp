// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Reads an animation tree from an XML text: finds its three layers, works out how much memory their items need, and
// builds everything in one block.
#include <string.h>

// Texts that the program holds more than once.
extern const char g_szSelector_009cbf3c[];  // src: EXE [0x009cbf3c]
extern const char g_szLayers_009cbf48[];  // src: EXE [0x009cbf48]
extern const char g_szLayer_009cbf50[];  // src: EXE [0x009cbf50]
extern const char g_szLayer_009cbf58[];  // src: EXE [0x009cbf58]
extern const char g_szItems_009cbf60[];  // src: EXE [0x009cbf60]
// src: GUESS (confidence: low) [0x0045ddf0]
void* FireMallocAligned(unsigned int uiSize, unsigned int uiAlignment, const char* szFile, int iLine, int iPoolType,
                        int iPoolTag);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0079a5f0();
// The program's memset, called as a function here.
// src: LIB [0x00889ce2]
extern "C" void* FillMemory_00864290(void* pMemory, int iValue, unsigned int uiSize);
// src: GUESS (confidence: low) [0x0040a770]
void __stdcall ArrayForEach_0056b480(char* ptr, int stride, int count, void (__thiscall* fn)(void*));
// src: GUESS (confidence: low) [0x0047a4c0]
void ConstructNode_008644d0();
// src: GUESS (confidence: low)
class Text_008644d0
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;      // src: GUESS (confidence: low)
        int m_iLength;        // src: GUESS (confidence: low)
        short m_sReferences;  // src: GUESS (confidence: low)
        short m_sNoFree;      // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline Text_008644d0() { m_pszData = (char*)GetInitData_0079a5f0() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_008644d0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_0079a5f0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = (char*)GetInitData_0079a5f0() + 0x0c;
    }

    char* m_pszData;  // src: GUESS (confidence: low)
};
// Room for a text on the stack.
// src: GUESS (confidence: low)
struct TextBuffer_008644d0
{
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit TextBuffer_008644d0(Text_008644d0& kText);
    int m_ai00[0x43];  // src: GUESS (confidence: low)
};
// A place in an XML text.
// src: GUESS (confidence: low)
class XmlNode_008644d0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_008644d0();
    // src: GUESS (confidence: low) [0x0047a660]
    XmlNode_008644d0(const XmlNode_008644d0& kOther);
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_008644d0();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlNode_008644d0* pkChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_008644d0* pkNext, const char* szName, unsigned int uiLength) const;

    void* m_pvTable;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlDocument_008644d0
{
public:
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlNode_008644d0* pkRoot) const;
};
// Goes through the children with one name.
// src: GUESS (confidence: low)
class XmlItems_008644d0
{
public:
    // src: GUESS (confidence: low)
    __forceinline XmlItems_008644d0(const XmlNode_008644d0& kParent) : m_bFirst(true), m_kParent(kParent) {}
    // src: GUESS (confidence: low)
    __forceinline const XmlNode_008644d0* First(const char* szName, unsigned int uiLength)
    {
        m_bFirst = false;
        const XmlNode_008644d0* pkFound = m_kParent.FirstChild(&m_kItem, szName, uiLength) ? &m_kItem : 0;
        return pkFound;
    }
    // src: GUESS (confidence: low)
    __forceinline const XmlNode_008644d0* Next(const char* szName, unsigned int uiLength)
    {
        const XmlNode_008644d0* pkFound;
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
    bool m_bFirst;               // src: GUESS (confidence: low)
    XmlNode_008644d0 m_kParent;  // src: GUESS (confidence: low)
    XmlNode_008644d0 m_kItem;    // src: GUESS (confidence: low)
};
// The three layers' places. They are made and ended by hand, as the original calls a function for the one and has a
// loop for the other.
// src: GUESS (confidence: low)
class LayerNodes_008644d0
{
public:
    // src: GUESS (confidence: low)
    __forceinline LayerNodes_008644d0()
    {
        ArrayForEach_0056b480(m_acNodes, sizeof(XmlNode_008644d0), 3,
                              (void (__thiscall*)(void*))ConstructNode_008644d0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~LayerNodes_008644d0()
    {
        XmlNode_008644d0* pkNode = (XmlNode_008644d0*)m_acNodes + 3;
        for (int i = 2; i >= 0; i--)
        {
            --pkNode;
            pkNode->~XmlNode_008644d0();
        }
    }
    // src: GUESS (confidence: low)
    __forceinline XmlNode_008644d0& operator[](unsigned int ui) { return ((XmlNode_008644d0*)m_acNodes)[ui]; }

    char m_acNodes[3 * sizeof(XmlNode_008644d0)];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Group_00864290
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    int m_i08;      // src: GUESS (confidence: low)
    int m_ai0c[4];  // src: GUESS (confidence: low)
    int m_i1c;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Root_008644d0
{
    Group_00864290 m_akLayers[3];  // src: GUESS (confidence: low)
    int m_i60;                     // src: GUESS (confidence: low)
    int m_iSize;                   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlNode_00863f00;
// src: GUESS (confidence: low) [0x00863f00]
int GetTreeSize_00863f00(const XmlNode_00863f00& kNode);
// src: GUESS (confidence: low)
class XmlNode_00864290;
// src: GUESS (confidence: low) [0x00864290]
char* ReadGroup_00864290(const XmlNode_00864290& kNode, char* pcBlock, Group_00864290* pkGroup);
// src: GUESS (confidence: low) [0x008647c0]
void FreeAndClear_008647c0(void** ppBlock);

// src: GUESS (confidence: low) [0x008644d0]
bool Read_008644d0(void* pDocument, void** ppRoot)
{
    if (!ppRoot)
        return false;
    XmlNode_008644d0 kRoot;
    if (!((const XmlDocument_008644d0*)pDocument)->GetRoot(&kRoot))
        return false;
    {
        XmlNode_008644d0 kSelector;
        if (kRoot.FirstChild(&kSelector, g_szSelector_009cbf3c, 8))
            kRoot.m_pvPlace = kSelector.m_pvPlace;
    }
    XmlNode_008644d0 kLayers;
    if (!kRoot.FirstChild(&kLayers, g_szLayers_009cbf48, 6))
        return false;
    int iItems = 0;
    LayerNodes_008644d0 akLayers;
    unsigned int uiLayer = 0;
    {
        Text_008644d0 strName;
        TextBuffer_008644d0 kRoom(strName);
        XmlItems_008644d0 kItems(kLayers);
        for (const XmlNode_008644d0* pkLayer = kItems.First(g_szLayer_009cbf50, 5); pkLayer && uiLayer < 3;
             pkLayer = kItems.Next(g_szLayer_009cbf58, 5), uiLayer++)
        {
            if (pkLayer->FirstChild(&akLayers[uiLayer], g_szItems_009cbf60, 5))
                iItems += GetTreeSize_00863f00((const XmlNode_00863f00&)akLayers[uiLayer]);
        }
    }
    const unsigned int uiSize = iItems + sizeof(Root_008644d0);
    Root_008644d0* pkRoot =
        (Root_008644d0*)FireMallocAligned(uiSize, 8, "..\\FDDTRootLoadUtility.cpp", 206, 21, 0);
    if (pkRoot)
    {
        FillMemory_00864290(pkRoot, 0, uiSize);
        *ppRoot = pkRoot;
        pkRoot->m_iSize = uiSize;
        pkRoot->m_i60 = -1;
        char* pcEnd = (char*)(pkRoot + 1);
        for (int i = 0; i < 3; i++)
        {
            pkRoot->m_akLayers[i].m_i08 = 0;
            pkRoot->m_akLayers[i].m_i1c = 0;
            pcEnd = ReadGroup_00864290((const XmlNode_00864290&)akLayers[i], pcEnd, &pkRoot->m_akLayers[i]);
        }
        if (pcEnd != (char*)pkRoot + uiSize)
        {
            FreeAndClear_008647c0(ppRoot);
            return false;
        }
        return true;
    }
    return false;
}
