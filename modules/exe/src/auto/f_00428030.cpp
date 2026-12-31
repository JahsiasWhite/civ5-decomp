// c5d-cflags: -/EHsc
// Deleting destructor of an object, freed through the engine's general free.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// The FireWorks free, inlined: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
inline void FireFree_0045dc20(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// src: GUESS (confidence: low)
class Object_00428030;
// Gives back what the object holds.
// src: GUESS (confidence: low) [0x00428060]
void __stdcall Destroy_00428060(Object_00428030* pkObject);
// src: GUESS (confidence: low)
class Object_00428030
{
public:
    // src: GUESS (confidence: low) [0x00428030]
    void* DeletingDestructor(unsigned int uiFlags);
};

void* Object_00428030::DeletingDestructor(unsigned int uiFlags)
{
    Destroy_00428060(this);
    if (uiFlags & 1)
        FireFree_0045dc20(this);
    return this;
}
