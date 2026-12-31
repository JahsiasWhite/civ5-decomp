// c5d-cflags: -/EHsc
// The copy constructor of a handle.

// src: GUESS (confidence: low)
struct Handle_0060b900
{
    // src: GUESS (confidence: low) [0x00608610]
    Handle_0060b900(const Handle_0060b900& o);

    int m_iValue;  // src: GUESS (confidence: low)
};

Handle_0060b900::Handle_0060b900(const Handle_0060b900& o) : m_iValue(o.m_iValue)
{
}
