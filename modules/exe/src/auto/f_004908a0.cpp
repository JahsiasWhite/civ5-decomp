// c5d-cflags: -/EHsc
// Hands the next part of a file on to a sink: first what is left in the buffer, then what the file gives.
// src: GUESS (confidence: low)
class Sink_00490b00
{
public:
    virtual void V0();  // src: GUESS (confidence: low)
    virtual void V1();  // src: GUESS (confidence: low)
    virtual void V2();  // src: GUESS (confidence: low)
    virtual void V3();  // src: GUESS (confidence: low)
    virtual void V4();  // src: GUESS (confidence: low)
    virtual void V5();  // src: GUESS (confidence: low)
    virtual void V6();  // src: GUESS (confidence: low)
    virtual void V7();  // src: GUESS (confidence: low)
    virtual void V8();  // src: GUESS (confidence: low)
    virtual void V9();  // src: GUESS (confidence: low)
    virtual void V10();  // src: GUESS (confidence: low)
    virtual void V11();  // src: GUESS (confidence: low)
    virtual void V12();  // src: GUESS (confidence: low)
    virtual void V13();  // src: GUESS (confidence: low)
    virtual void V14();  // src: GUESS (confidence: low)
    virtual void V15();  // src: GUESS (confidence: low)
    virtual void V16();  // src: GUESS (confidence: low)
    virtual void V17();  // src: GUESS (confidence: low)
    virtual void V18();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual int Write(const void* pData, unsigned int uiBytes);
};
// src: GUESS (confidence: low)
class File_0046ccc0
{
public:
    // src: GUESS (confidence: low) [0x0046d300]
    int ReadDirect(void* pData, unsigned int uiBytes);
};
// src: GUESS (confidence: low)
class Stream_004908a0
{
public:
    virtual void V0();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x004908a0]
    virtual int Pump_004908a0(Sink_00490b00* pkSink);
    virtual void V2();  // src: GUESS (confidence: low)
    virtual void V3();  // src: GUESS (confidence: low)
    virtual void V4();  // src: GUESS (confidence: low)
    virtual void V5();  // src: GUESS (confidence: low)
    virtual void Rewind();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetLeftI() const { if (m_uiEnd < m_uiAt) return 0; return m_uiEnd - m_uiAt; }
    // src: GUESS (confidence: low)
    int ReadFile(unsigned int uiBytes) { return m_pkFile->ReadDirect(m_pBuffer, uiBytes); }
    // src: GUESS (confidence: low)
    unsigned int GetLeft() const
    {
        const unsigned int uiAt = m_uiAt;
        return m_uiEnd >= uiAt ? m_uiEnd - uiAt : 0;
    }
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    unsigned int m_uiEnd;  // src: GUESS (confidence: low)
    unsigned int m_uiAt;  // src: GUESS (confidence: low)
    File_0046ccc0* m_pkFile;  // src: GUESS (confidence: low)
    char* m_pBuffer;  // src: GUESS (confidence: low)
};

int Stream_004908a0::Pump_004908a0(Sink_00490b00* pkSink)
{
    int iDone = 0;
    unsigned int uiLeft = GetLeft();
    if (uiLeft > 0)
    {
        iDone = pkSink->Write(m_pBuffer + m_uiAt, uiLeft);
        Rewind();
    }
    m_uiEnd = ReadFile(m_uiCapacity);
    const unsigned int uiLeft2 = GetLeft();
    if (uiLeft2)
    {
        iDone += pkSink->Write(m_pBuffer + m_uiAt, uiLeft2);
        m_uiAt += uiLeft2;
    }
    Rewind();
    return iDone;
}
