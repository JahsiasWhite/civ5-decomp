// c5d-cflags: -/EHsc
// Makes the empty network messages: one function per kind, which the table of message kinds calls when a message of
// that kind comes in. The names behind the classes are the ones the messages give themselves in their descriptions
// (f_00424010.cpp).
#include <stdlib.h>
#include "FSmallObjectAllocator.h"

// FireWorks' operator new: small blocks come from its own allocator.
// src: GUESS (confidence: low)
__forceinline void* Allocate_00423f20(size_t uiSize)
{
    FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
    void* pBlock;
    if (!pkAllocator || pkAllocator->m_bDisabled || !pkAllocator->GetAllocatorForSize(uiSize)
        || !(pBlock = pkAllocator->Allocate(uiSize)))
        pBlock = malloc(uiSize);
    return pBlock;
}

// What all messages have in common.
// src: GUESS (confidence: low)
class MessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    MessageBase_00423f20(int iKind) : m_iKind(iKind)
    {
        m_b05 = false;
        m_i08 = 0;
        m_i0c = 0;
        m_i18 = -1;
        m_i14 = -1;
        m_iSender = -1;
        m_i20 = 0;
        m_i24 = 0;
        m_i28 = 1;
        m_b2c = false;
        m_b04 = true;
    }
    virtual void v00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    static void* operator new(size_t uiSize) { return Allocate_00423f20(uiSize); }
    // src: GUESS (confidence: low)
    static void operator delete(void*) {}

    bool m_b04;     // src: GUESS (confidence: low)
    bool m_b05;     // src: GUESS (confidence: low)
    int m_i08;      // src: GUESS (confidence: low)
    int m_i0c;      // src: GUESS (confidence: low)
    int m_iKind;    // src: GUESS (confidence: medium)
    int m_i14;      // src: GUESS (confidence: low)
    int m_i18;      // src: GUESS (confidence: low)
    int m_iSender;  // src: GUESS (confidence: low)
    int m_i20;      // src: GUESS (confidence: low)
    int m_i24;      // src: GUESS (confidence: low)
    int m_i28;      // src: GUESS (confidence: low)
    bool m_b2c;     // src: GUESS (confidence: low)
};

// The messages between the machines themselves (connecting, sending files) set one more flag.
// src: GUESS (confidence: low)
class PeerMessageBase_00423f20 : public MessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    PeerMessageBase_00423f20(int iKind) : MessageBase_00423f20(iKind) { m_b05 = true; }
};

// NetWelcome.
// src: GUESS (confidence: low) [0x00a17c74]
class NetWelcome_00423f20 : public MessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    NetWelcome_00423f20() : MessageBase_00423f20(0x4b0)
    {
        m_uiKey = 0;
        m_uiNumPlayers = 0;
        m_iHostID = -1;
        m_iPlayerID = -1;
    }
    virtual void v00();  // src: GUESS (confidence: low)

    unsigned int m_uiKey;         // src: EXE
    unsigned int m_uiNumPlayers;  // src: EXE
    int m_iHostID;                // src: EXE
    int m_iPlayerID;              // src: EXE
};

// src: GUESS (confidence: low) [0x00423f20]
void* CreateMessage_00423f20()
{
    return new NetWelcome_00423f20;
}

// NetPeerFailure.
// src: GUESS (confidence: low) [0x00a17cb0]
class NetPeerFailure_00424120 : public PeerMessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    NetPeerFailure_00424120() : PeerMessageBase_00423f20(0x4b3)
    {
        m_iPlayerID = -1;
    }
    virtual void v00();  // src: GUESS (confidence: low)

    int m_iPlayerID;  // src: EXE
};

// src: GUESS (confidence: low) [0x00424120]
void* CreateMessage_00424120()
{
    return new NetPeerFailure_00424120;
}

// NetPeerFailureResponse.
// src: GUESS (confidence: low) [0x00a17cc4]
class NetPeerFailureResponse_004241b0 : public PeerMessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    NetPeerFailureResponse_004241b0() : PeerMessageBase_00423f20(0x4b4)
    {
        m_bOK = false;
    }
    virtual void v00();  // src: GUESS (confidence: low)

    bool m_bOK;  // src: EXE
};

// src: GUESS (confidence: low) [0x004241b0]
void* CreateMessage_004241b0()
{
    return new NetPeerFailureResponse_004241b0;
}

// NetRelay.
// src: GUESS (confidence: low) [0x00a17cd8]
class NetRelay_00424240 : public PeerMessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    NetRelay_00424240() : PeerMessageBase_00423f20(0x4b5)
    {
        m_iNewPeer = -1;
        m_iExistingPeer = -1;
    }
    virtual void v00();  // src: GUESS (confidence: low)

    int m_iNewPeer;       // src: EXE
    int m_iExistingPeer;  // src: EXE
};

// src: GUESS (confidence: low) [0x00424240]
void* CreateMessage_00424240()
{
    return new NetRelay_00424240;
}

// NetLaunchValidate.
// src: GUESS (confidence: low) [0x00a17d28]
class NetLaunchValidate_00424450 : public PeerMessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    NetLaunchValidate_00424450() : PeerMessageBase_00423f20(0x4e2)
    {
        m_pData = 0;
        m_uiDataLen = 0;
    }
    virtual void v00();  // src: GUESS (confidence: low)

    unsigned int m_uiDataLen;  // src: EXE
    char* m_pData;             // src: EXE
};

// src: GUESS (confidence: low) [0x00424450]
void* CreateMessage_00424450()
{
    return new NetLaunchValidate_00424450;
}

// NetLaunchValidationResponse.
// src: GUESS (confidence: low) [0x00a17d44]
class NetLaunchValidationResponse_004244f0 : public PeerMessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    NetLaunchValidationResponse_004244f0() : PeerMessageBase_00423f20(0x4e3)
    {
        m_pData = 0;
        m_uiDataLen = 0;
    }
    virtual void v00();  // src: GUESS (confidence: low)

    unsigned int m_uiDataLen;  // src: EXE
    char* m_pData;             // src: EXE
};

// src: GUESS (confidence: low) [0x004244f0]
void* CreateMessage_004244f0()
{
    return new NetLaunchValidationResponse_004244f0;
}

// NetInvalidLaunch.
// src: GUESS (confidence: low) [0x00a17d60]
class NetInvalidLaunch_00424580 : public PeerMessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    NetInvalidLaunch_00424580() : PeerMessageBase_00423f20(0x4e4)
    {
        m_iInvalidPeer = -1;
    }
    virtual void v00();  // src: GUESS (confidence: low)

    int m_iInvalidPeer;  // src: EXE
};

// src: GUESS (confidence: low) [0x00424580]
void* CreateMessage_00424580()
{
    return new NetInvalidLaunch_00424580;
}

// NetLaunchGame.
// src: GUESS (confidence: low) [0x00a17d74]
class NetLaunchGame_00424660 : public MessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    NetLaunchGame_00424660() : MessageBase_00423f20(0x4e5)
    {

    }
    virtual void v00();  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00424660]
void* CreateMessage_00424660()
{
    return new NetLaunchGame_00424660;
}

// NetGameOver.
// src: GUESS (confidence: low) [0x00a17d88]
class NetGameOver_004246f0 : public MessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    NetGameOver_004246f0() : MessageBase_00423f20(0x4e6)
    {

    }
    virtual void v00();  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004246f0]
void* CreateMessage_004246f0()
{
    return new NetGameOver_004246f0;
}

// NetEndTurn.
// src: GUESS (confidence: low) [0x00a17d9c]
class NetEndTurn_00424780 : public MessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    NetEndTurn_00424780() : MessageBase_00423f20(0x3e9)
    {
        m_iSyncCheck = -1;
    }
    virtual void v00();  // src: GUESS (confidence: low)

    int m_iSyncCheck;  // src: EXE
};

// src: GUESS (confidence: low) [0x00424780]
void* CreateMessage_00424780()
{
    return new NetEndTurn_00424780;
}

// NetForceCommTurn.
// src: GUESS (confidence: low) [0x00a17db0]
class NetForceCommTurn_00424810 : public MessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    NetForceCommTurn_00424810() : MessageBase_00423f20(0x3ea)
    {
        m_uiForcedTurn = 0;
    }
    virtual void v00();  // src: GUESS (confidence: low)

    unsigned int m_uiForcedTurn;  // src: EXE
};

// src: GUESS (confidence: low) [0x00424810]
void* CreateMessage_00424810()
{
    return new NetForceCommTurn_00424810;
}

// NetForcePlayerCommTurn.
// src: GUESS (confidence: low) [0x00a17dc4]
class NetForcePlayerCommTurn_004248a0 : public MessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    NetForcePlayerCommTurn_004248a0() : MessageBase_00423f20(0x3eb)
    {
        m_iPlayerID = -1;
        m_uiForcedTurn = 0;
    }
    virtual void v00();  // src: GUESS (confidence: low)

    int m_iPlayerID;              // src: EXE
    unsigned int m_uiForcedTurn;  // src: EXE
};

// src: GUESS (confidence: low) [0x004248a0]
void* CreateMessage_004248a0()
{
    return new NetForcePlayerCommTurn_004248a0;
}

// Without values.
// src: GUESS (confidence: low) [0x00a17dd8]
class NetEmpty_00424930 : public PeerMessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    NetEmpty_00424930() : PeerMessageBase_00423f20(0x3ec)
    {

    }
    virtual void v00();  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00424930]
void* CreateMessage_00424930()
{
    return new NetEmpty_00424930;
}

// NetKicked.
// src: GUESS (confidence: low) [0x00a17dec]
class NetKicked_00424a00 : public MessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    NetKicked_00424a00() : MessageBase_00423f20(0x3ed)
    {
        m_eReason = 0;
        m_iKickedPlayerID = -1;
    }
    virtual void v00();  // src: GUESS (confidence: low)

    int m_eReason;          // src: EXE
    int m_iKickedPlayerID;  // src: EXE
};

// src: GUESS (confidence: low) [0x00424a00]
void* CreateMessage_00424a00()
{
    return new NetKicked_00424a00;
}

// NetJoinRefused.
// src: GUESS (confidence: low) [0x00a17e00]
class NetJoinRefused_00424a90 : public MessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    NetJoinRefused_00424a90() : MessageBase_00423f20(0x4b9)
    {
        m_eReason = 0;
    }
    virtual void v00();  // src: GUESS (confidence: low)

    int m_eReason;  // src: EXE
};

// src: GUESS (confidence: low) [0x00424a90]
void* CreateMessage_00424a90()
{
    return new NetJoinRefused_00424a90;
}

// NetJoinRefusedResponse.
// src: GUESS (confidence: low) [0x00a17e14]
class NetJoinRefusedResponse_00424b70 : public MessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    NetJoinRefusedResponse_00424b70() : MessageBase_00423f20(0x4ba)
    {

    }
    virtual void v00();  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00424b70]
void* CreateMessage_00424b70()
{
    return new NetJoinRefusedResponse_00424b70;
}

// NetCloseConnection.
// src: GUESS (confidence: low) [0x00a17e28]
class NetCloseConnection_00424c00 : public MessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    NetCloseConnection_00424c00() : MessageBase_00423f20(0x3ee)
    {
        m_iPlayerID = -1;
    }
    virtual void v00();  // src: GUESS (confidence: low)

    int m_iPlayerID;  // src: EXE
};

// src: GUESS (confidence: low) [0x00424c00]
void* CreateMessage_00424c00()
{
    return new NetCloseConnection_00424c00;
}

// NetMigrationInfo.
// src: GUESS (confidence: low) [0x00a17e3c]
class NetMigrationInfo_00424c90 : public MessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    NetMigrationInfo_00424c90() : MessageBase_00423f20(0x3ef)
    {
        m_pData = 0;
        m_usLength = 0;
    }
    virtual void v00();  // src: GUESS (confidence: low)

    char* m_pData;              // src: EXE
    unsigned short m_usLength;  // src: EXE
};

// src: GUESS (confidence: low) [0x00424c90]
void* CreateMessage_00424c90()
{
    return new NetMigrationInfo_00424c90;
}

// NetRequestHostMigration.
// src: GUESS (confidence: low) [0x00a17e50]
class NetRequestHostMigration_00424d20 : public MessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    NetRequestHostMigration_00424d20() : MessageBase_00423f20(0x3f0)
    {
        m_iRequestID = -1;
    }
    virtual void v00();  // src: GUESS (confidence: low)

    int m_iRequestID;  // src: EXE
};

// src: GUESS (confidence: low) [0x00424d20]
void* CreateMessage_00424d20()
{
    return new NetRequestHostMigration_00424d20;
}

// NetTransferReady.
// src: GUESS (confidence: low) [0x00a17e8c]
class NetTransferReady_00424e80 : public PeerMessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    NetTransferReady_00424e80() : PeerMessageBase_00423f20(0x47f)
    {
        m_uiID = 0;
    }
    virtual void v00();  // src: GUESS (confidence: low)

    unsigned int m_uiID;  // src: EXE
};

// src: GUESS (confidence: low) [0x00424e80]
void* CreateMessage_00424e80()
{
    return new NetTransferReady_00424e80;
}

// NetTransferBegin.
// src: GUESS (confidence: low) [0x00a17ea0]
class NetTransferBegin_00424f10 : public PeerMessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    NetTransferBegin_00424f10() : PeerMessageBase_00423f20(0x480)
    {
        m_uiID = 0;
        m_uiDataSize = 0;
    }
    virtual void v00();  // src: GUESS (confidence: low)

    unsigned int m_uiID;        // src: EXE
    unsigned int m_uiDataSize;  // src: EXE
};

// src: GUESS (confidence: low) [0x00424f10]
void* CreateMessage_00424f10()
{
    return new NetTransferBegin_00424f10;
}

// NetTransferEnd.
// src: GUESS (confidence: low) [0x00a17ec8]
class NetTransferEnd_00425000 : public PeerMessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    NetTransferEnd_00425000() : PeerMessageBase_00423f20(0x482)
    {
        m_uiID = 0;
        m_uiChecksum = 0;
    }
    virtual void v00();  // src: GUESS (confidence: low)

    unsigned int m_uiID;        // src: EXE
    unsigned int m_uiChecksum;  // src: EXE
};

// src: GUESS (confidence: low) [0x00425000]
void* CreateMessage_00425000()
{
    return new NetTransferEnd_00425000;
}

// NetTransferError.
// src: GUESS (confidence: low) [0x00a17edc]
class NetTransferError_004250e0 : public PeerMessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    NetTransferError_004250e0() : PeerMessageBase_00423f20(0x483)
    {
        m_uiID = 0;
    }
    virtual void v00();  // src: GUESS (confidence: low)

    unsigned int m_uiID;  // src: EXE
};

// src: GUESS (confidence: low) [0x004250e0]
void* CreateMessage_004250e0()
{
    return new NetTransferError_004250e0;
}

// A transfer's acknowledgement.
// src: GUESS (confidence: low) [0x00a17ef0]
class NetTransferAck_004251c0 : public PeerMessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    NetTransferAck_004251c0() : PeerMessageBase_00423f20(0x484)
    {
        m_uiID = 0;
        m_bAck = false;
    }
    virtual void v00();  // src: GUESS (confidence: low)

    unsigned int m_uiID;  // src: EXE
    bool m_bAck;          // src: EXE
};

// src: GUESS (confidence: low) [0x004251c0]
void* CreateMessage_004251c0()
{
    return new NetTransferAck_004251c0;
}

// NetMuted.
// src: GUESS (confidence: low) [0x00a17f04]
class NetMuted_004252a0 : public MessageBase_00423f20
{
public:
    // src: GUESS (confidence: low)
    NetMuted_004252a0() : MessageBase_00423f20(0x3f2)
    {
        m_bMuted = false;
    }
    virtual void v00();  // src: GUESS (confidence: low)

    bool m_bMuted;  // src: EXE
};

// src: GUESS (confidence: low) [0x004252a0]
void* CreateMessage_004252a0()
{
    return new NetMuted_004252a0;
}
