// Gives a global flag. Called through one of the later bases.
// src: GUESS (confidence: low)
class First_00673500
{
public:
    // src: GUESS (confidence: low)
    virtual bool Call();
};
// src: GUESS (confidence: low) [0x00b4f726]
extern bool g_bFlag_00673500;
// src: GUESS (confidence: low)
class Second_00673500
{
public:
    // src: GUESS (confidence: low)
    virtual bool Call();
};
// src: GUESS (confidence: low)
class Object_00673500 : public First_00673500, public Second_00673500 
{
public:
    // src: GUESS (confidence: low)
    Object_00673500();
    // src: GUESS (confidence: low) [0x006655e0]
    virtual bool Call();
};

Object_00673500::Object_00673500()
{

}

bool Object_00673500::Call()
{
    return g_bFlag_00673500;
}
