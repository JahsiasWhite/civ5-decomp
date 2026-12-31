// c5d-cflags: -/EHsc
// Tells a player about a change and sends them the message for it (type 0x4ba).
// src: GUESS (confidence: low)
class Message_004279e0
{
public:
    Message_004279e0(int iType) : m_bUnk04(false), m_iType(iType)
    {
        m_bUnk05 = false;
        m_iUnk08 = 0;
        m_iUnk0c = 0;
        m_iUnk18 = -1;
        m_iUnk14 = -1;
        m_iUnk1c = -1;
        m_iUnk20 = 0;
        m_iUnk24 = 0;
        m_iUnk28 = 1;
        m_bUnk2c = false;
    }
    // src: GUESS (confidence: low)
    virtual void v00();

    bool m_bUnk04;  // src: GUESS (confidence: low)
    bool m_bUnk05;  // src: GUESS (confidence: low)
    int m_iUnk08;   // src: GUESS (confidence: low)
    int m_iUnk0c;   // src: GUESS (confidence: low)
    int m_iType;    // src: GUESS (confidence: low)
    int m_iUnk14;   // src: GUESS (confidence: low)
    int m_iUnk18;   // src: GUESS (confidence: low)
    int m_iUnk1c;   // src: GUESS (confidence: low)
    int m_iUnk20;   // src: GUESS (confidence: low)
    int m_iUnk24;   // src: GUESS (confidence: low)
    int m_iUnk28;   // src: GUESS (confidence: low)
    bool m_bUnk2c;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class ChangeMessage_004279e0 : public Message_004279e0
{
public:
    // src: GUESS (confidence: low)
    ChangeMessage_004279e0() : Message_004279e0(0x4ba) { m_bUnk04 = true; }
    // src: GUESS (confidence: low)
    virtual void v00();
};

// src: GUESS (confidence: low)
class Player_004279e0
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    virtual void v12();  // src: GUESS (confidence: low)
    virtual void v13();  // src: GUESS (confidence: low)
    virtual void v14();  // src: GUESS (confidence: low)
    virtual void v15();  // src: GUESS (confidence: low)
    virtual bool Send(const ChangeMessage_004279e0& kMessage, int iChannel, int iFlags);  // src: GUESS (confidence: low)
    virtual void v17();  // src: GUESS (confidence: low)
    virtual void v18();  // src: GUESS (confidence: low)
    virtual void v19();  // src: GUESS (confidence: low)
    virtual void v20();  // src: GUESS (confidence: low)
    virtual void v21();  // src: GUESS (confidence: low)
    virtual void v22();  // src: GUESS (confidence: low)
    virtual void v23();  // src: GUESS (confidence: low)
    virtual void v24();  // src: GUESS (confidence: low)
    virtual void v25();  // src: GUESS (confidence: low)
    virtual void v26();  // src: GUESS (confidence: low)
    virtual void v27();  // src: GUESS (confidence: low)
    virtual void Notify(int iId);  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Change_004279e0
{
public:
    // src: GUESS (confidence: low) [0x004279e0]
    void Apply(Player_004279e0* pPlayer);

    int m_i00;        // src: GUESS (confidence: low)
    int m_i04;        // src: GUESS (confidence: low)
    int m_iChannel;   // src: GUESS (confidence: low)
    int m_ai0c[9];    // src: GUESS (confidence: low)
    int m_iId;        // src: GUESS (confidence: low)
};

void Change_004279e0::Apply(Player_004279e0* pPlayer)
{
    if (pPlayer != 0)
    {
        pPlayer->Notify(m_iId);
        ChangeMessage_004279e0 kMessage;
        pPlayer->Send(kMessage, m_iChannel, 1);
    }
}
