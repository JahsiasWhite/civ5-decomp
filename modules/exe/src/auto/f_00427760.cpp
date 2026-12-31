// Marks an event's object with one of this one's values.
// src: GUESS (confidence: low)
struct Info_00427760
{
    char m_ac00[12];  // src: GUESS (confidence: low)
    float m_f0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    char m_ac14[16];  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
    char m_ac2c[4];  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Other_00427760
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Slot01();
    // src: GUESS (confidence: low)
    virtual void Slot02();
    // src: GUESS (confidence: low)
    virtual void Slot03();
    // src: GUESS (confidence: low)
    virtual void Slot04();
    // src: GUESS (confidence: low)
    virtual void Slot05();
    // src: GUESS (confidence: low)
    virtual void Slot06();
    // src: GUESS (confidence: low)
    virtual void Slot07();
    // src: GUESS (confidence: low)
    virtual void Slot08();
    // src: GUESS (confidence: low)
    virtual void Slot09();
    // src: GUESS (confidence: low)
    virtual void Slot10();
    // src: GUESS (confidence: low)
    virtual void Slot11();
    // src: GUESS (confidence: low)
    virtual void Slot12();
    // src: GUESS (confidence: low)
    virtual void Slot13();
    // src: GUESS (confidence: low)
    virtual void Slot14();
    // src: GUESS (confidence: low)
    virtual void Slot15();
    // src: GUESS (confidence: low)
    virtual void Slot16();
    // src: GUESS (confidence: low)
    virtual void Slot17();
    // src: GUESS (confidence: low)
    virtual void Slot18();
    // src: GUESS (confidence: low)
    virtual void Slot19();
    // src: GUESS (confidence: low)
    virtual void Slot20();
    // src: GUESS (confidence: low)
    virtual void Slot21();
    // src: GUESS (confidence: low)
    virtual void Slot22();
    // src: GUESS (confidence: low)
    virtual void Slot23();
    // src: GUESS (confidence: low)
    virtual void Slot24();
    // src: GUESS (confidence: low)
    virtual void Slot25();
    // src: GUESS (confidence: low)
    virtual void Slot26();
    // src: GUESS (confidence: low)
    virtual void Slot27();
    // src: GUESS (confidence: low)
    virtual void Slot28();
    // src: GUESS (confidence: low)
    virtual void Slot29();
    // src: GUESS (confidence: low)
    virtual void Slot30();
    // src: GUESS (confidence: low)
    virtual void Slot31();
    // src: GUESS (confidence: low)
    virtual void Slot32();
    // src: GUESS (confidence: low)
    virtual void Slot33();
    // src: GUESS (confidence: low)
    virtual void Slot34();
    // src: GUESS (confidence: low)
    virtual void Slot35();
    // src: GUESS (confidence: low)
    virtual void Slot36();
    // src: GUESS (confidence: low)
    virtual void Slot37();
    // src: GUESS (confidence: low)
    virtual void Slot38();
    // src: GUESS (confidence: low)
    virtual void Slot39();
    // src: GUESS (confidence: low)
    virtual void Slot40();
    // src: GUESS (confidence: low)
    virtual void Slot41();
    // src: GUESS (confidence: low)
    virtual void Slot42();
    // src: GUESS (confidence: low)
    virtual void Slot43();
    // src: GUESS (confidence: low)
    virtual void Slot44();
    // src: GUESS (confidence: low)
    virtual void Slot45();
    // src: GUESS (confidence: low)
    virtual void Slot46();
    // src: GUESS (confidence: low)
    virtual void Slot47();
    // src: GUESS (confidence: low)
    virtual void Slot48();
    // src: GUESS (confidence: low)
    virtual void Slot49();
    // src: GUESS (confidence: low)
    virtual void Slot50();
    // src: GUESS (confidence: low)
    virtual void Slot51();
    // src: GUESS (confidence: low)
    virtual void Slot52();
    // src: GUESS (confidence: low)
    virtual void Slot53();
    // src: GUESS (confidence: low)
    virtual void Slot54();
    // src: GUESS (confidence: low)
    virtual void Slot55();
    // src: GUESS (confidence: low)
    virtual void Slot56();
    // src: GUESS (confidence: low)
    virtual void Slot57();
    // src: GUESS (confidence: low)
    virtual void Slot58();
    // src: GUESS (confidence: low)
    virtual void Slot59();
    // src: GUESS (confidence: low)
    virtual void Slot60();
    // src: GUESS (confidence: low)
    virtual void Slot61();
    // src: GUESS (confidence: low)
    virtual void Slot62();
    // src: GUESS (confidence: low)
    virtual void Slot63();
    // src: GUESS (confidence: low)
    virtual void Slot64();
    // src: GUESS (confidence: low)
    virtual void Slot65();
    // src: GUESS (confidence: low)
    virtual void Slot66();
    // src: GUESS (confidence: low)
    virtual void Slot67();
    // src: GUESS (confidence: low)
    virtual void Slot68();
    // src: GUESS (confidence: low)
    virtual void Slot69();
    // src: GUESS (confidence: low)
    virtual void Slot70();
    // src: GUESS (confidence: low)
    virtual void Slot71();
    // src: GUESS (confidence: low)
    virtual void Slot72();
    // src: GUESS (confidence: low)
    virtual void Slot73();
    // src: GUESS (confidence: low)
    virtual void Slot74();
    // src: GUESS (confidence: low)
    virtual Info_00427760* GetInfo();
};
// src: GUESS (confidence: low)
class Object_00427760
{
public:
    // src: GUESS (confidence: low) [0x00427760]
    void Call(Other_00427760* pkOther);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};

void Object_00427760::Call(Other_00427760* pkOther)
{
    if (pkOther)
    {
        int iValue = m_iValue;
        Info_00427760* pkInfo = pkOther->GetInfo();
        pkInfo->m_f0c = pkInfo->m_f10;
        pkInfo->m_i24 = iValue;
        pkInfo->m_i28 = iValue;
        pkInfo->m_i30 = 0;
    }
}
