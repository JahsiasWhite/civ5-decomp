// Makes a call with the object's own frame as the current one.
// src: GUESS (confidence: low) [0x0079d9e0]
void Call_0079dcf0();
// src: GUESS (confidence: low) [0x02895780]
extern int g_iFirst_0079dcf0;
// src: GUESS (confidence: low) [0x01893980]
extern int g_iSecond_0079dcf0;
// src: GUESS (confidence: low) [0x02894a00]
extern int g_iThird_0079dcf0;
// src: GUESS (confidence: low)
class Object_0079dcf0
{
public:
    // src: GUESS (confidence: low) [0x0079dcf0]
    void Call();
private:
    char m_ac00[1060];  // src: GUESS (confidence: low)
    int m_iFrame;  // src: GUESS (confidence: low)
};

void Object_0079dcf0::Call()
{
    int iFrame = m_iFrame;
    int iSecond = g_iSecond_0079dcf0;
    int iThird = g_iThird_0079dcf0;
    int iFirst = g_iFirst_0079dcf0;
    g_iSecond_0079dcf0 = iFrame;
    g_iThird_0079dcf0 = iFrame;
    g_iFirst_0079dcf0 = iFrame;
    Call_0079dcf0();
    g_iThird_0079dcf0 = iThird;
    g_iSecond_0079dcf0 = iSecond;
    g_iFirst_0079dcf0 = iFirst;
}
