// Sets a flag that all objects share.
// src: GUESS (confidence: low) [0x00b4f722]
extern bool g_bFlag_00665590;
// src: GUESS (confidence: low)
class Object_00665590
{
public:
    // src: GUESS (confidence: low) [0x00665590]
    void SetFlag(bool bFlag);
};

// src: GUESS (confidence: low) [0x00665590]
void Object_00665590::SetFlag(bool bFlag)
{
    g_bFlag_00665590 = bFlag;
}
