// c5d-cflags: -/EHsc
// The functions with which a type description makes objects of its type: New_ allocates one, Construct
// builds one in memory that the caller has. The descriptions lead to them through tables of functions.
#include <new>

// src: LIB [0x0045e0a0]
void* operator new(unsigned int uiSize, int iType, const char* szFile, int iLine, int iFlags, int iAlignment);

// The source files that are named for the memory statistics.
extern const char g_szFile_00950b60[];  // src: EXE [0x00950b60]
extern const char g_szFile_009a78b8[];  // src: EXE [0x009a78b8]
extern const char g_szFile_009a78e0[];  // src: EXE [0x009a78e0]
extern const char g_szFile_009a7908[];  // src: EXE [0x009a7908]
extern const char g_szFile_009a7930[];  // src: EXE [0x009a7930]
extern const char g_szFile_009a7958[];  // src: EXE [0x009a7958]
extern const char g_szFile_009a7980[];  // src: EXE [0x009a7980]
extern const char g_szFile_009a79a8[];  // src: EXE [0x009a79a8]
extern const char g_szFile_009ccab0[];  // src: EXE [0x009ccab0]

// src: GUESS (confidence: low)
struct Base_0064d440
{
    Base_0064d440();  // src: GUESS (confidence: low) [0x0084cce0]
    int m_ai[36];     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Base_0064d840
{
    Base_0064d840();  // src: GUESS (confidence: low) [0x0084d310]
    int m_ai[40];     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_0064d840
{
    Object_0064d840();  // src: GUESS (confidence: low) [0x0064d840]
    int m_ai[42];       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_0064dd40
{
    Object_0064dd40();  // src: GUESS (confidence: low) [0x0064dd40]
    int m_ai[42];       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_0064d440
{
    Object_0064d440();  // src: GUESS (confidence: low) [0x0064d440]
    int m_ai[38];       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_0064e010
{
    Object_0064e010();  // src: GUESS (confidence: low) [0x0064e010]
    int m_ai[17];       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_0064d020
{
    Object_0064d020();  // src: GUESS (confidence: low) [0x0064d020]
    int m_ai[21];       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_008626c0
{
    Object_008626c0();  // src: GUESS (confidence: low) [0x008626c0]
    int m_ai[33];       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Writer_00650c20
{
    Writer_00650c20();  // src: GUESS (confidence: low) [0x00650c20]
    int m_ai[48];       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_0079e350
{
    Object_0079e350();  // src: GUESS (confidence: low) [0x0079db80]
    int m_ai[268];      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_0079ed70
{
    Message_0079ed70();  // src: GUESS (confidence: low) [0x0079ed70]
    int m_ai[8];         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_0079f050
{
    Object_0079f050();  // src: GUESS (confidence: low) [0x0079f050]
    int m_ai[6];        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_007a0c00
{
    Object_007a0c00();  // src: GUESS (confidence: low) [0x007a0c00]
    int m_ai[6];        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Screen_007a9cd0
{
    Screen_007a9cd0();  // src: GUESS (confidence: low) [0x007a9cd0]
    int m_ai[22000];    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_007aa030
{
    Object_007aa030();  // src: GUESS (confidence: low) [0x007aa030]
    int m_ai[114];      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_007ad1a0
{
    Object_007ad1a0();  // src: GUESS (confidence: low) [0x007acfe0]
    int m_ai[37800];    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Queue_007bb6b0
{
    Queue_007bb6b0();  // src: GUESS (confidence: low) [0x007bb6b0]
    int m_ai[32];      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_007bbec0
{
    Object_007bbec0();  // src: GUESS (confidence: low) [0x007bbec0]
    int m_ai[30];       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Base_00650c20
{
    Base_00650c20();  // src: GUESS (confidence: low) [0x0085af30]
    int m_ai[46];     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct StateMachine_008681e0
{
    StateMachine_008681e0();  // src: GUESS (confidence: low) [0x008681e0]
    int m_ai[17];             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_00869a70
{
    Object_00869a70();  // src: GUESS (confidence: low) [0x00869a70]
    int m_ai[9];        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_0048dd50
{
    Object_0048dd50();  // src: GUESS (confidence: low) [0x0048dd50]
    int m_ai[22];       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_00865720
{
    Object_00865720();  // src: GUESS (confidence: low) [0x00865720]
    int m_ai[31];       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Owner_00867730
{
    Owner_00867730();  // src: GUESS (confidence: low) [0x00867730]
    int m_ai[15];      // src: GUESS (confidence: low)
};

#define TYPE_NEW(ADDRESS, CLASS, LINE, FLAGS, FILE)             \
    CLASS* New_##ADDRESS()                                      \
    {                                                           \
        return new (1, FILE, LINE, FLAGS, 0) CLASS;             \
    }
#define TYPE_CONSTRUCT(ADDRESS, CLASS)                          \
    struct Object_##ADDRESS                                     \
    {                                                           \
        CLASS* Construct(void* pMemory);                        \
    };                                                          \
    CLASS* Object_##ADDRESS::Construct(void* pMemory)           \
    {                                                           \
        return new (pMemory) CLASS;                             \
    }

TYPE_NEW(004dbbb0, Base_0064d440, 46, 34, g_szFile_00950b60)
TYPE_CONSTRUCT(004dbbe0, Base_0064d440)
TYPE_NEW(004dbc80, Base_0064d840, 46, 34, g_szFile_00950b60)
TYPE_CONSTRUCT(004dbcb0, Base_0064d840)
TYPE_NEW(0064c900, Object_0064d840, 46, 34, g_szFile_00950b60)
TYPE_CONSTRUCT(0064c930, Object_0064d840)
TYPE_NEW(0064c950, Object_0064dd40, 46, 34, g_szFile_00950b60)
TYPE_CONSTRUCT(0064c980, Object_0064dd40)
TYPE_NEW(0064ca20, Object_0064d440, 46, 34, g_szFile_00950b60)
TYPE_CONSTRUCT(0064ca50, Object_0064d440)
TYPE_NEW(0064ca80, Object_0064e010, 46, 34, g_szFile_00950b60)
TYPE_CONSTRUCT(0064cab0, Object_0064e010)
TYPE_NEW(0064cb50, Object_0064d020, 46, 34, g_szFile_00950b60)
TYPE_CONSTRUCT(0064cb80, Object_0064d020)
TYPE_NEW(0064cc20, Object_008626c0, 46, 34, g_szFile_00950b60)
TYPE_CONSTRUCT(0064cc50, Object_008626c0)
TYPE_NEW(006515b0, Writer_00650c20, 46, 36, g_szFile_00950b60)
TYPE_CONSTRUCT(006515f0, Writer_00650c20)
TYPE_NEW(0079ca00, Object_0079e350, 57, 26, g_szFile_009a78b8)
TYPE_NEW(0079ca30, Message_0079ed70, 57, 26, g_szFile_009a78e0)
TYPE_NEW(0079ca60, Object_0079f050, 57, 26, g_szFile_009a7908)
TYPE_NEW(0079ca90, Object_007a0c00, 57, 26, g_szFile_009a7930)
TYPE_NEW(0079cac0, Screen_007a9cd0, 57, 26, g_szFile_009a7958)
TYPE_NEW(0079caf0, Object_007aa030, 57, 26, g_szFile_009a7980)
TYPE_NEW(0079cb20, Object_007ad1a0, 57, 26, g_szFile_009a79a8)
Queue_007bb6b0* New_007b9770()
{
    return new Queue_007bb6b0;
}
Object_007bbec0* New_007bb180()
{
    return new Object_007bbec0;
}
TYPE_NEW(00846480, Base_00650c20, 46, 36, g_szFile_00950b60)
TYPE_CONSTRUCT(008464b0, Base_00650c20)
TYPE_NEW(00846540, StateMachine_008681e0, 46, 36, g_szFile_00950b60)
TYPE_CONSTRUCT(00846570, StateMachine_008681e0)
TYPE_NEW(00864ca0, Object_00869a70, 46, 36, g_szFile_00950b60)
TYPE_CONSTRUCT(00864cd0, Object_00869a70)
TYPE_NEW(00864dc0, Object_0048dd50, 46, 36, g_szFile_00950b60)
TYPE_CONSTRUCT(00864df0, Object_0048dd50)
TYPE_NEW(00865e80, Object_00865720, 46, 36, g_szFile_00950b60)
TYPE_CONSTRUCT(00865eb0, Object_00865720)
TYPE_NEW(00867f60, Owner_00867730, 30, 36, g_szFile_009ccab0)
TYPE_CONSTRUCT(00867f90, Owner_00867730)
