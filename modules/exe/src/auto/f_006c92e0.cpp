// c5d-cflags: -/GL
// Message record of the unit sender: starts without a serial, one unit, no plot and facing 5 (none).

#include <string.h>

// src: GUESS (confidence: low)
struct ShortHex_006c92e0
{
    // src: GUESS (confidence: low)
    ShortHex_006c92e0() : m_sX(0), m_sY(0) {}
    // src: GUESS (confidence: low)
    short m_sX;
    // src: GUESS (confidence: low)
    short m_sY;
};

// Serial number that the sender gives a message when it is posted.
// src: GUESS (confidence: low)
struct Serial_006c92e0
{
    // src: GUESS (confidence: low)
    Serial_006c92e0() { memset(this, 0, sizeof(*this)); }
    // src: GUESS (confidence: low)
    long m_lValue;
};

// src: GUESS (confidence: low)
struct MessageRecord_006d0c10
{
    // src: GUESS (confidence: low) [0x006c92e0]
    MessageRecord_006d0c10();

    // src: GUESS (confidence: low)
    Serial_006c92e0 m_kSerial;
    // src: GUESS (confidence: low)
    int m_iItem;
    // src: GUESS (confidence: low)
    int m_iFlags;
    // src: GUESS (confidence: low)
    int m_iCount;
    // src: GUESS (confidence: low)
    ShortHex_006c92e0 m_kHex;
    // src: GUESS (confidence: low)
    int m_iFacing;
    // src: GUESS (confidence: low)
    bool m_bFlag;
};

MessageRecord_006d0c10::MessageRecord_006d0c10()
    : m_iItem(-1)
    , m_iFlags(1)
    , m_iCount(1)
    , m_iFacing(5)
    , m_bFlag(false)
{
}
