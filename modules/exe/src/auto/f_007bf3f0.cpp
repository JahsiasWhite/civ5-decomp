// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// The constructors of three kinds of network messages that are too large to be built in the function that makes them;
// those
// functions are in f_007bfd50.cpp.
#include <string.h>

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

// NetCityPushOrder
// src: GUESS (confidence: low)
class Message_007c0060 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007bf3f0]
    Message_007c0060();
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_iPlayer;  // src: GUESS (confidence: low)
    int m_iItem;  // src: GUESS (confidence: low)
    char m_ac38[0x80];  // src: GUESS (confidence: low)
    int m_ib8;  // src: GUESS (confidence: low)
    int m_ibc;  // src: GUESS (confidence: low)
    int m_ic0;  // src: GUESS (confidence: low)
    int m_ic4;  // src: GUESS (confidence: low)
    int m_ic8;  // src: GUESS (confidence: low)
    int m_icc;  // src: GUESS (confidence: low)
};
Message_007c0060::Message_007c0060() : Unk_00b859ac(138), m_iPlayer(-1), m_iItem(-1), m_ib8(-1), m_ibc(-1), m_ic0(-1),
                                   m_ic8(-1), m_icc(-1)
{
    memset(m_ac38, 0, sizeof(m_ac38));
}

// The same for another kind of item.
// src: GUESS (confidence: low)
class Message_007c0080 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007bf540]
    Message_007c0080();
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_iPlayer;  // src: GUESS (confidence: low)
    int m_iItem;  // src: GUESS (confidence: low)
    char m_ac38[0x80];  // src: GUESS (confidence: low)
    int m_ib8;  // src: GUESS (confidence: low)
    int m_ibc;  // src: GUESS (confidence: low)
    int m_ic0;  // src: GUESS (confidence: low)
    int m_ic4;  // src: GUESS (confidence: low)
};
Message_007c0080::Message_007c0080() : Unk_00b859ac(139), m_iPlayer(-1), m_iItem(-1), m_ib8(-1), m_ibc(-1), m_ic0(-1),
                                   m_ic4(-1)
{
    memset(m_ac38, 0, sizeof(m_ac38));
}

// A text of up to 255 letters with a place for a GUID.
// src: GUESS (confidence: low)
class Message_007c3af0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007c1750]
    Message_007c3af0();
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    char m_ac34[0x100];  // src: GUESS (confidence: low)
    int m_aiGuid[4];  // src: GUESS (confidence: low)
    int m_i144;  // src: GUESS (confidence: low)
};
Message_007c3af0::Message_007c3af0() : Unk_00b859ac(60), m_i30(-1)
{
    memset(m_ac34, 0, sizeof(m_ac34));
    memset(m_aiGuid, 0, sizeof(m_aiGuid));
    m_ac34[0] = 0;
    m_i144 = -1;
}
