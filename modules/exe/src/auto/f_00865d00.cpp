// c5d-cflags: -/EHsc
// The list of state machines, each looked up by its id: making a new one, asking whether there
// are any, and the type test.
#include <vector>

// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
extern const char g_szFile_009cca40[];  // src: EXE [0x009cca40]

// src: GUESS (confidence: low)
class Comparable_00833780
{
public:
    // src: GUESS (confidence: low) [0x00480f40]
    bool Equal(const Comparable_00833780* pkOther) const;
};

// src: GUESS (confidence: low)
class Machine_00867fb0;

// src: GUESS (confidence: low)
class Machines_00865d00;

// src: GUESS (confidence: low)
class Object_0048eab0
{
public:
    // src: GUESS (confidence: low) [0x0048eab0]
    Object_0048eab0(Machines_00865d00* pkOwner);

private:
    int m_ai00[12];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Machines_00865d00
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0();
    // src: GUESS (confidence: low)
    virtual void Unused1();
    // src: GUESS (confidence: low)
    virtual void Unused2();
    // src: GUESS (confidence: low)
    virtual const Comparable_00833780* GetType();
    // src: GUESS (confidence: low)
    virtual void Unused4();
    // src: GUESS (confidence: low)
    virtual void Unused5();
    // src: GUESS (confidence: low)
    virtual void Unused6();
    // src: GUESS (confidence: low)
    virtual void Unused7();
    // src: GUESS (confidence: low)
    virtual void Unused8();
    // src: GUESS (confidence: low)
    virtual void Unused9();
    // src: GUESS (confidence: low)
    virtual void Unused10();
    // src: GUESS (confidence: low)
    virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual void Unused12();
    // src: GUESS (confidence: low)
    virtual void Unused13();
    // src: GUESS (confidence: low)
    virtual Machine_00867fb0* GetById(int iId);

    // src: GUESS (confidence: low) [0x00865d00]
    bool IsType(const Comparable_00833780* pkType);
    // src: GUESS (confidence: low) [0x00867790]
    Object_0048eab0* Create();
    // src: GUESS (confidence: low) [0x00867820]
    int HasAny();

private:
    int m_i04;                                 // src: GUESS (confidence: low)
    int m_iLastId;                             // src: GUESS (confidence: low)
    int m_i0c;                                 // src: GUESS (confidence: low)
    std::vector<Machine_00867fb0*> m_kFirst;   // +0x10, src: GUESS (confidence: low)
    int m_i20;                                 // src: GUESS (confidence: low)
    std::vector<Machine_00867fb0*> m_kSecond;  // +0x24, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class First_00867810
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0();
};

// src: GUESS (confidence: low)
class Second_00867810
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused1();
};

// src: GUESS (confidence: low)
class Both_00867810 : public First_00867810, public Second_00867810
{
};

// src: GUESS (confidence: low)
class Holder_00867810
{
public:
    // src: GUESS (confidence: low) [0x00867810]
    Second_00867810* Get();

private:
    int m_i00;                 // src: GUESS (confidence: low)
    Both_00867810* m_pkValue;  // src: GUESS (confidence: low)
};

bool Machines_00865d00::IsType(const Comparable_00833780* pkType)
{
    return GetType()->Equal(pkType);
}

Object_0048eab0* Machines_00865d00::Create()
{
    return new (1, g_szFile_009cca40, 0xd3, 0x24, 0) Object_0048eab0(this);
}

Second_00867810* Holder_00867810::Get()
{
    return m_pkValue;
}

int Machines_00865d00::HasAny()
{
    if (m_kFirst.empty() && m_kSecond.empty())
        return 0;
    return 1;
}
