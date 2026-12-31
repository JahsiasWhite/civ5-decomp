// Updates the object's part, if it is on.
// src: GUESS (confidence: low)
class Part_007da7d0
{
public:
    // src: GUESS (confidence: low) [0x007d6870]
    void Update();
};
// src: GUESS (confidence: low)
class Object_007da7d0
{
public:
    // src: GUESS (confidence: low) [0x007da7d0]
    void Update();
private:
    char m_ac00[4];  // src: GUESS (confidence: low)
    int m_iOn;  // src: GUESS (confidence: low)
    Part_007da7d0* m_pkPart;  // src: GUESS (confidence: low)
};

void Object_007da7d0::Update()
{
    if (m_iOn)
        m_pkPart->Update();
}
