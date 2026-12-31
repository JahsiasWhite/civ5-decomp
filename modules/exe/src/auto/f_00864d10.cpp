// c5d-cflags: -/EHsc
// Makes six more state machine conditions, each with its own classes: as in f_008649d0.cpp, but with
// settings of their own.
#include <stddef.h>

// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
extern const char g_szFile_00950b60[];  // src: EXE [0x00950b60]

// src: GUESS (confidence: low)
class InterfaceA_00864d70 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_00864d70 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_00864d70 { public: virtual void c0(); };

// src: GUESS (confidence: low) [0x00b89dcc]
class Base_00864d70 : public InterfaceA_00864d70, public InterfaceB_00864d70, public InterfaceC_00864d70
{
public:
    // src: GUESS (confidence: low) [0x0048d2d0]
    Base_00864d70();

    int m_i0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_00864d70 : public Base_00864d70
{
public:
    // src: GUESS (confidence: low)
    Object_00864d70() : m_fValue(0.5f), m_bFlag(false) {}
    // src: GUESS (confidence: low)
    virtual void a0();
    // src: GUESS (confidence: low)
    virtual void b0();
    // src: GUESS (confidence: low)
    virtual void c0();

    // src: GUESS (confidence: low)
    float m_fValue;
    // src: GUESS (confidence: low)
    bool m_bFlag;
};

// src: GUESS (confidence: low) [0x00864d10]
Object_00864d70* Create_00864d10()
{
    return new (1, g_szFile_00950b60, 0x2e, 0x24, 0) Object_00864d70;
}

// src: GUESS (confidence: low)
class InterfaceA_00864e90 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_00864e90 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_00864e90 { public: virtual void c0(); };

// src: GUESS (confidence: low) [0x00b89dcc]
class Base_00864e90 : public InterfaceA_00864e90, public InterfaceB_00864e90, public InterfaceC_00864e90
{
public:
    // src: GUESS (confidence: low) [0x0048d2d0]
    Base_00864e90();

    int m_i0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_00864e90 : public Base_00864e90
{
public:
    // src: GUESS (confidence: low)
    Object_00864e90() : m_fValue(0.0f), m_i1c(0), m_i20(1) {}
    // src: GUESS (confidence: low)
    virtual void a0();
    // src: GUESS (confidence: low)
    virtual void b0();
    // src: GUESS (confidence: low)
    virtual void c0();

    // src: GUESS (confidence: low)
    float m_fValue;
    // src: GUESS (confidence: low)
    int m_i1c;
    // src: GUESS (confidence: low)
    int m_i20;
};

// src: GUESS (confidence: low) [0x00864e30]
Object_00864e90* Create_00864e30()
{
    return new (1, g_szFile_00950b60, 0x2e, 0x24, 0) Object_00864e90;
}

// src: GUESS (confidence: low)
class InterfaceA_00864f60 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_00864f60 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_00864f60 { public: virtual void c0(); };

// src: GUESS (confidence: low) [0x00b89dcc]
class Base_00864f60 : public InterfaceA_00864f60, public InterfaceB_00864f60, public InterfaceC_00864f60
{
public:
    // src: GUESS (confidence: low) [0x0048d2d0]
    Base_00864f60();

    int m_i0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_00864f60 : public Base_00864f60
{
public:
    // src: GUESS (confidence: low)
    Object_00864f60() : m_fValue(2.0f), m_iCount(5) {}
    // src: GUESS (confidence: low)
    virtual void a0();
    // src: GUESS (confidence: low)
    virtual void b0();
    // src: GUESS (confidence: low)
    virtual void c0();

    // src: GUESS (confidence: low)
    float m_fValue;
    // src: GUESS (confidence: low)
    int m_iCount;
};

// src: GUESS (confidence: low) [0x00864f00]
Object_00864f60* Create_00864f00()
{
    return new (1, g_szFile_00950b60, 0x2e, 0x24, 0) Object_00864f60;
}

// src: GUESS (confidence: low)
class InterfaceA_00865470 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_00865470 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_00865470 { public: virtual void c0(); };

// src: GUESS (confidence: low) [0x00b89dcc]
class Base_00865470 : public InterfaceA_00865470, public InterfaceB_00865470, public InterfaceC_00865470
{
public:
    // src: GUESS (confidence: low) [0x0048d2d0]
    Base_00865470();

    int m_i0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class __declspec(novtable) Middle_00865470 : public Base_00865470
{
public:
    Middle_00865470() : m_fValue(0.0f), m_bFlag(false) {}
    virtual void a0();
    virtual void b0();
    virtual void c0();

    int m_i18;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    float m_fValue;
    // src: GUESS (confidence: low)
    bool m_bFlag;
    char m_pad21[0xf];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class InterfaceD_00865470 { public: virtual void d0(); };

// src: GUESS (confidence: low)
class Object_00865470 : public Middle_00865470, public InterfaceD_00865470
{
public:
    // src: GUESS (confidence: low)
    Object_00865470() {}
    // src: GUESS (confidence: low)
    virtual void a0();
    // src: GUESS (confidence: low)
    virtual void b0();
    // src: GUESS (confidence: low)
    virtual void c0();
    // src: GUESS (confidence: low)
    virtual void d0();
};

// src: GUESS (confidence: low) [0x00865410]
Object_00865470* Create_00865410()
{
    return new (1, g_szFile_00950b60, 0x2e, 0x24, 0) Object_00865470;
}

// src: GUESS (confidence: low)
class InterfaceA_00865540 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_00865540 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_00865540 { public: virtual void c0(); };

// src: GUESS (confidence: low) [0x00b89dcc]
class Base_00865540 : public InterfaceA_00865540, public InterfaceB_00865540, public InterfaceC_00865540
{
public:
    // src: GUESS (confidence: low) [0x0048d2d0]
    Base_00865540();

    int m_i0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class InterfaceD_00865540 { public: virtual void d0(); };

// src: GUESS (confidence: low)
class Object_00865540 : public Base_00865540, public InterfaceD_00865540
{
public:
    // src: GUESS (confidence: low)
    Object_00865540() {}
    // src: GUESS (confidence: low)
    virtual void a0();
    // src: GUESS (confidence: low)
    virtual void b0();
    // src: GUESS (confidence: low)
    virtual void c0();
    // src: GUESS (confidence: low)
    virtual void d0();
};

// src: GUESS (confidence: low) [0x008654f0]
Object_00865540* Create_008654f0()
{
    return new (1, g_szFile_00950b60, 0x2e, 0x24, 0) Object_00865540;
}

// src: GUESS (confidence: low)
class InterfaceA_00865660 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_00865660 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_00865660 { public: virtual void c0(); };

// src: GUESS (confidence: low) [0x00b89dcc]
class Base_00865660 : public InterfaceA_00865660, public InterfaceB_00865660, public InterfaceC_00865660
{
public:
    // src: GUESS (confidence: low) [0x0048d2d0]
    Base_00865660();

    int m_i0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class InterfaceD_00865660 { public: virtual void d0(); };

// src: GUESS (confidence: low)
class Object_00865660 : public Base_00865660, public InterfaceD_00865660
{
public:
    // src: GUESS (confidence: low)
    Object_00865660() : m_fValue(0.0f), m_i20(0) {}
    // src: GUESS (confidence: low)
    virtual void a0();
    // src: GUESS (confidence: low)
    virtual void b0();
    // src: GUESS (confidence: low)
    virtual void c0();
    // src: GUESS (confidence: low)
    virtual void d0();

    // src: GUESS (confidence: low)
    float m_fValue;
    // src: GUESS (confidence: low)
    int m_i20;
};

// src: GUESS (confidence: low) [0x00865600]
Object_00865660* Create_00865600()
{
    return new (1, g_szFile_00950b60, 0x2e, 0x24, 0) Object_00865660;
}
