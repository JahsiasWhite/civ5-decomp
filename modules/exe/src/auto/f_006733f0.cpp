// Gives a global flag. Called through one of the later bases.
// src: GUESS (confidence: low)
class First_006733f0
{
public:
    // src: GUESS (confidence: low)
    virtual bool Call();
};
// src: GUESS (confidence: low) [0x00b4f5e7]
extern bool g_bFlag_006733f0;
// src: GUESS (confidence: low)
class Second_006733f0
{
public:
    // src: GUESS (confidence: low)
    virtual bool Call();
};
// src: GUESS (confidence: low)
class Object_006733f0 : public First_006733f0, public Second_006733f0 
{
public:
    // src: GUESS (confidence: low)
    Object_006733f0();
    // src: GUESS (confidence: low) [0x00664ed0]
    virtual bool Call();
};

Object_006733f0::Object_006733f0()
{

}

bool Object_006733f0::Call()
{
    return g_bFlag_006733f0;
}
