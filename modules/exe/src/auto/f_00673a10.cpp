// Updates the current entry of two global arrays. Called through one of the later bases.
// src: GUESS (confidence: low)
class First_00673a10
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class First2_00673a10
{
public:
    // src: GUESS (confidence: low) [0x0066f160]
    void Call();
private:
    int m_ai00[19];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second2_00673a10
{
public:
    // src: GUESS (confidence: low) [0x0045e120]
    void Call();
private:
    int m_ai00[19];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iCurrent_00673a10;
// src: GUESS (confidence: low) [0x02896388]
extern First2_00673a10 g_akFirst_00673a10[];
// src: GUESS (confidence: low) [0x028963bc]
extern Second2_00673a10 g_akSecond_00673a10[];
// src: GUESS (confidence: low)
class Second_00673a10
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_00673a10 : public First_00673a10, public Second_00673a10 
{
public:
    // src: GUESS (confidence: low)
    Object_00673a10();
    // src: GUESS (confidence: low) [0x00671340]
    virtual void Call();
};

Object_00673a10::Object_00673a10()
{

}

void Object_00673a10::Call()
{
    g_akFirst_00673a10[g_iCurrent_00673a10].Call();
    g_akSecond_00673a10[g_iCurrent_00673a10].Call();
}
