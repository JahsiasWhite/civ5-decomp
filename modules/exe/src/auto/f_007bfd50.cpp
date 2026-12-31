// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// c5d-pch: string
// Makes empty network messages, one function per kind: the reader looks up the kind's number and calls the
// function to get a message that it can fill. The classes' real names are known from their description texts.
#include <string.h>
#include <string>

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

extern int g_iBarrier_02c63dc0;  // src: GUESS (confidence: low) [0x02c63dc0]

// src: GUESS (confidence: low)
class FlaggedMessage_007bfd90 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    __forceinline FlaggedMessage_007bfd90(int iType) : Unk_00b859ac(iType) { m_b04 = true; }
};

// Empty texts of this module.
extern const char g_szEmpty_009bd053[];  // src: EXE [0x009bd053]
extern const char g_szEmpty_009bd05f[];  // src: EXE [0x009bd05f]
extern const char g_szEmpty_009bd069[];  // src: EXE [0x009bd069]
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// NetSlice
// src: GUESS (confidence: low)
class Message_007bfd50 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    Message_007bfd50() : FlaggedMessage_007bfd90(115), m_i30(g_iBarrier_02c63dc0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007bfd50]
Message_007bfd50* NewMessage_007bfd50()
{
    return new Message_007bfd50;
}

// NetTurnSliceAdjust
// src: GUESS (confidence: low)
class Message_007bfd90 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    Message_007bfd90() : FlaggedMessage_007bfd90(116), m_i30(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007bfd90]
Message_007bfd90* NewMessage_007bfd90()
{
    return new Message_007bfd90;
}

// NetPlayerDealFinalized
// src: GUESS (confidence: low)
class Message_007bfdd0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007bfdd0() : Unk_00b859ac(119), m_i30(-1), m_i34(-1), m_i38(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;        // src: GUESS (confidence: low)
    int m_i34;        // src: GUESS (confidence: low)
    int m_i38;        // src: GUESS (confidence: low)
    char m_pad3c[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007bfdd0]
Message_007bfdd0* NewMessage_007bfdd0()
{
    return new Message_007bfdd0;
}

// NetFlushMessage
// src: GUESS (confidence: low)
class Message_007bfe10 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    Message_007bfe10() : FlaggedMessage_007bfd90(122)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007bfe10]
Message_007bfe10* NewMessage_007bfe10()
{
    return new Message_007bfe10;
}

// NetFlushMessagesReply
// src: GUESS (confidence: low)
class Message_007bfe40 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    Message_007bfe40() : FlaggedMessage_007bfd90(123)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007bfe40]
Message_007bfe40* NewMessage_007bfe40()
{
    return new Message_007bfe40;
}

// NetChangePlayerId
// src: GUESS (confidence: low)
class Message_007bfe70 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    Message_007bfe70() : FlaggedMessage_007bfd90(125), m_i30(-1), m_i34(-1), m_b38(false)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;   // src: GUESS (confidence: low)
    int m_i34;   // src: GUESS (confidence: low)
    bool m_b38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007bfe70]
Message_007bfe70* NewMessage_007bfe70()
{
    return new Message_007bfe70;
}

// NetSetPlayerDesiredSlot
// src: GUESS (confidence: low)
class Message_007bfeb0 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    Message_007bfeb0() : FlaggedMessage_007bfd90(162), m_i30(-1), m_i34(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007bfeb0]
Message_007bfeb0* NewMessage_007bfeb0()
{
    return new Message_007bfeb0;
}

// NetStartLaunch
// src: GUESS (confidence: low)
class Message_007bfef0 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    Message_007bfef0() : FlaggedMessage_007bfd90(126)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007bfef0]
Message_007bfef0* NewMessage_007bfef0()
{
    return new Message_007bfef0;
}

// NetLoopBarrierComplete
// src: GUESS (confidence: low)
class Message_007bff20 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    Message_007bff20() : FlaggedMessage_007bfd90(113)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007bff20]
Message_007bff20* NewMessage_007bff20()
{
    return new Message_007bff20;
}

// NetAICivsProcessed
// src: GUESS (confidence: low)
class Message_007bff50 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    Message_007bff50() : FlaggedMessage_007bfd90(128)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    char m_pad30[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007bff50]
Message_007bff50* NewMessage_007bff50()
{
    return new Message_007bff50;
}

// NetInitialAIProcessed
// src: GUESS (confidence: low)
class Message_007bff80 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    Message_007bff80() : FlaggedMessage_007bfd90(132)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    char m_pad30[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007bff80]
Message_007bff80* NewMessage_007bff80()
{
    return new Message_007bff80;
}

// src: GUESS (confidence: low)
class Message_007bffb0 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    Message_007bffb0() : FlaggedMessage_007bfd90(129), m_i30(-1), m_i34(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007bffb0]
Message_007bffb0* NewMessage_007bffb0()
{
    return new Message_007bffb0;
}

// NetHotJoinCompleted
// src: GUESS (confidence: low)
class Message_007bfff0 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    Message_007bfff0() : FlaggedMessage_007bfd90(131)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007bfff0]
Message_007bfff0* NewMessage_007bfff0()
{
    return new Message_007bfff0;
}

// NetChoosePantheon
// src: GUESS (confidence: low)
class Message_007c0020 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c0020() : Unk_00b859ac(137), m_i30(-1), m_i34(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c0020]
Message_007c0020* NewMessage_007c0020()
{
    return new Message_007c0020;
}

// src: GUESS (confidence: low)
class Message_007c0060
{
public:
    // src: GUESS (confidence: low) [0x007bf3f0]
    Message_007c0060();

    int m_ai[52];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c0060]
Message_007c0060* NewMessage_007c0060()
{
    return new Message_007c0060;
}

// src: GUESS (confidence: low)
class Message_007c0080
{
public:
    // src: GUESS (confidence: low) [0x007bf540]
    Message_007c0080();

    int m_ai[50];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c0080]
Message_007c0080* NewMessage_007c0080()
{
    return new Message_007c0080;
}

// NetMoveSpy
// src: GUESS (confidence: low)
class Message_007c00a0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c00a0() : Unk_00b859ac(140), m_i30(-1), m_i34(-1), m_i38(-1), m_i3c(-1), m_b40(false)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;   // src: GUESS (confidence: low)
    int m_i34;   // src: GUESS (confidence: low)
    int m_i38;   // src: GUESS (confidence: low)
    int m_i3c;   // src: GUESS (confidence: low)
    bool m_b40;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c00a0]
Message_007c00a0* NewMessage_007c00a0()
{
    return new Message_007c00a0;
}

// NetStageCoup
// src: GUESS (confidence: low)
class Message_007c00e0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c00e0() : Unk_00b859ac(143), m_i30(-1), m_i34(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c00e0]
Message_007c00e0* NewMessage_007c00e0()
{
    return new Message_007c00e0;
}

// NetFaithPurchase
// src: GUESS (confidence: low)
class Message_007c0120 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c0120() : Unk_00b859ac(144), m_i30(-1), m_i34(0), m_i38(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c0120]
Message_007c0120* NewMessage_007c0120()
{
    return new Message_007c0120;
}

// NetLeagueVoteEnact
// src: GUESS (confidence: low)
class Message_007c0160 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c0160() : Unk_00b859ac(148), m_i30(-1), m_i34(-1), m_i38(-1), m_i3c(0), m_i40(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c0160]
Message_007c0160* NewMessage_007c0160()
{
    return new Message_007c0160;
}

// NetLeagueVoteRepeal
// src: GUESS (confidence: low)
class Message_007c01b0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c01b0() : Unk_00b859ac(149), m_i30(-1), m_i34(-1), m_i38(-1), m_i3c(0), m_i40(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c01b0]
Message_007c01b0* NewMessage_007c01b0()
{
    return new Message_007c01b0;
}

// NetLeagueVoteAbstain
// src: GUESS (confidence: low)
class Message_007c0200 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c0200() : Unk_00b859ac(161), m_i30(-1), m_i34(-1), m_i38(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c0200]
Message_007c0200* NewMessage_007c0200()
{
    return new Message_007c0200;
}

// NetLeagueProposeEnact
// src: GUESS (confidence: low)
class Message_007c0240 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c0240() : Unk_00b859ac(145), m_i30(-1), m_i34(-1), m_i38(-1), m_i3c(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c0240]
Message_007c0240* NewMessage_007c0240()
{
    return new Message_007c0240;
}

// NetLeagueProposeRepeal
// src: GUESS (confidence: low)
class Message_007c0280 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c0280() : Unk_00b859ac(146), m_i30(-1), m_i34(-1), m_i38(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c0280]
Message_007c0280* NewMessage_007c0280()
{
    return new Message_007c0280;
}

// NetLeagueEditName
// src: GUESS (confidence: low)
class Message_007c02c0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c02c0() : Unk_00b859ac(153), m_i30(-1), m_i34(-1)
    {
        memset(m_sz38, 0, sizeof(m_sz38));
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;         // src: GUESS (confidence: low)
    int m_i34;         // src: GUESS (confidence: low)
    char m_sz38[128];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c02c0]
Message_007c02c0* NewMessage_007c02c0()
{
    return new Message_007c02c0;
}

// NetSetSwappableGreatWork
// src: GUESS (confidence: low)
class Message_007c0310 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c0310() : Unk_00b859ac(156), m_i30(-1), m_i34(-1), m_i38(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c0310]
Message_007c0310* NewMessage_007c0310()
{
    return new Message_007c0310;
}

// NetSwapGreatWorks
// src: GUESS (confidence: low)
class Message_007c0350 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c0350() : Unk_00b859ac(157), m_i30(-1), m_i34(-1), m_i38(-1), m_i3c(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c0350]
Message_007c0350* NewMessage_007c0350()
{
    return new Message_007c0350;
}

// NetMoveGreatWorks
// src: GUESS (confidence: low)
class Message_007c0390 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c0390()
        : Unk_00b859ac(158), m_i30(-1), m_i34(-1), m_i38(-1), m_i3c(-1), m_i40(-1), m_i44(-1), m_i48(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
    int m_i44;  // src: GUESS (confidence: low)
    int m_i48;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c0390]
Message_007c0390* NewMessage_007c0390()
{
    return new Message_007c0390;
}

// NetChangeIdeology
// src: GUESS (confidence: low)
class Message_007c03e0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c03e0() : Unk_00b859ac(159), m_i30(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c03e0]
Message_007c03e0* NewMessage_007c03e0()
{
    return new Message_007c03e0;
}

// NetInitialInfoComplete
// src: GUESS (confidence: low)
class Message_007c0420 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    Message_007c0420() : FlaggedMessage_007bfd90(154), m_i30(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c0420]
Message_007c0420* NewMessage_007c0420()
{
    return new Message_007c0420;
}

// NetPlayerRegisterComplete
// src: GUESS (confidence: low)
class Message_007c0460 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    Message_007c0460() : FlaggedMessage_007bfd90(155), m_i30(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;        // src: GUESS (confidence: low)
    char m_pad34[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c0460]
Message_007c0460* NewMessage_007c0460()
{
    return new Message_007c0460;
}

// NetNetworkReady
// src: GUESS (confidence: low)
class Message_007c2e60 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c2e60() : Unk_00b859ac(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c2e60]
Message_007c2e60* NewMessage_007c2e60()
{
    return new Message_007c2e60;
}

// NetGameType
// src: GUESS (confidence: low)
class Message_007c2e90 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c2e90() : Unk_00b859ac(4)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    char m_pad30[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c2e90]
Message_007c2e90* NewMessage_007c2e90()
{
    return new Message_007c2e90;
}

// NetIDAssignment
// src: GUESS (confidence: low)
class Message_007c2ec0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c2ec0() : Unk_00b859ac(5), m_i30(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c2ec0]
Message_007c2ec0* NewMessage_007c2ec0()
{
    return new Message_007c2ec0;
}

// NetInterimNotice
// src: GUESS (confidence: low)
class Message_007c2ef0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c2ef0() : Unk_00b859ac(14)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c2ef0]
Message_007c2ef0* NewMessage_007c2ef0()
{
    return new Message_007c2ef0;
}

// NetFileInfo
// src: GUESS (confidence: low)
class Message_007c2f20 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c2f20() : Unk_00b859ac(6), m_i30(0)
    {
        memset(m_sz34, 0, sizeof(m_sz34));
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;         // src: GUESS (confidence: low)
    char m_sz34[260];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c2f20]
Message_007c2f20* NewMessage_007c2f20()
{
    return new Message_007c2f20;
}

// src: GUESS (confidence: low)
class Message_007c2f70
{
public:
    // src: GUESS (confidence: low) [0x007c08e0]
    Message_007c2f70();

    int m_ai[23];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c2f70]
Message_007c2f70* NewMessage_007c2f70()
{
    return new Message_007c2f70;
}

// NetCivChoice
// src: GUESS (confidence: low)
class Message_007c2f90 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c2f90() : Unk_00b859ac(8), m_i30(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c2f90]
Message_007c2f90* NewMessage_007c2f90()
{
    return new Message_007c2f90;
}

// NetConfirmCivClaim
// src: GUESS (confidence: low)
class Message_007c2fc0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c2fc0() : Unk_00b859ac(9), m_i30(-1), m_b34(false)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;   // src: GUESS (confidence: low)
    bool m_b34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c2fc0]
Message_007c2fc0* NewMessage_007c2fc0()
{
    return new Message_007c2fc0;
}

// NetClaimInfo
// src: GUESS (confidence: low)
class Message_007c3000 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3000() : Unk_00b859ac(10), m_i30(-1), m_str34(g_szEmpty_00a13f97)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;            // src: GUESS (confidence: low)
    std::string m_str34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3000]
Message_007c3000* NewMessage_007c3000()
{
    return new Message_007c3000;
}

// NetCivChoiceAck
// src: GUESS (confidence: low)
class Message_007c3040 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3040() : Unk_00b859ac(11), m_i30(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3040]
Message_007c3040* NewMessage_007c3040()
{
    return new Message_007c3040;
}

// NetCivChoiceNack
// src: GUESS (confidence: low)
class Message_007c3070 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3070() : Unk_00b859ac(12), m_i30(-1), m_i34(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3070]
Message_007c3070* NewMessage_007c3070()
{
    return new Message_007c3070;
}

// NetVersionWarning
// src: GUESS (confidence: low)
class Message_007c3280 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3280() : Unk_00b859ac(3), m_i30(-1), m_b34(false)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;   // src: GUESS (confidence: low)
    bool m_b34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3280]
Message_007c3280* NewMessage_007c3280()
{
    return new Message_007c3280;
}

// NetPlayerID
// src: GUESS (confidence: low)
class Message_007c32c0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c32c0() : Unk_00b859ac(19), m_i30(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c32c0]
Message_007c32c0* NewMessage_007c32c0()
{
    return new Message_007c32c0;
}

// NetSlotReassignment
// src: GUESS (confidence: low)
class Message_007c32f0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c32f0() : Unk_00b859ac(20), m_i30(-1), m_i34(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c32f0]
Message_007c32f0* NewMessage_007c32f0()
{
    return new Message_007c32f0;
}

// NetReassignPlayer
// src: GUESS (confidence: low)
class Message_007c3330 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3330() : Unk_00b859ac(23), m_i30(-1), m_i34(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3330]
Message_007c3330* NewMessage_007c3330()
{
    return new Message_007c3330;
}

// NetReassignPlayer
// src: GUESS (confidence: low)
class Message_007c3370 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3370() : Unk_00b859ac(24)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3370]
Message_007c3370* NewMessage_007c3370()
{
    return new Message_007c3370;
}

// NetLaunchingInfo
// src: GUESS (confidence: low)
class Message_007c33a0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c33a0() : Unk_00b859ac(25), m_i30(1), m_i34(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c33a0]
Message_007c33a0* NewMessage_007c33a0()
{
    return new Message_007c33a0;
}

// NetAuthRequest
// src: GUESS (confidence: low)
class Message_007c33e0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c33e0() : Unk_00b859ac(28)
    {
        memset(m_sz30, 0, sizeof(m_sz30));
        m_sz30[0] = 0;
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    char m_sz30[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c33e0]
Message_007c33e0* NewMessage_007c33e0()
{
    return new Message_007c33e0;
}

// NetAuthResponse
// src: GUESS (confidence: low)
class Message_007c3420 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    __forceinline Message_007c3420() : Unk_00b859ac(29)
    {
        memset(m_sz30, 0, sizeof(m_sz30));
        memset(m_sz74, 0, sizeof(m_sz74));
        m_sz30[0] = 0;
        m_i70 = 0;
        m_sz74[0] = 0;
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    char m_sz30[64];  // src: GUESS (confidence: low)
    int m_i70;        // src: GUESS (confidence: low)
    char m_sz74[33];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3420]
Message_007c3420* NewMessage_007c3420()
{
    return new Message_007c3420;
}

// NetSynchStart
// src: GUESS (confidence: low)
class Message_007c34a0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c34a0() : Unk_00b859ac(30), m_i30(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c34a0]
Message_007c34a0* NewMessage_007c34a0()
{
    return new Message_007c34a0;
}

// NetPlayerOption
// src: GUESS (confidence: low)
class Message_007c34d0 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    Message_007c34d0() : FlaggedMessage_007bfd90(31), m_i30(-1), m_i34(-1), m_b38(false)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;   // src: GUESS (confidence: low)
    int m_i34;   // src: GUESS (confidence: low)
    bool m_b38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c34d0]
Message_007c34d0* NewMessage_007c34d0()
{
    return new Message_007c34d0;
}

// NetExtendedGame
// src: GUESS (confidence: low)
class Message_007c3510 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3510() : Unk_00b859ac(32), m_i30(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3510]
Message_007c3510* NewMessage_007c3510()
{
    return new Message_007c3510;
}

// NetAutoMoves
// src: GUESS (confidence: low)
class Message_007c3540 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3540() : Unk_00b859ac(33), m_i30(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3540]
Message_007c3540* NewMessage_007c3540()
{
    return new Message_007c3540;
}

// NetTurnComplete
// src: GUESS (confidence: low)
class Message_007c3570 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    Message_007c3570() : FlaggedMessage_007bfd90(34), m_i30(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3570]
Message_007c3570* NewMessage_007c3570()
{
    return new Message_007c3570;
}

// NetTurnAllComplete
// src: GUESS (confidence: low)
class Message_007c35b0 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    Message_007c35b0() : FlaggedMessage_007bfd90(135), m_i30(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c35b0]
Message_007c35b0* NewMessage_007c35b0()
{
    return new Message_007c35b0;
}

// NetTurnUnready
// src: GUESS (confidence: low)
class Message_007c35f0 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    Message_007c35f0() : FlaggedMessage_007bfd90(136), m_i30(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c35f0]
Message_007c35f0* NewMessage_007c35f0()
{
    return new Message_007c35f0;
}

// src: GUESS (confidence: low)
class Message_007c3630 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3630()
        : Unk_00b859ac(35), m_i30(-1), m_i34(0), m_i38(-1), m_i3c(0), m_i40(0), m_i44(0), m_b48(false)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;   // src: GUESS (confidence: low)
    int m_i34;   // src: GUESS (confidence: low)
    int m_i38;   // src: GUESS (confidence: low)
    int m_i3c;   // src: GUESS (confidence: low)
    int m_i40;   // src: GUESS (confidence: low)
    int m_i44;   // src: GUESS (confidence: low)
    bool m_b48;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3630]
Message_007c3630* NewMessage_007c3630()
{
    return new Message_007c3630;
}

// NetAutoMission
// src: GUESS (confidence: low)
class Message_007c3680 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3680() : Unk_00b859ac(36), m_i30(-1), m_i34(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3680]
Message_007c3680* NewMessage_007c3680()
{
    return new Message_007c3680;
}

// src: GUESS (confidence: low)
class Message_007c36c0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c36c0() : Unk_00b859ac(37), m_i30(-1), m_i34(0), m_i38(-1), m_i3c(0), m_i40(0), m_b44(false)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;   // src: GUESS (confidence: low)
    int m_i34;   // src: GUESS (confidence: low)
    int m_i38;   // src: GUESS (confidence: low)
    int m_i3c;   // src: GUESS (confidence: low)
    int m_i40;   // src: GUESS (confidence: low)
    bool m_b44;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c36c0]
Message_007c36c0* NewMessage_007c36c0()
{
    return new Message_007c36c0;
}

// src: GUESS (confidence: low)
class Message_007c3710 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3710()
        : Unk_00b859ac(38), m_i30(-1), m_i34(0), m_i38(-1), m_i3c(0), m_b40(false), m_b41(false), m_b42(false)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;   // src: GUESS (confidence: low)
    int m_i34;   // src: GUESS (confidence: low)
    int m_i38;   // src: GUESS (confidence: low)
    int m_i3c;   // src: GUESS (confidence: low)
    bool m_b40;  // src: GUESS (confidence: low)
    bool m_b41;  // src: GUESS (confidence: low)
    bool m_b42;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3710]
Message_007c3710* NewMessage_007c3710()
{
    return new Message_007c3710;
}

// NetPopOrder
// src: GUESS (confidence: low)
class Message_007c3760 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3760() : Unk_00b859ac(39), m_i30(-1), m_i34(0), m_i38(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3760]
Message_007c3760* NewMessage_007c3760()
{
    return new Message_007c3760;
}

// NetSwapOrder
// src: GUESS (confidence: low)
class Message_007c37a0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c37a0() : Unk_00b859ac(124), m_i30(-1), m_i34(0), m_i38(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c37a0]
Message_007c37a0* NewMessage_007c37a0()
{
    return new Message_007c37a0;
}

// src: GUESS (confidence: low)
class Message_007c37e0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c37e0() : Unk_00b859ac(40), m_i30(-1), m_i34(0), m_i38(0), m_i3c(0), m_i40(0), m_i44(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
    int m_i44;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c37e0]
Message_007c37e0* NewMessage_007c37e0()
{
    return new Message_007c37e0;
}

// src: GUESS (confidence: low)
class Message_007c3830 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3830()
        : Unk_00b859ac(41), m_i30(-1), m_i34(0), m_i38(21), m_i3c(0), m_i40(0), m_b44(false), m_b45(false),
          m_b46(false), m_b47(false)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;   // src: GUESS (confidence: low)
    int m_i34;   // src: GUESS (confidence: low)
    int m_i38;   // src: GUESS (confidence: low)
    int m_i3c;   // src: GUESS (confidence: low)
    int m_i40;   // src: GUESS (confidence: low)
    bool m_b44;  // src: GUESS (confidence: low)
    bool m_b45;  // src: GUESS (confidence: low)
    bool m_b46;  // src: GUESS (confidence: low)
    bool m_b47;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3830]
Message_007c3830* NewMessage_007c3830()
{
    return new Message_007c3830;
}

// NetResearch
// src: GUESS (confidence: low)
class Message_007c3880 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3880() : Unk_00b859ac(42), m_i30(-1), m_i34(0), m_b3c(false), m_i40(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;        // src: GUESS (confidence: low)
    int m_i34;        // src: GUESS (confidence: low)
    char m_pad38[4];  // src: GUESS (confidence: low)
    bool m_b3c;       // src: GUESS (confidence: low)
    int m_i40;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3880]
Message_007c3880* NewMessage_007c3880()
{
    return new Message_007c3880;
}

// NetChat
// src: GUESS (confidence: low)
class Message_007c38c0 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    Message_007c38c0() : FlaggedMessage_007bfd90(44), m_i30(-1), m_str34(g_szEmpty_009bd053), m_i50(-2), m_i54(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;            // src: GUESS (confidence: low)
    std::string m_str34;  // src: GUESS (confidence: low)
    int m_i50;            // src: GUESS (confidence: low)
    int m_i54;            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c38c0]
Message_007c38c0* NewMessage_007c38c0()
{
    return new Message_007c38c0;
}

// NetPing
// src: GUESS (confidence: low)
class Message_007c3910 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3910() : Unk_00b859ac(45), m_i30(-1), m_i34(0), m_i38(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3910]
Message_007c3910* NewMessage_007c3910()
{
    return new Message_007c3910;
}

// NetPause
// src: GUESS (confidence: low)
class Message_007c3950 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3950() : Unk_00b859ac(51), m_i30(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3950]
Message_007c3950* NewMessage_007c3950()
{
    return new Message_007c3950;
}

// NetMPKick
// src: GUESS (confidence: low)
class Message_007c3980 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3980() : Unk_00b859ac(52), m_i30(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3980]
Message_007c3980* NewMessage_007c3980()
{
    return new Message_007c3980;
}

// NetMPRetire
// src: GUESS (confidence: low)
class Message_007c39b0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c39b0() : Unk_00b859ac(53), m_i30(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c39b0]
Message_007c39b0* NewMessage_007c39b0()
{
    return new Message_007c39b0;
}

// NetNeverJoined
// src: GUESS (confidence: low)
class Message_007c39e0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c39e0() : Unk_00b859ac(55), m_i30(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c39e0]
Message_007c39e0* NewMessage_007c39e0()
{
    return new Message_007c39e0;
}

// NetMPDropInit
// src: GUESS (confidence: low)
class Message_007c3a10 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3a10() : Unk_00b859ac(56), m_i30(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3a10]
Message_007c3a10* NewMessage_007c3a10()
{
    return new Message_007c3a10;
}

// NetMPDropVote
// src: GUESS (confidence: low)
class Message_007c3a40 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3a40() : Unk_00b859ac(57), m_i30(0), m_i34(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3a40]
Message_007c3a40* NewMessage_007c3a40()
{
    return new Message_007c3a40;
}

// NetMPDropUpdate
// src: GUESS (confidence: low)
class Message_007c3a80 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3a80() : Unk_00b859ac(58), m_i30(0), m_i34(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3a80]
Message_007c3a80* NewMessage_007c3a80()
{
    return new Message_007c3a80;
}

// NetMPDropResult
// src: GUESS (confidence: low)
class Message_007c3ac0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3ac0() : Unk_00b859ac(59), m_i30(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3ac0]
Message_007c3ac0* NewMessage_007c3ac0()
{
    return new Message_007c3ac0;
}

// src: GUESS (confidence: low)
class Message_007c3af0
{
public:
    // src: GUESS (confidence: low) [0x007c1750]
    Message_007c3af0();

    int m_ai[82];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3af0]
Message_007c3af0* NewMessage_007c3af0()
{
    return new Message_007c3af0;
}

// NetChangeWar
// src: GUESS (confidence: low)
class Message_007c3b10 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3b10() : Unk_00b859ac(63), m_i30(-1), m_i34(-1), m_b38(false)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;   // src: GUESS (confidence: low)
    int m_i34;   // src: GUESS (confidence: low)
    bool m_b38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3b10]
Message_007c3b10* NewMessage_007c3b10()
{
    return new Message_007c3b10;
}

// NetChangeWar
// src: GUESS (confidence: low)
class Message_007c3b50 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3b50() : Unk_00b859ac(64), m_i30(-1), m_i34(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3b50]
Message_007c3b50* NewMessage_007c3b50()
{
    return new Message_007c3b50;
}

// NetPledgeMinorProtection
// src: GUESS (confidence: low)
class Message_007c3b90 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3b90() : Unk_00b859ac(65), m_i30(-1), m_i34(-1), m_b38(false), m_b39(false)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;   // src: GUESS (confidence: low)
    int m_i34;   // src: GUESS (confidence: low)
    bool m_b38;  // src: GUESS (confidence: low)
    bool m_b39;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3b90]
Message_007c3b90* NewMessage_007c3b90()
{
    return new Message_007c3b90;
}

// NetMinorNoUnitSpawning
// src: GUESS (confidence: low)
class Message_007c3bd0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3bd0() : Unk_00b859ac(66), m_i30(-1), m_i34(-1), m_b38(false)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;   // src: GUESS (confidence: low)
    int m_i34;   // src: GUESS (confidence: low)
    bool m_b38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3bd0]
Message_007c3bd0* NewMessage_007c3bd0()
{
    return new Message_007c3bd0;
}

// NetLiberatePlayer
// src: GUESS (confidence: low)
class Message_007c3c10 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3c10() : Unk_00b859ac(67), m_i30(-1), m_i34(-1), m_i38(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3c10]
Message_007c3c10* NewMessage_007c3c10()
{
    return new Message_007c3c10;
}

// NetChooseElection
// src: GUESS (confidence: low)
class Message_007c3c50 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3c50() : Unk_00b859ac(68)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    char m_pad30[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3c50]
Message_007c3c50* NewMessage_007c3c50()
{
    return new Message_007c3c50;
}

// NetDiploVote
// src: GUESS (confidence: low)
class Message_007c3c80 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3c80() : Unk_00b859ac(69), m_i30(-1), m_i34(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3c80]
Message_007c3c80* NewMessage_007c3c80()
{
    return new Message_007c3c80;
}

// NetContactCiv
// src: GUESS (confidence: low)
class Message_007c3cc0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3cc0() : Unk_00b859ac(71), m_i30(-1), m_i34(-1), m_i38(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3cc0]
Message_007c3cc0* NewMessage_007c3cc0()
{
    return new Message_007c3cc0;
}

// NetSendOffer
// src: GUESS (confidence: low)
class Message_007c3d00 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3d00() : Unk_00b859ac(73), m_i30(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3d00]
Message_007c3d00* NewMessage_007c3d00()
{
    return new Message_007c3d00;
}

// NetExitTrade
// src: GUESS (confidence: low)
class Message_007c3d30 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3d30() : Unk_00b859ac(76), m_i30(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3d30]
Message_007c3d30* NewMessage_007c3d30()
{
    return new Message_007c3d30;
}

// NetKillDeal
// src: GUESS (confidence: low)
class Message_007c3d60 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3d60() : Unk_00b859ac(77), m_i30(-1), m_b34(false)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;   // src: GUESS (confidence: low)
    bool m_b34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3d60]
Message_007c3d60* NewMessage_007c3d60()
{
    return new Message_007c3d60;
}

// src: GUESS (confidence: low)
class Message_007c3da0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3da0() : Unk_00b859ac(78), m_i30(-1), m_b34(false), m_i38(-1), m_b3c(false)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;   // src: GUESS (confidence: low)
    bool m_b34;  // src: GUESS (confidence: low)
    int m_i38;   // src: GUESS (confidence: low)
    bool m_b3c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3da0]
Message_007c3da0* NewMessage_007c3da0()
{
    return new Message_007c3da0;
}

// src: GUESS (confidence: low)
class Message_007c3de0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3de0() : Unk_00b859ac(81), m_i30(-1), m_i34(-1), m_i38(-1), m_i3c(-1), m_i40(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3de0]
Message_007c3de0* NewMessage_007c3de0()
{
    return new Message_007c3de0;
}

// NetHotDropNotice
// src: GUESS (confidence: low)
class Message_007c3e20 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    Message_007c3e20() : FlaggedMessage_007bfd90(82)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    char m_pad30[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3e20]
Message_007c3e20* NewMessage_007c3e20()
{
    return new Message_007c3e20;
}

// NetLaunchSpaceship
// src: GUESS (confidence: low)
class Message_007c3e50 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3e50() : Unk_00b859ac(85), m_i30(-1), m_i34(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3e50]
Message_007c3e50* NewMessage_007c3e50()
{
    return new Message_007c3e50;
}

// NetAdvancedStartAction
// src: GUESS (confidence: low)
class Message_007c3e90 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3e90() : Unk_00b859ac(86), m_i30(-1), m_i34(-1), m_i38(-1), m_i3c(-1), m_i40(-1), m_b44(true)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;   // src: GUESS (confidence: low)
    int m_i34;   // src: GUESS (confidence: low)
    int m_i38;   // src: GUESS (confidence: low)
    int m_i3c;   // src: GUESS (confidence: low)
    int m_i40;   // src: GUESS (confidence: low)
    bool m_b44;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3e90]
Message_007c3e90* NewMessage_007c3e90()
{
    return new Message_007c3e90;
}

// NetMinorCivQuestNoInterest
// src: GUESS (confidence: low)
class Message_007c3ed0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3ed0() : Unk_00b859ac(87), m_i30(-1), m_i34(-1), m_b38(false)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;   // src: GUESS (confidence: low)
    int m_i34;   // src: GUESS (confidence: low)
    bool m_b38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3ed0]
Message_007c3ed0* NewMessage_007c3ed0()
{
    return new Message_007c3ed0;
}

// NetMinorCivQuestCompleted
// src: GUESS (confidence: low)
class Message_007c3f10 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3f10() : Unk_00b859ac(88), m_i30(-1), m_i34(-1), m_b38(false)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;   // src: GUESS (confidence: low)
    int m_i34;   // src: GUESS (confidence: low)
    bool m_b38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3f10]
Message_007c3f10* NewMessage_007c3f10()
{
    return new Message_007c3f10;
}

// NetMinorCivIntrusion
// src: GUESS (confidence: low)
class Message_007c3f50 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3f50() : Unk_00b859ac(89), m_i30(-1), m_i34(-1), m_i38(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3f50]
Message_007c3f50* NewMessage_007c3f50()
{
    return new Message_007c3f50;
}

// NetMinorCivEnterTerritory
// src: GUESS (confidence: low)
class Message_007c3f90 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3f90() : Unk_00b859ac(90), m_i30(-1), m_i34(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3f90]
Message_007c3f90* NewMessage_007c3f90()
{
    return new Message_007c3f90;
}

// NetModNetMessage
// src: GUESS (confidence: low)
class Message_007c3fe0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c3fe0() : Unk_00b859ac(97), m_i30(-1), m_i34(-1), m_i38(-1), m_i3c(-1), m_i40(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c3fe0]
Message_007c3fe0* NewMessage_007c3fe0()
{
    return new Message_007c3fe0;
}

// NetSwapUnits
// src: GUESS (confidence: low)
class Message_007c4020 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c4020()
        : Unk_00b859ac(98), m_i30(-1), m_i34(0), m_i38(-1), m_i3c(0), m_i40(0), m_i44(0), m_b48(false)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;   // src: GUESS (confidence: low)
    int m_i34;   // src: GUESS (confidence: low)
    int m_i38;   // src: GUESS (confidence: low)
    int m_i3c;   // src: GUESS (confidence: low)
    int m_i40;   // src: GUESS (confidence: low)
    int m_i44;   // src: GUESS (confidence: low)
    bool m_b48;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c4020]
Message_007c4020* NewMessage_007c4020()
{
    return new Message_007c4020;
}

// NetCityBuyPlot
// src: GUESS (confidence: low)
class Message_007c4070 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c4070() : Unk_00b859ac(99), m_i30(-1), m_i34(0), m_i38(0), m_i3c(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c4070]
Message_007c4070* NewMessage_007c4070()
{
    return new Message_007c4070;
}

// NetMinorCivGiftGold
// src: GUESS (confidence: low)
class Message_007c40c0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c40c0() : Unk_00b859ac(100), m_i30(-1), m_i34(-1), m_i38(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c40c0]
Message_007c40c0* NewMessage_007c40c0()
{
    return new Message_007c40c0;
}

// NetMinorCivGiftTileImprovement
// src: GUESS (confidence: low)
class Message_007c4100 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c4100() : Unk_00b859ac(101), m_i30(-1), m_i34(-1), m_i38(0), m_i3c(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c4100]
Message_007c4100* NewMessage_007c4100()
{
    return new Message_007c4100;
}

// NetMinorCivBullyGold
// src: GUESS (confidence: low)
class Message_007c4140 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c4140() : Unk_00b859ac(102), m_i30(-1), m_i34(-1), m_i38(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c4140]
Message_007c4140* NewMessage_007c4140()
{
    return new Message_007c4140;
}

// NetMinorCivBullyUnit
// src: GUESS (confidence: low)
class Message_007c4180 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c4180() : Unk_00b859ac(103), m_i30(-1), m_i34(-1), m_i38(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c4180]
Message_007c4180* NewMessage_007c4180()
{
    return new Message_007c4180;
}

// NetMinorCivBuyout
// src: GUESS (confidence: low)
class Message_007c41c0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c41c0() : Unk_00b859ac(104), m_i30(-1), m_i34(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c41c0]
Message_007c41c0* NewMessage_007c41c0()
{
    return new Message_007c41c0;
}

// NetGreatPersonChoice
// src: GUESS (confidence: low)
class Message_007c4200 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c4200() : Unk_00b859ac(105), m_i30(-1), m_i34(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c4200]
Message_007c4200* NewMessage_007c4200()
{
    return new Message_007c4200;
}

// NetMayaBonusChoice
// src: GUESS (confidence: low)
class Message_007c4240 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c4240() : Unk_00b859ac(141), m_i30(-1), m_i34(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c4240]
Message_007c4240* NewMessage_007c4240()
{
    return new Message_007c4240;
}

// NetFaithGreatPersonChoice
// src: GUESS (confidence: low)
class Message_007c4280 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c4280() : Unk_00b859ac(142), m_i30(-1), m_i34(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c4280]
Message_007c4280* NewMessage_007c4280()
{
    return new Message_007c4280;
}

// NetGoodyChoice
// src: GUESS (confidence: low)
class Message_007c42c0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c42c0() : Unk_00b859ac(152), m_i30(-1), m_i34(-1), m_i38(-1), m_i3c(-1), m_i40(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c42c0]
Message_007c42c0* NewMessage_007c42c0()
{
    return new Message_007c42c0;
}

// NetArchaeologyChoice
// src: GUESS (confidence: low)
class Message_007c4300 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c4300() : Unk_00b859ac(147), m_i30(-1), m_i34(-1), m_i38(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c4300]
Message_007c4300* NewMessage_007c4300()
{
    return new Message_007c4300;
}

// NetIdeologyChoice
// src: GUESS (confidence: low)
class Message_007c4340 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c4340() : Unk_00b859ac(151), m_i30(-1), m_i34(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c4340]
Message_007c4340* NewMessage_007c4340()
{
    return new Message_007c4340;
}

// NetSetCityAIFocus
// src: GUESS (confidence: low)
class Message_007c4380 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c4380() : Unk_00b859ac(106), m_i30(-1), m_i34(0), m_i38(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c4380]
Message_007c4380* NewMessage_007c4380()
{
    return new Message_007c4380;
}

// NetSetCityAvoidGrowth
// src: GUESS (confidence: low)
class Message_007c43c0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c43c0() : Unk_00b859ac(127), m_i30(-1), m_i34(0), m_b38(false)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;   // src: GUESS (confidence: low)
    int m_i34;   // src: GUESS (confidence: low)
    bool m_b38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c43c0]
Message_007c43c0* NewMessage_007c43c0()
{
    return new Message_007c43c0;
}

// NetLoopBarrier
// src: GUESS (confidence: low)
class Message_007c4400 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    Message_007c4400() : FlaggedMessage_007bfd90(112), m_i30(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c4400]
Message_007c4400* NewMessage_007c4400()
{
    return new Message_007c4400;
}

// NetPlayerReady
// src: GUESS (confidence: low)
class Message_007c4440 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    Message_007c4440() : FlaggedMessage_007bfd90(114), m_i30(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c4440]
Message_007c4440* NewMessage_007c4440()
{
    return new Message_007c4440;
}

// NetBarbarianRansom
// src: GUESS (confidence: low)
class Message_007c4480 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c4480() : Unk_00b859ac(91), m_i30(-1), m_i34(-1), m_i38(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c4480]
Message_007c4480* NewMessage_007c4480()
{
    return new Message_007c4480;
}

// NetGiftUnit
// src: GUESS (confidence: low)
class Message_007c44c0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c44c0() : Unk_00b859ac(92), m_i30(-1), m_i34(-1), m_i38(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c44c0]
Message_007c44c0* NewMessage_007c44c0()
{
    return new Message_007c44c0;
}

// NetReturnCivilian
// src: GUESS (confidence: low)
class Message_007c4500 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c4500() : Unk_00b859ac(93), m_b30(false), m_i34(-1), m_i38(-1), m_i3c(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    bool m_b30;  // src: GUESS (confidence: low)
    int m_i34;   // src: GUESS (confidence: low)
    int m_i38;   // src: GUESS (confidence: low)
    int m_i3c;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c4500]
Message_007c4500* NewMessage_007c4500()
{
    return new Message_007c4500;
}

// NetUpdateCityCitizens
// src: GUESS (confidence: low)
class Message_007c4540 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c4540() : Unk_00b859ac(94), m_i30(-1), m_i34(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c4540]
Message_007c4540* NewMessage_007c4540()
{
    return new Message_007c4540;
}

// NetSellBuilding
// src: GUESS (confidence: low)
class Message_007c4580 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c4580() : Unk_00b859ac(95), m_i30(-1), m_i34(-1), m_i38(-1)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c4580]
Message_007c4580* NewMessage_007c4580()
{
    return new Message_007c4580;
}

// NetRenameCity
// src: GUESS (confidence: low)
class Message_007c45c0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c45c0() : Unk_00b859ac(133), m_i30(-1), m_i34(-1), m_str38(g_szEmpty_009bd05f)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;            // src: GUESS (confidence: low)
    int m_i34;            // src: GUESS (confidence: low)
    std::string m_str38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c45c0]
Message_007c45c0* NewMessage_007c45c0()
{
    return new Message_007c45c0;
}

// NetRenameUnit
// src: GUESS (confidence: low)
class Message_007c4610 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    Message_007c4610() : Unk_00b859ac(134), m_i30(-1), m_i34(-1), m_str38(g_szEmpty_009bd069)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;            // src: GUESS (confidence: low)
    int m_i34;            // src: GUESS (confidence: low)
    std::string m_str38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c4610]
Message_007c4610* NewMessage_007c4610()
{
    return new Message_007c4610;
}
