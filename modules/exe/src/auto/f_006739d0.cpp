// Updates the current entry of two global arrays. Called through one of the later bases.
// src: GUESS (confidence: low)
class First_006739d0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class First2_006739d0
{
public:
    // src: GUESS (confidence: low) [0x0066f370]
    void Call();
private:
    int m_ai00[19];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second2_006739d0
{
public:
    // src: GUESS (confidence: low) [0x0045e120]
    void Call();
private:
    int m_ai00[19];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iCurrent_006739d0;
// src: GUESS (confidence: low) [0x02896388]
extern First2_006739d0 g_akFirst_006739d0[];
// src: GUESS (confidence: low) [0x028963bc]
extern Second2_006739d0 g_akSecond_006739d0[];
// src: GUESS (confidence: low)
class Second_006739d0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_006739d0 : public First_006739d0, public Second_006739d0 
{
public:
    // src: GUESS (confidence: low)
    Object_006739d0();
    // src: GUESS (confidence: low) [0x006713d0]
    virtual void Call();
};

Object_006739d0::Object_006739d0()
{

}

void Object_006739d0::Call()
{
    g_akFirst_006739d0[g_iCurrent_006739d0].Call();
    g_akSecond_006739d0[g_iCurrent_006739d0].Call();
}
