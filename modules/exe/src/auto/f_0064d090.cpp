// c5d-cflags: -/EHsc
// Compiler-generated thunk in the table of an object's second interface: moves the pointer from the interface back to the
// start of the object, then goes on to the object's deleting destructor.

// src: GUESS (confidence: low)
class InterfaceA_0064d090 { public: virtual ~InterfaceA_0064d090(); };
// src: GUESS (confidence: low)
class InterfaceB_0064d090 { public: virtual ~InterfaceB_0064d090(); };
// src: GUESS (confidence: low)
class InterfaceC_0064d090 { public: virtual void c0(); virtual void c1(); virtual ~InterfaceC_0064d090(); };
// src: GUESS (confidence: low)
class InterfaceD_0064d090 { public: virtual void d0(); virtual void d1(); virtual ~InterfaceD_0064d090(); int m_aiData[4]; };
// src: GUESS (confidence: low)
class InterfaceE_0064d090 { public: virtual void e0(); virtual void e1(); virtual ~InterfaceE_0064d090(); };

// src: GUESS (confidence: low)
class Base_0064d090 : public InterfaceA_0064d090, public InterfaceB_0064d090, public InterfaceC_0064d090, public InterfaceD_0064d090, public InterfaceE_0064d090
{
public:
    // src: GUESS (confidence: low) [0x00862d30]
    Base_0064d090();
    // src: GUESS (confidence: low) [0x00862d80]
    virtual ~Base_0064d090();
    // src: GUESS (confidence: medium) [0x0045e060]
    void operator delete(void* pBlock);
};

// src: GUESS (confidence: low)
class Object_0064d090 : public Base_0064d090
{
public:
    // src: GUESS (confidence: low) [0x0064d020]
    Object_0064d090();
    // src: GUESS (confidence: low)
    virtual ~Object_0064d090() {}
};

// Building the object needs the interface tables, which hold the thunk.
Object_0064d090::Object_0064d090()
{
}
