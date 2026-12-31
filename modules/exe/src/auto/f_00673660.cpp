// Gives a global flag. Called through one of the later bases.
// src: GUESS (confidence: low)
class First_00673660
{
public:
    // src: GUESS (confidence: low)
    virtual bool Call();
};
// src: GUESS (confidence: low) [0x00b4f724]
extern bool g_bFlag_00673660;
// src: GUESS (confidence: low)
class Second_00673660
{
public:
    // src: GUESS (confidence: low)
    virtual bool Call();
};
// src: GUESS (confidence: low)
class Object_00673660 : public First_00673660, public Second_00673660 
{
public:
    // src: GUESS (confidence: low)
    Object_00673660();
    // src: GUESS (confidence: low) [0x006655c0]
    virtual bool Call();
};

Object_00673660::Object_00673660()
{

}

bool Object_00673660::Call()
{
    return g_bFlag_00673660;
}
