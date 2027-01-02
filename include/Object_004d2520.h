#pragma once
// c5d-vtable: 0x0094eea8

// src: GUESS (confidence: low)
class Screen_00682a90
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    // src: GUESS (confidence: low)
    virtual void SetHidden(bool bHidden);

    char m_ac004[0x594];  // src: GUESS (confidence: low)
};
// The loading screen, which loads the game one step at a time.
// src: GUESS (confidence: low)
class Object_004d2520
{
public:
    // src: GUESS (confidence: low) [0x004d2520]
    virtual ~Object_004d2520();
    // src: GUESS (confidence: low) [0x004d2870]
    virtual void Start();
    // src: GUESS (confidence: low) [0x004d2100]
    virtual void v02();
    // src: GUESS (confidence: low) [0x004d0b60]
    virtual void Update(float fSeconds);
    // src: GUESS (confidence: low) [0x004d0b80]
    virtual void Draw(int iPass);
    // src: GUESS (confidence: low)
    virtual void v05();
    // src: GUESS (confidence: low) [0x004d2f80]
    virtual void StartStuffOnMap();
    // src: GUESS (confidence: low) [0x004d10d0]
    virtual void StartTerrain();
    // src: GUESS (confidence: low) [0x004d2a60]
    virtual void Step();

    int m_ai04[3];              // src: GUESS (confidence: low)
    int m_iStep;                // +0x10, src: GUESS (confidence: low)
    unsigned int m_uiFlags;     // src: GUESS (confidence: low)
    void* m_pkRenderer;         // src: GUESS (confidence: low)
    float m_fProgress;          // src: GUESS (confidence: low)
    Screen_00682a90 m_kScreen;  // +0x20, src: GUESS (confidence: low)
    int m_aiStart[2];           // +0x5b8, src: GUESS (confidence: low)
    bool m_bStopped;            // +0x5c0, src: GUESS (confidence: low)
};
