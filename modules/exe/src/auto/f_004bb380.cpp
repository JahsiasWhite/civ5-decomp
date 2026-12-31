// Moves a mode of a global object on to the next of three.
// src: GUESS (confidence: low)
class Manager_004bb380
{
public:
    // src: GUESS (confidence: low) [0x00583450]
    void SetMode(unsigned int uiMode, int iFlag);
private:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c2dd14]
extern unsigned int g_uiMode_004bb380;
// src: GUESS (confidence: low) [0x00c2dd18]
extern int g_iFlag_004bb380;
// src: GUESS (confidence: low) [0x00c27d40]
extern Manager_004bb380 g_kManager_004bb380;
// src: GUESS (confidence: low)
class Object_004bb380
{
public:
    // src: GUESS (confidence: low) [0x004bb380]
    void OnEvent(int, int);
private:
    char m_ac00[2917];  // src: GUESS (confidence: low)
    bool m_bChanged;  // src: GUESS (confidence: low)
};

void Object_004bb380::OnEvent(int, int)
{
    g_kManager_004bb380.SetMode((g_uiMode_004bb380 + 1) % 3, g_iFlag_004bb380);
    m_bChanged = true;
}
