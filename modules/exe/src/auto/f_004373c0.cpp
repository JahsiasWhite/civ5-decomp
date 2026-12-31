// Stops the object when the last user is gone.
// src: GUESS (confidence: low)
class Part_004373c0
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Slot01();
    // src: GUESS (confidence: low)
    virtual void Stop(int iFirst, int iSecond, int iThird);
};
// src: GUESS (confidence: low)
class Object_004373c0
{
public:
    // src: GUESS (confidence: low) [0x004373c0]
    int OnEvent(int iUsers);
private:
    char m_ac00[4];  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    char m_ac08[12];  // src: GUESS (confidence: low)
    Part_004373c0* m_pkPart;  // src: GUESS (confidence: low)
    char m_ac18[144];  // src: GUESS (confidence: low)
    int m_ia8;  // src: GUESS (confidence: low)
};

int Object_004373c0::OnEvent(int iUsers)
{
    if (iUsers == 0)
    {
        m_ia8 = 0;
        if (m_pkPart)
            m_pkPart->Stop(m_i04, 2, 1);
        return 1;
    }
    return 4;
}
