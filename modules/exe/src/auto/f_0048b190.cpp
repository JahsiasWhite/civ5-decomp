// c5d-cflags: -/EHsc
// Destroys the object and gives its memory back when asked to.
#include <stdlib.h>
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFree_0048b190(void* pvBlock);
// src: GUESS (confidence: low)
class Object_0048b190
{
public:
    // src: GUESS (confidence: low)
    Object_0048b190();
    // src: GUESS (confidence: low)
    virtual ~Object_0048b190() {}
    // src: GUESS (confidence: low)
    static void operator delete(void* pvBlock) { if (!TryFree_0048b190(pvBlock)) free(pvBlock); }
};

Object_0048b190::Object_0048b190()
{

}
