// Loads from the block when there is one.
// src: GUESS (confidence: low)
class Object_0084ca80
{
public:
    // src: GUESS (confidence: low) [0x0084c3a0]
    int Load(void* pvBlock, int iValue);
    // src: GUESS (confidence: low) [0x0084ca80]
    int Create(void* pvBlock, int, int iValue, int);
};

int Object_0084ca80::Create(void* pvBlock, int, int iValue, int)
{
    if (!pvBlock)
        return 0;
    return Load(pvBlock, iValue);
}
