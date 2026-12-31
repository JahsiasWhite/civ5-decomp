// c5d-cflags: -/EHsc -/GL
// Sends an event with the contents of a stream to the other players: four kinds of event.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// A stream's bytes.
// src: GUESS (confidence: low)
class Stream_007d9840
{
public:
    // src: GUESS (confidence: low) [0x0047e450]
    ~Stream_007d9840();

    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct StringPair_004cbc50;
// The list of string pairs that goes with an event.
// src: GUESS (confidence: low)
class Pairs_006d1360
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Pairs_006d1360()
    {
        if (m_pkFirst)
        {
            Destroy(m_pkFirst, m_pkLast);
            FStringFree(m_pkFirst);
        }
        m_pkFirst = 0;
        m_pkLast = 0;
        m_pkEnd = 0;
    }

private:
    // src: GUESS (confidence: low) [0x006cd920]
    void Destroy(StringPair_004cbc50* pkFirst, StringPair_004cbc50* pkLast);

    int m_i00;                      // src: GUESS (confidence: low)
    StringPair_004cbc50* m_pkFirst;  // src: GUESS (confidence: low)
    StringPair_004cbc50* m_pkLast;   // src: GUESS (confidence: low)
    StringPair_004cbc50* m_pkEnd;    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Host_004976c0
{
    // src: GUESS (confidence: low) [0x007d3080]
    void VirtualCall(const void* pvMessage);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_004976c0* g_pHost_004976c0;

// src: GUESS (confidence: low)
class Source_007cea10;
// src: GUESS (confidence: low)
class Event_007cea10
{
public:
    // src: GUESS (confidence: low) [0x007cea10]
    Event_007cea10(int iOwner, int iTarget, Source_007cea10* pkSource, int iExtra);
    // src: GUESS (confidence: low)
    __forceinline ~Event_007cea10() {}

private:
    int m_ai00[14];            // src: GUESS (confidence: low)
    Stream_007d9840 m_kData;  // src: GUESS (confidence: low)
    Pairs_006d1360 m_kPairs;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Source_007cea70;
// src: GUESS (confidence: low)
class Message_007cea70
{
public:
    // src: GUESS (confidence: low) [0x007cea70]
    Message_007cea70(int iPlayer, short sFirst, short sSecond, const Source_007cea70* pkSource, int iExtra);
    // src: GUESS (confidence: low)
    __forceinline ~Message_007cea70() {}

private:
    int m_ai00[14];            // src: GUESS (confidence: low)
    Stream_007d9840 m_kData;  // src: GUESS (confidence: low)
    Pairs_006d1360 m_kPairs;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Source_007ce9b0;
// src: GUESS (confidence: low)
class Event_007ce9b0
{
public:
    // src: GUESS (confidence: low) [0x007ce9b0]
    Event_007ce9b0(int iOwner, int iTarget, Source_007ce9b0* pkSource, int iExtra);
    // src: GUESS (confidence: low)
    __forceinline ~Event_007ce9b0() {}

private:
    int m_ai00[14];            // src: GUESS (confidence: low)
    Stream_007d9840 m_kData;  // src: GUESS (confidence: low)
    Pairs_006d1360 m_kPairs;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Source_007cead0;
// src: GUESS (confidence: low)
class Event_007cead0
{
public:
    // src: GUESS (confidence: low) [0x007cead0]
    Event_007cead0(int iOwner, Source_007cead0* pkSource, int iExtra);
    // src: GUESS (confidence: low)
    __forceinline ~Event_007cead0() {}

private:
    int m_ai00[13];            // src: GUESS (confidence: low)
    Stream_007d9840 m_kData;  // src: GUESS (confidence: low)
    Pairs_006d1360 m_kPairs;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006d1360]
void __stdcall SendEvent_006d1360(int iOwner, int iTarget, Source_007cea10* pkSource, int iExtra)
{
    Event_007cea10 kEvent(iOwner, iTarget, pkSource, iExtra);
    g_pHost_004976c0->VirtualCall(&kEvent);
}

// src: GUESS (confidence: low) [0x006d13e0]
void __stdcall SendEvent_006d13e0(int iPlayer, short sFirst, short sSecond, const Source_007cea70* pkSource, int iExtra)
{
    Message_007cea70 kEvent(iPlayer, sFirst, sSecond, pkSource, iExtra);
    g_pHost_004976c0->VirtualCall(&kEvent);
}

// src: GUESS (confidence: low) [0x006d1470]
void __stdcall SendEvent_006d1470(int iOwner, int iTarget, Source_007ce9b0* pkSource, int iExtra)
{
    Event_007ce9b0 kEvent(iOwner, iTarget, pkSource, iExtra);
    g_pHost_004976c0->VirtualCall(&kEvent);
}

// src: GUESS (confidence: low) [0x006d14f0]
void __stdcall SendEvent_006d14f0(int iOwner, Source_007cead0* pkSource, int iExtra)
{
    Event_007cead0 kEvent(iOwner, pkSource, iExtra);
    g_pHost_004976c0->VirtualCall(&kEvent);
}
