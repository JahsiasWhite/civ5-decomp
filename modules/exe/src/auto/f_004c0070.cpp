// Flips a global flag.
// src: GUESS (confidence: low) [0x02df6cfc]
extern bool g_bFlag_004c0070;
// src: GUESS (confidence: low)
class Object_004c0070
{
public:
    // src: GUESS (confidence: low) [0x004c0070]
    void OnEvent(int, int);
};

void Object_004c0070::OnEvent(int, int)
{
    g_bFlag_004c0070 = !g_bFlag_004c0070;
}
