// c5d-cflags: -/EHsc
// Compiler-generated thunk in the table of an object's fourth interface: moves the pointer from the interface back to the
// start of the object, then goes on to the object's own type check.

// src: GUESS (confidence: low)
struct Comparable_00833780;

// src: GUESS (confidence: low)
class InterfaceA_0064d070 { public: virtual const Comparable_00833780* GetType() const; virtual bool IsType(const Comparable_00833780* pType) const; virtual ~InterfaceA_0064d070(); };
// src: GUESS (confidence: low)
class InterfaceB_0064d070 { public: virtual ~InterfaceB_0064d070(); };
// src: GUESS (confidence: low)
class InterfaceC_0064d070 { public: virtual void c0(); virtual void c1(); virtual ~InterfaceC_0064d070(); };
// src: GUESS (confidence: low)
class InterfaceD_0064d070 { public: virtual void d0(); virtual bool IsType(const Comparable_00833780* pType) const; virtual ~InterfaceD_0064d070(); int m_aiData[4]; };
// src: GUESS (confidence: low)
class InterfaceE_0064d070 { public: virtual void e0(); virtual void e1(); virtual ~InterfaceE_0064d070(); };

// src: GUESS (confidence: low)
class Base_0064d070 : public InterfaceA_0064d070, public InterfaceB_0064d070, public InterfaceC_0064d070, public InterfaceD_0064d070, public InterfaceE_0064d070
{
public:
    // src: GUESS (confidence: low) [0x00862d30]
    Base_0064d070();
    // src: GUESS (confidence: low) [0x00862d80]
    virtual ~Base_0064d070();
    // src: GUESS (confidence: medium) [0x0045e060]
    void operator delete(void* pBlock);
};

// src: GUESS (confidence: low)
class Object_0064d070 : public Base_0064d070
{
public:
    // src: GUESS (confidence: low) [0x0064d020]
    Object_0064d070();
    // src: GUESS (confidence: low)
    virtual ~Object_0064d070() {}
    // src: GUESS (confidence: low) [0x00866780]
    virtual bool IsType(const Comparable_00833780* pType) const;
};

// Building the object needs the interface tables, which hold the thunk.
Object_0064d070::Object_0064d070()
{
}
