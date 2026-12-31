// Gives a global flag. Called through one of the later bases.
// src: GUESS (confidence: low)
class First_00673360
{
public:
    // src: GUESS (confidence: low)
    virtual bool Call();
};
// src: GUESS (confidence: low) [0x00b4f723]
extern bool g_bFlag_00673360;
// src: GUESS (confidence: low)
class Second_00673360
{
public:
    // src: GUESS (confidence: low)
    virtual bool Call();
};
// src: GUESS (confidence: low)
class Object_00673360 : public First_00673360, public Second_00673360 
{
public:
    // src: GUESS (confidence: low)
    Object_00673360();
    // src: GUESS (confidence: low) [0x006655a0]
    virtual bool Call();
};

Object_00673360::Object_00673360()
{

}

bool Object_00673360::Call()
{
    return g_bFlag_00673360;
}
