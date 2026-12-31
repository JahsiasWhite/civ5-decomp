// Writes that the mod data is complete.
// src: GUESS (confidence: low)
class Writer_0079fc00
{
public:
    // src: GUESS (confidence: low) [0x004220a0]
    Writer_0079fc00(void* pvBuffer, unsigned short usSize);
    // src: GUESS (confidence: low) [0x00420b70]
    bool WriteString(const char* szText);
    // src: GUESS (confidence: low) [0x004220e0]
    void Flush();
private:
    int m_aiData[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0079fc00
{
public:
    // src: GUESS (confidence: low) [0x0079fc00]
    void Write();
private:
    char m_ac00[4];  // src: GUESS (confidence: low)
    void* m_pvBuffer;  // src: GUESS (confidence: low)
    unsigned short m_usSize;  // src: GUESS (confidence: low)
};

void Object_0079fc00::Write()
{
    if (m_pvBuffer)
    {
        Writer_0079fc00 kWriter(m_pvBuffer, m_usSize);
        kWriter.WriteString("ModDataComplete");
        kWriter.Flush();
    }
}
