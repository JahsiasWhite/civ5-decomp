// c5d-cflags: -/EHsc
// Compiler-generated thunk in the table of an FTimedTriggerStopSound's fourth interface: moves the pointer from the interface
// back to the start of the object, then goes on to the object's GetType.

struct TypeHandle_0064c9b0;  // src: GUESS (confidence: low)
// src: GUESS (confidence: medium) [0x0064c9b0]
TypeHandle_0064c9b0& GetType_FTimedTriggerStopSound();

// src: GUESS (confidence: low)
class InterfaceA_0064df60 { public: virtual TypeHandle_0064c9b0& GetType(); virtual ~InterfaceA_0064df60(); };
// src: GUESS (confidence: low)
class InterfaceB_0064df60 { public: virtual ~InterfaceB_0064df60(); };
// src: GUESS (confidence: low)
class InterfaceC_0064df60 { public: virtual TypeHandle_0064c9b0& GetType(); virtual void c1(); virtual ~InterfaceC_0064df60(); };
// src: GUESS (confidence: low)
class InterfaceD_0064df60 { public: virtual TypeHandle_0064c9b0& GetType(); virtual void d1(); virtual ~InterfaceD_0064df60(); int m_aiData[4]; };
// src: GUESS (confidence: low)
class InterfaceE_0064df60 { public: virtual TypeHandle_0064c9b0& GetType(); virtual void e1(); virtual ~InterfaceE_0064df60(); int m_aiData[2]; };
// src: GUESS (confidence: low)
class InterfaceF_0064df60 { public: virtual TypeHandle_0064c9b0& GetType(); virtual void f1(); virtual ~InterfaceF_0064df60(); };

// src: GUESS (confidence: low)
class Base_0064df60 : public InterfaceA_0064df60, public InterfaceB_0064df60, public InterfaceC_0064df60,
                      public InterfaceD_0064df60, public InterfaceE_0064df60, public InterfaceF_0064df60
{
public:
    // src: GUESS (confidence: low) [0x0084d1e0]
    virtual ~Base_0064df60();
    // src: GUESS (confidence: medium) [0x0045e060]
    void operator delete(void* pBlock);
};

// src: GUESS (confidence: low)
class Object_0064df60 : public Base_0064df60
{
public:
    // src: GUESS (confidence: low) [0x00863120]
    virtual ~Object_0064df60();
    // src: GUESS (confidence: medium) [0x0064ded0]
    virtual TypeHandle_0064c9b0& GetType();
};

// The destructor sets the interface tables, which hold the thunk.
Object_0064df60::~Object_0064df60()
{
}

TypeHandle_0064c9b0& Object_0064df60::GetType()
{
    return GetType_FTimedTriggerStopSound();
}
