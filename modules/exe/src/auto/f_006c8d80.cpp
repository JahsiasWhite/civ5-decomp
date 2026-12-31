// Sets a global flag and applies it.
// src: GUESS (confidence: low) [0x00b4f721]
extern bool g_bFlag_006c8d80;
// src: GUESS (confidence: low) [0x004b7230]
void Apply_006c8d80(int iValue);
// src: GUESS (confidence: low)
class Object_006c8d80
{
public:
    // src: GUESS (confidence: low) [0x006c8d80]
    void SetFlag(bool bFlag);
};

void Object_006c8d80::SetFlag(bool bFlag)
{
    g_bFlag_006c8d80 = bFlag;
    Apply_006c8d80(0);
}
