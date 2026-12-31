// c5d-cflags: -/EHsc +/GS-
// Makes an empty NetTurnTimerSync message; the others are in f_007bfd50.cpp.

// src: GUESS (confidence: low)
class Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    Unk_00b859ac(int iType);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    bool m_b04;         // src: GUESS (confidence: low)
    char m_ac05[0x2b];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class FlaggedMessage_007bfd90 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    __forceinline FlaggedMessage_007bfd90(int iType) : Unk_00b859ac(iType) { m_b04 = true; }
};

// NetTurnTimerSync
// src: GUESS (confidence: low)
class Message_007c04a0 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    Message_007c04a0() : FlaggedMessage_007bfd90(160), m_f30(0.0f), m_f34(0.0f)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    float m_f30;  // src: GUESS (confidence: low)
    float m_f34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c04a0]
Message_007c04a0* NewMessage_007c04a0()
{
    return new Message_007c04a0;
}
