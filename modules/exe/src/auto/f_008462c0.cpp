// Loads from the block when there is one.
// src: GUESS (confidence: low)
class Object_008462c0
{
public:
    // src: GUESS (confidence: low) [0x00845fe0]
    int Load(void* pvBlock, int iValue);
    // src: GUESS (confidence: low) [0x008462c0]
    int Create(void* pvBlock, int, int iValue, int);
};

int Object_008462c0::Create(void* pvBlock, int, int iValue, int)
{
    if (!pvBlock)
        return 0;
    return Load(pvBlock, iValue);
}
