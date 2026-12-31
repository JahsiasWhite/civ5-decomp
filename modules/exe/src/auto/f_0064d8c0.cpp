// c5d-cflags: -/EHsc
// Compiler-generated thunk in the table of an object's fourth interface: moves the pointer from the interface back to the
// start of the object, then goes on to the object's deleting destructor.

// src: GUESS (confidence: low)
class InterfaceA_0064d8c0 { public: virtual ~InterfaceA_0064d8c0(); };
// src: GUESS (confidence: low)
class InterfaceB_0064d8c0 { public: virtual ~InterfaceB_0064d8c0(); };
// src: GUESS (confidence: low)
class InterfaceC_0064d8c0 { public: virtual void c0(); virtual void c1(); virtual ~InterfaceC_0064d8c0(); };
// src: GUESS (confidence: low)
class InterfaceD_0064d8c0 { public: virtual void d0(); virtual void d1(); virtual ~InterfaceD_0064d8c0(); int m_aiData[4]; };
// src: GUESS (confidence: low)
class InterfaceE_0064d8c0 { public: virtual void e0(); virtual void e1(); virtual ~InterfaceE_0064d8c0(); int m_aiData[2]; };
// src: GUESS (confidence: low)
class InterfaceF_0064d8c0 { public: virtual void f0(); virtual void f1(); virtual ~InterfaceF_0064d8c0(); };

// src: GUESS (confidence: low)
class Base_0064d8c0 : public InterfaceA_0064d8c0, public InterfaceB_0064d8c0, public InterfaceC_0064d8c0,
                      public InterfaceD_0064d8c0, public InterfaceE_0064d8c0, public InterfaceF_0064d8c0
{
public:
    // src: GUESS (confidence: low) [0x0084d310]
    Base_0064d8c0();
    // src: GUESS (confidence: low) [0x0084d1e0]
    virtual ~Base_0064d8c0();
    // src: GUESS (confidence: medium) [0x0045e060]
    void operator delete(void* pBlock);
    int m_aiData[28];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_0064d8c0 : public Base_0064d8c0
{
public:
    // src: GUESS (confidence: low) [0x0064d840]
    Object_0064d8c0();
    // src: GUESS (confidence: low)
    virtual ~Object_0064d8c0() {}
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};

// Building the object needs the interface tables, which hold the thunk.
Object_0064d8c0::Object_0064d8c0() : m_iFirst(-1), m_iSecond(-1)
{
}
