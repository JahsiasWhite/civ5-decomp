// c5d-cflags: -/EHsc
// Deletes the object through one of its later bases.
#include <stdlib.h>
// src: GUESS (confidence: low) [0x0045dc20]
bool IsPooled_0048c920(void* pvBlock);
// src: GUESS (confidence: low)
class Part0_0048c920
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part0_0048c920() {}
    char m_acPad[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part8_0048c920
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part8_0048c920() {}
};
// src: GUESS (confidence: low)
class Partc_0048c920
{
public:
    // src: GUESS (confidence: low)
    virtual ~Partc_0048c920() {}
};
// src: GUESS (confidence: low)
class Object_0048c920 : public Part0_0048c920, public Part8_0048c920, public Partc_0048c920 
{
public:
    // src: GUESS (confidence: low)
    Object_0048c920();
    // src: GUESS (confidence: low)
    virtual ~Object_0048c920() {}
    // src: GUESS (confidence: low)
    static void operator delete(void* pvBlock) { if (!IsPooled_0048c920(pvBlock)) free(pvBlock); }
};

Object_0048c920::Object_0048c920()
{

}
