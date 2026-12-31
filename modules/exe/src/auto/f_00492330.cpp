// Advances the counter for one kind of item by that item's size, or resets all counters.

// src: GUESS (confidence: low)
class SizeCounter_00492330
{
public:
    // src: GUESS (confidence: low)
    virtual void Advance(int iKind);

    int m_aiPad04[3];
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
};

// src: GUESS (confidence: low) [0x00492330]
void SizeCounter_00492330::Advance(int iKind)
{
    switch (iKind)
    {
    case 0:
        break;
    case 1:
        m_14 += 4;
        break;
    case 2:
        m_18 += 16;
        break;
    case 3:
        m_1c += 48;
        break;
    default:
        m_10 = m_14 = m_18 = m_1c = 0;
        break;
    }
}
