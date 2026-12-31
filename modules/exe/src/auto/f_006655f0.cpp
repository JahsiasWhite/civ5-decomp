// Sets a flag that all objects share.
// src: GUESS (confidence: low) [0x00b4f726]
extern bool g_bFlag_006655f0;
// src: GUESS (confidence: low)
class Object_006655f0
{
public:
    // src: GUESS (confidence: low) [0x006655f0]
    void SetFlag(bool bFlag);
};

// src: GUESS (confidence: low) [0x006655f0]
void Object_006655f0::SetFlag(bool bFlag)
{
    g_bFlag_006655f0 = bFlag;
}
