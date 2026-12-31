// Sets a global flag. Called through one of the later bases.
// src: GUESS (confidence: low)
class First_006733c0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(bool bFlag);
};
// src: GUESS (confidence: low) [0x00b4f723]
extern bool g_bFlag_006733c0;
// src: GUESS (confidence: low)
class Second_006733c0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(bool bFlag);
};
// src: GUESS (confidence: low)
class Object_006733c0 : public First_006733c0, public Second_006733c0 
{
public:
    // src: GUESS (confidence: low)
    Object_006733c0();
    // src: GUESS (confidence: low) [0x006655b0]
    virtual void Call(bool bFlag);
};

Object_006733c0::Object_006733c0()
{

}

void Object_006733c0::Call(bool bFlag)
{
    g_bFlag_006733c0 = bFlag;
}
