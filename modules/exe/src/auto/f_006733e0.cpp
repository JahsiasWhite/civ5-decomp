// Sets a global flag. Called through one of the later bases.
// src: GUESS (confidence: low)
class First_006733e0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(bool bFlag);
};
// src: GUESS (confidence: low) [0x00b4f722]
extern bool g_bFlag_006733e0;
// src: GUESS (confidence: low)
class Second_006733e0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(bool bFlag);
};
// src: GUESS (confidence: low)
class Object_006733e0 : public First_006733e0, public Second_006733e0 
{
public:
    // src: GUESS (confidence: low)
    Object_006733e0();
    // src: GUESS (confidence: low) [0x00665590]
    virtual void Call(bool bFlag);
};

Object_006733e0::Object_006733e0()
{

}

void Object_006733e0::Call(bool bFlag)
{
    g_bFlag_006733e0 = bFlag;
}
