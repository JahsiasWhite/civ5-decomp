// c5d-cflags: -/EHsc
// Destroys the game's network session object at the end of the program: a file that also has room for messages.

// src: GUESS (confidence: medium) [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
class Elems_00937390
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Elems_00937390()
    {
        if (m_pBegin)
            FireFreeAligned(m_pBegin);
        m_pBegin = 0;
        m_pEnd = 0;
        m_pCapacityEnd = 0;
    }

    int m_i00;             // src: GUESS (confidence: low)
    void* m_pBegin;        // src: GUESS (confidence: low)
    void* m_pEnd;          // src: GUESS (confidence: low)
    void* m_pCapacityEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_005f3300
{
public:
    // src: GUESS (confidence: low) [0x005f3300]
    ~Part_005f3300();

    char m_acData[0x180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_00937390 : public Part_005f3300
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Queue_00937390() {}

    int m_i180;               // src: GUESS (confidence: low)
    Elems_00937390 m_kElems;  // +0x184, src: GUESS (confidence: low)
    int m_iMode;              // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class File_00937390
{
public:
    // src: GUESS (confidence: low) [0x0045a1c0]
    virtual ~File_00937390();

    char m_acData[0x2fc];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Session_00937390 : public Queue_00937390, public File_00937390
{
public:
    // src: GUESS (confidence: low) [0x00498120]
    Session_00937390();
    // src: GUESS (confidence: low)
    virtual __forceinline ~Session_00937390() {}
};
// src: GUESS (confidence: low) [0x02895200]
Session_00937390 g_kSession_02895200;
