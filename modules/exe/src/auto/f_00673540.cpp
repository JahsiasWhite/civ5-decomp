// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673540
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Second_00673540
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_00673540 : public First_00673540, public Second_00673540 
{
public:
    // src: GUESS (confidence: low)
    Object_00673540();
    // src: GUESS (confidence: low) [0x0085b020]
    virtual void Call();
};

Object_00673540::Object_00673540()
{

}
