// Notes the sampling mode and shows its name.
// src: GUESS (confidence: low)
class Label_00503850
{
public:
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
};
// src: GUESS (confidence: low)
class Object_00503850
{
public:
    // src: GUESS (confidence: low) [0x00503850]
    void OnMode(const int* piMode);
private:
    char m_ac00[80584];  // src: GUESS (confidence: low)
    int m_iMode;  // src: GUESS (confidence: low)
    char m_ac13acc[8];  // src: GUESS (confidence: low)
    Label_00503850 m_kLabel;  // src: GUESS (confidence: low)
};

void Object_00503850::OnMode(const int* piMode)
{
    m_iMode = *piMode;
    if (m_iMode == 1)
        m_kLabel.SetText("Sample Normal");
    else if (m_iMode == 2)
        m_kLabel.SetText("Sample Accelerated");
    else
        m_kLabel.SetText("Sample DAG");
}
