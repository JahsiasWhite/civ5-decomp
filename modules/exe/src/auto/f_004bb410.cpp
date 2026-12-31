// Switches a mode of a global object on when none is, or off when it already is.
// src: GUESS (confidence: low)
class Manager_004bb410
{
public:
    // src: GUESS (confidence: low) [0x005793d0]
    void SetMode(int iMode);
private:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c2dd30]
extern int g_iMode_004bb410;
// src: GUESS (confidence: low) [0x00c27d40]
extern Manager_004bb410 g_kManager_004bb410;
// src: GUESS (confidence: low)
class Object_004bb410
{
public:
    // src: GUESS (confidence: low) [0x004bb410]
    void OnEvent(int, int);
};

void Object_004bb410::OnEvent(int, int)
{
    if (g_iMode_004bb410 == 4)
        g_kManager_004bb410.SetMode(0);
    else if (g_iMode_004bb410 == 0)
        g_kManager_004bb410.SetMode(4);
}
