// Makes a call with the object's own frame as the current one.
// src: GUESS (confidence: low) [0x0079d9e0]
void Call_007ab750();
// src: GUESS (confidence: low) [0x02895780]
extern int g_iFirst_007ab750;
// src: GUESS (confidence: low) [0x01893980]
extern int g_iSecond_007ab750;
// src: GUESS (confidence: low) [0x02894a00]
extern int g_iThird_007ab750;
// src: GUESS (confidence: low)
class Object_007ab750
{
public:
    // src: GUESS (confidence: low) [0x007ab750]
    void Call();
private:
    char m_ac00[151124];  // src: GUESS (confidence: low)
    int m_iFrame;  // src: GUESS (confidence: low)
};

void Object_007ab750::Call()
{
    int iFrame = m_iFrame;
    int iSecond = g_iSecond_007ab750;
    int iThird = g_iThird_007ab750;
    int iFirst = g_iFirst_007ab750;
    g_iSecond_007ab750 = iFrame;
    g_iThird_007ab750 = iFrame;
    g_iFirst_007ab750 = iFrame;
    Call_007ab750();
    g_iThird_007ab750 = iThird;
    g_iSecond_007ab750 = iSecond;
    g_iFirst_007ab750 = iFirst;
}
