// Tells the given object, if there is one.
// src: GUESS (confidence: low)
class Other_00435e00
{
public:
    // src: GUESS (confidence: low) [0x0043c9c0]
    void Call();
};
// src: GUESS (confidence: low)
class Object_00435e00
{
public:
    // src: GUESS (confidence: low) [0x00435e00]
    void Call(Other_00435e00* pkOther);
};

void Object_00435e00::Call(Other_00435e00* pkOther)
{
    if (pkOther)
        pkOther->Call();
}
