// c5d-cflags: -/EHsc -/GL +/GS-
// Handler: a city's side of a plot changed. Marks the entries at that plot, or all of them, and updates those that are
// ready; what isn't ready yet is kept for later.
// src: GUESS (confidence: low)
class Player_0065a4b0
{
public:
    // src: GUESS (confidence: low) [0x0065a660]
    void PostUpdate();
};
// src: GUESS (confidence: low)
struct Entry_0065bf30
{
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;
    // src: GUESS (confidence: low)
    unsigned int m_uiPrevious;
    // src: GUESS (confidence: low)
    unsigned char m_ucSide : 2;
    // src: GUESS (confidence: low)
    unsigned char m_ucFlags : 6;
    // src: GUESS (confidence: low)
    char m_ac009[0xc78 - 0x009];
    // src: GUESS (confidence: low)
    int m_iPlot;
    // src: GUESS (confidence: low)
    char m_acc7c[0x10];
    // src: GUESS (confidence: low)
    bool m_bWaiting;
    // src: GUESS (confidence: low)
    char m_acc8d[7];
    // src: GUESS (confidence: low)
    bool m_bReady;
    // src: GUESS (confidence: low)
    char m_acc95[3];
};
// src: GUESS (confidence: low)
class Entries_0065bf30
{
public:
    // src: GUESS (confidence: low)
    struct iterator
    {
        // src: GUESS (confidence: low)
        __forceinline iterator() {}
        // src: GUESS (confidence: low)
        __forceinline iterator(unsigned int uiPos, Entries_0065bf30* pList) : m_pFastList(pList), m_uiCurrPos(uiPos) {}
        // src: GUESS (confidence: low)
        __forceinline Entry_0065bf30& operator*() const { return m_pFastList->m_pkData[m_uiCurrPos]; }
        // src: GUESS (confidence: low)
        __forceinline iterator& operator++()
        {
            Entry_0065bf30* const& pkData = m_pFastList->m_pkData;
            m_uiCurrPos = m_uiCurrPos == 0xfffffff ? m_pFastList->m_uiFirst : pkData[m_uiCurrPos].m_uiNext;
            return *this;
        }
        // src: GUESS (confidence: low)
        __forceinline bool operator!=(const iterator& kOther) const { return m_uiCurrPos != kOther.m_uiCurrPos; }

        // src: GUESS (confidence: low)
        Entries_0065bf30* m_pFastList;
        // src: GUESS (confidence: low)
        unsigned int m_uiCurrPos;
    };
    // src: GUESS (confidence: low)
    __forceinline iterator begin() { return iterator(m_uiFirst, this); }
    // src: GUESS (confidence: low)
    __forceinline iterator end() { return iterator(0xfffffff, this); }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetNext(unsigned int uiEntry) const { return uiEntry == 0xfffffff ? m_uiFirst
        : m_pkData[uiEntry].m_uiNext; }

    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    Entry_0065bf30* m_pkData;
    // src: GUESS (confidence: low)
    int m_ai0c[3];
    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;
};
// src: GUESS (confidence: low)
struct Block_0064b6d0;
// src: GUESS (confidence: low)
class Commands_0064b6d0
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(const Block_0064b6d0* pkBlock, const Block_0064b6d0* pkArgument, int iKind);

    // src: GUESS (confidence: low)
    int m_ai00[4];
    // src: GUESS (confidence: low)
    unsigned char m_bHeld : 1;
};
// src: GUESS (confidence: low)
struct Event_0065bf30
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    short m_sX;
    // src: GUESS (confidence: low)
    short m_sY;
    // src: GUESS (confidence: low)
    unsigned char m_ucSide;
    // src: GUESS (confidence: low)
    char m_cAll;
};
// src: GUESS (confidence: low)
class HandlerSet_0065c0d0
{
public:
    // src: GUESS (confidence: low) [0x0065bf30]
    void OnEvent_0065bf30(int iArg);
private:
    // src: GUESS (confidence: low)
    struct Call_0065bf30
    {
        // src: GUESS (confidence: low)
        HandlerSet_0065c0d0* m_pkTarget;
        // src: GUESS (confidence: low)
        void (HandlerSet_0065c0d0::*m_pfnMethod)(int);
    };
    // src: GUESS (confidence: low)
    __forceinline void Defer(Commands_0064b6d0& kCommands, int iArg)
    {
        Call_0065bf30 kCall;
        kCall.m_pfnMethod = &HandlerSet_0065c0d0::OnEvent_0065bf30;
        kCall.m_pkTarget = this;
        kCommands.Add((const Block_0064b6d0*)iArg, (const Block_0064b6d0*)&kCall, 0);
    }

    // src: GUESS (confidence: low)
    int m_i00000;
    // src: GUESS (confidence: low)
    Entries_0065bf30 m_kEntries;
    // src: GUESS (confidence: low)
    char m_ac00020[0x60bcc - 0x20];
    // src: GUESS (confidence: low)
    Commands_0064b6d0 m_kFirst;
    // src: GUESS (confidence: low)
    Commands_0064b6d0 m_kSecond;
};

// src: GUESS (confidence: low)
void HandlerSet_0065c0d0::OnEvent_0065bf30(int iArg)
{
    const bool bAll = ((const Event_0065bf30*)iArg)->m_cAll != 0;
    const unsigned char ucSide = ((const Event_0065bf30*)iArg)->m_ucSide;
    if (m_kSecond.m_bHeld)
    {
        if (m_kFirst.m_bHeld)
        {
            Defer(m_kFirst, iArg);
            return;
        }
        bool bWaiting = false;
        Entries_0065bf30::iterator it;
        for (it = m_kEntries.begin(); it != m_kEntries.end(); ++it)
        {
            if (!bAll)
            {
                const int iPlot = (*it).m_iPlot;
                if (((const Event_0065bf30*)iArg)->m_sX != (short)iPlot || ((const Event_0065bf30*)iArg)->m_sY != (short)((unsigned int)iPlot >> 16))
                    continue;
            }
            (*it).m_ucSide = ucSide;
            if ((*it).m_bReady)
                ((Player_0065a4b0*)((char*)&(*it) + 8))->PostUpdate();
            else
            {
                bWaiting = true;
                (*it).m_bWaiting = true;
            }
        }
        if (bWaiting)
            Defer(m_kSecond, iArg);
    }
    else
    {
        Entries_0065bf30::iterator it;
        for (it = m_kEntries.begin(); it != m_kEntries.end(); ++it)
        {
            if ((*it).m_bWaiting && (*it).m_bReady)
                ((Player_0065a4b0*)((char*)&(*it) + 8))->PostUpdate();
        }
    }
}
