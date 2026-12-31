// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673580
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Second_00673580
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_00673580 : public First_00673580, public Second_00673580 
{
public:
    // src: GUESS (confidence: low)
    Object_00673580();
    // src: GUESS (confidence: low) [0x00665210]
    virtual void Call();
};

Object_00673580::Object_00673580()
{

}
