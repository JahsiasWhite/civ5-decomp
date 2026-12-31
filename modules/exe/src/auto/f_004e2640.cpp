// c5d-cflags: -/EHsc
// The small virtual functions of the table of shaders, one for every kind of material.

class Shader_007f7760;  // src: GUESS (confidence: low)
// src: GUESS (confidence: low) [0x007f7760]
Shader_007f7760* MakeShader_007f7760(unsigned int uiKind, void* pvPlace);
struct Item_00712370;  // src: GUESS (confidence: low)
struct Item_008518c0;  // src: GUESS (confidence: low)
// src: GUESS (confidence: low)
struct Table_00712370
{
    // src: GUESS (confidence: low) [0x004e26d0]
    Item_00712370* Find(int key);
};
// src: GUESS (confidence: low)
class Factory_008518c0
{
public:
    // src: GUESS (confidence: low) [0x008518c0]
    Item_008518c0* Create(int iType);
};
// src: GUESS (confidence: low)
struct Entry_004e2660
{
    char m_ac00[0x84];  // src: GUESS (confidence: low)
    int m_i84;          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Shaders_004e2640
{
public:
    // src: GUESS (confidence: low) [0x004e2640]
    void* Make(unsigned int uiKind, void* pvPlace);
    // src: GUESS (confidence: low) [0x004e3230]
    void Need(int iKind);
    // src: GUESS (confidence: low) [0x004e3250]
    void ResetAll(int iUnused);

    int m_ai00[2];                // src: GUESS (confidence: low)
    Entry_004e2660* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiEntries;     // src: GUESS (confidence: low)
};

void* Shaders_004e2640::Make(unsigned int uiKind, void* pvPlace)
{
    MakeShader_007f7760(uiKind, pvPlace);
    return pvPlace;
}

void Shaders_004e2640::Need(int iKind)
{
    if (((Table_00712370*)this)->Find(iKind) == 0)
        ((Factory_008518c0*)this)->Create(iKind);
}

void Shaders_004e2640::ResetAll(int)
{
    if (m_pkEntries != 0)
    {
        for (unsigned int i = 0; i < m_uiEntries; ++i)
            m_pkEntries[i].m_i84 = 0;
    }
}
