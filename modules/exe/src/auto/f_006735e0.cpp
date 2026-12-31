// Gives a global flag. Called through one of the later bases.
// src: GUESS (confidence: low)
class First_006735e0
{
public:
    // src: GUESS (confidence: low)
    virtual bool Call();
};
// src: GUESS (confidence: low) [0x00b4f722]
extern bool g_bFlag_006735e0;
// src: GUESS (confidence: low)
class Second_006735e0
{
public:
    // src: GUESS (confidence: low)
    virtual bool Call();
};
// src: GUESS (confidence: low)
class Object_006735e0 : public First_006735e0, public Second_006735e0 
{
public:
    // src: GUESS (confidence: low)
    Object_006735e0();
    // src: GUESS (confidence: low) [0x00665580]
    virtual bool Call();
};

Object_006735e0::Object_006735e0()
{

}

bool Object_006735e0::Call()
{
    return g_bFlag_006735e0;
}
