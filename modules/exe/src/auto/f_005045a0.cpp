// c5d-cflags: -/EHsc -/GL
// Takes over new kinds and values for a row's tracks, and starts fading those in or out whose kind changed.

// The number of a row, passed around as a struct of its own.
// src: GUESS (confidence: low)
struct RowId_005045a0
{
    unsigned int m_uiRow;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NewTracks_005045a0
{
    char m_acKinds[64];         // src: GUESS (confidence: low)
    float m_afValues[63];       // src: GUESS (confidence: low)
    unsigned char m_ucTracks;   // +0x13c  src: GUESS (confidence: low)
    __int64 m_iHasValue;        // +0x140  src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class UnkTimeline_005022e0
{
public:
    // src: GUESS (confidence: low) [0x005022e0]
    bool SetTrack(float fFrom, float fTo, float fStart, float fLength, const int* piKind, unsigned char ucState,
                  int iTrack);
};
// src: GUESS (confidence: low)
class UnkTimeline_00502180
{
public:
    // src: GUESS (confidence: low) [0x00502180]
    void ActivateAt(float fTime);
};
// src: GUESS (confidence: low)
class View_005022b0
{
public:
    // src: GUESS (confidence: low) [0x005022b0]
    void Update();
};
// src: GUESS (confidence: low)
struct ItemTableHolder_00501ec0
{
    // src: GUESS (confidence: low) [0x00501ee0]
    void SetValue_00501ee0(unsigned int uiItem, int iKind, float fValue);
};
// src: GUESS (confidence: low)
class BufferHost_008d03e0
{
public:
    // src: GUESS (confidence: low) [0x00836480]
    void SetByte(char cValue, unsigned int uiPlace);

    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Track_005045a0
{
    char m_ac00[11];  // src: GUESS (confidence: low)
    char m_cKind;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Row_005045a0
{
    char m_ac000[0x48];             // src: GUESS (confidence: low)
    float m_fLength;                // +0x048  src: GUESS (confidence: low)
    char m_ac04c[0x1d4 - 0x4c];     // src: GUESS (confidence: low)
    Track_005045a0 m_akTracks[32];  // +0x1d4  src: GUESS (confidence: low)
    BufferHost_008d03e0 m_kBytes;   // +0x354  src: GUESS (confidence: low)
    char m_ac358[0x380 - 0x358];    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Rows_005045a0
{
    int m_ai00[2];           // src: GUESS (confidence: low)
    Row_005045a0* m_pkRows;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00954d0c]
extern const float g_fStep_00954d0c;
// src: GUESS (confidence: low)
class Owner_005045a0
{
public:
    // src: GUESS (confidence: low) [0x005045a0]
    void SetTracks(int iUnused, RowId_005045a0 kId, const NewTracks_005045a0* pkNew);

    char m_ac00000[0xc10];            // src: GUESS (confidence: low)
    Rows_005045a0* m_pkRows;          // src: GUESS (confidence: low)
    char m_ac00c14[0x13ab8 - 0xc14];  // src: GUESS (confidence: low)
    float m_fTime;                    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005045a0]
void Owner_005045a0::SetTracks(int, RowId_005045a0 kId, const NewTracks_005045a0* pkNew)
{
    Row_005045a0& kRow = m_pkRows->m_pkRows[kId.m_uiRow];
    for (unsigned int i = 0; i < pkNew->m_ucTracks; ++i)
    {
        const float fOff = 0.0f;
        const float fOn = 1.0f;
        const char cKind = pkNew->m_acKinds[i];
        if (cKind != kRow.m_akTracks[i].m_cKind)
        {
            if (cKind == 0)
            {
                const int iKind = 1;
                ((UnkTimeline_005022e0*)&kRow)->SetTrack(fOn, fOff, m_fTime, kRow.m_fLength, &iKind, 0, i);
            }
            else
            {
                if (kRow.m_akTracks[i].m_cKind == 0)
                {
                    const int iKind = 1;
                    ((UnkTimeline_005022e0*)&kRow)->SetTrack(fOff, fOn, m_fTime, kRow.m_fLength, &iKind, cKind, i);
                }
                kRow.m_kBytes.SetByte(cKind, i);
            }
            kRow.m_akTracks[i].m_cKind = cKind;
        }
        if (pkNew->m_iHasValue & (1i64 << i))
            ((ItemTableHolder_00501ec0*)&kRow)->SetValue_00501ee0(i, 4, pkNew->m_afValues[i]);
    }
    ((UnkTimeline_00502180*)&kRow)->ActivateAt(m_fTime + g_fStep_00954d0c);
    ((View_005022b0*)&kRow)->Update();
}
