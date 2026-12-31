// c5d-cflags: -/EHsc
// Destroys the object and gives its memory back when asked to.
#include <stdlib.h>
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFree_004862d0(void* pvBlock);
// src: GUESS (confidence: low)
class Object_004862d0
{
public:
    // src: GUESS (confidence: low)
    Object_004862d0();
    // src: GUESS (confidence: low)
    virtual ~Object_004862d0() {}
    // src: GUESS (confidence: low)
    static void operator delete(void* pvBlock) { if (!TryFree_004862d0(pvBlock)) free(pvBlock); }
};

Object_004862d0::Object_004862d0()
{

}
