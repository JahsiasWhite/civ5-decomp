// c5d-cflags: -/EHsc
// Destroys the object and gives its memory back when asked to.
#include <stdlib.h>
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFree_00429a20(void* pvBlock);
// src: GUESS (confidence: low)
class Object_00429a20
{
public:
    // src: GUESS (confidence: low)
    Object_00429a20();
    // src: GUESS (confidence: low)
    virtual ~Object_00429a20() {}
    // src: GUESS (confidence: low)
    static void operator delete(void* pvBlock) { if (!TryFree_00429a20(pvBlock)) free(pvBlock); }
};

Object_00429a20::Object_00429a20()
{

}
