// c5d-cflags: -/EHsc
// Sends an event with three values.
// src: GUESS (confidence: low)
class Event_006c8b20
{
public:
    // src: GUESS (confidence: low) [0x007c8610]
    Event_006c8b20(int iFirst, int iSecond, int iThird);
    // src: GUESS (confidence: low) [0x007c86a0]
    ~Event_006c8b20();
private:
    int m_aiData[15];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007d2370]
void Send_006c8b20(const Event_006c8b20* pkEvent);
// src: GUESS (confidence: low)
class Object_006c8b20
{
public:
    // src: GUESS (confidence: low) [0x006c8b20]
    void Send(int iFirst, int iSecond, int iThird);
};

void Object_006c8b20::Send(int iFirst, int iSecond, int iThird)
{
    Event_006c8b20 kEvent(iFirst, iSecond, iThird);
    Send_006c8b20(&kEvent);
}
