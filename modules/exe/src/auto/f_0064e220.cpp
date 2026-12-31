// c5d-cflags: -/EHsc
// Compiler-generated thunk in the table of a cvTransferEffectTrigger's fourth interface: moves the pointer from the interface
// back to the start of the object, then goes on to the object's GetType.

struct TypeHandle_0064e0e0;  // src: GUESS (confidence: low)
// src: GUESS (confidence: medium) [0x0064e0e0]
TypeHandle_0064e0e0& GetType_cvTransferEffectTrigger();

// src: GUESS (confidence: low)
class InterfaceA_0064e220 { public: virtual TypeHandle_0064e0e0& GetType(); virtual ~InterfaceA_0064e220(); };
// src: GUESS (confidence: low)
class InterfaceB_0064e220 { public: virtual ~InterfaceB_0064e220(); };
// src: GUESS (confidence: low)
class InterfaceC_0064e220 { public: virtual TypeHandle_0064e0e0& GetType(); virtual void c1(); virtual ~InterfaceC_0064e220(); };
// src: GUESS (confidence: low)
class InterfaceD_0064e220 { public: virtual TypeHandle_0064e0e0& GetType(); virtual void d1(); virtual ~InterfaceD_0064e220(); int m_aiData[4]; };
// src: GUESS (confidence: low)
class InterfaceE_0064e220 { public: virtual TypeHandle_0064e0e0& GetType(); virtual void e1(); virtual ~InterfaceE_0064e220(); };

// src: GUESS (confidence: low)
class Base_0064e220 : public InterfaceA_0064e220, public InterfaceB_0064e220, public InterfaceC_0064e220,
                      public InterfaceD_0064e220, public InterfaceE_0064e220
{
public:
    // src: GUESS (confidence: low) [0x008631c0]
    Base_0064e220();
    // src: GUESS (confidence: low) [0x00863150]
    virtual ~Base_0064e220();
    // src: GUESS (confidence: medium) [0x0045e060]
    void operator delete(void* pBlock);
};

// src: GUESS (confidence: low)
class Object_0064e220 : public Base_0064e220
{
public:
    // src: GUESS (confidence: low) [0x0064e010]
    Object_0064e220();
    // src: GUESS (confidence: low)
    virtual ~Object_0064e220() {}
    // src: GUESS (confidence: medium) [0x0064e150]
    virtual TypeHandle_0064e0e0& GetType();
};

// Building the object needs the interface tables, which hold the thunk.
Object_0064e220::Object_0064e220()
{
}

TypeHandle_0064e0e0& Object_0064e220::GetType()
{
    return GetType_cvTransferEffectTrigger();
}
