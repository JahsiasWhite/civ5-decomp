// c5d-cflags: -/EHsc +/GS-
// Closes all connections of a server and frees its listener.
// src: GUESS (confidence: low) [0x0045e060]
void operator delete(void* pMemory);
// src: GUESS (confidence: low)
class Table_00421f40
{
public:
    // src: GUESS (confidence: low)
    ~Table_00421f40()
    {
        Clear();
        operator delete(m_pData);
    }
    // src: GUESS (confidence: low) [0x00421f40]
    void Clear();

    // src: GUESS (confidence: low)
    void* m_pData;
};
// src: GUESS (confidence: low)
class StreamSocket_0042e500
{
public:
    // src: GUESS (confidence: low)
    __forceinline virtual ~StreamSocket_0042e500() { Close(); }
    // src: GUESS (confidence: low) [0x0042e050]
    void Close();

    // src: GUESS (confidence: low)
    char m_ac04[0x18];
};
// src: GUESS (confidence: low)
class Channel_00782640 : public StreamSocket_0042e500
{
public:
    // src: GUESS (confidence: low)
    __forceinline virtual ~Channel_00782640() {}

    // src: GUESS (confidence: low)
    Table_00421f40 m_kTable;
};
// src: GUESS (confidence: low)
class Part_0079ccf0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part_0079ccf0();
};
// src: GUESS (confidence: low)
struct PartHolder_0079ccf0
{
    __forceinline ~PartHolder_0079ccf0()
    {
        if (m_pkPart)
        {
            m_pkPart->~Part_0079ccf0();
            m_pkPart = 0;
        }
    }
    // src: GUESS (confidence: low)
    Part_0079ccf0* m_pkPart;
};
// src: GUESS (confidence: low)
struct Listener_0079ccf0
{
    // src: GUESS (confidence: low)
    __forceinline ~Listener_0079ccf0() {}
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    PartHolder_0079ccf0 m_kPart;
    // src: GUESS (confidence: low)
    char m_ac08[0x18];
    // src: GUESS (confidence: low)
    Channel_00782640 m_kChannel;
};
// src: GUESS (confidence: low)
class Owner_00420cd0
{
public:
    // src: GUESS (confidence: low) [0x00420c70]
    ~Owner_00420cd0();
    // src: GUESS (confidence: low) [0x00420cd0]
    void CloseAll();
    // src: GUESS (confidence: low)
    virtual void fn00();

    // src: GUESS (confidence: low)
    char m_ac04[0x1f854];
};
// src: GUESS (confidence: low)
class Pool_0079cbe0 : public Owner_00420cd0
{
public:
    // src: GUESS (confidence: low) [0x0079ccf0]
    ~Pool_0079cbe0();
    // src: GUESS (confidence: low)
    virtual void fn00();

    // src: GUESS (confidence: low)
    Listener_0079ccf0* m_pkListener;
};

// src: GUESS (confidence: low) [0x0079ccf0]
Pool_0079cbe0::~Pool_0079cbe0()
{
    CloseAll();
    Listener_0079ccf0* pkListener = m_pkListener;
    if (pkListener)
    {
        pkListener->~Listener_0079ccf0();
        operator delete(pkListener);
    }
    m_pkListener = 0;
}
