// src: GUESS (confidence: low)
class Part_00589350
{
public:
    // src: GUESS (confidence: low) [0x0058f2b0]
    void Update_0058f2b0(int i1);
};

// src: GUESS (confidence: low)
class Owner_00589350
{
public:
    // src: GUESS (confidence: low) [0x00589350]
    void Update_0058f2b0(int i1);

private:
    unsigned char m_pad[0x6440];
    Part_00589350 m_kPart;  // src: GUESS (confidence: low)
};

// Passes the call on to the member object.
void Owner_00589350::Update_0058f2b0(int i1)
{
    m_kPart.Update_0058f2b0(i1);
}
