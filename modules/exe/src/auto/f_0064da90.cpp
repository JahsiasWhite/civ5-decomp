// c5d-cflags: -/EHsc
// Compiler-generated thunk in the table of a cvSoundEffectTrigger's fourth interface: moves the pointer from the interface
// back to the start of the object, then goes on to the object's GetType.

struct TypeHandle_0064d950;  // src: GUESS (confidence: low)
// src: GUESS (confidence: medium) [0x0064d950]
TypeHandle_0064d950& GetType_cvSoundEffectTrigger();

// src: GUESS (confidence: low)
class InterfaceA_0064da90 { public: virtual TypeHandle_0064d950& GetType(); virtual ~InterfaceA_0064da90(); };
// src: GUESS (confidence: low)
class InterfaceB_0064da90 { public: virtual ~InterfaceB_0064da90(); };
// src: GUESS (confidence: low)
class InterfaceC_0064da90 { public: virtual TypeHandle_0064d950& GetType(); virtual void c1(); virtual ~InterfaceC_0064da90(); };
// src: GUESS (confidence: low)
class InterfaceD_0064da90 { public: virtual TypeHandle_0064d950& GetType(); virtual void d1(); virtual ~InterfaceD_0064da90(); int m_aiData[4]; };
// src: GUESS (confidence: low)
class InterfaceE_0064da90 { public: virtual TypeHandle_0064d950& GetType(); virtual void e1(); virtual ~InterfaceE_0064da90(); int m_aiData[2]; };
// src: GUESS (confidence: low)
class InterfaceF_0064da90 { public: virtual TypeHandle_0064d950& GetType(); virtual void f1(); virtual ~InterfaceF_0064da90(); };

// src: GUESS (confidence: low)
class Base_0064da90 : public InterfaceA_0064da90, public InterfaceB_0064da90, public InterfaceC_0064da90,
                      public InterfaceD_0064da90, public InterfaceE_0064da90, public InterfaceF_0064da90
{
public:
    // src: GUESS (confidence: low) [0x0084d310]
    Base_0064da90();
    // src: GUESS (confidence: low) [0x0084d1e0]
    virtual ~Base_0064da90();
    // src: GUESS (confidence: medium) [0x0045e060]
    void operator delete(void* pBlock);
    int m_aiData[28];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_0064da90 : public Base_0064da90
{
public:
    // src: GUESS (confidence: low) [0x0064d840]
    Object_0064da90();
    // src: GUESS (confidence: low)
    virtual ~Object_0064da90() {}
    // src: GUESS (confidence: medium) [0x0064da30]
    virtual TypeHandle_0064d950& GetType();
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};

// Building the object needs the interface tables, which hold the thunk.
Object_0064da90::Object_0064da90() : m_iFirst(-1), m_iSecond(-1)
{
}

TypeHandle_0064d950& Object_0064da90::GetType()
{
    return GetType_cvSoundEffectTrigger();
}
