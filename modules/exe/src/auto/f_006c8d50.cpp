// Sets a global flag and passes the change on.
// src: GUESS (confidence: low) [0x00b4f720]
extern bool g_bFlag_006c8d50;
// src: GUESS (confidence: low) [0x004b7230]
void Apply_006c8d50(int iFlag);
// src: GUESS (confidence: low)
class Object_006c8d50
{
public:
    // src: GUESS (confidence: low) [0x006c8d50]
    void SetFlag(bool bFlag);
};

void Object_006c8d50::SetFlag(bool bFlag)
{
    g_bFlag_006c8d50 = bFlag;
    Apply_006c8d50(0);
}
