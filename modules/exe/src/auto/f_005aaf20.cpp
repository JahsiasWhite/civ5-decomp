// Keys that change one setting of the fog by a fixed step, up or down.

// src: GUESS (confidence: low)
class Fog_005aabc0
{
public:
    // src: GUESS (confidence: low) [0x005aaf20]
    void OnDensity_005aaf20(int iDirection, int iValue2);
    // src: GUESS (confidence: low) [0x005aaf60]
    void OnSpeed_005aaf60(int iDirection, int iValue2);
    // src: GUESS (confidence: low) [0x005aafa0]
    void OnDrag_005aafa0(int iDirection, int iValue2);
    // src: GUESS (confidence: low) [0x005aafe0]
    void OnMasterSize_005aafe0(int iDirection, int iValue2);
    // src: GUESS (confidence: low) [0x005ab020]
    void OnForceStrength_005ab020(int iDirection, int iValue2);
    // src: GUESS (confidence: low) [0x005ab060]
    void OnMaxRotate_005ab060(int iDirection, int iValue2);
    // src: GUESS (confidence: low) [0x005aabc0]
    void UpdateSettings();

private:
    // src: GUESS (confidence: low)
    __forceinline void Change(float& fSetting, int iDirection, float fStep)
    {
        float fSign = 1.0f;
        if (iDirection == 2)
            fSign = -1.0f;
        fSetting += fSign * fStep;
        UpdateSettings();
    }

    char m_pad[0x1308];      // src: GUESS (confidence: low)
    float m_fDensity;        // src: GUESS (confidence: low)
    float m_fSpeed;          // src: GUESS (confidence: low)
    float m_fDrag;           // src: GUESS (confidence: low)
    float m_fMasterSize;     // src: GUESS (confidence: low)
    float m_fForceStrength;  // src: GUESS (confidence: low)
    float m_fMaxRotate;      // src: GUESS (confidence: low)
};

void Fog_005aabc0::OnDensity_005aaf20(int iDirection, int)
{
    Change(m_fDensity, iDirection, 5.0f);
}
void Fog_005aabc0::OnSpeed_005aaf60(int iDirection, int)
{
    Change(m_fSpeed, iDirection, 0.5f);
}
void Fog_005aabc0::OnDrag_005aafa0(int iDirection, int)
{
    Change(m_fDrag, iDirection, 0.00025f);
}
void Fog_005aabc0::OnMasterSize_005aafe0(int iDirection, int)
{
    Change(m_fMasterSize, iDirection, 0.01f);
}
void Fog_005aabc0::OnForceStrength_005ab020(int iDirection, int)
{
    Change(m_fForceStrength, iDirection, 5e-06f);
}
void Fog_005aabc0::OnMaxRotate_005ab060(int iDirection, int)
{
    Change(m_fMaxRotate, iDirection, 0.002f);
}
