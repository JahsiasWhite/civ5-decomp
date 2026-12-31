// c5d-cflags: -/EHsc
// The counter of a shared pointer to an object with a virtual destructor deletes the object.
#include <memory>

// src: GUESS (confidence: low)
class Object_006c6f70
{
public:
    // src: GUESS (confidence: low)
    virtual ~Object_006c6f70();
};

// src: LIB [0x006c6f70]
template void std::tr1::_Ref_count<Object_006c6f70>::_Destroy();
