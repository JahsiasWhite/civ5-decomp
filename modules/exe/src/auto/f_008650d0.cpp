// c5d-cflags: -/EHsc
// Makes an object.
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low) [0x00950b60]
extern const char g_szFile_008650d0[];
// src: GUESS (confidence: low)
class PartA_008650d0
{
public:
    // src: GUESS (confidence: low)
    virtual void SlotA();
};
// src: GUESS (confidence: low)
class PartB_008650d0
{
public:
    // src: GUESS (confidence: low)
    virtual void SlotB();
};
// src: GUESS (confidence: low)
class PartC_008650d0
{
public:
    // src: GUESS (confidence: low)
    virtual void SlotC();
};
// src: GUESS (confidence: low)
class BasePart_008650d0 : public PartA_008650d0, public PartB_008650d0, public PartC_008650d0 
{
public:
    // src: GUESS (confidence: low) [0x0048d2d0]
    BasePart_008650d0();
    int m_aiData[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MidPart_008650d0 : public BasePart_008650d0 
{
public:
    // src: GUESS (confidence: low)
    MidPart_008650d0() : m_f1c(0.0f), m_b20(false) {}
    int m_i18;  // src: GUESS (confidence: low)
    float m_f1c;  // src: GUESS (confidence: low)
    bool m_b20;  // src: GUESS (confidence: low)
    char m_ac09[3];  // src: GUESS (confidence: low)
    int m_aiMore[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_008650d0 : public MidPart_008650d0 
{
public:
    // src: GUESS (confidence: low)
    Object_008650d0() {} virtual void SlotA();
    // src: GUESS (confidence: low)
    virtual void SlotC();
};

// src: GUESS (confidence: low) [0x008650d0]
Object_008650d0* Create_008650d0()
{
    return new (1, g_szFile_008650d0, 46, 36, 0) Object_008650d0;
}
