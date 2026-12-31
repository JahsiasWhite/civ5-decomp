// c5d-cflags: -/EHsc
// Sends an event with two values.
// src: GUESS (confidence: low)
class Event_006c8a50
{
public:
    // src: GUESS (confidence: low) [0x007c77e0]
    Event_006c8a50(int iFirst, int iSecond);
    // src: GUESS (confidence: low) [0x007c7880]
    ~Event_006c8a50();
private:
    int m_aiData[15];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_006c8a50
{
public:
    // src: GUESS (confidence: low) [0x007d3080]
    void Send(const Event_006c8a50* pkEvent);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_006c8a50* g_pkHost_006c8a50;
// src: GUESS (confidence: low)
class Object_006c8a50
{
public:
    // src: GUESS (confidence: low) [0x006c8a50]
    void Send(int iFirst, int iSecond);
};

void Object_006c8a50::Send(int iFirst, int iSecond)
{
    Event_006c8a50 kEvent(iFirst, iSecond);
    g_pkHost_006c8a50->Send(&kEvent);
}
