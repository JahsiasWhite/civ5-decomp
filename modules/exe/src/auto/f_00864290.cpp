// c5d-cflags: -/EHsc -/GL
#include <string.h>
// Builds the tree of an animation in one block: groups with their items, and tracks.

// src: SDK [0x0045e060]
void FStringFree(void* pBlock);
// src: SDK [0x0045e5c0]
void* GetInitData_00864290();

// src: GUESS (confidence: low)
struct Header_00864290
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};

// A FireWorks text whose owner gives it back by hand.
// src: GUESS (confidence: low)
struct Text_00864290
{
    // src: GUESS (confidence: low)
    __forceinline Text_00864290() { m_pszData = (char*)((Header_00864290*)GetInitData_00864290() + 1); }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    // src: GUESS (confidence: low)
    __forceinline void Free()
    {
        Header_00864290* pkHeader = (Header_00864290*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00864290() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_00864290*)GetInitData_00864290() + 1);
    }
    // src: GUESS (confidence: low)
    char* m_pszData;
};

// Room for a text on the stack.
// src: GUESS (confidence: low)
struct TextBuffer_00864290
{
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit TextBuffer_00864290(Text_00864290& kText);
    // src: GUESS (confidence: low)
    int m_ai00[0x43];
};

// A place in an XML text; its user ends it by hand.
// src: GUESS (confidence: low)
class XmlPlace_00864290
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlPlace_00864290();
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low) [0x0047a730]
    int CountDescendants(int iLevels) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool GetFirst(XmlPlace_00864290* pkChild) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlPlace_00864290* pkChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlPlace_00864290* pkNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FirstAttribute(XmlPlace_00864290* pkValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(Text_00864290& kText) const;
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(Text_00864290& kText, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004134d0]
    bool ReadAttribute(int* piValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004865e0]
    bool ReadAttribute(float* pfValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x00413560]
    bool ReadAttribute(bool* pbValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low)
    __forceinline bool ReadText(Text_00864290& kText, const char* szName, unsigned int uiLength) const
    {
        XmlPlace_00864290 kValue;
        if (FirstAttribute(&kValue, szName, uiLength))
        {
            const bool bFound = kValue.GetText(kText);
            kValue.Destroy();
            return bFound;
        }
        kValue.Destroy();
        return false;
    }

    // src: GUESS (confidence: low)
    void* m_pvPlace;
};

// src: GUESS (confidence: low)
class XmlNode_00864290 : public XmlPlace_00864290
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_00864290();
    // src: GUESS (confidence: low) [0x0047a660]
    XmlNode_00864290(const XmlNode_00864290& kOther);
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_00864290();
};

// Goes through the children with one name.
// src: GUESS (confidence: low)
class XmlItems_00864290
{
public:
    // src: GUESS (confidence: low)
    __forceinline XmlItems_00864290(const XmlNode_00864290& kParent) : m_bFirst(true), m_kParent(kParent) {}
    // src: GUESS (confidence: low)
    __forceinline const XmlNode_00864290* First(const char* szName, unsigned int uiLength)
    {
        m_bFirst = false;
        const XmlNode_00864290* pkFound = m_kParent.FirstChild(&m_kItem, szName, uiLength) ? &m_kItem : 0;
        return pkFound;
    }
    // src: GUESS (confidence: low)
    __forceinline const XmlNode_00864290* Next(const char* szName, unsigned int uiLength)
    {
        const XmlNode_00864290* pkFound;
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
    XmlNode_00864290 m_kParent;
    // src: GUESS (confidence: low)
    XmlNode_00864290 m_kItem;
};

// The program's memset, called as a function here.
// src: LIB [0x00889ce2]
extern "C" void* FillMemory_00864290(void* pMemory, int iValue, unsigned int uiSize);

// The kinds of a node (1 = group, 2 = track) and of a track.
// src: GUESS (confidence: low) [0x00863d80]
int ParseAnimNodeType_00863d80(const char* szName);
// src: GUESS (confidence: low) [0x00863d00]
int ParseAnimTrackType_00863d00(const char* szName);

// The program holds more than one copy of some texts.
// src: EXE [0x009cbedc]
extern const char g_szType_009cbedc[];
// src: EXE [0x009cbee8]
extern const char g_szDuration_009cbee8[];
// src: EXE [0x009cbef4]
extern const char g_szSpeed_009cbef4[];
// src: EXE [0x009cbefc]
extern const char g_szLoop_009cbefc[];
// src: EXE [0x009cbf34]
extern const char g_szType_009cbf34[];
// src: EXE [0x009cbee4]
extern const char g_szId_009cbee4[];
// src: EXE [0x009cbf04]
extern const char g_szId_009cbf04[];
// src: EXE [0x009cbf08]
extern const char g_szDuration_009cbf08[];
// src: EXE [0x009cbf14]
extern const char g_szSpeed_009cbf14[];
// src: EXE [0x009cbf1c]
extern const char g_szLoop_009cbf1c[];
// src: EXE [0x009cbf24]
extern const char g_szItem_009cbf24[];
// src: EXE [0x009cbf2c]
extern const char g_szItem_009cbf2c[];

// src: GUESS (confidence: low)
struct Clip_00864290
{
    // src: GUESS (confidence: low)
    float m_fDuration;
    // src: GUESS (confidence: low)
    float m_fSpeed;
    // src: GUESS (confidence: low)
    bool m_bLoop;
    // src: GUESS (confidence: low)
    int m_iId;
};

// src: GUESS (confidence: low)
struct Track_00864290
{
    // src: GUESS (confidence: low)
    int m_iType;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    union
    {
        // src: GUESS (confidence: low)
        Clip_00864290 m_kFirst;
        // src: GUESS (confidence: low)
        Clip_00864290 m_kSecond;
        // src: GUESS (confidence: low)
        int m_ai08[16];
    };
};

// src: GUESS (confidence: low)
struct Item_00864290
{
    // src: GUESS (confidence: low)
    int m_iKind;
    // src: GUESS (confidence: low)
    int m_iPlace;
};

// src: GUESS (confidence: low)
struct Group_00864290
{
    // src: GUESS (confidence: low)
    char* m_pcItems;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    Group_00864290* m_pkParent;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    Item_00864290* m_pkItems;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    unsigned int m_uiItems;
    // src: GUESS (confidence: low)
    int m_iIndex;
};

// src: GUESS (confidence: low)
__forceinline void ReadFirst_00864290(const XmlNode_00864290& kTrack, Clip_00864290& kClip)
{
    kTrack.ReadAttribute(&kClip.m_iId, g_szId_009cbee4, 2);
    XmlPlace_00864290 kValues;
    if (kTrack.GetFirst(&kValues))
    {
        kValues.ReadAttribute(&kClip.m_fDuration, g_szDuration_009cbee8, 8);
        kValues.ReadAttribute(&kClip.m_fSpeed, g_szSpeed_009cbef4, 5);
        kValues.ReadAttribute(&kClip.m_bLoop, g_szLoop_009cbefc, 4);
    }
    kValues.Destroy();
}

// src: GUESS (confidence: low)
__forceinline void ReadSecond_00864290(const XmlNode_00864290& kTrack, Clip_00864290& kClip)
{
    kTrack.ReadAttribute(&kClip.m_iId, g_szId_009cbf04, 2);
    XmlPlace_00864290 kValues;
    if (kTrack.GetFirst(&kValues))
    {
        kValues.ReadAttribute(&kClip.m_fDuration, g_szDuration_009cbf08, 8);
        kValues.ReadAttribute(&kClip.m_fSpeed, g_szSpeed_009cbf14, 5);
        kValues.ReadAttribute(&kClip.m_bLoop, g_szLoop_009cbf1c, 4);
    }
    kValues.Destroy();
}

// src: GUESS (confidence: low) [0x008640b0]
static bool ReadTrack_008640b0(const XmlNode_00864290& kNode, Track_00864290* pkTrack)
{
    XmlNode_00864290 kTrack;
    Text_00864290 kType;
    TextBuffer_00864290 kBuffer(kType);
    kNode.GetAttribute(kType, g_szType_009cbedc, 4);
    if (!kNode.GetFirst(&kTrack))
    {
        kType.Free();
        return false;
    }
    FillMemory_00864290(pkTrack, 0, sizeof(Track_00864290));
    pkTrack->m_iType = ParseAnimTrackType_00863d00(kType.m_pszData);
    if (pkTrack->m_iType == 1)
        ReadFirst_00864290(kTrack, pkTrack->m_kFirst);
    else if (pkTrack->m_iType == 2)
        ReadSecond_00864290(kTrack, pkTrack->m_kSecond);
    kType.Free();
    return true;
}

// Returns the end of what it has used of the block.
// src: GUESS (confidence: low) [0x00864290]
char* ReadGroup_00864290(const XmlNode_00864290& kNode, char* pcBlock, Group_00864290* pkGroup)
{
    const unsigned int uiItems = kNode.CountDescendants(1);
    if (uiItems == 0)
    {
        pkGroup->m_pcItems = 0;
        pkGroup->m_pkItems = 0;
        pkGroup->m_uiItems = 0;
        return pcBlock;
    }
    Group_00864290& kGroup = *pkGroup;
    kGroup.m_uiItems = uiItems;
    char* pcNext = pcBlock + uiItems * sizeof(Item_00864290);
    kGroup.m_pkItems = (Item_00864290*)pcBlock;
    kGroup.m_pcItems = pcNext;
    char* const pcFirst = pcNext;
    XmlNode_00864290 kChild;
    Text_00864290 kType;
    TextBuffer_00864290 kBuffer(kType);
    unsigned int uiItem = 0;
    {
        XmlItems_00864290 kItems(kNode);
        for (const XmlNode_00864290* pkNode = kItems.First(g_szItem_009cbf24, 4); pkNode && uiItem < pkGroup->m_uiItems;
             pkNode = kItems.Next(g_szItem_009cbf2c, 4), ++uiItem)
        {
            Item_00864290* pkItem = &pkGroup->m_pkItems[uiItem];
            pkItem->m_iKind = 0;
            pkItem->m_iPlace = pcNext - pcFirst;
            pkNode->ReadText(kType, g_szType_009cbf34, 4);
            if (!(pkNode->GetFirst(&kChild)))
                continue;
            const int iType = ParseAnimNodeType_00863d80(kType.m_pszData);
            if (iType == 1)
            {
                Group_00864290* pkChild = (Group_00864290*)pcNext;
                pkChild->m_pkParent = pkGroup;
                pkChild->m_iIndex = uiItem;
                char* const pcStart = (char*)(pkChild + 1);
                char* pcEnd = ReadGroup_00864290(kChild, pcStart, pkChild);
                if (pcEnd != pcStart)
                {
                    pkItem->m_iKind = 1;
                    pcNext = pcEnd;
                }
            }
            else if (iType == 2)
            {
                if (ReadTrack_008640b0(kChild, (Track_00864290*)pcNext))
                {
                    pkItem->m_iKind = 2;
                    pcNext += sizeof(Track_00864290);
                }
            }
        }
    }
    kType.Free();
    return pcNext;
}
