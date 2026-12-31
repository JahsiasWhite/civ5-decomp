// Gives a part of the object to the global manager.
// src: GUESS (confidence: low)
struct Part_004d60a0
{
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Manager_004d60a0
{
public:
    // src: GUESS (confidence: low) [0x00682a90]
    void Add(Part_004d60a0* pkPart);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Manager_004d60a0* g_pkManager_004d60a0;
// src: GUESS (confidence: low)
class Object_004d60a0
{
public:
    // src: GUESS (confidence: low) [0x004d60a0]
    void Add();
private:
    char m_ac00[16];  // src: GUESS (confidence: low)
    Part_004d60a0 m_kPart;  // src: GUESS (confidence: low)
};

void Object_004d60a0::Add()
{
    g_pkManager_004d60a0->Add(&m_kPart);
}
