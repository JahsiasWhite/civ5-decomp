// c5d-cflags: -/GL -/EHsc
// Construct a model for the wonder library. The array constructor in f_004e5260.cpp uses this callback.
#include <string.h>

// src: GUESS (confidence: low)
struct Matrix_005c4510
{
    float m_af[16];  // src: GUESS (confidence: low)
};

// Runs the constructor of each item of an array.
// src: GUESS (confidence: low) [0x0040a770]
void __stdcall ArrayForEach_0056b480(char* pcItems, int iSize, int iCount, void(__thiscall* pfnFunction)(void*));

// The matrices' constructor, which does nothing and returns its object.
// src: GUESS (confidence: low) [0x005cc5b0]
void __fastcall GetSelf_005c4510(void* pkSelf);

// src: GUESS (confidence: low)
struct Entry_004e3860
{
    // src: GUESS (confidence: low) [0x004e3330]
    void Release();
    // src: GUESS (confidence: low)
    Entry_004e3860()
    {
        ArrayForEach_0056b480((char*)m_akMatrices, sizeof(Matrix_005c4510), 4,
                              (void(__thiscall*)(void*))GetSelf_005c4510);
        Release();
    }

    int m_ai000[16];  // src: GUESS (confidence: low)
    Matrix_005c4510 m_akMatrices[4];  // src: GUESS (confidence: low)
    int m_ai140[7];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Record_00850fb0
{
public:
    // src: GUESS (confidence: low) [0x00850fb0]
    Record_00850fb0();
    char m_ac00[0x80];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class __declspec(align(16)) Wonder_004e5260 : public Record_00850fb0
{
public:
    // src: GUESS (confidence: medium) [0x004e3e90]
    Wonder_004e5260();
    ~Wonder_004e5260();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x004e4910]
    void* DeleteAll(unsigned int uiFlags);
    char m_ac80[0x78];  // src: GUESS (confidence: low)
    bool m_bf8;  // src: GUESS (confidence: low)
    bool m_bf9;  // src: GUESS (confidence: low)
    char m_acFirst[0x80];      // +0xfa, src: GUESS (confidence: low)
    char m_acSecond[0x80];     // +0x17a, src: GUESS (confidence: low)
    float m_f1fc;  // src: GUESS (confidence: low)
    Entry_004e3860 m_akEntries[8];  // +0x200, src: GUESS (confidence: low)
    unsigned int m_uiEntries;  // +0xce0, src: GUESS (confidence: low)
    int m_ice4;  // src: GUESS (confidence: low)
    int* m_piFirst;            // +0xce8, src: GUESS (confidence: low)
    int* m_piSecond;           // +0xcec, src: GUESS (confidence: low)
    int* m_piThird;            // +0xcf0, src: GUESS (confidence: low)
    int m_iUsed;               // +0xcf4, src: GUESS (confidence: low)
    float m_afTimes[4];        // +0xcf8, src: GUESS (confidence: low)
    int m_aid08[2];  // src: GUESS (confidence: low)
};

Wonder_004e5260::Wonder_004e5260()
    : m_f1fc(0.0f), m_uiEntries(0), m_iUsed(0)
{
    // The loader at 0x004e71f0 also clears these bounds in two pairs.
    for (int i = 0; i < 2; ++i)
        m_afTimes[i] = 0.0f;
    for (int i = 2; i < 4; ++i)
        m_afTimes[i] = 0.0f;
    memset(m_acFirst, 0, sizeof(m_acFirst));
    memset(m_acSecond, 0, sizeof(m_acSecond));
    m_bf8 = false;
    m_bf9 = false;
}
