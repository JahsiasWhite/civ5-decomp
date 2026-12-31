// c5d-cflags: -/EHsc
// Compiler-generated thunk in the table of an object's fifth interface: moves the pointer from the interface back to the
// start of the object, then goes on to the object's own type getter.

// src: GUESS (confidence: low)
struct TypeHandle_0064d150;

// src: GUESS (confidence: low)
class InterfaceA_0064d3c0 { public: virtual TypeHandle_0064d150& GetType(); virtual ~InterfaceA_0064d3c0(); };
// src: GUESS (confidence: low)
class InterfaceB_0064d3c0 { public: virtual ~InterfaceB_0064d3c0(); };
// src: GUESS (confidence: low)
class InterfaceC_0064d3c0 { public: virtual TypeHandle_0064d150& GetType(); virtual void c1(); virtual ~InterfaceC_0064d3c0(); };
// src: GUESS (confidence: low)
class InterfaceD_0064d3c0 { public: virtual TypeHandle_0064d150& GetType(); virtual void d1(); virtual ~InterfaceD_0064d3c0(); int m_aiData[4]; };
// src: GUESS (confidence: low)
class InterfaceE_0064d3c0 { public: virtual TypeHandle_0064d150& GetType(); virtual void e1(); virtual ~InterfaceE_0064d3c0(); };

// src: GUESS (confidence: low)
class Base_0064d3c0 : public InterfaceA_0064d3c0, public InterfaceB_0064d3c0, public InterfaceC_0064d3c0, public InterfaceD_0064d3c0, public InterfaceE_0064d3c0
{
public:
    // src: GUESS (confidence: low) [0x00862d30]
    Base_0064d3c0();
    // src: GUESS (confidence: low) [0x00862d80]
    virtual ~Base_0064d3c0();
    // src: GUESS (confidence: medium) [0x0045e060]
    void operator delete(void* pBlock);
};

// src: GUESS (confidence: low)
class Object_0064d3c0 : public Base_0064d3c0
{
public:
    // src: GUESS (confidence: low) [0x0064d020]
    Object_0064d3c0();
    // src: GUESS (confidence: low)
    virtual ~Object_0064d3c0() {}
    // src: GUESS (confidence: low) [0x0064d300]
    virtual TypeHandle_0064d150& GetType();
};

// Building the object needs the interface tables, which hold the thunk.
Object_0064d3c0::Object_0064d3c0()
{
}
