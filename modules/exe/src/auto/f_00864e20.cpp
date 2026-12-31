// c5d-cflags: -/EHsc
// Deletes the object through one of its later bases.
// src: GUESS (confidence: low) [0x0045e060]
void Free_00864e20(void* pvBlock);
// src: GUESS (confidence: low)
class First_00864e20
{
public:
    // src: GUESS (confidence: low)
    virtual ~First_00864e20();
private:
    char m_acPad[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_00864e20
{
public:
    // src: GUESS (confidence: low)
    virtual ~Second_00864e20();
};
// src: GUESS (confidence: low)
class Object_00864e20 : public First_00864e20, public Second_00864e20 
{
public:
    // src: GUESS (confidence: low)
    Object_00864e20();
    // src: GUESS (confidence: low) [0x0048d380]
    virtual ~Object_00864e20();
    // src: GUESS (confidence: low)
    static void operator delete(void* pvBlock) { Free_00864e20(pvBlock); }
};

Object_00864e20::Object_00864e20()
{

}
