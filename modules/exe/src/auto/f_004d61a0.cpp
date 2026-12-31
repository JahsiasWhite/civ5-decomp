// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// The menu's work for one frame: the clock, the user interface and the sound.

// src: GUESS (confidence: low)
class Clock_004d61a0
{
public:
    // src: GUESS (confidence: low)
    virtual void v00(); virtual void v01();
    // src: GUESS (confidence: low)
    virtual void Update();

    char m_ac04[8];  // src: GUESS (confidence: low)
    double m_dTime;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Interface_004d61a0
{
public:
    // src: GUESS (confidence: low)
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    // src: GUESS (confidence: low)
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    // src: GUESS (confidence: low)
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    // src: GUESS (confidence: low)
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    // src: GUESS (confidence: low)
    virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c();
    // src: GUESS (confidence: low)
    virtual void Update(float fTime);
};
// src: GUESS (confidence: low)
class Device_00841ca0
{
public:
    // src: GUESS (confidence: low) [0x00841ca0]
    void Update(float fTime, bool bActive);
};
struct Unk_05f54f38;      // src: GUESS (confidence: low)
class Source_004f20d0;    // src: GUESS (confidence: low)
class AudioGame_008420c0; // src: GUESS (confidence: low)
extern Unk_05f54f38* g_unk_05f54f38;             // src: GUESS (confidence: low) [0x05de5df8]
extern Source_004f20d0* g_pkSource_004f20d0;     // src: GUESS (confidence: low) [0x05de5df0]
extern AudioGame_008420c0* g_pkDevice_00665d50;  // src: GUESS (confidence: low) [0x05de5df4]

// src: GUESS (confidence: low)
class Menu_004d61a0
{
public:
    // src: GUESS (confidence: low) [0x004d61a0]
    void Update(float fTime);
};

void Menu_004d61a0::Update(float fTime)
{
    ((Clock_004d61a0*)g_unk_05f54f38)->Update();
    ((Interface_004d61a0*)g_pkSource_004f20d0)->Update((float)((Clock_004d61a0*)g_unk_05f54f38)->m_dTime);
    if (g_pkDevice_00665d50 != 0)
        ((Device_00841ca0*)g_pkDevice_00665d50)->Update(fTime, true);
}
