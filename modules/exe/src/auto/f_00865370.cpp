// c5d-cflags: -/EHsc
// Makes an object.
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low) [0x00950b60]
extern const char g_szFile_00865370[];
// src: GUESS (confidence: low)
class PartA_00865370
{
public:
    // src: GUESS (confidence: low)
    virtual void SlotA();
};
// src: GUESS (confidence: low)
class PartB_00865370
{
public:
    // src: GUESS (confidence: low)
    virtual void SlotB();
};
// src: GUESS (confidence: low)
class PartC_00865370
{
public:
    // src: GUESS (confidence: low)
    virtual void SlotC();
};
// src: GUESS (confidence: low)
class BasePart_00865370 : public PartA_00865370, public PartB_00865370, public PartC_00865370 
{
public:
    // src: GUESS (confidence: low) [0x0048d2d0]
    BasePart_00865370();
    int m_aiData[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MidPart_00865370 : public BasePart_00865370 
{
public:
    // src: GUESS (confidence: low)
    MidPart_00865370() : m_f1c(0.0f), m_b20(false) {}
    int m_i18;  // src: GUESS (confidence: low)
    float m_f1c;  // src: GUESS (confidence: low)
    bool m_b20;  // src: GUESS (confidence: low)
    char m_ac09[3];  // src: GUESS (confidence: low)
    int m_aiMore[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00865370 : public MidPart_00865370 
{
public:
    // src: GUESS (confidence: low)
    Object_00865370() {} virtual void SlotA();
    // src: GUESS (confidence: low)
    virtual void SlotC();
};

// src: GUESS (confidence: low) [0x00865370]
Object_00865370* Create_00865370()
{
    return new (1, g_szFile_00865370, 46, 36, 0) Object_00865370;
}
