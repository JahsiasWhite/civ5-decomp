// c5d-cflags: -/EHsc -/GL
// How many of the players that are alive have finished their turn.

// src: GUESS (confidence: low)
class Session_004455d0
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
    virtual bool __stdcall IsRunning();
};
// src: GUESS (confidence: low)
class Player_0040c140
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
    virtual bool __stdcall IsAlive();
};
// src: GUESS (confidence: low)
struct Handle_004455d0
{
    // src: GUESS (confidence: low)
    __forceinline ~Handle_004455d0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Session_004455d0* Detach()
    {
        Session_004455d0* pk = m_pk;
        m_pk = 0;
        return pk;
    }

    Session_004455d0* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ec0]
Handle_004455d0 CreateHandle_004455d0();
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
    __forceinline Player_0040c140* Detach()
    {
        Player_0040c140* pk = m_pk;
        m_pk = 0;
        return pk;
    }

    Player_0040c140* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7fd0]
Handle_0040c140 CreateHandle_0040c140(int iPlayer);
// Holds an object for as long as it is in use.
// src: GUESS (confidence: low)
template <class T> struct Holder_007d19d0
{
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_007d19d0(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_007d19d0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FieldHolder_0047f5d0
{
public:
    // src: GUESS (confidence: low) [0x007d2ac0]
    bool GetFlag() const;
};
// src: GUESS (confidence: low)
struct NetSlotEntry_007d1b00
{
    int m_ai00[6];   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c70cd0]
extern NetSlotEntry_007d1b00 g_netTable_02c70cd0[64];

// src: GUESS (confidence: low) [0x007d19d0]
int CountFinished_007d19d0()
{
    int iPlayers = 0;
    if (CreateHandle_004455d0().m_pk->IsRunning())
    {
        for (int i = 0; i < 64; ++i)
        {
            Holder_007d19d0<Player_0040c140> kPlayer(CreateHandle_0040c140(i).Detach());
            if (kPlayer->IsAlive() && ((const FieldHolder_0047f5d0&)g_netTable_02c70cd0[i]).GetFlag())
                ++iPlayers;
        }
    }
    return iPlayers;
}
