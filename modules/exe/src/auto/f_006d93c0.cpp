// c5d-cflags: -/EHsc -/GL +/GS-
// Tells the other players the name of the civilization of a player who has come in, if a person plays it.
#include <string.h>

// src: GUESS (confidence: low)
class Game_006d93c0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func008();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func074();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func078();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func07c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func080();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func084();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func088();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func08c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func090();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func094();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func098();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func09c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0b0();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsActive();
};
// src: GUESS (confidence: low)
struct Handle_0042c640
{
    // src: GUESS (confidence: low)
    __forceinline ~Handle_0042c640()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_006d93c0* Detach()
    {
        Game_006d93c0* pk = m_pk;
        m_pk = 0;
        return pk;
    }

    Game_006d93c0* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_0042c640 CreateHandle_0042c640();
// src: GUESS (confidence: low)
class Player_006d93c0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func014();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsDead();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func050();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsEverAlive();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func068();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetLeader();
};
// src: GUESS (confidence: low)
struct Handle_0040c140
{
    // src: GUESS (confidence: low)
    __forceinline ~Handle_0040c140()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Player_006d93c0* Detach()
    {
        Player_006d93c0* pk = m_pk;
        m_pk = 0;
        return pk;
    }

    Player_006d93c0* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7fd0]
Handle_0040c140 CreateHandle_0040c140(int iPlayer);
// src: GUESS (confidence: low)
class Leader_006d93c0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func008();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetName();
};
// src: GUESS (confidence: low)
class Rules_006d93c0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func074();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func078();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func07c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func080();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func084();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func088();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func08c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func090();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func094();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func098();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func09c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0b0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0c8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0d0();
    // src: GUESS (confidence: low)
    virtual Leader_006d93c0* __stdcall GetLeader(int iLeader);
};
// src: GUESS (confidence: low)
struct UnkHandle_0066a390
{
    // src: GUESS (confidence: low)
    __forceinline ~UnkHandle_0066a390()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Rules_006d93c0* operator->() const { return m_pk; }
    // src: GUESS (confidence: low)
    __forceinline Rules_006d93c0* Detach()
    {
        Rules_006d93c0* pk = m_pk;
        m_pk = 0;
        return pk;
    }

    Rules_006d93c0* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
UnkHandle_0066a390 MakeHandle_0066a390();
// src: GUESS (confidence: low)
struct CopyStruct_00490310;
// src: GUESS (confidence: low)
struct Record_00493090
{
    // src: GUESS (confidence: low) [0x00493090]
    Record_00493090();

    int m_ai00[12];  // src: GUESS (confidence: low)
    int m_iFlags;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageRecord_006d08d0
{
    // src: GUESS (confidence: low) [0x006d22f0]
    long Post(const CopyStruct_00490310* pkBody);
};
// src: GUESS (confidence: low)
struct NameRecord_006d93c0
{
    // src: GUESS (confidence: low)
    __forceinline explicit NameRecord_006d93c0(int iPlayer) : m_iSerial(0), m_iPlayer(iPlayer) {}

    long m_iSerial;       // src: GUESS (confidence: low)
    int m_iPlayer;        // src: GUESS (confidence: low)
    char m_acName[0x80];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006d93c0]
void __stdcall SendName_006d93c0(int iPlayer)
{
    Game_006d93c0* pkGame = CreateHandle_0042c640().Detach();
    if (pkGame->IsActive())
    {
        Player_006d93c0* pkPlayer = CreateHandle_0040c140(iPlayer).Detach();
        if (!pkPlayer->IsDead() && pkPlayer->IsEverAlive() && pkGame->GetActivePlayer() != iPlayer)
        {
            Leader_006d93c0* pkLeader = MakeHandle_0066a390()->GetLeader(pkPlayer->GetLeader());
            if (pkLeader)
            {
                NameRecord_006d93c0 kRecord(iPlayer);
                const char* szName = pkLeader->GetName();
                strncpy(kRecord.m_acName, szName, sizeof(kRecord.m_acName));
                Record_00493090 kBody;
                kBody.m_iFlags |= 4;
                ((MessageRecord_006d08d0&)kRecord).Post((const CopyStruct_00490310*)&kBody);
                pkLeader->Release();
            }
        }
        pkPlayer->Release();
    }
    pkGame->Release();
}
