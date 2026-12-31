// c5d-cflags: -/EHsc -/GL
// Draws a row of texts that moves: after a while it starts moving by the time that has gone by, times its speed.
#include <windows.h>
#include <vector>

// src: GUESS (confidence: low)
class Text_007bd1f0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual void Unused07();
    // src: GUESS (confidence: low)
    virtual void Unused08();
    // src: GUESS (confidence: low)
    virtual void Unused09();
    // src: GUESS (confidence: low)
    virtual void Unused0a();
    // src: GUESS (confidence: low)
    virtual void Unused0b();
    // src: GUESS (confidence: low)
    virtual void Unused0c();
    // src: GUESS (confidence: low)
    virtual void Unused0d();
    // src: GUESS (confidence: low)
    virtual void Unused0e();
    // src: GUESS (confidence: low)
    virtual void Unused0f();
    // src: GUESS (confidence: low)
    virtual void Unused10();
    // src: GUESS (confidence: low)
    virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual void Unused12();
    // src: GUESS (confidence: low)
    virtual void Unused13();
    // src: GUESS (confidence: low)
    virtual void Unused14();
    // src: GUESS (confidence: low)
    virtual void Set54(int iValue);
    // src: GUESS (confidence: low)
    virtual void Unused16();
    // src: GUESS (confidence: low)
    virtual void Unused17();
    // src: GUESS (confidence: low)
    virtual void Unused18();
    // src: GUESS (confidence: low)
    virtual void Set64(int iValue);
    // src: GUESS (confidence: low)
    virtual void Set68(int iValue);
};
// src: GUESS (confidence: low)
class Row_007bd080
{
public:
    // src: GUESS (confidence: low) [0x007bd080]
    int Draw(void* pGraphics);
    // src: GUESS (confidence: low) [0x007bab70]
    void DrawChildren(void* pGraphics);
};
// src: GUESS (confidence: low)
class HorizontalLayout_007bcee0
{
public:
    // src: GUESS (confidence: low) [0x007bcf90]
    void Scroll(int iX);
};
// src: GUESS (confidence: low)
class Ticker_007bd1f0
{
public:
    // src: GUESS (confidence: low) [0x007bd1f0]
    void Draw(void* pGraphics);

    char m_ac00[0x2c];
    int m_i2c;                               // src: GUESS (confidence: low)
    int m_i30;                               // src: GUESS (confidence: low)
    int m_i34;                               // src: GUESS (confidence: low)
    int m_i38;                               // src: GUESS (confidence: low)
    std::vector<Text_007bd1f0*> m_kTexts;    // src: GUESS (confidence: low)
    unsigned int m_uiElapsed;                // src: GUESS (confidence: low)
    unsigned int m_uiWait;                   // src: GUESS (confidence: low)
    unsigned int m_uiSpeed;                  // src: GUESS (confidence: low)
    unsigned int m_uiSmallestStep;           // src: GUESS (confidence: low)
    unsigned int m_uiLastTime;               // src: GUESS (confidence: low)
    int m_iState;                            // src: GUESS (confidence: low)
    int m_iFirstTime;                        // src: GUESS (confidence: low)
    char m_ac68[8];
    int m_iChanged;                          // src: GUESS (confidence: low)
    char m_ac74[0xb4 - 0x74];
    float m_fRest;                           // src: GUESS (confidence: low)
};

void Ticker_007bd1f0::Draw(void* pGraphics)
{
    if (m_iFirstTime)
    {
        ((Row_007bd080*)this)->Draw(pGraphics);
        m_iFirstTime = 0;
        return;
    }
    switch (m_iState)
    {
    case 0:
        if (m_uiElapsed > m_uiWait)
        {
            m_iState = 1;
            m_uiElapsed = 0;
            m_uiLastTime = GetTickCount();
        }
        break;
    case 1:
    {
        float fStep = (m_uiSpeed * m_uiElapsed) * 0.001f;
        m_uiLastTime = GetTickCount();
        if (m_kTexts.size() > 1)
        {
            float fMove = m_fRest + fStep;
            float fSmallest = (float)m_uiSmallestStep;
            m_fRest = fMove >= fSmallest ? fMove - (int)fMove : fMove;
            if (fMove < 0.0f)
                fMove = 0.0f;
            if (m_fRest < 0.0f)
                m_fRest = 0.0f;
            if (fMove >= fSmallest)
                ((HorizontalLayout_007bcee0*)this)->Scroll(-(int)fMove);
        }
        break;
    }
    }
    if (m_iChanged)
    {
        for (std::vector<Text_007bd1f0*>::iterator it = m_kTexts.begin(); it != m_kTexts.end(); ++it)
        {
            Text_007bd1f0* pText = *it;
            if (pText)
            {
                pText->Set54(m_i2c);
                pText->Set68(m_i34);
                pText->Set64(m_i38);
            }
        }
        m_iChanged = 0;
    }
    ((Row_007bd080*)this)->DrawChildren(pGraphics);
}
