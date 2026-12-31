// Sets a flag that all objects share.
// src: GUESS (confidence: low) [0x00b4f723]
extern bool g_bFlag_006655b0;
// src: GUESS (confidence: low)
class Object_006655b0
{
public:
    // src: GUESS (confidence: low) [0x006655b0]
    void SetFlag(bool bFlag);
};

// src: GUESS (confidence: low) [0x006655b0]
void Object_006655b0::SetFlag(bool bFlag)
{
    g_bFlag_006655b0 = bFlag;
}
