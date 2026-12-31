// c5d-cflags: -/EHsc -/GL
// Small parts of the network messages that f_00424010.cpp leaves out: the message that registers a player, the one that
// holds a stream of its own, and two others.
#include <stdio.h>
#include <stdlib.h>

// Gives a block back to the small-block allocator; false if it isn't one of its blocks.
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// The game's operator delete.
// src: GUESS (confidence: low)
__forceinline void FireFree_00425400(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}

// A stream.
// src: GUESS (confidence: low)
class Stream_00422ff0
{
public:
    // src: GUESS (confidence: low)
    __forceinline virtual ~Stream_00422ff0() {}

    int m_ai04[4];  // src: GUESS (confidence: low)
};
// A stream in memory.
// src: GUESS (confidence: low)
class MemoryStream_00422ff0 : public Stream_00422ff0
{
public:
    // src: GUESS (confidence: low)
    __forceinline virtual ~MemoryStream_00422ff0()
    {
        if (m_bOwnsBuffer)
        {
            FireFree_00425400(m_pBegin);
            m_pBegin = 0;
        }
    }
    // src: GUESS (confidence: low) [0x0047e260]
    void* DeletingDestructor(unsigned int uiFlags);

    char* m_pBegin;      // src: GUESS (confidence: low)
    char* m_pCurrent;    // src: GUESS (confidence: low)
    char* m_pEnd;        // src: GUESS (confidence: low)
    char* m_pLimit;      // src: GUESS (confidence: low)
    bool m_bOwnsBuffer;  // src: GUESS (confidence: low)
};

// What all messages have in common.
// src: GUESS (confidence: low)
struct Stream_0082bde0;
// src: GUESS (confidence: low)
struct Record_007dac90
{
    // src: GUESS (confidence: low) [0x004234b0]
    void ReadFrom(Stream_0082bde0* pkStream);
};
// src: GUESS (confidence: low)
class NetEventBase_00424010
{
public:
    // src: GUESS (confidence: low)
    __forceinline virtual ~NetEventBase_00424010() {}

    // src: GUESS (confidence: low)
    __forceinline int GetSender() const { return m_iSender; }
    int m_ai04[6];  // src: GUESS (confidence: low)
    int m_iSender;  // src: GUESS (confidence: low)
    int m_ai20[4];  // src: GUESS (confidence: low)
};

// A message with a stream.
// src: GUESS (confidence: low)
class NetStreamMessage_00425400 : public NetEventBase_00424010
{
public:
    // src: GUESS (confidence: low) [0x00425400]
    void* DeletingDestructor(unsigned int uiFlags);

    int m_i30;                       // src: GUESS (confidence: low)
    MemoryStream_00422ff0 m_kStream;  // src: GUESS (confidence: low)
};

void* NetStreamMessage_00425400::DeletingDestructor(unsigned int uiFlags)
{
    NetStreamMessage_00425400::~NetStreamMessage_00425400();
    if (uiFlags & 1)
        FireFree_00425400(this);
    return this;
}

// A text as std::string lays it out.
// src: GUESS (confidence: low)
struct Text_00427430
{
    // src: GUESS (confidence: low)
    __forceinline const char* GetText() const { return m_uiCapacity >= 16 ? m_pszText : m_acText; }

    void* m_pProxy;  // src: GUESS (confidence: low)
    union
    {
        char m_acText[16];      // src: GUESS (confidence: low)
        const char* m_pszText;  // src: GUESS (confidence: low)
    };
    unsigned int m_uiSize;      // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// The version of this game.
// src: GUESS (confidence: low) [0x060275d0]
extern Text_00427430 g_strVersion_060275d0;

// src: GUESS (confidence: low)
struct Item_00478ec0;
// src: GUESS (confidence: low) [0x00478d30]
void __stdcall ProcessItem_00478ec0(Item_00478ec0* pkItem, int iValue);

// A player registers, with the version of their game.
// src: GUESS (confidence: low)
class NetRegister_00427430 : public NetEventBase_00424010
{
public:
    // src: GUESS (confidence: low) [0x00427430]
    int Describe(char* szText, int iSize);
    // src: GUESS (confidence: low) [0x004276a0]
    void ReadFrom(Stream_0082bde0* pkStream);

    Text_00427430 m_strVersion;  // src: GUESS (confidence: low)
};

int NetRegister_00427430::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetRegister : Version=%s, My Version=%s, From=%d", m_strVersion.GetText(),
                   g_strVersion_060275d0.GetText(), GetSender());
}

void NetRegister_00427430::ReadFrom(Stream_0082bde0* pkStream)
{
    ((Record_007dac90*)this)->ReadFrom(pkStream);
    ProcessItem_00478ec0((Item_00478ec0*)pkStream, (int)&m_strVersion);
}

// src: GUESS (confidence: low)
class Session_00435db0
{
public:
    // src: GUESS (confidence: low) [0x0043c9c0]
    int GetSocket();
};
// A message that is only answered with the session's socket.
// src: GUESS (confidence: low)
class NetSocketMessage_00435e00
{
public:
    // src: GUESS (confidence: low) [0x00435e00]
    virtual void Handle(Session_00435db0* pkSession);
};

void NetSocketMessage_00435e00::Handle(Session_00435db0* pkSession)
{
    if (pkSession)
        pkSession->GetSocket();
}
