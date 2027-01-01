#pragma once

// c5d-vtable: 0x009cb80c
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: LIB [0x0091fed0]
extern "C" void FreeControl_0085a1b0(void* pBlock);
// src: GUESS (confidence: low)
class IBase0_00859fb0
{
public:
    // src: GUESS (confidence: low)
    IBase0_00859fb0() : m_iRefs(0) {}
    // src: GUESS (confidence: low)
    __forceinline ~IBase0_00859fb0() {}
    // src: GUESS (confidence: low)
    virtual void Unknown0() = 0;
    int m_iRefs;  // +0x04, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a1b5ac]
class IBase1_00859fb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~IBase1_00859fb0() {}
    // src: GUESS (confidence: low)
    virtual void Unknown1();
};
// src: GUESS (confidence: low) [0x009ca87c]
class IBase2_00859fb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~IBase2_00859fb0() {}
    // src: GUESS (confidence: low)
    virtual void Unknown2();
};
// src: GUESS (confidence: low) [0x009cb768]
class IBase3_00859fb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~IBase3_00859fb0() {}
    // src: GUESS (confidence: low)
    virtual void Unknown3();
};
// src: GUESS (confidence: low) [0x009cb740]
class IBase4_00859fb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~IBase4_00859fb0() {}
    // src: GUESS (confidence: low)
    virtual void Unknown4();
};
// src: GUESS (confidence: low) [0x009cb750]
class IBase5_00859fb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~IBase5_00859fb0() {}
    // src: GUESS (confidence: low)
    virtual void Unknown5();
};
// src: GUESS (confidence: low) [0x009cb784]
class IBase6_00859fb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~IBase6_00859fb0() {}
    // src: GUESS (confidence: low)
    virtual void Unknown6();
};

// src: GUESS (confidence: low)
class Object_00859fb0 : public IBase0_00859fb0, public IBase1_00859fb0, public IBase2_00859fb0,
                        public IBase3_00859fb0, public IBase4_00859fb0, public IBase5_00859fb0,
                        public IBase6_00859fb0
{
public:
    // src: GUESS (confidence: low) [0x00859fb0]
    Object_00859fb0();
    // src: GUESS (confidence: low)
    virtual void Unknown0();
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        if (m_p24)
            FreeControl_0085a1b0(m_p24);
        if (m_p28)
            FStringFree(m_p28);
        m_i20 = 0;
        m_p24 = 0;
        m_p28 = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Object_00859fb0() {}
    int m_i20;      // src: GUESS (confidence: low)
    void* m_p24;    // src: GUESS (confidence: low)
    void* m_p28;    // src: GUESS (confidence: low)
    float m_f2c;    // src: GUESS (confidence: low)
    float m_f30;    // src: GUESS (confidence: low)
};
