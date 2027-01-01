#pragma once

class Control_006ad840;
// src: GUESS (confidence: medium)
struct ControlID_0069e250
{
    int m_i0;              // src: GUESS (confidence: low)
    const char* m_szName;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
struct Children_0069a120
{
    int m_i00;                        // src: GUESS (confidence: low)
    Control_006ad840** m_ppChildren;  // src: GUESS (confidence: medium)
    unsigned int m_uiCount;           // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class NameTable_006796f0
{
public:
    // src: GUESS (confidence: medium) [0x006796f0]
    void Register(const char* pszName, Control_006ad840* pControl);
};

// src: GUESS (confidence: low)
class Control_006ad840
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void SetV(int iFirst, bool bSecond);
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31(int iFirst);
    // src: GUESS (confidence: low) [0x0069a120]
    void SetBase(int iFirst, bool bSecond);
    char m_ac04[0x3c - 4];            // src: GUESS (confidence: low)
    NameTable_006796f0* m_pNames;     // src: GUESS (confidence: medium)
    char m_ac40[0x58 - 0x40];         // src: GUESS (confidence: low)
    ControlID_0069e250* m_pID;        // src: GUESS (confidence: medium)
    char m_ac5c[0x78 - 0x5c];         // src: GUESS (confidence: low)
    Children_0069a120* m_pChildren;    // src: GUESS (confidence: medium)
    char m_ac7c[8];                   // src: GUESS (confidence: low)
};
