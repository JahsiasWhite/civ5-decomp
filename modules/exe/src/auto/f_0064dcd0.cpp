// c5d-cflags: -/EHsc
// Compiler-generated thunk in the table of an object's second interface: moves the pointer from the interface back to the
// start of the object, then goes on to the object's deleting destructor.

// src: GUESS (confidence: low)
class InterfaceA_0064dcd0 { public: virtual ~InterfaceA_0064dcd0(); };
// src: GUESS (confidence: low)
class InterfaceB_0064dcd0 { public: virtual ~InterfaceB_0064dcd0(); };
// src: GUESS (confidence: low)
class InterfaceC_0064dcd0 { public: virtual void c0(); virtual void c1(); virtual ~InterfaceC_0064dcd0(); };
// src: GUESS (confidence: low)
class InterfaceD_0064dcd0 { public: virtual void d0(); virtual void d1(); virtual ~InterfaceD_0064dcd0(); int m_aiData[4]; };
// src: GUESS (confidence: low)
class InterfaceE_0064dcd0 { public: virtual void e0(); virtual void e1(); virtual ~InterfaceE_0064dcd0(); int m_aiData[2]; };
// src: GUESS (confidence: low)
class InterfaceF_0064dcd0 { public: virtual void f0(); virtual void f1(); virtual ~InterfaceF_0064dcd0(); };

// src: GUESS (confidence: low)
class Base_0064dcd0 : public InterfaceA_0064dcd0, public InterfaceB_0064dcd0, public InterfaceC_0064dcd0,
                      public InterfaceD_0064dcd0, public InterfaceE_0064dcd0, public InterfaceF_0064dcd0
{
public:
    // src: GUESS (confidence: low) [0x0084d1e0]
    virtual ~Base_0064dcd0();
    // src: GUESS (confidence: medium) [0x0045e060]
    void operator delete(void* pBlock);
};

// src: GUESS (confidence: low)
class Object_0064dcd0 : public Base_0064dcd0
{
public:
    // src: GUESS (confidence: low) [0x00863120]
    virtual ~Object_0064dcd0();
};

// The destructor sets the interface tables, which hold the thunk.
Object_0064dcd0::~Object_0064dcd0()
{
}
