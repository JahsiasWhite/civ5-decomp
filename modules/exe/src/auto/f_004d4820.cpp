// Clears three global objects.
// src: GUESS (confidence: low)
class First_004d4820
{
public:
    // src: GUESS (confidence: low) [0x00560620]
    void Clear();
private:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_004d4820
{
public:
    // src: GUESS (confidence: low) [0x0055b670]
    void Clear();
private:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Third_004d4820
{
public:
    // src: GUESS (confidence: low) [0x00616210]
    void Clear();
private:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16474]
extern First_004d4820 g_kFirst_004d4820;
// src: GUESS (confidence: low) [0x00c16398]
extern Second_004d4820 g_kSecond_004d4820;
// src: GUESS (confidence: low) [0x00a33f80]
extern Third_004d4820 g_kThird_004d4820;

// src: GUESS (confidence: low) [0x004d4820]
void Clear_004d4820()
{
    g_kFirst_004d4820.Clear();
    g_kSecond_004d4820.Clear();
    g_kThird_004d4820.Clear();
}
