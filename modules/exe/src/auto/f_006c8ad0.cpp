// c5d-cflags: -/EHsc
// Sends an event with six values.
// src: GUESS (confidence: low)
class Event_006c8ad0
{
public:
    // src: GUESS (confidence: low) [0x007c8200]
    Event_006c8ad0(int iFirst, int iSecond, int iThird, int iFourth, int iFifth, int iSixth);
    // src: GUESS (confidence: low) [0x007c82b0]
    ~Event_006c8ad0();
private:
    int m_aiData[18];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007d2370]
void Send_006c8ad0(const Event_006c8ad0* pkEvent);
// src: GUESS (confidence: low)
class Object_006c8ad0
{
public:
    // src: GUESS (confidence: low) [0x006c8ad0]
    void Send(int iFirst, int iSecond, int iThird, int iFourth, int iFifth, int iSixth);
};

void Object_006c8ad0::Send(int iFirst, int iSecond, int iThird, int iFourth, int iFifth, int iSixth)
{
    Event_006c8ad0 kEvent(iFirst, iSecond, iThird, iFourth, iFifth, iSixth);
    Send_006c8ad0(&kEvent);
}
