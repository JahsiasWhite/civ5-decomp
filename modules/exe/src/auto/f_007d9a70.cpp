// c5d-cflags: -/EHsc -/GL
// Tells everyone that the game is over the limit of players, then runs frames until enough of them are gone.
// src: GUESS (confidence: low)
class Message_007d9a70
{
public:
    // src: GUESS (confidence: low) [0x007bf030]
    explicit Message_007d9a70(int iKind);
    // src: GUESS (confidence: low) [0x007bfbb0]
    ~Message_007d9a70();
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007bf090]
bool IsOverLimit_007bf090();
// src: GUESS (confidence: low)
class Game_007d96b0
{
public:
    virtual void V00();  // src: GUESS (confidence: low)
    virtual void V04();  // src: GUESS (confidence: low)
    virtual void V08();  // src: GUESS (confidence: low)
    virtual void V0c();  // src: GUESS (confidence: low)
    virtual void V10();  // src: GUESS (confidence: low)
    virtual void V14();  // src: GUESS (confidence: low)
    virtual void V18();  // src: GUESS (confidence: low)
    virtual void V1c();  // src: GUESS (confidence: low)
    virtual void V20();  // src: GUESS (confidence: low)
    virtual void V24();  // src: GUESS (confidence: low)
    virtual void V28();  // src: GUESS (confidence: low)
    virtual void V2c();  // src: GUESS (confidence: low)
    virtual void V30();  // src: GUESS (confidence: low)
    virtual void V34();  // src: GUESS (confidence: low)
    virtual void V38();  // src: GUESS (confidence: low)
    virtual void V3c();  // src: GUESS (confidence: low)
    virtual void V40();  // src: GUESS (confidence: low)
    virtual void V44();  // src: GUESS (confidence: low)
    virtual void V48();  // src: GUESS (confidence: low)
    virtual void Send(const Message_007d9a70& kMessage, bool bAll);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_007d96b0
{
public:
    // src: GUESS (confidence: low) [0x007d96b0]
    void Frame(float fTime);
    // src: GUESS (confidence: low) [0x007d9a70]
    void WaitForLimit();
private:
    Game_007d96b0* m_pkGame;  // src: GUESS (confidence: low)
};

void Host_007d96b0::WaitForLimit()
{
    Message_007d9a70 kMessage(1);
    if (m_pkGame)
        m_pkGame->Send(kMessage, true);
    while (IsOverLimit_007bf090())
        Frame(0.0f);
}
