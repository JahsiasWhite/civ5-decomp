// Frees the object when it's small.
// src: GUESS (confidence: low) [0x0045e060]
void Free_00502af0(void* pvBlock);
// src: GUESS (confidence: low)
class Object_00502af0
{
public:
    // src: GUESS (confidence: low) [0x00502af0]
    void Free(unsigned int uiSize);
};

void Object_00502af0::Free(unsigned int uiSize)
{
    if (uiSize < 0x1000)
        Free_00502af0(this);
}
