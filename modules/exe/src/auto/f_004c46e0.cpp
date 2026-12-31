// c5d-cflags: -/arch:SSE2 +/arch:SSE
// c5d-review: the two shorts are cleared with a memset each to get a separate zero for each; the original's way is unknown
// Sets a queued message's data to its defaults.
#include <string.h>

// src: GUESS (confidence: low)
struct MessageData_004c46e0
{
    // src: GUESS (confidence: low) [0x004c46e0]
    MessageData_004c46e0();

    // src: GUESS (confidence: low)
    long m_serial;
    // src: GUESS (confidence: low)
    int m_ai04[3];
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    short m_s18;
    // src: GUESS (confidence: low)
    short m_s1a;
    // src: GUESS (confidence: low)
    char m_c1c;
    // src: GUESS (confidence: low)
    char m_c1d;
    // src: GUESS (confidence: low)
    int m_i20;
    // src: GUESS (confidence: low)
    int m_i24;
    // src: GUESS (confidence: low)
    int m_ai28[8];
};

MessageData_004c46e0::MessageData_004c46e0()
    : m_serial(0)
{
    memset(m_ai04, -1, sizeof(m_ai04));
    m_i10 = 7;
    m_i14 = 5;
    memset(&m_s18, 0, sizeof(m_s18));
    memset(&m_s1a, 0, sizeof(m_s1a));
    m_c1c = 1;
    m_c1d = 2;
    m_i20 = 0;
    m_i24 = 1;
    memset(m_ai28, 0, sizeof(m_ai28));
}
