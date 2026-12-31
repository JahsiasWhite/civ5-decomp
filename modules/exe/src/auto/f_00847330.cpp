// Loads from the block when there is one.
// src: GUESS (confidence: low)
class Object_00847330
{
public:
    // src: GUESS (confidence: low) [0x00846ff0]
    int Load(void* pvBlock, int iValue);
    // src: GUESS (confidence: low) [0x00847330]
    int Create(void* pvBlock, int, int iValue, int);
};

int Object_00847330::Create(void* pvBlock, int, int iValue, int)
{
    if (!pvBlock)
        return 0;
    return Load(pvBlock, iValue);
}
