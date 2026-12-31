// c5d-cflags: -/EHsc +/GS-
// c5d-pch: string
// Makers of three of the game's messages.
#include <list>
#include <string>

// What stands in front of a string's characters.
// src: GUESS (confidence: low)
struct StringHeader_007ca600
{
    int m_iRoom;           // src: GUESS (confidence: low)
    int m_iLength;         // src: GUESS (confidence: low)
    short m_sReferences;   // src: GUESS (confidence: low)
    short m_sNoFree;       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a13f97]
extern const char g_szText_00a13f97[];
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// The engine's string (see f_007c50e0.cpp).
// src: GUESS (confidence: low)
class SaveString_007ca600
{
public:
    // src: SDK (FString.h) [0x004218f0]
    SaveString_007ca600(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline ~SaveString_007ca600()
    {
        StringHeader_007ca600* pkHeader = (StringHeader_007ca600*)m_szText - 1;
        if (pkHeader != 0 && pkHeader != GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_szText = 0;
        m_szText = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();

    char* m_szText;  // src: GUESS (confidence: low)
};

// The game's network messages (see f_007c0ed0.cpp).
// src: GUESS (confidence: low)
class Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    Unk_00b859ac(int iType);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    bool m_b04;      // src: GUESS (confidence: low)
    int m_ai08[10];  // src: GUESS (confidence: low)
};
// A message with a text (see f_007c50e0.cpp).
// src: GUESS (confidence: low)
class NetMessage_007c50e0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007c50e0]
    NetMessage_007c50e0(const SaveString_007ca600& strText);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    int m_iText;  // src: GUESS (confidence: low)
};
// A message with two numbers and a text.
// src: GUESS (confidence: low) [0x009c0884]
class NetMessage_007ca6c0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    __forceinline NetMessage_007ca6c0() : Unk_00b859ac(0x48), m_i30(-1), m_i34(-1) { m_strText[0] = 0; }
    // src: GUESS (confidence: low)
    virtual void Unused0();

    int m_i30;              // src: GUESS (confidence: low)
    int m_i34;              // src: GUESS (confidence: low)
    std::string m_strText;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007ca600]
Unk_00b859ac* NewMessage_007ca600()
{
    return new NetMessage_007c50e0(g_szText_00a13f97);
}

// src: GUESS (confidence: low) [0x007ca6c0]
Unk_00b859ac* NewMessage_007ca6c0()
{
    return new NetMessage_007ca6c0;
}

// The number of a player or a game that is the same everywhere.
// src: GUESS (confidence: low)
struct Guid_007cc4f0
{
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0047dc50]
void Zero16_008304b0(void* pBlock);
// A message whose first flag is set.
// src: GUESS (confidence: low)
class FlagMessage_007cc4f0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    __forceinline FlagMessage_007cc4f0(int iType) : Unk_00b859ac(iType) { m_b04 = true; }
};
// A message of type 0x15 with everything about a game.
// src: GUESS (confidence: low) [0x009c0938]
class NetMessage_007cc4f0 : public FlagMessage_007cc4f0
{
public:
    // src: GUESS (confidence: low) [0x007cc4f0]
    NetMessage_007cc4f0();
    // src: GUESS (confidence: low)
    virtual void Unused0();

    std::string m_str30;  // src: GUESS (confidence: low)
    std::string m_str4c;  // src: GUESS (confidence: low)
    std::string m_str68;  // src: GUESS (confidence: low)
    std::string m_str84;  // src: GUESS (confidence: low)
    std::string m_stra0;  // src: GUESS (confidence: low)
    std::string m_strbc;  // src: GUESS (confidence: low)
    int m_id8;  // src: GUESS (confidence: low)
    int m_idc;  // src: GUESS (confidence: low)
    int m_ie0;  // src: GUESS (confidence: low)
    int m_ie4;  // src: GUESS (confidence: low)
    int m_ie8;  // src: GUESS (confidence: low)
    int m_iec;  // src: GUESS (confidence: low)
    int m_if0;  // src: GUESS (confidence: low)
    int m_if4;  // src: GUESS (confidence: low)
    bool m_bf8;  // src: GUESS (confidence: low)
    bool m_bf9;  // src: GUESS (confidence: low)
    bool m_bfa;  // src: GUESS (confidence: low)
    bool m_bfb;  // src: GUESS (confidence: low)
    bool m_bfc;  // src: GUESS (confidence: low)
    bool m_bfd;  // src: GUESS (confidence: low)
    std::string m_str100;  // src: GUESS (confidence: low)
    std::string m_str11c;  // src: GUESS (confidence: low)
    Guid_007cc4f0 m_kGame;  // src: GUESS (confidence: low)
    std::string m_str148;  // src: GUESS (confidence: low)
    Guid_007cc4f0 m_kPlayer;  // src: GUESS (confidence: low)
    std::list<Guid_007cc4f0> m_kOthers;  // src: GUESS (confidence: low)
};

NetMessage_007cc4f0::NetMessage_007cc4f0()
    : FlagMessage_007cc4f0(0x15), m_id8(0), m_idc(0), m_ie0(0), m_ie4(0), m_ie8(0), m_iec(0), m_if0(0), m_if4(0),
      m_bf8(false), m_bf9(false), m_bfa(false), m_bfb(false), m_bfc(false), m_bfd(false)
{
    Zero16_008304b0(&m_kGame);
    Zero16_008304b0(&m_kPlayer);
}
