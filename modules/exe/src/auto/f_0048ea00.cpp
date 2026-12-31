// c5d-cflags: -/EHsc
// Deletes the object through one of its later bases.
#include <stdlib.h>
// src: GUESS (confidence: low) [0x0045dc20]
bool IsPooled_0048ea00(void* pvBlock);
// src: GUESS (confidence: low)
class First_0048ea00
{
public:
    // src: GUESS (confidence: low)
    virtual ~First_0048ea00();
private:
    char m_acPad[20];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_0048ea00
{
public:
    // src: GUESS (confidence: low)
    virtual ~Second_0048ea00();
};
// src: GUESS (confidence: low)
class Object_0048ea00 : public First_0048ea00, public Second_0048ea00 
{
public:
    // src: GUESS (confidence: low)
    Object_0048ea00();
    // src: GUESS (confidence: low) [0x0048d0f0]
    virtual ~Object_0048ea00();
    // src: GUESS (confidence: low)
    static void operator delete(void* pvBlock) { if (!IsPooled_0048ea00(pvBlock)) free(pvBlock); }
};

Object_0048ea00::Object_0048ea00()
{

}
