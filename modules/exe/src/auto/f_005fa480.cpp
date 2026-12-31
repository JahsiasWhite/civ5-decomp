// c5d-cflags: -/EHsc
// Takes over the settings that come with an event, and keeps the first of them a second time.

// src: GUESS (confidence: low)
struct Settings_005fa480
{
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_ai04[0x20];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00603e40
{
public:
    // src: GUESS (confidence: low) [0x005fa480]
    void OnEvent_005fa480(int iArg);

    char m_ac000[0x28];  // src: GUESS (confidence: low)
    Settings_005fa480 m_kSettings;  // src: GUESS (confidence: low)
    char m_ac0ac[0x248 - 0xac];  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
};

void HandlerSet_00603e40::OnEvent_005fa480(int iArg)
{
    m_kSettings = *(const Settings_005fa480*)iArg;
    m_iFirst = m_kSettings.m_iFirst;
}
