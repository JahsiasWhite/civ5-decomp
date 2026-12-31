// c5d-cflags: -/EHsc
// Makes state machine conditions. All have the same three interfaces and the same base; the second kind also has
// a value and a flag.

// src: LIB [0x0045e0a0]
void* operator new(unsigned int uiSize, int iType, const char* szFile, int iLine, int iFlags, int iAlignment);
extern const char g_szFile_00950b60[];  // src: EXE [0x00950b60]

// src: GUESS (confidence: low)
class InterfaceA_00865020
{
public:
    virtual void a0();  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class InterfaceB_00865020
{
public:
    virtual void b0();  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class InterfaceC_00865020
{
public:
    virtual void c0();  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Unk_00b89dcc : public InterfaceA_00865020, public InterfaceB_00865020, public InterfaceC_00865020
{
public:
    // src: GUESS (confidence: low) [0x0048d2d0]
    Unk_00b89dcc();

    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class __declspec(novtable) TimedCondition_00865020 : public Unk_00b89dcc
{
public:
    // src: GUESS (confidence: low)
    TimedCondition_00865020() : m_fValue(0.0f), m_bFlag(false) {}

    int m_i18;       // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
    bool m_bFlag;    // src: GUESS (confidence: low)
    int m_ai24[3];   // src: GUESS (confidence: low)
};

#define CONDITION(ADDRESS, BASE)                                           \
    class Object_##ADDRESS : public BASE                                   \
    {                                                                      \
    public:                                                                \
        Object_##ADDRESS() {}                                              \
        virtual void a0();                                                 \
        virtual void b0();                                                 \
        virtual void c0();                                                 \
    };                                                                     \
    Object_##ADDRESS* New_##ADDRESS()                                      \
    {                                                                      \
        return new (1, g_szFile_00950b60, 46, 36, 0) Object_##ADDRESS;     \
    }

CONDITION(008649d0, Unk_00b89dcc)
CONDITION(00864a50, Unk_00b89dcc)
CONDITION(00864bb0, Unk_00b89dcc)
CONDITION(00865020, TimedCondition_00865020)
CONDITION(008650d0, TimedCondition_00865020)
CONDITION(00865180, TimedCondition_00865020)
CONDITION(00865220, TimedCondition_00865020)
CONDITION(008652d0, TimedCondition_00865020)
CONDITION(00865370, TimedCondition_00865020)
