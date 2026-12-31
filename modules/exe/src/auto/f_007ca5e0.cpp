// c5d-cflags: -/EHsc
// Makes empty network messages whose constructors are functions of their own, one function per kind. The rest of
// the kinds is in f_007bfd50.cpp.

// src: GUESS (confidence: low)
class Event_007c5d30
{
public:
    Event_007c5d30();  // src: GUESS (confidence: low) [0x007c5d30]
    int m_ai[13];      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Event_007c5650
{
public:
    Event_007c5650();  // src: GUESS (confidence: low) [0x007c5650]
    int m_ai[16];      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_007c0cc0
{
public:
    Object_007c0cc0();  // src: GUESS (confidence: low) [0x007c59b0]
    int m_ai[17];       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Message_007c7780
{
public:
    Message_007c7780();  // src: GUESS (confidence: low) [0x007c7780]
    int m_ai[15];        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Message_007c8180
{
public:
    Message_007c8180();  // src: GUESS (confidence: low) [0x007c8180]
    int m_ai[18];        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Message_007c85b0
{
public:
    Message_007c85b0();  // src: GUESS (confidence: low) [0x007c85b0]
    int m_ai[15];        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Message_007c8930
{
public:
    Message_007c8930();  // src: GUESS (confidence: low) [0x007c8930]
    int m_ai[15];        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Message_007cb880
{
public:
    Message_007cb880();  // src: GUESS (confidence: low) [0x007cb880]
    int m_ai[17];        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Message_007cc4f0
{
public:
    Message_007cc4f0();  // src: GUESS (confidence: low) [0x007cc4f0]
    int m_ai[96];        // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Message_007ca5e0;
// src: GUESS (confidence: low) [0x007ca5e0]
Message_007ca5e0* NewMessage_007ca5e0()
{
    return reinterpret_cast<Message_007ca5e0*>(new Event_007c5d30);
}
// src: GUESS (confidence: low)
class Message_007ca680;
// src: GUESS (confidence: low) [0x007ca680]
Message_007ca680* NewMessage_007ca680()
{
    return reinterpret_cast<Message_007ca680*>(new Event_007c5650);
}
// src: GUESS (confidence: low)
class Message_007ca6a0;
// src: GUESS (confidence: low) [0x007ca6a0]
Message_007ca6a0* NewMessage_007ca6a0()
{
    return reinterpret_cast<Message_007ca6a0*>(new Object_007c0cc0);
}
// src: GUESS (confidence: low)
class Message_007ca720;
// src: GUESS (confidence: low) [0x007ca720]
Message_007ca720* NewMessage_007ca720()
{
    return reinterpret_cast<Message_007ca720*>(new Message_007c7780);
}
// src: GUESS (confidence: low)
class Message_007ca740;
// src: GUESS (confidence: low) [0x007ca740]
Message_007ca740* NewMessage_007ca740()
{
    return reinterpret_cast<Message_007ca740*>(new Message_007c8180);
}
// src: GUESS (confidence: low)
class Message_007ca760;
// src: GUESS (confidence: low) [0x007ca760]
Message_007ca760* NewMessage_007ca760()
{
    return reinterpret_cast<Message_007ca760*>(new Message_007c85b0);
}
// src: GUESS (confidence: low)
class Message_007ca780;
// src: GUESS (confidence: low) [0x007ca780]
Message_007ca780* NewMessage_007ca780()
{
    return reinterpret_cast<Message_007ca780*>(new Message_007c8930);
}
// src: GUESS (confidence: low)
class Message_007cc300;
// src: GUESS (confidence: low) [0x007cc300]
Message_007cc300* NewMessage_007cc300()
{
    return reinterpret_cast<Message_007cc300*>(new Message_007cb880);
}
// src: GUESS (confidence: low)
class Message_007cdb20;
// src: GUESS (confidence: low) [0x007cdb20]
Message_007cdb20* NewMessage_007cdb20()
{
    return reinterpret_cast<Message_007cdb20*>(new Message_007cc4f0);
}
