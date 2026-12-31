// c5d-cflags: -/EHsc -/GL
// Plays the next step of the demo, after starting it when it wasn't running yet.
// src: GUESS (confidence: low)
struct Record_004bde10
{
    int m_iKind;  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004ba530]
void* AllocRecord_004bde10();
// src: GUESS (confidence: low)
class Viewer_004bf750
{
public:
    // src: GUESS (confidence: low) [0x004bd980]
    void PlayDemo(int iUnused1, int iUnused2);
private:
    // src: GUESS (confidence: low) [0x004bb630]
    void ShowDemoMode(bool bShow);
    // src: GUESS (confidence: low) [0x004bd4b0]
    void HideErrors(bool bHide);
    // src: GUESS (confidence: low)
    __forceinline void Queue(Record_004bde10* pkRecord, int iKind, bool bFlag, int iTime, int iNext)
    {
        pkRecord->m_iKind = iKind;
        pkRecord->m_bFlag = bFlag;
        m_iTime -= iTime;
        m_iStep = iNext;
    }
    char m_ac000[0xb6a];  // src: GUESS (confidence: low)
    bool m_bDemo;  // src: GUESS (confidence: low)
    int m_iTime;  // src: GUESS (confidence: low)
    int m_iStep;  // src: GUESS (confidence: low)
};

void Viewer_004bf750::PlayDemo(int, int)
{
    if (!m_bDemo)
    {
        ShowDemoMode(true);
        m_iStep = 1;
        HideErrors(false);
    }
    m_bDemo = true;
    Record_004bde10* pkRecord = static_cast<Record_004bde10*>(AllocRecord_004bde10());
    switch (m_iStep)
    {
    case 1:
        Queue(pkRecord, 1, true, 700, 2);
        break;
    case 2:
        Queue(pkRecord, 9, false, 320, 3);
        break;
    case 3:
        Queue(pkRecord, 16, false, 260, 4);
        break;
    case 4:
        Queue(pkRecord, 30, false, 260, 5);
        break;
    case 5:
        Queue(pkRecord, 31, false, 260, 6);
        break;
    case 6:
        Queue(pkRecord, 17, false, 260, 7);
        break;
    case 7:
        Queue(pkRecord, 15, false, 820, 8);
        break;
    case 8:
        Queue(pkRecord, 6, false, 860, 9);
        break;
    case 9:
        Queue(pkRecord, 40, false, 260, 10);
        break;
    case 10:
        Queue(pkRecord, 41, false, 260, 11);
        break;
    case 11:
        Queue(pkRecord, 16, false, 260, 12);
        break;
    case 12:
        Queue(pkRecord, 17, false, 560, 13);
        break;
    case 13:
        Queue(pkRecord, 3, false, 960, 14);
        break;
    case 14:
        Queue(pkRecord, 5, true, 900, 15);
        break;
    case 15:
        Queue(pkRecord, 7, true, 620, 16);
        break;
    case 16:
        Queue(pkRecord, 8, true, 860, 17);
        break;
    case 17:
        Queue(pkRecord, 2, true, 460, 1);
        break;
    }
}
