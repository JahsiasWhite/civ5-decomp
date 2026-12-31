// Makes a call with the object's own frame as the current one.
// src: GUESS (confidence: low)
class Queue_007ad6e0
{
public:
    // src: GUESS (confidence: low) [0x004cac50]
    void Push();
private:
    int m_aiData[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iFirst_007ad6e0;
// src: GUESS (confidence: low) [0x01893980]
extern int g_iSecond_007ad6e0;
// src: GUESS (confidence: low) [0x02894a00]
extern int g_iThird_007ad6e0;
// src: GUESS (confidence: low) [0x02895008]
extern Queue_007ad6e0 g_akQueues_007ad6e0[];
// src: GUESS (confidence: low)
class Object_007ad6e0
{
public:
    // src: GUESS (confidence: low) [0x007ad6e0]
    void Call();
private:
    char m_ac00[151124];  // src: GUESS (confidence: low)
    int m_iFrame;  // src: GUESS (confidence: low)
};

void Object_007ad6e0::Call()
{
    int iFrame = m_iFrame;
    int iSecond = g_iSecond_007ad6e0;
    int iThird = g_iThird_007ad6e0;
    int iFirst = g_iFirst_007ad6e0;
    g_iSecond_007ad6e0 = iFrame;
    g_iThird_007ad6e0 = iFrame;
    g_iFirst_007ad6e0 = iFrame;
    g_akQueues_007ad6e0[iFrame].Push();
    g_iThird_007ad6e0 = iThird;
    g_iSecond_007ad6e0 = iSecond;
    g_iFirst_007ad6e0 = iFirst;
}
