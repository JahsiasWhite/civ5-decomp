// c5d-cflags: -/EHsc -/GL
// Takes a message with a new state for the city at one plot, or for all cities on the map view. While events are held
// back it queues itself.

// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_00603e40;
// src: GUESS (confidence: low)
struct Call_00603400
{
    typedef void (HandlerSet_00603e40::*Callback)(int);
    // src: GUESS (confidence: low)
    __forceinline Call_00603400(HandlerSet_00603e40* pkObject, Callback pfnMethod)
    {
        m_pfnMethod = pfnMethod;
        m_pkObject = pkObject;
    }

    HandlerSet_00603e40* m_pkObject;  // src: GUESS (confidence: low)
    Callback m_pfnMethod;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_00603400
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(int iItem, const Call_00603400& kCall, int iKind);

    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Index_00603400
{
    // src: GUESS (confidence: low)
    bool IsValid() const { return m_us != 0x7fff; }

    unsigned short m_us;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Hex_004f3560
{
    // src: GUESS (confidence: low)
    __forceinline Hex_004f3560(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}

    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grid_00603400
{
public:
    // src: GUESS (confidence: low) [0x004f3560]
    bool IsOnMap(const Hex_004f3560& kHex) const;
    // src: GUESS (confidence: low) [0x005fc750]
    Index_00603400& AtHex(const Hex_004f3560& kHex);

    int m_ai00[0x28];  // src: GUESS (confidence: low)
    unsigned short m_ausCells[255 * 255 + 1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TableOwner_004dc4c0
{
public:
    // src: GUESS (confidence: low) [0x004dc4c0]
    void SetSlotVal(const unsigned int& uiSlot, const char& cValue);
};
// src: GUESS (confidence: low) [0x00b562f8]
extern TableOwner_004dc4c0 g_kCities_00603400;
// src: GUESS (confidence: low)
struct Entry_00603400
{
    int m_ai00[4];  // src: GUESS (confidence: low)
    bool m_bFree;  // src: GUESS (confidence: low), +0x10
    char m_ac11[0x1f];  // src: GUESS (confidence: low)
    char m_cState;  // src: GUESS (confidence: low), +0x30
    char m_ac31[0x6bf];  // src: GUESS (confidence: low)
    unsigned int m_uiCity;  // src: GUESS (confidence: low), +0x6f0
};
// src: GUESS (confidence: low)
class Pool_00603400
{
public:
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_uiSize; }
    // src: GUESS (confidence: low)
    __forceinline bool IsUsed(unsigned int ui) const { return ui < m_uiSize && !At(ui)->m_bFree; }
    // src: GUESS (confidence: low)
    __forceinline Entry_00603400& operator[](unsigned int ui) { return *At(ui); }
    // src: GUESS (confidence: low)
    __forceinline Entry_00603400* At(unsigned int ui) const { return m_pkEntries + ui; }

    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiUsed;  // src: GUESS (confidence: low)
    Entry_00603400* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_00603400
{
    int m_i00;  // src: GUESS (confidence: low)
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
    char m_cState;  // src: GUESS (confidence: low)
    bool m_bAll;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00603e40
{
public:
    // src: GUESS (confidence: low) [0x00603400]
    void OnEvent_00603400(int iArg);

private:

    char m_ac000[0x234];  // src: GUESS (confidence: low)
    Pool_00603400 m_kEntries;  // src: GUESS (confidence: low), +0x234
    char m_ac248[0x83f38 - 0x248];  // src: GUESS (confidence: low)
    Grid_00603400 m_kGrid;  // src: GUESS (confidence: low), +0x83f38
    // src: GUESS (confidence: low)
    char m_acGap[0x1624b4 - 0x83f38 - sizeof(Grid_00603400)];
    Queue_00603400 m_kQueue;  // src: GUESS (confidence: low), +0x1624b4
    unsigned int m_bHeld : 1;  // src: GUESS (confidence: low), +0x1624c4
};

// src: GUESS (confidence: low)
static __forceinline Hex_004f3560 HexOf(int iX, int iY)
{
    return Hex_004f3560(iX, iY);
}

void HandlerSet_00603e40::OnEvent_00603400(int iArg)
{
    const Message_00603400* pkMessage = (const Message_00603400*)iArg;
    const char cState = pkMessage->m_cState;
    char cValue = 3;
    if (pkMessage->m_bAll)
    {
        if (m_bHeld)
        {
            m_kQueue.Add(iArg, Call_00603400(this, &HandlerSet_00603e40::OnEvent_00603400), 0);
            return;
        }
        const unsigned int uiCount = m_kEntries.size();
        for (unsigned int ui = 0; ui < uiCount; ++ui)
        {
            if (m_kEntries.IsUsed(ui))
            {
                Entry_00603400& kEntry = m_kEntries[ui];
                kEntry.m_cState = cState;
                cValue = cState;
                g_kCities_00603400.SetSlotVal(kEntry.m_uiCity, cValue);
            }
        }
    }
    else if (m_kGrid.IsOnMap(HexOf(pkMessage->m_sX, pkMessage->m_sY)))
    {
        const Index_00603400 kIndex = m_kGrid.AtHex(HexOf(pkMessage->m_sX, pkMessage->m_sY));
        const unsigned int uiIndex = kIndex.m_us;
        if (m_kEntries.IsUsed(uiIndex) && kIndex.m_us != 0x7fff)
        {
            if (m_bHeld)
            {
                m_kQueue.Add(iArg, Call_00603400(this, &HandlerSet_00603e40::OnEvent_00603400), 0);
                return;
            }
            Entry_00603400& kEntry = m_kEntries[uiIndex];
            kEntry.m_cState = cState;
            cValue = cState;
            g_kCities_00603400.SetSlotVal(kEntry.m_uiCity, cValue);
        }
    }
}
