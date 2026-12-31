// Tells the manager about a part of the object and updates it.
// src: GUESS (confidence: low)
class Part_004d36f0
{
public:
    // src: GUESS (confidence: low) [0x006773a0]
    void Update();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Manager_004d36f0
{
public:
    // src: GUESS (confidence: low) [0x00683bc0]
    void First();
    // src: GUESS (confidence: low) [0x00681a60]
    void Second(Part_004d36f0* pkPart);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Manager_004d36f0* g_pkManager_004d36f0;
// src: GUESS (confidence: low)
class Object_004d36f0
{
public:
    // src: GUESS (confidence: low) [0x004d36f0]
    void Update();
private:
    char m_ac00[16];  // src: GUESS (confidence: low)
    Part_004d36f0 m_kPart;  // src: GUESS (confidence: low)
};

void Object_004d36f0::Update()
{
    g_pkManager_004d36f0->First();
    g_pkManager_004d36f0->Second(&m_kPart);
    m_kPart.Update();
}
