// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// Makes empty network messages that hold lists or streams. The other kinds are in f_007bfd50.cpp.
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
// src: GUESS (confidence: low)
class Stream_007d9840
{
public:
    // src: GUESS (confidence: low) [0x0047e410]
    Stream_007d9840();
    int m_ai00[13];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class KeyList_007b5530
{
public:
    // src: GUESS (confidence: low) [0x006237d0]
    KeyList_007b5530();
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Range_007cc320
{
    // src: GUESS (confidence: low)
    __forceinline Range_007cc320() : m_pFirst(0), m_pLast(0), m_pEnd(0) {}
    int m_i00;     // src: GUESS (confidence: low)
    int* m_pFirst;  // src: GUESS (confidence: low)
    int* m_pLast;   // src: GUESS (confidence: low)
    int* m_pEnd;    // src: GUESS (confidence: low)
};

// NetForceResync
// src: GUESS (confidence: low)
class Message_007cc320 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    __forceinline Message_007cc320() : FlaggedMessage_007bfd90(121)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    Range_007cc320 m_kFirst;  // src: GUESS (confidence: low)
    Range_007cc320 m_kSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007cc320]
Message_007cc320* NewMessage_007cc320()
{
    return new Message_007cc320;
}

// NetHotJoinStart
// src: GUESS (confidence: low)
class Message_007cc370 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    __forceinline Message_007cc370() : FlaggedMessage_007bfd90(130)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    Range_007cc320 m_kFirst;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007cc370]
Message_007cc370* NewMessage_007cc370()
{
    return new Message_007cc370;
}

// A list of keys.
// src: GUESS (confidence: low)
class Message_007cdd70 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    __forceinline Message_007cdd70() : Unk_00b859ac(22), m_b3c(false)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    KeyList_007b5530 m_kKeys;  // src: GUESS (confidence: low)
    bool m_b3c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007cdd70]
Message_007cdd70* NewMessage_007cdd70()
{
    return new Message_007cdd70;
}

// A stream and a range.
// src: GUESS (confidence: low)
class Message_007cf060 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    __forceinline Message_007cf060() : FlaggedMessage_007bfd90(107), m_i30(-1), m_i34(-1), m_pFirst(0), m_pLast(0),
                                   m_pEnd(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    Stream_007d9840 m_kStream;  // src: GUESS (confidence: low)
    int* m_pFirst;  // src: GUESS (confidence: low)
    int* m_pLast;  // src: GUESS (confidence: low)
    int* m_pEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007cf060]
Message_007cf060* NewMessage_007cf060()
{
    return new Message_007cf060;
}

// The same for another kind.
// src: GUESS (confidence: low)
class Message_007cf0c0 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    __forceinline Message_007cf0c0() : FlaggedMessage_007bfd90(108), m_i30(-1), m_i34(-1), m_pFirst(0), m_pLast(0),
                                   m_pEnd(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    Stream_007d9840 m_kStream;  // src: GUESS (confidence: low)
    int* m_pFirst;  // src: GUESS (confidence: low)
    int* m_pLast;  // src: GUESS (confidence: low)
    int* m_pEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007cf0c0]
Message_007cf0c0* NewMessage_007cf0c0()
{
    return new Message_007cf0c0;
}

// With a place on the map.
// src: GUESS (confidence: low)
class Message_007cf120 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    __forceinline Message_007cf120() : FlaggedMessage_007bfd90(109), m_i30(-1), m_s34(-1), m_s36(-1), m_pFirst(0),
                                   m_pLast(0), m_pEnd(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    short m_s34;  // src: GUESS (confidence: low)
    short m_s36;  // src: GUESS (confidence: low)
    Stream_007d9840 m_kStream;  // src: GUESS (confidence: low)
    int* m_pFirst;  // src: GUESS (confidence: low)
    int* m_pLast;  // src: GUESS (confidence: low)
    int* m_pEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007cf120]
Message_007cf120* NewMessage_007cf120()
{
    return new Message_007cf120;
}

// With one number.
// src: GUESS (confidence: low)
class Message_007cf180 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    __forceinline Message_007cf180() : FlaggedMessage_007bfd90(110), m_i30(-1), m_pFirst(0), m_pLast(0), m_pEnd(0)
    {
    }
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    Stream_007d9840 m_kStream;  // src: GUESS (confidence: low)
    int* m_pFirst;  // src: GUESS (confidence: low)
    int* m_pLast;  // src: GUESS (confidence: low)
    int* m_pEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007cf180]
Message_007cf180* NewMessage_007cf180()
{
    return new Message_007cf180;
}
