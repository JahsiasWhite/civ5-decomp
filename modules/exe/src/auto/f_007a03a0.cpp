// Writes the map's version.
// src: GUESS (confidence: low)
class Writer_007a03a0
{
public:
    // src: GUESS (confidence: low) [0x004220a0]
    Writer_007a03a0(void* pvBuffer, unsigned short usSize);
    // src: GUESS (confidence: low) [0x00420b70]
    bool WriteString(const char* szText);
    // src: GUESS (confidence: low) [0x004220e0]
    void Flush();
    // src: GUESS (confidence: low)
    void WriteInt(int iValue) { if (m_uiLeft >= 4) { *m_piNext = iValue; m_uiLeft -= 4; m_piNext++; } }
private:
    int* m_piNext;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    unsigned int m_uiLeft;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_007a03a0
{
public:
    // src: GUESS (confidence: low) [0x007a03a0]
    void Write();
private:
    char m_ac00[4];  // src: GUESS (confidence: low)
    void* m_pvBuffer;  // src: GUESS (confidence: low)
    unsigned short m_usSize;  // src: GUESS (confidence: low)
};

void Object_007a03a0::Write()
{
    if (m_pvBuffer)
    {
        Writer_007a03a0 kWriter(m_pvBuffer, m_usSize);
        kWriter.WriteString("MapVersion");
        kWriter.WriteInt(12);
        kWriter.Flush();
    }
}
