// Switches a mode of a global object on when none is, or off when it already is.
// src: GUESS (confidence: low)
class Manager_004bb3e0
{
public:
    // src: GUESS (confidence: low) [0x005793d0]
    void SetMode(int iMode);
private:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c2dd30]
extern int g_iMode_004bb3e0;
// src: GUESS (confidence: low) [0x00c27d40]
extern Manager_004bb3e0 g_kManager_004bb3e0;
// src: GUESS (confidence: low)
class Object_004bb3e0
{
public:
    // src: GUESS (confidence: low) [0x004bb3e0]
    void OnEvent(int, int);
};

void Object_004bb3e0::OnEvent(int, int)
{
    if (g_iMode_004bb3e0 == 1)
        g_kManager_004bb3e0.SetMode(0);
    else if (g_iMode_004bb3e0 == 0)
        g_kManager_004bb3e0.SetMode(1);
}
