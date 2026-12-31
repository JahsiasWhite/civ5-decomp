// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The trade routes on the map: what happens with the messages about them.

// src: GUESS (confidence: low)
struct Place_005e9ed0
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_005e9bd0
{
    int m_iOwner;             // src: GUESS (confidence: low)
    int m_iRoute;             // +0x04, src: GUESS (confidence: low)
    int m_iUsed;              // +0x08, src: GUESS (confidence: low)
    int m_iKind;              // +0x0c, src: GUESS (confidence: low)
    bool m_bShown;            // +0x10, src: GUESS (confidence: low)
    Place_005e9ed0* m_pkWay;  // +0x14, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01891d50]
extern int g_iEntries_005e9bd0;
// src: GUESS (confidence: low) [0x01891d58]
extern Entry_005e9bd0 g_akEntries_005e9bd0[];
// src: GUESS (confidence: low) [0x005e9b60]
Entry_005e9bd0* GetFreeEntry_005e9b60();
// src: GUESS (confidence: low) [0x01891d05]
extern bool g_bShowB_01891d05;
// src: GUESS (confidence: low) [0x01891d04]
extern bool g_bShowA_01891d04;
// src: GUESS (confidence: low) [0x01891d00]
extern int g_iPlayer_01891d00;
// Says that the routes must be built again.
// src: GUESS (confidence: low) [0x01891d06]
extern bool g_entriesReset_01a0c77e;

// src: GUESS (confidence: low)
struct ShowMessage_005e9ea0
{
    bool m_bShow;   // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct AddMessage_005e9ed0
{
    int m_iOwner;                   // src: GUESS (confidence: low)
    int m_iRoute;                   // src: GUESS (confidence: low)
    int m_iKind;                    // src: GUESS (confidence: low)
    int m_iPlaces;                  // src: GUESS (confidence: low)
    Place_005e9ed0 m_akWay[0x100];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EntryMessage_005e9f40
{
    int m_iOwner;   // src: GUESS (confidence: low)
    bool m_bShown;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Routes_005e9e80
{
public:
    // src: GUESS (confidence: low) [0x005e9e80]
    void OnShowAll(const bool* pbShow);
    // src: GUESS (confidence: low) [0x005e9ea0]
    void OnShowPlayer(const ShowMessage_005e9ea0* pkMessage);
    // src: GUESS (confidence: low) [0x005e9ed0]
    void OnAdd(const AddMessage_005e9ed0* pkMessage);
    // src: GUESS (confidence: low) [0x005e9f40]
    void OnShowOne(const EntryMessage_005e9f40* pkMessage);
    // src: GUESS (confidence: low) [0x005e9f80]
    void OnRemove(const EntryMessage_005e9f40* pkMessage);
};

void Routes_005e9e80::OnShowAll(const bool* pbShow)
{
    if (g_bShowB_01891d05 != *pbShow)
    {
        g_bShowB_01891d05 = *pbShow;
        g_entriesReset_01a0c77e = true;
    }
}

void Routes_005e9e80::OnShowPlayer(const ShowMessage_005e9ea0* pkMessage)
{
    if (g_bShowA_01891d04 != pkMessage->m_bShow || g_iPlayer_01891d00 != pkMessage->m_iPlayer)
    {
        g_bShowA_01891d04 = pkMessage->m_bShow;
        g_iPlayer_01891d00 = pkMessage->m_iPlayer;
        g_entriesReset_01a0c77e = true;
    }
}

void Routes_005e9e80::OnAdd(const AddMessage_005e9ed0* pkMessage)
{
    Entry_005e9bd0* pkEntry = GetFreeEntry_005e9b60();
    if (pkEntry)
    {
        pkEntry->m_iOwner = pkMessage->m_iOwner;
        pkEntry->m_iRoute = pkMessage->m_iRoute;
        pkEntry->m_bShown = true;
        pkEntry->m_iKind = pkMessage->m_iKind;
        int iPlaces = pkMessage->m_iPlaces;
        if (iPlaces > 0x100)
            iPlaces = 0x100;
        for (int i = 0; i < iPlaces; ++i)
        {
            pkEntry->m_pkWay[i].m_iX = pkMessage->m_akWay[i].m_iX;
            pkEntry->m_pkWay[i].m_iY = pkMessage->m_akWay[i].m_iY;
        }
        pkEntry->m_iUsed = iPlaces;
        g_entriesReset_01a0c77e = true;
    }
}

void Routes_005e9e80::OnShowOne(const EntryMessage_005e9f40* pkMessage)
{
    int i = g_iEntries_005e9bd0;
    while (i != 0)
    {
        --i;
        Entry_005e9bd0& kEntry = g_akEntries_005e9bd0[i];
        if (kEntry.m_iOwner == pkMessage->m_iOwner)
            kEntry.m_bShown = pkMessage->m_bShown;
    }
}

void Routes_005e9e80::OnRemove(const EntryMessage_005e9f40* pkMessage)
{
    int i = g_iEntries_005e9bd0;
    while (i != 0)
    {
        --i;
        if (g_akEntries_005e9bd0[i].m_iOwner == pkMessage->m_iOwner)
        {
            g_akEntries_005e9bd0[i].m_iUsed = 0;
            g_entriesReset_01a0c77e = true;
        }
    }
    if (g_iPlayer_01891d00 == pkMessage->m_iOwner)
    {
        g_iPlayer_01891d00 = 0;
        g_bShowA_01891d04 = false;
        g_entriesReset_01a0c77e = true;
    }
}
