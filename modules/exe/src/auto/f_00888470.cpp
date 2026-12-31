// c5d-cflags: -/EHsc
// Constructor of a channel for streamed sounds, which holds a file reader.
// src: GUESS (confidence: low)
class File_0046cc20
{
public:
    // src: GUESS (confidence: low) [0x0046cc20]
    File_0046cc20(const wchar_t* szName, int iMode, int i2, int i3);
    virtual void V00();
    int m_ai04[0x8c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class File_00888470 : public File_0046cc20
{
public:
    // src: GUESS (confidence: low)
    __forceinline File_00888470() : File_0046cc20(0, 1, 0, 0)
    {
        m_i238 = 0;
        m_i23c = 0;
        m_i234 = 0;
    }
    virtual void V00();
    int m_i234;  // src: GUESS (confidence: low)
    int m_i238;  // src: GUESS (confidence: low)
    int m_i23c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Channel_00888470
{
public:
    // src: GUESS (confidence: low) [0x00888470]
    Channel_00888470();

    int m_ai00[2];  // src: GUESS (confidence: low)
    File_00888470 m_kFile;  // src: GUESS (confidence: low)
};

Channel_00888470::Channel_00888470()
{
}
