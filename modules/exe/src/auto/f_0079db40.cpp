// Each passes a received message on to a handler of its object: the handler as a pointer to a member function,
// the message as the reader that holds its values.

// A pointer to a member function without its type, as the table of handlers keeps it.
// src: GUESS (confidence: low)
struct HandlerRef_0079db40
{
    void* m_pfnHandler;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ByteReader_0079d760;
// src: GUESS (confidence: low)
struct MessageReader_0079d7d0;
// src: GUESS (confidence: low)
struct MessageReader_0079ee00;
// src: GUESS (confidence: low)
struct MessageReader_007a02f0;
// src: GUESS (confidence: low)
class BufferReader_007a5fb0;
// src: GUESS (confidence: low)
struct MessageReader_007ab220;
// src: GUESS (confidence: low)
struct ByteReader_007ab1b0;
// src: GUESS (confidence: low)
class BufferReader_007aad60;
// src: GUESS (confidence: low)
class MessageTarget_0079d760
{
public:
    typedef void (MessageTarget_0079d760::*Handler_0079db40)(int, int);
    // src: GUESS (confidence: low) [0x0079d760]
    void Dispatch2(Handler_0079db40 pfnHandler, ByteReader_0079d760& kReader);
    // src: GUESS (confidence: low) [0x0079db40]
    void Invoke_0079db40(HandlerRef_0079db40 kHandler, ByteReader_0079d760* pkReader);
};
// src: GUESS (confidence: low)
class MessageHandler_0079d7d0
{
public:
    typedef void (MessageHandler_0079d7d0::*Handler_0079db60)(float, float, float);
    // src: GUESS (confidence: low) [0x0079d7d0]
    void Dispatch(Handler_0079db60 pfnHandler, MessageReader_0079d7d0& kReader);
    // src: GUESS (confidence: low) [0x0079db60]
    void Invoke_0079db60(HandlerRef_0079db40 kHandler, MessageReader_0079d7d0* pkReader);
};
// src: GUESS (confidence: low)
class MessageHandler_0079ee00
{
public:
    typedef void (MessageHandler_0079ee00::*Handler_0079efe0)(const char*, unsigned int, unsigned int);
    // src: GUESS (confidence: low) [0x0079ee00]
    void Dispatch(Handler_0079efe0 pfnHandler, MessageReader_0079ee00& kReader);
    // src: GUESS (confidence: low) [0x0079efe0]
    void Invoke_0079efe0(HandlerRef_0079db40 kHandler, MessageReader_0079ee00* pkReader);
};
// src: GUESS (confidence: low)
class MessageHandler_007a02f0
{
public:
    typedef void (MessageHandler_007a02f0::*Handler_007a0be0)(const char*, unsigned int, unsigned char);
    // src: GUESS (confidence: low) [0x007a02f0]
    void Dispatch(Handler_007a0be0 pfnHandler, MessageReader_007a02f0& kReader);
    // src: GUESS (confidence: low) [0x007a0be0]
    void Invoke_007a0be0(HandlerRef_0079db40 kHandler, MessageReader_007a02f0* pkReader);
};
// src: GUESS (confidence: low)
class Handler_007a5fb0
{
public:
    typedef void (Handler_007a5fb0::*Handler_007a6740)(const char*, const char*, unsigned char, const char*,
                                                       const char*);
    // src: GUESS (confidence: low) [0x007a5fb0]
    void Dispatch(Handler_007a6740 pfnHandler, BufferReader_007a5fb0& kReader);
    // src: GUESS (confidence: low) [0x007a6740]
    void Invoke_007a6740(HandlerRef_0079db40 kHandler, BufferReader_007a5fb0* pkReader);
};
// src: GUESS (confidence: low)
class MessageHandler_007ab220
{
public:
    typedef void (MessageHandler_007ab220::*Handler_007ab600)(const char*, unsigned int);
    // src: GUESS (confidence: low) [0x007ab220]
    void Dispatch(Handler_007ab600 pfnHandler, MessageReader_007ab220& kReader);
    // src: GUESS (confidence: low) [0x007ab600]
    void Invoke_007ab600(HandlerRef_0079db40 kHandler, MessageReader_007ab220* pkReader);
};
// src: GUESS (confidence: low)
class MessageTarget_007ab1b0
{
public:
    typedef void (MessageTarget_007ab1b0::*Handler_007ab620)(int, float);
    // src: GUESS (confidence: low) [0x007ab1b0]
    void Dispatch2(Handler_007ab620 pfnHandler, ByteReader_007ab1b0& kReader);
    // src: GUESS (confidence: low) [0x007ab620]
    void Invoke_007ab620(HandlerRef_0079db40 kHandler, ByteReader_007ab1b0* pkReader);
};
// src: GUESS (confidence: low)
class Handler_007aad60
{
public:
    typedef void (Handler_007aad60::*Handler_007ab640)(const char*, const char*);
    // src: GUESS (confidence: low) [0x007aad60]
    void DispatchStringPair(Handler_007ab640 pfnHandler, BufferReader_007aad60& kReader);
    // src: GUESS (confidence: low) [0x007ab640]
    void Invoke_007ab640(HandlerRef_0079db40 kHandler, BufferReader_007aad60* pkReader);
};

void MessageTarget_0079d760::Invoke_0079db40(HandlerRef_0079db40 kHandler, ByteReader_0079d760* pkReader)
{
    Dispatch2(reinterpret_cast<Handler_0079db40&>(kHandler.m_pfnHandler), *pkReader);
}
void MessageHandler_0079d7d0::Invoke_0079db60(HandlerRef_0079db40 kHandler, MessageReader_0079d7d0* pkReader)
{
    Dispatch(reinterpret_cast<Handler_0079db60&>(kHandler.m_pfnHandler), *pkReader);
}
void MessageHandler_0079ee00::Invoke_0079efe0(HandlerRef_0079db40 kHandler, MessageReader_0079ee00* pkReader)
{
    Dispatch(reinterpret_cast<Handler_0079efe0&>(kHandler.m_pfnHandler), *pkReader);
}
void MessageHandler_007a02f0::Invoke_007a0be0(HandlerRef_0079db40 kHandler, MessageReader_007a02f0* pkReader)
{
    Dispatch(reinterpret_cast<Handler_007a0be0&>(kHandler.m_pfnHandler), *pkReader);
}
void Handler_007a5fb0::Invoke_007a6740(HandlerRef_0079db40 kHandler, BufferReader_007a5fb0* pkReader)
{
    Dispatch(reinterpret_cast<Handler_007a6740&>(kHandler.m_pfnHandler), *pkReader);
}
void MessageHandler_007ab220::Invoke_007ab600(HandlerRef_0079db40 kHandler, MessageReader_007ab220* pkReader)
{
    Dispatch(reinterpret_cast<Handler_007ab600&>(kHandler.m_pfnHandler), *pkReader);
}
void MessageTarget_007ab1b0::Invoke_007ab620(HandlerRef_0079db40 kHandler, ByteReader_007ab1b0* pkReader)
{
    Dispatch2(reinterpret_cast<Handler_007ab620&>(kHandler.m_pfnHandler), *pkReader);
}
void Handler_007aad60::Invoke_007ab640(HandlerRef_0079db40 kHandler, BufferReader_007aad60* pkReader)
{
    DispatchStringPair(reinterpret_cast<Handler_007ab640&>(kHandler.m_pfnHandler), *pkReader);
}
