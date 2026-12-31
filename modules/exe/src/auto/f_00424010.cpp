// c5d-cflags: -/EHsc -/GL
// The network messages: how each kind describes itself, writes itself to a stream, reads itself back and what it does
// when it arrives. The class and field names are the ones the messages print. Functions that are the same for several
// kinds are written once, in the first class that has them; those that use a string class of their own are in
// f_00423f20.cpp.
#include <stdio.h>
#include <stdlib.h>
#include "FDataStream.h"

// The stream seen through its raw calls (as in f_004268a0.cpp).
// src: GUESS (confidence: low)
struct Stream_0082bde0
{
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void ReadBytes(unsigned int uiSize, void* pData);
    // src: GUESS (confidence: low)
    virtual void WriteBytes(unsigned int uiSize, const void* pData);

    // src: GUESS (confidence: low) [0x004795d0]
    void ReadInt(int* out);
};

// The stream as the char-array writer of f_0043bb50.cpp sees it.
// src: GUESS (confidence: low)
class ByteStream_005359a0
{
public:
    virtual void v00();
};

// src: GUESS (confidence: low) [0x0043bb50]
ByteStream_005359a0& operator>>(ByteStream_005359a0& kStream, char (&acText)[64]);

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// What the lobby keeps about the turns.
// src: GUESS (confidence: low)
struct TurnState_00427760
{
    // Ends the turn for everybody.
    // src: GUESS (confidence: low)
    void ForceTurn(unsigned int uiTurn)
    {
        m_fTimeLeft = m_fTurnTime;
        m_uiTurn = uiTurn;
        m_uiForcedTurn = uiTurn;
        m_i30 = 0;
    }

    int m_ai00[3];                // src: GUESS (confidence: low)
    float m_fTimeLeft;            // src: GUESS (confidence: low)
    float m_fTurnTime;            // src: GUESS (confidence: low)
    int m_ai14[4];                // src: GUESS (confidence: low)
    unsigned int m_uiTurn;        // src: GUESS (confidence: low)
    unsigned int m_uiForcedTurn;  // src: GUESS (confidence: low)
    int m_i2c;                    // src: GUESS (confidence: low)
    int m_i30;                    // src: GUESS (confidence: low)
};

// Who is told about what the messages bring.
// src: GUESS (confidence: low)
class Listener_00426a40
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void OnInvalidLaunch(int iPeer);  // src: GUESS (confidence: low)
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual void OnTransfer(int iSender, unsigned int uiID, unsigned int uiDataSize,
                            const FStringA& szName);  // src: GUESS (confidence: low)
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void OnKicked(int iPlayer, bool bByHost);  // src: GUESS (confidence: low)
};

// The network session a message arrives in.
// src: GUESS (confidence: low)
class Net_00426a40
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27();
    virtual void Leave(int eReason);  // src: GUESS (confidence: low)
    virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34();
    virtual int GetLocalPlayer();  // src: GUESS (confidence: low)
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40();
    virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50();
    virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57();
    virtual void AnswerMigration(int iRequestID, int iSender);  // src: GUESS (confidence: low)
    virtual void v59(); virtual void v60(); virtual void v61();
    virtual void OnRefusalAnswered(int i08);  // src: GUESS (confidence: low)
    virtual void v63(); virtual void v64(); virtual void v65();
    virtual void PlayVoice(int iSender, unsigned int uiNumSources, const void* pSources, const void* pSizes,
                           const void* pData, unsigned int uiFrame, double fVolume);  // src: GUESS (confidence: low)
    virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74();
    virtual TurnState_00427760* GetTurnState();  // src: GUESS (confidence: low)
    virtual void* GetVoice();  // src: GUESS (confidence: low)
    virtual struct Registry_0043cbc0* Introduce(int iNewPeer, int iExistingPeer);  // src: GUESS (confidence: low)
    virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82();
    virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87();
    virtual void v88();
    virtual void Migrate(const char* pData, unsigned int uiLength);  // src: GUESS (confidence: low)
    virtual void v90(); virtual void v91(); virtual void v92();
    virtual void LaunchGame();  // src: GUESS (confidence: low)
    virtual void ValidateLaunch(const char* pData, unsigned int uiLength);  // src: GUESS (confidence: low)
    virtual void OnValidated(int iSender, const char* pData, unsigned int uiLength);  // src: GUESS (confidence: low)
    virtual void v96();
    virtual void EndGame();  // src: GUESS (confidence: low)

    int m_ai04[3];                    // src: GUESS (confidence: low)
    Listener_00426a40* m_pkListener;  // src: GUESS (confidence: low)
};

// What all messages have in common (as in f_004268a0.cpp).
// src: GUESS (confidence: low)
struct Record_007dac90
{
    // src: GUESS (confidence: low) [0x00423440]
    void WriteTo(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x004234b0]
    void ReadFrom(Stream_0082bde0* pStream);

    // src: GUESS (confidence: low)
    int GetSender() const { return m_iSender; }

    void* m_pVtable;  // src: GUESS (confidence: low)
    bool m_b04;       // src: GUESS (confidence: low)
    bool m_b05;       // src: GUESS (confidence: low)
    int m_i08;        // src: GUESS (confidence: low)
    int m_i0c;        // src: GUESS (confidence: low)
    int m_iKind;      // src: GUESS (confidence: medium)
    int m_i14;        // src: GUESS (confidence: low)
    int m_i18;        // src: GUESS (confidence: low)
    int m_iSender;    // src: GUESS (confidence: low)
    int m_ai20[4];    // src: GUESS (confidence: low)
};

// A machine's Steam address: a number and its text.
// src: GUESS (confidence: low)
struct NameEntry_004268a0
{
    unsigned int m_uiValue;  // src: GUESS (confidence: low)
    char m_szName[64];       // src: GUESS (confidence: low)
};

// Writes a signed number.
// src: GUESS (confidence: low)
inline void WriteInt_00425fb0(FDataStream& kStream, const int& iValue)
{
    kStream << *(const unsigned int*)&iValue;
}

// Writes a string: its length, then its characters.
// src: GUESS (confidence: low)
inline void WriteString_004262f0(FDataStream& kStream, const FStringA& szText)
{
    int iLength = ((const FStringA::Header*)szText.m_pszData)[-1].m_iLength;
    WriteInt_00425fb0(kStream, iLength);
    if (iLength > 0)
        ((Stream_0082bde0&)kStream).WriteBytes(iLength, szText.m_pszData);
}

// What the host tells a new player.
// src: GUESS (confidence: low)
struct NetWelcome_00425fb0 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00425fb0]
    void WriteTo(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x00425ff0]
    void ReadFrom(Stream_0082bde0* pStream);
    // src: GUESS (confidence: low) [0x00426030]
    int Describe(char* szText, int iSize);

    unsigned int m_uiKey;         // src: EXE
    unsigned int m_uiNumPlayers;  // src: EXE
    int m_iHostID;                // src: EXE
    int m_iPlayerID;              // src: EXE
};

void NetWelcome_00425fb0::WriteTo(FDataStream& kStream) const
{
    Record_007dac90::WriteTo(kStream);
    kStream << m_uiKey;
    kStream << m_uiNumPlayers;
    WriteInt_00425fb0(kStream, m_iHostID);
    WriteInt_00425fb0(kStream, m_iPlayerID);
}

void NetWelcome_00425fb0::ReadFrom(Stream_0082bde0* pStream)
{
    Record_007dac90::ReadFrom(pStream);
    pStream->ReadInt((int*)&m_uiKey);
    pStream->ReadInt((int*)&m_uiNumPlayers);
    pStream->ReadInt(&m_iHostID);
    pStream->ReadInt(&m_iPlayerID);
}

int NetWelcome_00425fb0::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetWelcome : m_uiKey=%d, m_uiNumPlayers=%d, m_iHostID=%d, m_iPlayerID=%d", m_uiKey,
                   m_uiNumPlayers, m_iHostID, m_iPlayerID);
}

// A player's addresses.
// src: GUESS (confidence: low)
struct NetPeerInfo_004262f0 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x004262f0]
    void WriteTo(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x004263e0]
    int Describe(char* szText, int iSize);

    int m_iPlayerID;                // src: EXE
    FStringA m_szPublicAddress;     // src: EXE
    FStringA m_szPrivateAddress;    // src: EXE
    NameEntry_004268a0* m_pkEntry;  // src: GUESS (confidence: low)
};

void NetPeerInfo_004262f0::WriteTo(FDataStream& kStream) const
{
    Record_007dac90::WriteTo(kStream);
    WriteInt_00425fb0(kStream, m_iPlayerID);
    WriteString_004262f0(kStream, m_szPublicAddress);
    WriteString_004262f0(kStream, m_szPrivateAddress);
    NameEntry_004268a0* pkEntry = m_pkEntry;
    kStream << pkEntry->m_uiValue;
    (ByteStream_005359a0&)kStream >> pkEntry->m_szName;
}

int NetPeerInfo_004262f0::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetPeerInfo : m_iPlayerID=%d, m_szPublicAddress=\"%s\", m_szPrivateAddress=\"%s\"",
                   m_iPlayerID, m_szPublicAddress.m_pszData, m_szPrivateAddress.m_pszData);
}

// A player's Steam ID.
// src: GUESS (confidence: low)
struct NetPeerInfoSteam_00426950 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00426950]
    int Describe(char* szText, int iSize);

    int m_iPlayerID;  // src: EXE
    int m_steamID;    // src: EXE
};

int NetPeerInfoSteam_00426950::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetPeerInfoSteam : m_iPlayerID=%d, m_steamID=%d", m_iPlayerID, m_steamID);
}

// A player who can't be reached. Its two stream functions also serve the other messages with a single number.
// src: GUESS (confidence: low)
struct NetPeerFailure_00426a20 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00426a20]
    int Describe(char* szText, int iSize);
    // src: GUESS (confidence: low) [0x00427b10]
    void WriteTo(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x00427e60]
    void ReadFrom(Stream_0082bde0* pStream);

    int m_iPlayerID;  // src: EXE
};

int NetPeerFailure_00426a20::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetPeerFailure : m_iPlayerID=%d", m_iPlayerID);
}

void NetPeerFailure_00426a20::WriteTo(FDataStream& kStream) const
{
    Record_007dac90::WriteTo(kStream);
    WriteInt_00425fb0(kStream, m_iPlayerID);
}

void NetPeerFailure_00426a20::ReadFrom(Stream_0082bde0* pStream)
{
    Record_007dac90::ReadFrom(pStream);
    pStream->ReadInt(&m_iPlayerID);
}

// The answer to that.
// src: GUESS (confidence: low)
struct NetPeerFailureResponse_00426b30 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x004291f0]
    void WriteTo(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x00426b30]
    void ReadFrom(Stream_0082bde0* pStream);
    // src: GUESS (confidence: low) [0x00426b60]
    int Describe(char* szText, int iSize);

    bool m_bOK;  // src: EXE
};

void NetPeerFailureResponse_00426b30::WriteTo(FDataStream& kStream) const
{
    Record_007dac90::WriteTo(kStream);
    ((Stream_0082bde0&)kStream).WriteBytes(1, &m_bOK);
}

void NetPeerFailureResponse_00426b30::ReadFrom(Stream_0082bde0* pStream)
{
    Record_007dac90::ReadFrom(pStream);
    pStream->ReadBytes(1, &m_bOK);
}

int NetPeerFailureResponse_00426b30::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetPeerFailureResonse : m_bOK=%s", m_bOK ? "true" : "false");
}

// Asks a machine to introduce two others. Its stream functions also serve the other messages with two numbers.
// src: GUESS (confidence: low)
struct NetRelay_00426bd0 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00426bd0]
    int Describe(char* szText, int iSize);
    // src: GUESS (confidence: low) [0x00427790]
    void WriteTo(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x004277c0]
    void ReadFrom(Stream_0082bde0* pStream);

    int m_iNewPeer;       // src: EXE
    int m_iExistingPeer;  // src: EXE
};

int NetRelay_00426bd0::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetRelay : m_iNewPeer=%d, m_iExistingPeer=%d", m_iNewPeer, m_iExistingPeer);
}

void NetRelay_00426bd0::WriteTo(FDataStream& kStream) const
{
    Record_007dac90::WriteTo(kStream);
    WriteInt_00425fb0(kStream, m_iNewPeer);
    WriteInt_00425fb0(kStream, m_iExistingPeer);
}

void NetRelay_00426bd0::ReadFrom(Stream_0082bde0* pStream)
{
    Record_007dac90::ReadFrom(pStream);
    pStream->ReadInt(&m_iNewPeer);
    pStream->ReadInt(&m_iExistingPeer);
}

// A new player's address.
// src: GUESS (confidence: low)
struct NetIntroduction_00426e20 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00426e20]
    void WriteTo(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x00426ee0]
    int Describe(char* szText, int iSize);

    int m_iPlayerID;                // src: EXE
    FStringA m_szPrivateAddress;    // src: EXE
    NameEntry_004268a0* m_pkEntry;  // src: GUESS (confidence: low)
};

void NetIntroduction_00426e20::WriteTo(FDataStream& kStream) const
{
    Record_007dac90::WriteTo(kStream);
    WriteInt_00425fb0(kStream, m_iPlayerID);
    WriteString_004262f0(kStream, m_szPrivateAddress);
    NameEntry_004268a0* pkEntry = m_pkEntry;
    kStream << pkEntry->m_uiValue;
    (ByteStream_005359a0&)kStream >> pkEntry->m_szName;
}

int NetIntroduction_00426e20::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetIntroduction : m_iPlayerID=%d, m_szPrivateAddress=\"%s\"", m_iPlayerID,
                   m_szPrivateAddress.m_pszData);
}

// A new player's Steam ID.
// src: GUESS (confidence: low)
struct NetIntroductionSteam_00427240 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00427240]
    int Describe(char* szText, int iSize);

    int m_iPlayerID;  // src: EXE
    int m_steamID;    // src: EXE
};

int NetIntroductionSteam_00427240::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetIntroductionSteam : m_iPlayerID=%d, m_steamID=%d", m_iPlayerID, m_steamID);
}

// A player ended the turn.
// src: GUESS (confidence: low)
struct NetEndTurn_004276c0 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x004276c0]
    int Describe(char* szText, int iSize);

    int m_iSyncCheck;  // src: EXE
};

int NetEndTurn_004276c0::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetEndTurn : m_iSyncCheck=%d", m_iSyncCheck);
}

// The turn ends for everybody.
// src: GUESS (confidence: low)
struct NetForceCommTurn_00427740 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00427740]
    int Describe(char* szText, int iSize);
    // src: GUESS (confidence: low) [0x00427760]
    void Handle(Net_00426a40* pkNet);

    unsigned int m_uiForcedTurn;  // src: EXE
};

int NetForceCommTurn_00427740::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetForceCommTurn : m_uiForcedTurn=%d", m_uiForcedTurn);
}

void NetForceCommTurn_00427740::Handle(Net_00426a40* pkNet)
{
    if (pkNet)
        pkNet->GetTurnState()->ForceTurn(m_uiForcedTurn);
}

// The turn ends for one player.
// src: GUESS (confidence: low)
struct NetForcePlayerCommTurn_004277f0 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x004277f0]
    int Describe(char* szText, int iSize);

    int m_iPlayerID;              // src: EXE
    unsigned int m_uiForcedTurn;  // src: EXE
};

int NetForcePlayerCommTurn_004277f0::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetForcePlayerCommTurn : m_iPlayerID=%d, m_uiForcedTurn=%d", m_iPlayerID, m_uiForcedTurn);
}

// Why somebody was thrown out.
// src: GUESS (confidence: low)
enum KickReason_00427870
{
    KICK_REASON_0_00427870  // src: GUESS (confidence: low)
};

// A player was thrown out.
// src: GUESS (confidence: low)
struct NetKicked_00427870 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00427870]
    void WriteTo(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x004278b0]
    void ReadFrom(Stream_0082bde0* pStream);
    // src: GUESS (confidence: low) [0x004278f0]
    int Describe(char* szText, int iSize);
    // src: GUESS (confidence: low) [0x00427910]
    void Handle(Net_00426a40* pkNet);

    KickReason_00427870 m_eReason;  // src: EXE
    int m_iKickedPlayerID;          // src: EXE
};

void NetKicked_00427870::WriteTo(FDataStream& kStream) const
{
    Record_007dac90::WriteTo(kStream);
    kStream << (unsigned int)m_eReason;
    WriteInt_00425fb0(kStream, m_iKickedPlayerID);
}

void NetKicked_00427870::ReadFrom(Stream_0082bde0* pStream)
{
    Record_007dac90::ReadFrom(pStream);
    int iReason;
    pStream->ReadInt(&iReason);
    m_eReason = (KickReason_00427870)iReason;
    pStream->ReadInt(&m_iKickedPlayerID);
}

int NetKicked_00427870::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetKicked : m_eReason=%d m_iKickedPlayerID=%i", m_eReason, m_iKickedPlayerID);
}

void NetKicked_00427870::Handle(Net_00426a40* pkNet)
{
    if (pkNet && m_iKickedPlayerID != -1)
    {
        pkNet->m_pkListener->OnKicked(m_iKickedPlayerID, true);
        if (m_iKickedPlayerID == pkNet->GetLocalPlayer())
            pkNet->Leave(m_eReason);
    }
}

// The host doesn't let a player in.
// src: GUESS (confidence: low)
struct NetJoinRefused_00427960 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00427960]
    void WriteTo(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x00427990]
    void ReadFrom(Stream_0082bde0* pStream);
    // src: GUESS (confidence: low) [0x004279c0]
    int Describe(char* szText, int iSize);

    KickReason_00427870 m_eReason;  // src: EXE
};

void NetJoinRefused_00427960::WriteTo(FDataStream& kStream) const
{
    Record_007dac90::WriteTo(kStream);
    kStream << (unsigned int)m_eReason;
}

void NetJoinRefused_00427960::ReadFrom(Stream_0082bde0* pStream)
{
    Record_007dac90::ReadFrom(pStream);
    int iReason;
    pStream->ReadInt(&iReason);
    m_eReason = (KickReason_00427870)iReason;
}

int NetJoinRefused_00427960::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetJoinRefused : m_eReason=%d", m_eReason);
}

// The answer to that; like some others it has no values of its own.
// src: GUESS (confidence: low)
struct NetJoinRefusedResponse_00427a70 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00427a70]
    void WriteTo(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x00427860]
    void ReadFrom(Stream_0082bde0* pStream);
    // src: GUESS (confidence: low) [0x00427a80]
    int Describe(char* szText, int iSize);
    // src: GUESS (confidence: low) [0x00427aa0]
    void Handle(Net_00426a40* pkNet);
};

void NetJoinRefusedResponse_00427a70::WriteTo(FDataStream& kStream) const
{
    Record_007dac90::WriteTo(kStream);
}

void NetJoinRefusedResponse_00427a70::ReadFrom(Stream_0082bde0* pStream)
{
    Record_007dac90::ReadFrom(pStream);
}

int NetJoinRefusedResponse_00427a70::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetJoinRefusedResponse");
}

void NetJoinRefusedResponse_00427a70::Handle(Net_00426a40* pkNet)
{
    pkNet->OnRefusalAnswered(m_i08);
}

// Closes a player's connection.
// src: GUESS (confidence: low)
struct NetCloseConnection_00427b30 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00427b30]
    int Describe(char* szText, int iSize);

    int m_iPlayerID;  // src: EXE
};

int NetCloseConnection_00427b30::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetCloseConnection : m_iPlayerID=%d", m_iPlayerID);
}

// What a new host needs to know.
// src: GUESS (confidence: low)
struct NetMigrationInfo_00427dc0 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00427dc0]
    int Describe(char* szText, int iSize);
    // src: GUESS (confidence: low) [0x00427de0]
    void Handle(Net_00426a40* pkNet);

    char* m_pData;              // src: GUESS (confidence: low)
    unsigned short m_usLength;  // src: GUESS (confidence: low)
};

int NetMigrationInfo_00427dc0::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetMigrationInfo :");
}

void NetMigrationInfo_00427dc0::Handle(Net_00426a40* pkNet)
{
    if (pkNet)
        pkNet->Migrate(m_pData, m_usLength);
}

// Asks for another host.
// src: GUESS (confidence: low)
struct NetRequestHostMigration_00427fa0 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00427fa0]
    int Describe(char* szText, int iSize);
    // src: GUESS (confidence: low) [0x00427fc0]
    void Handle(Net_00426a40* pkNet);

    int m_iRequestID;  // src: EXE
};

int NetRequestHostMigration_00427fa0::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetRequestHostMigration : m_iRequestID=%i", m_iRequestID);
}

void NetRequestHostMigration_00427fa0::Handle(Net_00426a40* pkNet)
{
    pkNet->AnswerMigration(m_iRequestID, m_iSender);
}

// A piece of speech.
// src: GUESS (confidence: low)
struct NetVoice_00428460 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00428460]
    int Describe(char* szText, int iSize);
    // src: GUESS (confidence: low) [0x00428490]
    void Handle(Net_00426a40* pkNet);

    unsigned short m_usNumSources;    // src: EXE
    unsigned char m_aucSources[128];  // src: GUESS (confidence: low)
    unsigned char m_aucSizes[130];    // src: GUESS (confidence: low)
    unsigned char m_aucData[256];     // src: GUESS (confidence: low)
    unsigned short m_usFrame;         // src: EXE
    double m_fVolume;                 // src: EXE
};

int NetVoice_00428460::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetVoice : m_usNumSources=%d, m_usFrame=%d, m_fVolume=%f", m_usNumSources, m_usFrame,
                   m_fVolume);
}

void NetVoice_00428460::Handle(Net_00426a40* pkNet)
{
    if (pkNet && pkNet->GetVoice() && GetSender() != pkNet->GetLocalPlayer())
        pkNet->PlayVoice(m_iSender, m_usNumSources, m_aucSources, m_aucSizes, m_aucData, m_usFrame, m_fVolume);
}

// The two messages about starting a game carry a block of data, which they hand out through virtual functions.
// src: GUESS (confidence: low)
class LaunchMessage_00428670
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual const char* GetData();       // src: GUESS (confidence: low)
    virtual unsigned int GetDataLen();  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x00428670]
    int Describe(char* szText, int iSize);
    // src: GUESS (confidence: low) [0x00428690]
    void Handle(Net_00426a40* pkNet);
    // src: GUESS (confidence: low) [0x004287c0]
    int DescribeResponse(char* szText, int iSize);
    // src: GUESS (confidence: low) [0x004287e0]
    void HandleResponse(Net_00426a40* pkNet);
    // src: GUESS (confidence: low) [0x004244e0]
    const char* GetDataHere() const;

    int m_ai04[6];             // src: GUESS (confidence: low)
    int m_iSender;             // src: GUESS (confidence: low)
    int m_ai20[4];             // src: GUESS (confidence: low)
    unsigned int m_uiDataLen;  // src: EXE
    const char* m_pData;       // src: GUESS (confidence: low)
};

int LaunchMessage_00428670::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetLaunchValidate : m_uiDataLen=%d", m_uiDataLen);
}

void LaunchMessage_00428670::Handle(Net_00426a40* pkNet)
{
    if (pkNet)
        pkNet->ValidateLaunch(GetData(), GetDataLen());
}

int LaunchMessage_00428670::DescribeResponse(char* szText, int iSize)
{
    return sprintf(szText, "NetLaunchValidationResponse : m_uiDataLen=%d", m_uiDataLen);
}

void LaunchMessage_00428670::HandleResponse(Net_00426a40* pkNet)
{
    if (pkNet)
    {
        int iSender = m_iSender;
        pkNet->OnValidated(iSender, GetData(), GetDataLen());
    }
}

const char* LaunchMessage_00428670::GetDataHere() const
{
    return m_pData;
}

// A player whose game doesn't fit.
// src: GUESS (confidence: low)
struct NetInvalidLaunch_00428820 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00428820]
    int Describe(char* szText, int iSize);
    // src: GUESS (confidence: low) [0x00428840]
    void Handle(Net_00426a40* pkNet);

    int m_iInvalidPeer;  // src: EXE
};

int NetInvalidLaunch_00428820::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetInvalidLaunch : m_iInvalidPeer=%d", m_iInvalidPeer);
}

void NetInvalidLaunch_00428820::Handle(Net_00426a40* pkNet)
{
    if (pkNet)
        pkNet->m_pkListener->OnInvalidLaunch(m_iInvalidPeer);
}

// Starts the game.
// src: GUESS (confidence: low)
struct NetLaunchGame_00428860 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00428860]
    int Describe(char* szText, int iSize);
    // src: GUESS (confidence: low) [0x00428880]
    void Handle(Net_00426a40* pkNet);
};

int NetLaunchGame_00428860::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetLaunchGame");
}

void NetLaunchGame_00428860::Handle(Net_00426a40* pkNet)
{
    if (pkNet)
        pkNet->LaunchGame();
}

// Ends the game.
// src: GUESS (confidence: low)
struct NetGameOver_004288a0 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x004288a0]
    int Describe(char* szText, int iSize);
    // src: GUESS (confidence: low) [0x004288c0]
    void Handle(Net_00426a40* pkNet);
};

int NetGameOver_004288a0::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetGameOver :");
}

void NetGameOver_004288a0::Handle(Net_00426a40* pkNet)
{
    if (pkNet)
        pkNet->EndGame();
}

// Announces a file.
// src: GUESS (confidence: low)
struct NetTransferNotify_00428a40 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00428a40]
    void WriteTo(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x00428ae0]
    int Describe(char* szText, int iSize);
    // src: GUESS (confidence: low) [0x00428b10]
    void Handle(Net_00426a40* pkNet);

    unsigned int m_uiID;        // src: EXE
    unsigned int m_uiDataSize;  // src: EXE
    FStringA m_szName;          // src: EXE
};

void NetTransferNotify_00428a40::WriteTo(FDataStream& kStream) const
{
    Record_007dac90::WriteTo(kStream);
    kStream << m_uiID;
    kStream << m_uiDataSize;
    WriteString_004262f0(kStream, m_szName);
}

int NetTransferNotify_00428a40::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetTransferNotify : m_uiID=%d, m_uiDataSize=%d, m_szName=\"%s\"", m_uiID, m_uiDataSize,
                   m_szName.m_pszData);
}

void NetTransferNotify_00428a40::Handle(Net_00426a40* pkNet)
{
    if (pkNet)
        pkNet->m_pkListener->OnTransfer(m_iSender, m_uiID, m_uiDataSize, m_szName);
}

// The receiver is ready.
// src: GUESS (confidence: low)
struct NetTransferReady_00428b90 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00428b90]
    int Describe(char* szText, int iSize);

    unsigned int m_uiID;  // src: EXE
};

int NetTransferReady_00428b90::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetTransferReady : m_uiID=%d", m_uiID);
}

// The file starts.
// src: GUESS (confidence: low)
struct NetTransferBegin_00428c60 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00428c60]
    int Describe(char* szText, int iSize);

    unsigned int m_uiID;        // src: EXE
    unsigned int m_uiDataSize;  // src: EXE
};

int NetTransferBegin_00428c60::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetTransferBegin : m_uiID=%d, m_uiDataSize=%d", m_uiID, m_uiDataSize);
}

// A piece of the file.
// src: GUESS (confidence: low)
struct NetTransferAppend_00428ed0 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00428ed0]
    int Describe(char* szText, int iSize);

    unsigned int m_uiID;          // src: EXE
    unsigned int m_uiChunkSize;   // src: EXE
    unsigned int m_uiBytesSoFar;  // src: EXE
    unsigned int m_uiDataSize;    // src: EXE
};

int NetTransferAppend_00428ed0::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetTransferAppend : m_uiID=%d, m_uiChunkSize=%d, m_uiBytesSoFar=%d, m_uiDataSize=%d",
                   m_uiID, m_uiChunkSize, m_uiBytesSoFar, m_uiDataSize);
}

// The file is complete.
// src: GUESS (confidence: low)
struct NetTransferEnd_00428f70 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00428f70]
    int Describe(char* szText, int iSize);

    unsigned int m_uiID;        // src: EXE
    unsigned int m_uiChecksum;  // src: EXE
};

int NetTransferEnd_00428f70::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetTransferEnd : m_uiID=%d, m_uiChecksum=%d", m_uiID, m_uiChecksum);
}

// The file can't be sent.
// src: GUESS (confidence: low)
struct NetTransferError_00429040 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00429040]
    int Describe(char* szText, int iSize);

    unsigned int m_uiID;  // src: EXE
};

int NetTransferError_00429040::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetTransferError : m_uiID=%d", m_uiID);
}

// A piece arrived.
// src: GUESS (confidence: low)
struct NetTransferAck_00429100 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00429100]
    void WriteTo(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x00429130]
    void ReadFrom(Stream_0082bde0* pStream);
    // src: GUESS (confidence: low) [0x00429160]
    int Describe(char* szText, int iSize);

    unsigned int m_uiID;  // src: EXE
    bool m_bAck;          // src: EXE
};

void NetTransferAck_00429100::WriteTo(FDataStream& kStream) const
{
    Record_007dac90::WriteTo(kStream);
    kStream << m_uiID;
    ((Stream_0082bde0&)kStream).WriteBytes(1, &m_bAck);
}

void NetTransferAck_00429100::ReadFrom(Stream_0082bde0* pStream)
{
    Record_007dac90::ReadFrom(pStream);
    pStream->ReadInt((int*)&m_uiID);
    pStream->ReadBytes(1, &m_bAck);
}

int NetTransferAck_00429100::Describe(char* szText, int iSize)
{
    return sprintf(szText, "m_uiID=%d, m_bAck=%s", m_uiID, m_bAck ? "true" : "false");
}

// A player's voice is switched off.
// src: GUESS (confidence: low)
struct NetMuted_00429220 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00429220]
    int Describe(char* szText, int iSize);

    bool m_bMuted;  // src: EXE
};

int NetMuted_00429220::Describe(char* szText, int iSize)
{
    return sprintf(szText, "NetMuted : m_bMuted=%s", m_bMuted ? "true" : "false");
}

// The bundle's stream, which holds the messages packed into one.
// src: GUESS (confidence: low)
struct Buffer_004292f0
{
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15();
    // src: GUESS (confidence: low)
    virtual void SetSize(unsigned int uiSize, int iFill, bool bClear);

    int m_ai04[4];   // src: GUESS (confidence: low)
    void* m_pBytes;  // src: GUESS (confidence: low)
};

// Several messages in one.
// src: GUESS (confidence: low)
struct NetMessageBundle_004292f0 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x004292f0]
    void ReadFrom(Stream_0082bde0* pStream);

    unsigned int m_uiMessageCount;  // src: EXE
    Buffer_004292f0 m_kBuffer;      // src: GUESS (confidence: low)
};

void NetMessageBundle_004292f0::ReadFrom(Stream_0082bde0* pStream)
{
    Record_007dac90::ReadFrom(pStream);
    pStream->ReadInt((int*)&m_uiMessageCount);
    unsigned int uiSize;
    pStream->ReadInt((int*)&uiSize);
    if (uiSize)
    {
        m_kBuffer.SetSize(uiSize, 0, true);
        pStream->ReadBytes(uiSize, m_kBuffer.m_pBytes);
    }
}

// FireWorks' free: small blocks go back to its own allocator.
// src: GUESS (confidence: low)
inline void FireFree_00424010(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// The deleting destructor most of the messages share: nothing of their own to clean up.
// src: GUESS (confidence: low)
class NetEventBase_00424010
{
public:
    // src: GUESS (confidence: low)
    virtual ~NetEventBase_00424010() {}
    // src: GUESS (confidence: low) [0x00424010]
    void* DeletingDestructor(unsigned int uiFlags);
};

void* NetEventBase_00424010::DeletingDestructor(unsigned int uiFlags)
{
    NetEventBase_00424010::~NetEventBase_00424010();
    if (uiFlags & 1)
        FireFree_00424010(this);
    return this;
}
