// c5d-cflags: -/EHsc -/GL
// Hands the music's records on to every player of a team.

// src: GUESS (confidence: low)
class Player_0078ee10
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
    virtual int __stdcall GetTeam();
};
// src: GUESS (confidence: low)
struct Handle_0040c140
{
    // src: GUESS (confidence: low)
    Handle_0040c140(Handle_0040c140& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    // src: GUESS (confidence: low)
    ~Handle_0040c140()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Player_0078ee10* Detach()
    {
        Player_0078ee10* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    Player_0078ee10* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7fd0]
Handle_0040c140 CreateHandle_0040c140(int iPlayer);

// What has happened: a team and something about it.
// src: GUESS (confidence: low)
struct Event_0078ee10
{
    int m_i00;    // src: GUESS (confidence: low)
    int m_iTeam;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Records_0078e6f0
{
public:
    // src: GUESS (confidence: low) [0x0078e6f0]
    void Share(int iPlayer, int iKind);
    // src: GUESS (confidence: low) [0x0078ee10]
    void ShareWithTeam(const Event_0078ee10* pkEvent);
};

void Records_0078e6f0::ShareWithTeam(const Event_0078ee10* pkEvent)
{
    for (int i = 0; i < 64; ++i)
    {
        Player_0078ee10* pkPlayer = CreateHandle_0040c140(i).Detach();
        if (pkPlayer->GetTeam() == pkEvent->m_iTeam)
            Share(i, 0);
        pkPlayer->Release();
    }
}
