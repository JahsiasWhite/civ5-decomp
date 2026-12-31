// Destroys the one object of the class, if there is one.

// src: GUESS (confidence: low)
class Manager_00495930
{
public:
    // src: GUESS (confidence: low)
    virtual ~Manager_00495930();
};
extern Manager_00495930* g_pManager_00b4a438;  // src: GUESS (confidence: low) [0x00b4a438]

// src: GUESS (confidence: low) [0x00493e60]
void FreeManager_00493e60()
{
    if (g_pManager_00b4a438)
    {
        delete g_pManager_00b4a438;
        g_pManager_00b4a438 = 0;
    }
}
