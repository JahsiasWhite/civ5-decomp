// Gives a global flag. Called through one of the later bases.
// src: GUESS (confidence: low)
class First_00673590
{
public:
    // src: GUESS (confidence: low)
    virtual bool Call();
};
// src: GUESS (confidence: low) [0x00b4f5f9]
extern bool g_bFlag_00673590;
// src: GUESS (confidence: low)
class Second_00673590
{
public:
    // src: GUESS (confidence: low)
    virtual bool Call();
};
// src: GUESS (confidence: low)
class Object_00673590 : public First_00673590, public Second_00673590 
{
public:
    // src: GUESS (confidence: low)
    Object_00673590();
    // src: GUESS (confidence: low) [0x00664ee0]
    virtual bool Call();
};

Object_00673590::Object_00673590()
{

}

bool Object_00673590::Call()
{
    return g_bFlag_00673590;
}
