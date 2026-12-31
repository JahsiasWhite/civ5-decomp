// c5d-cflags: -/EHsc
// Sets up an empty model: its lists, its twenty-four entries, and the numbers after them.
#include <string.h>

// src: GUESS (confidence: low)
struct Matrix_005597d0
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
    __forceinline Entry_004e3860()
    {
        ArrayForEach_0056b480((char*)m_akMatrices, sizeof(Matrix_005597d0), 4,
                              (void(__thiscall*)(void*))GetSelf_005c4510);
        Release();
    }

    int m_ai000[16];  // src: GUESS (confidence: low)
    Matrix_005597d0 m_akMatrices[4];  // src: GUESS (confidence: low)
    int m_ai140[7];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector_005597d0
{
    // src: GUESS (confidence: low)
    __forceinline Vector_005597d0() : m_pFirst(0), m_pLast(0), m_pEnd(0) {}

    int m_i00;  // src: GUESS (confidence: low)
    void* m_pFirst;  // src: GUESS (confidence: low)
    void* m_pLast;  // src: GUESS (confidence: low)
    void* m_pEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct FastVector_005597d0
{
    // src: GUESS (confidence: low)
    __forceinline FastVector_005597d0()
    {
        m_uiSize = 0;
        m_uiMax = 0;
        m_pData = 0;
    }

    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pool_005597d0
{
    // src: GUESS (confidence: low)
    __forceinline Pool_005597d0() : m_uiSize(0), m_uiFirst(0xfffffff) {}

    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    FastVector_005597d0 m_kVector;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lists_005597d0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Lists_005597d0() : m_i40(0), m_uiFirst(0xfffffff), m_uiLast(0xfffffff) {}

    Vector_005597d0 m_kFirst;  // src: GUESS (confidence: low)
    FastVector_005597d0 m_kTextures;  // src: GUESS (confidence: low)
    Vector_005597d0 m_kSecond;  // src: GUESS (confidence: low)
    Pool_005597d0 m_kPool;  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
    Vector_005597d0 m_kThird;  // src: GUESS (confidence: low)
    int m_i5c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Model_005597d0
{
public:
    // src: GUESS (confidence: low) [0x005597d0]
    Model_005597d0();

    Lists_005597d0 m_kLists;  // src: GUESS (confidence: low)
    int m_i60;  // src: GUESS (confidence: low)
    char m_ac64[0x78];  // src: GUESS (confidence: low)
    bool m_bdc;  // src: GUESS (confidence: low)
    bool m_bdd;  // src: GUESS (confidence: low)
    Entry_004e3860 m_akEntries[24];  // src: GUESS (confidence: low)
    unsigned int m_uiEntries;  // src: GUESS (confidence: low)
    int m_i2184;  // src: GUESS (confidence: low)
    int m_i2188;  // src: GUESS (confidence: low)
    int m_i218c;  // src: GUESS (confidence: low)
    int m_i2190;  // src: GUESS (confidence: low)
    char m_szName[0x104];  // src: GUESS (confidence: low)
};

Model_005597d0::Model_005597d0() : m_i60(0), m_uiEntries(0), m_i2184(0), m_i2188(0), m_i218c(0), m_i2190(0)
{
    m_bdc = false;
    m_bdd = false;
    memset(m_szName, 0, sizeof(m_szName));
}
