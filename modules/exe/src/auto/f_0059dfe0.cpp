// c5d-cflags: -/EHsc -/GL
// Shuts the particle systems of a view down: runs the calls that wait, drops the queues, empties both tables and deletes the host.
// src: EXE [0x0045e060]
void operator delete(void* p);

// src: GUESS (confidence: low)
class Object_0059d620
{
public:
    // src: GUESS (confidence: low) [0x0059d620]
    void PassHandlers();
};
// src: GUESS (confidence: low)
struct Queue_0059cb90
{
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;   // src: GUESS (confidence: low)
    void* m_pvData;         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CallQueues_0059cb90
{
public:
    // src: GUESS (confidence: low) [0x0059cb90]
    void RunAll();
    // src: GUESS (confidence: low)
    __forceinline void RemoveAll()
    {
        RunAll();
        for (int i = 0; i < 16; ++i)
            m_akQueues[i].m_uiSize = 0;
    }

    Queue_0059cb90 m_akQueues[16];  // src: GUESS (confidence: low)
    int m_i0c0;
};
// src: GUESS (confidence: low)
class Hash_0059e070
{
public:
    // src: GUESS (confidence: low) [0x005a97c0]
    void clear();
    char m_ac00[0x2c];
};
// src: GUESS (confidence: low)
class Owner_005a4500
{
public:
    // src: GUESS (confidence: low) [0x005a4500]
    ~Owner_005a4500();
};
// src: GUESS (confidence: low)
class System_0059dc20 : public Owner_005a4500
{
public:
    // src: GUESS (confidence: low) [0x005a3fe0]
    void Clear();
};
// src: GUESS (confidence: low)
class Host_0059f5e0 : public System_0059dc20
{
public:
    // src: GUESS (confidence: low) [0x005a3960]
    void Clear();
    int m_i00;
};
// src: GUESS (confidence: low)
class System_0059e070
{
public:
    // src: GUESS (confidence: low) [0x0059dfe0]
    void Close();
    int m_i00;
    CallQueues_0059cb90 m_kCalls;  // src: GUESS (confidence: low)
    Host_0059f5e0* m_pkHost;       // src: GUESS (confidence: low)
    int m_i0cc;
    Hash_0059e070 m_kFirst;        // src: GUESS (confidence: low)
    Hash_0059e070 m_kSecond;       // src: GUESS (confidence: low)
};

void System_0059e070::Close()
{
    ((Object_0059d620*)this)->PassHandlers();
    m_kCalls.RemoveAll();
    m_kFirst.clear();
    m_kSecond.clear();
    if (m_pkHost)
        m_pkHost->Clear();
    if (m_pkHost)
    {
        m_pkHost->System_0059dc20::Clear();
        delete (Owner_005a4500*)m_pkHost;
        m_pkHost = 0;
    }
}
