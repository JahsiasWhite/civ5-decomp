// c5d-cflags: -/EHsc -/GL
// Goes over to the songs of a player: those of the first player if this one has none, for war or for peace.
#include <list>

// src: GUESS (confidence: low)
struct Playlist_0078ee80
{
    int m_ai00[14];   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Record_0078ee80
{
    int m_iPlayer;                    // src: GUESS (confidence: low)
    int m_i04;                        // src: GUESS (confidence: low)
    Playlist_0078ee80 m_akLists[2];   // src: GUESS (confidence: low)
    bool m_bWar;                      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_0078f220
{
public:
    // src: GUESS (confidence: low) [0x0078ee80]
    void SelectEntry_0078ee80(int iEntry);
    // src: GUESS (confidence: low)
    __forceinline Record_0078ee80* Find(int iPlayer)
    {
        for (std::list<Record_0078ee80>::iterator it = m_kRecords.begin(); it != m_kRecords.end(); ++it)
        {
            Record_0078ee80& kRecord = *it;
            if (iPlayer == kRecord.m_iPlayer)
                return &kRecord;
        }
        return &m_kRecords.front();
    }

    int m_i00;                               // src: GUESS (confidence: low)
    std::list<Record_0078ee80> m_kRecords;   // src: GUESS (confidence: low)
    Playlist_0078ee80* m_pkList;             // src: GUESS (confidence: low)
    Record_0078ee80* m_pkRecord;             // src: GUESS (confidence: low)
    char m_ac18[0x29];                       // src: GUESS (confidence: low)
    bool m_bChanged;                         // src: GUESS (confidence: low)
};

void HandlerSet_0078f220::SelectEntry_0078ee80(int iEntry)
{
    Record_0078ee80* pkRecord = Find(iEntry);
    if (m_pkRecord != pkRecord)
    {
        m_pkRecord = pkRecord;
        m_bChanged = true;
    }
    Playlist_0078ee80* pkList = m_pkRecord->m_bWar ? &m_pkRecord->m_akLists[1] : &m_pkRecord->m_akLists[0];
    if (m_pkList != pkList)
    {
        m_pkList = pkList;
        m_bChanged = true;
    }
}
