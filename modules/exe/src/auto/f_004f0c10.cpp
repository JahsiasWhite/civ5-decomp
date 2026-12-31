// c5d-cflags: -/EHsc -/GL
// Reads the hex grid's settings again when their file has changed.
// src: GUESS (confidence: low)
class FileWatch_004f0a30
{
public:
    // src: GUESS (confidence: low) [0x00795000]
    bool IsChanged() const;
    // src: GUESS (confidence: low) [0x00795040]
    void Reset();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004f0210]
void MakeHexCorners_004f0210(float fBorder);
// src: GUESS (confidence: low)
class HexGrid_004f0a30
{
public:
    // src: GUESS (confidence: low) [0x004f0c10]
    void CheckSettings(float);
private:
    // src: GUESS (confidence: low) [0x004f0a30]
    void LoadSettings();
    int m_ai00[13];  // src: GUESS (confidence: low)
    float m_fWidth;  // src: GUESS (confidence: low)
    FileWatch_004f0a30 m_kWatch;  // src: GUESS (confidence: low)
};

void HexGrid_004f0a30::CheckSettings(float)
{
    if (m_kWatch.IsChanged())
    {
        LoadSettings();
        MakeHexCorners_004f0210(m_fWidth);
        m_kWatch.Reset();
    }
}
