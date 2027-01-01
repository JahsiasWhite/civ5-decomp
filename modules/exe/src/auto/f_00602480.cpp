// c5d-cflags: -/EHsc -/GL
// Takes a message that a player's cities have a new style: gives it to every shown city of that player and marks them to be drawn anew. While events are held back it queues itself.

// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}

    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_00603e40;
// src: GUESS (confidence: low)
struct Handler_00602480
{
    typedef void (HandlerSet_00603e40::*Callback)(int);
    // src: GUESS (confidence: low)
    Handler_00602480(HandlerSet_00603e40* pkObject, Callback pfnCallback)
    {
        m_pfnCallback = pfnCallback;
        m_pkObject = pkObject;
    }

    HandlerSet_00603e40* m_pkObject;  // src: GUESS (confidence: low)
    Callback m_pfnCallback;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Block_0064b6d0;
// src: GUESS (confidence: low)
class Commands_0064b6d0
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(const Block_0064b6d0* pSecond, const Block_0064b6d0* pFirst, int iKind);

    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Triple_005fe070;
// src: GUESS (confidence: low)
class TripleMarks_005fe070
{
public:
    // src: GUESS (confidence: low) [0x005fe070]
    void Mark(const Triple_005fe070& kTriple, unsigned char ucMark);
};
// src: GUESS (confidence: low) [0x005fbd10]
int GetCityStyle_005fbd10(int iPlayer);

// src: GUESS (confidence: low)
struct Model_00602480
{
    // src: GUESS (confidence: low)
    __forceinline bool IsHidden() const { return m_bHidden; }
    char m_ac000[0x4b8];  // src: GUESS (confidence: low)
    unsigned int m_uiOther : 31;  // src: GUESS (confidence: low)
    unsigned int m_bHidden : 1;  // src: GUESS (confidence: low)
    char m_ac4bc[0x4f0 - 0x4bc];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Models_00602480
{
public:
    // src: GUESS (confidence: low)
    __forceinline bool IsUsed(unsigned int ui) const { return ui < m_uiSize && !At(ui)->IsHidden(); }
    // src: GUESS (confidence: low)
    __forceinline Model_00602480& operator[](unsigned int ui) { return *At(ui); }
    // src: GUESS (confidence: low)
    __forceinline Model_00602480* At(unsigned int ui) const { return m_pkData + ui; }
    Model_00602480* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b75cac]
extern Models_00602480 g_kModels_00602480;

// src: GUESS (confidence: low)
struct Place_00602480
{
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_00602480
{
    char m_ac000[0x10];  // src: GUESS (confidence: low)
    bool m_bHidden;  // src: GUESS (confidence: low)
    char m_ac011[7];  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    int m_iStyle;  // src: GUESS (confidence: low)
    char m_ac024[8];  // src: GUESS (confidence: low)
    Place_00602480 m_kPlace;  // src: GUESS (confidence: low)
    char m_ac030[0x6f0 - 0x30];  // src: GUESS (confidence: low)
    unsigned int m_uiModel;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_00602480
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iCivilization;  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
static __forceinline HexVector_004c0190 HexOf(const Place_00602480& kPlace)
{
    return HexVector_004c0190(kPlace.m_sX, kPlace.m_sY);
}
// src: GUESS (confidence: low)
class Pool_00602480
{
public:
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_uiSize; }
    // src: GUESS (confidence: low)
    __forceinline bool IsUsed(unsigned int ui) const { return ui < m_uiSize && !At(ui)->m_bHidden; }
    // src: GUESS (confidence: low)
    __forceinline Entry_00602480& operator[](unsigned int ui) { return *At(ui); }
    // src: GUESS (confidence: low)
    __forceinline Entry_00602480* At(unsigned int ui) const { return m_pkEntries + ui; }

    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiUsed;  // src: GUESS (confidence: low)
    Entry_00602480* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00603e40
{
public:
    // src: GUESS (confidence: low) [0x00602480]
    void OnEvent_00602480(int iMessage);

private:
    char m_ac00000[0x234];  // src: GUESS (confidence: low)
    Pool_00602480 m_kEntries;  // src: GUESS (confidence: low)
    char m_ac00248[0x1624b4 - 0x248];  // src: GUESS (confidence: low)
    Commands_0064b6d0 m_kQueue;  // src: GUESS (confidence: low)
    unsigned int m_bHeld : 1;  // src: GUESS (confidence: low)
};

void HandlerSet_00603e40::OnEvent_00602480(int iMessage)
{
    if (m_bHeld)
    {
        const Handler_00602480 kHandler(this, &HandlerSet_00603e40::OnEvent_00602480);
        m_kQueue.Add((const Block_0064b6d0*)iMessage, (const Block_0064b6d0*)&kHandler, 0);
        return;
    }
    const Message_00602480* pkMessage = (const Message_00602480*)iMessage;
    const unsigned int uiEntries = m_kEntries.size();
    for (unsigned int i = 0; i < uiEntries; ++i)
    {
        if (m_kEntries.IsUsed(i))
        {
            Entry_00602480& kEntry = m_kEntries[i];
            if (g_kModels_00602480.IsUsed(kEntry.m_uiModel) && kEntry.m_iPlayer == pkMessage->m_iPlayer && kEntry.m_iKind != 6)
            {
                kEntry.m_iStyle = GetCityStyle_005fbd10(pkMessage->m_iCivilization);
                const HexVector_004c0190 kHex(HexOf(kEntry.m_kPlace));
                ((TripleMarks_005fe070*)this)->Mark((const Triple_005fe070&)kHex, 5);
            }
        }
    }
}
