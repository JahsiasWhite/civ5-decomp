// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Moves the marks of the small map on by the time that has passed: blinks them, and removes those whose time is over.

// src: GUESS (confidence: low)
struct Mark_005e3a40
{
    int m_iNumber;  // src: GUESS (confidence: low)
    unsigned char m_ucRed;  // src: GUESS (confidence: low)
    unsigned char m_ucGreen;  // src: GUESS (confidence: low)
    unsigned char m_ucBlue;  // src: GUESS (confidence: low)
    unsigned char m_ucAlpha;  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fSize;  // src: GUESS (confidence: low)
    float m_fSpeed;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
    float m_fEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Marks_005e3a40
{
    // src: GUESS (confidence: low)
    __forceinline Mark_005e3a40& operator[](unsigned int i) { return m_pkData[i]; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_uiSize; }
    // src: GUESS (confidence: low)
    __forceinline Mark_005e3a40& back() { return m_pkData[m_uiSize - 1]; }
    // src: GUESS (confidence: low)
    __forceinline void pop_back() { --m_uiSize; }
    Mark_005e3a40* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entries_005e4040
{
    char m_ac00000[0x400a4];  // src: GUESS (confidence: low)
    Marks_005e3a40 m_kMarks;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lists_005e4040
{
public:
    // src: GUESS (confidence: low) [0x005e2ad0]
    Entries_005e4040* Get(int iQuality);
};
// src: GUESS (confidence: low) [0x018918c0]
extern int g_iQuality_005e2a70;
// src: GUESS (confidence: low)
class Commands_0061d580
{
public:
    // src: GUESS (confidence: low) [0x004c73f0]
    void Clear();
private:
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_005e4100
{
public:
    // src: GUESS (confidence: low) [0x005e3a40]
    void Update_005e3a40(float fTime);

private:
    int m_ai00[2];  // src: GUESS (confidence: low)
    Commands_0061d580 m_kQueue;  // +0x08, src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_bDeferred : 1;  // +0x18, src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiChanged;  // +0x1c, src: GUESS (confidence: low)
};

void HandlerSet_005e4100::Update_005e3a40(float fTime)
{
    m_kQueue.Clear();
    Entries_005e4040* pkEntries = ((Lists_005e4040&)g_iQuality_005e2a70).Get(g_iQuality_005e2a70);
    for (unsigned int i = 0; i < pkEntries->m_kMarks.size(); ++i)
    {
        pkEntries->m_kMarks[i].m_fTime += fTime;
        if (pkEntries->m_kMarks[i].m_fSpeed > 0.0f)
        {
            const unsigned char ucAlpha = (unsigned char)(((int)(pkEntries->m_kMarks[i].m_fTime / pkEntries->m_kMarks[i].m_fSpeed) & 1) - 1);
            if (ucAlpha != pkEntries->m_kMarks[i].m_ucAlpha)
            {
                m_uiChanged |= 0x10;
                pkEntries->m_kMarks[i].m_ucAlpha = ucAlpha;
            }
        }
    }
    for (unsigned int i = 0; i < pkEntries->m_kMarks.size();)
    {
        if (pkEntries->m_kMarks[i].m_fEnd > 0.0f && pkEntries->m_kMarks[i].m_fTime >= pkEntries->m_kMarks[i].m_fEnd)
        {
            m_uiChanged |= 0x10;
            pkEntries->m_kMarks[i] = pkEntries->m_kMarks.back();
            pkEntries->m_kMarks.pop_back();
        }
        else
        {
            ++i;
        }
    }
}
