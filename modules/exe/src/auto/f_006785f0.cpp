// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Reads a model's matrix of a given name: its own when it has one, otherwise what the UI's manager knows, otherwise
// the model's default.
#include <string.h>
#include <map>

// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* data, unsigned int length, unsigned int crc) const;

    // src: GUESS (confidence: low)
    unsigned int m_table[256];
};

// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;

// src: GUESS (confidence: low)
struct Matrix_006be4c0
{
    float m_af[4][4];  // src: GUESS (confidence: low)
};
// src: LIB
typedef std::map<unsigned int, int> TreeInts_006785f0;
// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    // src: GUESS (confidence: low) [0x0067ca40]
    bool GetMatrix_0067ca40(unsigned int uiKey, Matrix_006be4c0* pMatrix);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;

// src: GUESS (confidence: low)
class Model_006be4c0
{
public:
    // The first argument is a name; the other files that call this pass it on as a number.
    // src: GUESS (confidence: low) [0x006785f0]
    void GetMatrix(int iName, Matrix_006be4c0* pMatrix);

private:
    // src: GUESS (confidence: low)
    __forceinline TreeInts_006785f0::const_iterator Find(unsigned int uiKey) { return m_kMatrices.find(uiKey); }
    char m_ac000[0x53c];           // src: GUESS (confidence: low)
    Matrix_006be4c0 m_kDefault;    // src: GUESS (confidence: low)
    TreeInts_006785f0 m_kMatrices; // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__forceinline unsigned int Hash_006785f0(const char* sz)
{
    return g_kCrc32_00b48858.Update(reinterpret_cast<const unsigned char*>(sz), sz ? (unsigned int)strlen(sz) : 0,
                                    0xffffffff);
}

void Model_006be4c0::GetMatrix(int iName, Matrix_006be4c0* pMatrix)
{
    const unsigned int uiKey = Hash_006785f0((const char*)iName);
    TreeInts_006785f0::const_iterator it;
    it = ((const TreeInts_006785f0&)m_kMatrices).find(uiKey);
    if (it != m_kMatrices.end())
        *pMatrix = *reinterpret_cast<const Matrix_006be4c0*>(it->second);
    else if (!g_pUI_004d3970->GetMatrix_0067ca40(uiKey, pMatrix))
        *pMatrix = m_kDefault;
}
