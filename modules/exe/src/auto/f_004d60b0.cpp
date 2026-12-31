// Tells the game about the object's part.
// src: GUESS (confidence: low)
class Game_004d60b0
{
public:
    // src: GUESS (confidence: low) [0x00681a60]
    void Call(int* piValue);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Game_004d60b0* g_pkGame_004d60b0;
// src: GUESS (confidence: low)
class Object_004d60b0
{
public:
    // src: GUESS (confidence: low) [0x004d60b0]
    void Call();
private:
    char m_ac00[16];  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
};

void Object_004d60b0::Call()
{
    g_pkGame_004d60b0->Call(&m_i10);
}
