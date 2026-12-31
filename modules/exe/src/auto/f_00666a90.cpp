// Makes an instance of a source and hands it over.
// src: GUESS (confidence: low)
class Instance_00666a90
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};
// src: GUESS (confidence: low)
class Source_00666a90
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
    virtual Instance_00666a90* __stdcall Make();
};
// src: GUESS (confidence: low)
class Object_00666a90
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
    virtual void Set(Instance_00666a90* pkInstance, int iFlags);
    // src: GUESS (confidence: low) [0x00666a90]
    void SetSource(Source_00666a90* pkSource);
};

void Object_00666a90::SetSource(Source_00666a90* pkSource)
{
    if (pkSource)
    {
        Instance_00666a90* pkInstance = pkSource->Make();
        Set(pkInstance, 0);
        if (pkInstance)
            pkInstance->Release();
    }
}
