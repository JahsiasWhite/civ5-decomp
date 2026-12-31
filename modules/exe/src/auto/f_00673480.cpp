// Sets a global flag. Called through one of the later bases.
// src: GUESS (confidence: low)
class First_00673480
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(bool bFlag);
};
// src: GUESS (confidence: low) [0x00b4f726]
extern bool g_bFlag_00673480;
// src: GUESS (confidence: low)
class Second_00673480
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(bool bFlag);
};
// src: GUESS (confidence: low)
class Object_00673480 : public First_00673480, public Second_00673480 
{
public:
    // src: GUESS (confidence: low)
    Object_00673480();
    // src: GUESS (confidence: low) [0x006655f0]
    virtual void Call(bool bFlag);
};

Object_00673480::Object_00673480()
{

}

void Object_00673480::Call(bool bFlag)
{
    g_bFlag_00673480 = bFlag;
}
