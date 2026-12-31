// c5d-cflags: -/EHsc
// The game's own kinds of network session, and the function that makes one of the kind asked for.
// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// Three copies of this file's name.
// src: EXE [0x009c10dc]
extern const char g_szFile_009c10dc[];
// src: EXE [0x009c10f0]
extern const char g_szFile_009c10f0[];
// src: EXE [0x009c1104]
extern const char g_szFile_009c1104[];

// src: GUESS (confidence: low)
class Base_00432ac0
{
public:
    // src: GUESS (confidence: low) [0x00432960]
    Base_00432ac0(int iFirst, int iSecond, int iKind);
    // src: GUESS (confidence: low)
    virtual ~Base_00432ac0();

    int m_ai04[0x16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_004361d0
{
public:
    // src: GUESS (confidence: low) [0x004361d0]
    Base_004361d0(int iFirst, int iSecond, int iKind);
    // src: GUESS (confidence: low)
    virtual ~Base_004361d0();

    int m_ai04[0x33];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Session_00429de0
{
public:
    // src: GUESS (confidence: low) [0x00429de0]
    Session_00429de0(int iFirst, int iSecond, int iKind);
    // src: GUESS (confidence: low)
    virtual ~Session_00429de0();

    int m_ai04[0x6f];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Session_007d2f30 : public Base_00432ac0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Session_007d2f30(int iFirst, int iSecond, int iKind) : Base_00432ac0(iFirst, iSecond, iKind) {}
    // src: GUESS (confidence: low)
    virtual ~Session_007d2f30();
};
// src: GUESS (confidence: low)
class SteamSession_007d2f30 : public Base_004361d0
{
public:
    // src: GUESS (confidence: low)
    __forceinline SteamSession_007d2f30(int iFirst, int iSecond, int iKind) : Base_004361d0(iFirst, iSecond, iKind) {}
    // src: GUESS (confidence: low)
    virtual ~SteamSession_007d2f30();
};
// src: GUESS (confidence: low)
class ServerSession_007d2f00 : public Session_00429de0
{
public:
    // src: GUESS (confidence: low) [0x007d2f00]
    ServerSession_007d2f00(int iFirst, int iSecond, int iKind);
    // src: GUESS (confidence: low)
    virtual ~ServerSession_007d2f00();
};

ServerSession_007d2f00::ServerSession_007d2f00(int iFirst, int iSecond, int iKind)
    : Session_00429de0(iFirst, iSecond, iKind)
{
}

// Knows the kinds that the network library has.
// src: GUESS (confidence: low)
class SessionMaker_00435920
{
public:
    // src: GUESS (confidence: low) [0x00435920]
    void* Make(int iFirst, int iSecond, int iKind);
};
// src: GUESS (confidence: low)
class SessionMaker_007d2f30 : public SessionMaker_00435920
{
public:
    // src: GUESS (confidence: low) [0x007d2f30]
    void* Make(int iFirst, int iSecond, int iKind);
};

void* SessionMaker_007d2f30::Make(int iFirst, int iSecond, int iKind)
{
    if (iKind == 1)
        return new (1, g_szFile_009c10dc, 0x1a9, 0xf, 0) Session_007d2f30(iFirst, iSecond, 1);
    if (iKind == 3)
        return new (1, g_szFile_009c10f0, 0x1ae, 0xf, 0) SteamSession_007d2f30(iFirst, iSecond, 3);
    if (iKind == 2)
        return new (1, g_szFile_009c1104, 0x1b3, 0xf, 0) ServerSession_007d2f00(iFirst, iSecond, 2);
    return SessionMaker_00435920::Make(iFirst, iSecond, iKind);
}
