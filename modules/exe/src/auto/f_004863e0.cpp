// c5d-cflags: -/EHsc -/GL
// The functions behind the tables of an object's second, third and fourth interface: the compiler makes them itself,
// they
// find the object from the interface and go on to its own function. The constructors are here so that the compiler
// writes the tables.
#include <stdlib.h>
#include <string.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// FireWorks' free: small blocks go back to its own allocator.
// src: GUESS (confidence: low)
inline void FireFree_0047a4d0(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// src: GUESS (confidence: low)
class InterfaceA_0048b7f0
{
public:
    virtual ~InterfaceA_0048b7f0() {}  // src: GUESS (confidence: low)
    virtual void* GetType();                    // src: GUESS (confidence: low)
    virtual bool EqualsKey(const int* piKey);   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class InterfaceB_00486130
{
public:
    virtual ~InterfaceB_00486130() {}  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class InterfaceC_00486230
{
public:
    virtual ~InterfaceC_00486230() {}  // src: GUESS (confidence: low)
    virtual void* GetType();                    // src: GUESS (confidence: low)
    virtual bool EqualsKey(const int* piKey);   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class InterfaceD_004862d0
{
public:
    virtual ~InterfaceD_004862d0() {}  // src: GUESS (confidence: low)
    virtual void* GetType();                    // src: GUESS (confidence: low)
    virtual bool EqualsKey(const int* piKey);   // src: GUESS (confidence: low)
};

// An influence that lasts for some time and may repeat.
// src: GUESS (confidence: low)
class Timed_004863e0 : public InterfaceA_0048b7f0, public InterfaceB_00486130, public InterfaceC_00486230,
                       public InterfaceD_004862d0
{
public:
    // src: GUESS (confidence: low)
    Timed_004863e0();
    // src: GUESS (confidence: low)
    virtual ~Timed_004863e0() {}
    // src: GUESS (confidence: low) (0x00486300)
    virtual void* GetType();
    // src: GUESS (confidence: low) (0x00486310)
    virtual bool EqualsKey(const int* piKey);
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FireFree_0047a4d0(p); }
};

Timed_004863e0::Timed_004863e0()
{
}

// An influence with a list (f_0048ddb0.cpp).
// src: GUESS (confidence: low)
class First_0048e9d0
{
public:
    virtual void* DeletingDestructor(unsigned int uiFlags);  // src: GUESS (confidence: low)
    virtual void* GetType();                    // src: GUESS (confidence: low)
    virtual bool EqualsKey(const int* piKey);   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_0048e9d0
{
public:
    virtual void* DeletingDestructor(unsigned int uiFlags);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Third_0048e9d0
{
public:
    virtual void* DeletingDestructor(unsigned int uiFlags);  // src: GUESS (confidence: low)
    virtual void* GetType();                    // src: GUESS (confidence: low)
    virtual bool EqualsKey(const int* piKey);   // src: GUESS (confidence: low)
    int m_ai04[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Fourth_0048e9d0
{
public:
    virtual void* DeletingDestructor(unsigned int uiFlags);  // src: GUESS (confidence: low)
    virtual void* GetType();                    // src: GUESS (confidence: low)
    virtual bool EqualsKey(const int* piKey);   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0048e9d0 : public First_0048e9d0, public Second_0048e9d0, public Third_0048e9d0, public Fourth_0048e9d0
{
public:
    // src: GUESS (confidence: low)
    Object_0048e9d0();
    // src: GUESS (confidence: low) (0x0048ddb0)
    virtual void* DeletingDestructor(unsigned int uiFlags);
    // src: GUESS (confidence: low) (0x0048d140)
    virtual void* GetType();
    // src: GUESS (confidence: low) (0x00486310)
    virtual bool EqualsKey(const int* piKey);
};

Object_0048e9d0::Object_0048e9d0()
{
}

// An influence without one (f_0048d0c0.cpp).
// src: GUESS (confidence: low)
class First_0048ea00
{
public:
    virtual void* DeletingDestructor(unsigned int uiFlags);  // src: GUESS (confidence: low)
    virtual void* GetType();                    // src: GUESS (confidence: low)
    virtual bool EqualsKey(const int* piKey);   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_0048ea00
{
public:
    virtual void* DeletingDestructor(unsigned int uiFlags);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Third_0048ea00
{
public:
    virtual void* DeletingDestructor(unsigned int uiFlags);  // src: GUESS (confidence: low)
    virtual void* GetType();                    // src: GUESS (confidence: low)
    virtual bool EqualsKey(const int* piKey);   // src: GUESS (confidence: low)
    int m_ai04[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Fourth_0048ea00
{
public:
    virtual void* DeletingDestructor(unsigned int uiFlags);  // src: GUESS (confidence: low)
    virtual void* GetType();                    // src: GUESS (confidence: low)
    virtual bool EqualsKey(const int* piKey);   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0048ea00 : public First_0048ea00, public Second_0048ea00, public Third_0048ea00, public Fourth_0048ea00
{
public:
    // src: GUESS (confidence: low)
    Object_0048ea00();
    // src: GUESS (confidence: low) (0x0048d0c0)
    virtual void* DeletingDestructor(unsigned int uiFlags);
    // src: GUESS (confidence: low) (0x0048d050)
    virtual void* GetType();
    // src: GUESS (confidence: low) (0x00486310)
    virtual bool EqualsKey(const int* piKey);
};

Object_0048ea00::Object_0048ea00()
{
}

// A condition (f_0048d310.cpp).
// src: GUESS (confidence: low)
class First_0048ea70
{
public:
    virtual void* DeletingDestructor(unsigned int uiFlags);  // src: GUESS (confidence: low)
    virtual void* GetType();                    // src: GUESS (confidence: low)
    virtual bool EqualsKey(const int* piKey);   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_0048ea70
{
public:
    virtual void* DeletingDestructor(unsigned int uiFlags);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Third_0048ea70
{
public:
    virtual void* DeletingDestructor(unsigned int uiFlags);  // src: GUESS (confidence: low)
    virtual void* GetType();                    // src: GUESS (confidence: low)
    virtual bool EqualsKey(const int* piKey);   // src: GUESS (confidence: low)
    int m_ai04[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Fourth_0048ea70
{
public:
    virtual void* DeletingDestructor(unsigned int uiFlags);  // src: GUESS (confidence: low)
    virtual void* GetType();                    // src: GUESS (confidence: low)
    virtual bool EqualsKey(const int* piKey);   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0048ea70 : public First_0048ea70, public Second_0048ea70, public Third_0048ea70, public Fourth_0048ea70
{
public:
    // src: GUESS (confidence: low)
    Object_0048ea70();
    // src: GUESS (confidence: low) (0x0048d310)
    virtual void* DeletingDestructor(unsigned int uiFlags);
    // src: GUESS (confidence: low) (0x0048ca50)
    virtual void* GetType();
    // src: GUESS (confidence: low) (0x00486310)
    virtual bool EqualsKey(const int* piKey);
};

Object_0048ea70::Object_0048ea70()
{
}

// The event of a timed trigger (f_0048c830.cpp).
// src: GUESS (confidence: low)
class Second_0048c900
{
public:
    virtual void* GetType();                    // src: GUESS (confidence: low)
    virtual bool EqualsKey(const int* piKey);   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Third_0048c900
{
public:
    virtual void* DeletingDestructor(unsigned int uiFlags);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class First_0048c900
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void* DeletingDestructor(unsigned int uiFlags);  // src: GUESS (confidence: low)
    virtual void* GetType();                    // src: GUESS (confidence: low)
    virtual bool EqualsKey(const int* piKey);   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Fourth_0048c900
{
public:
    virtual void* DeletingDestructor(unsigned int uiFlags);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0048c900 : public First_0048c900, public Second_0048c900, public Third_0048c900, public Fourth_0048c900
{
public:
    // src: GUESS (confidence: low)
    Object_0048c900();
    // src: GUESS (confidence: low) (0x0048c830)
    virtual void* DeletingDestructor(unsigned int uiFlags);
    // src: GUESS (confidence: low) (0x0048c770)
    virtual void* GetType();
    // src: GUESS (confidence: low) (0x00486310)
    virtual bool EqualsKey(const int* piKey);
};

Object_0048c900::Object_0048c900()
{
}
