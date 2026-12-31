// c5d-cflags: -/EHsc -/GL
// Destructor of a panel: empties it, then lets go of its textures and of its table of values.
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low)
class TextureRef_004d99f0
{
public:
    // src: GUESS (confidence: low) [0x0082a120]
    ~TextureRef_004d99f0();
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_005a9ab0
{
public:
    // src: GUESS (confidence: low)
    ~List_005a9ab0() { Tidy(); }
    // src: GUESS (confidence: low) [0x005a7b20]
    void Tidy();
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buckets_005a9ab0
{
public:
    // src: GUESS (confidence: low)
    ~Buckets_005a9ab0()
    {
        if (m_pFirst != 0)
            FireFreeAligned(m_pFirst);
        m_pFirst = 0;
        m_pLast = 0;
        m_pEnd = 0;
    }
    int m_i00;  // src: GUESS (confidence: low)
    void* m_pFirst;  // src: GUESS (confidence: low)
    void* m_pLast;  // src: GUESS (confidence: low)
    void* m_pEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Hash_005a9ab0
{
public:
    int m_i00;  // src: GUESS (confidence: low)
    List_005a9ab0 m_kList;  // src: GUESS (confidence: low)
    Buckets_005a9ab0 m_kBuckets;  // src: GUESS (confidence: low)
    int m_ai20[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Textures_005a9ab0
{
public:
    // src: GUESS (confidence: low)
    ~Textures_005a9ab0()
    {
        TextureRef_004d99f0* pTextures = m_pData;
        const unsigned int uiSize = m_uiSize;
        for (unsigned int i = 0; i < uiSize; ++i)
            pTextures[i].~TextureRef_004d99f0();
        FireFreeAligned(pTextures);
    }
    TextureRef_004d99f0* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Panel_005a9980
{
public:
    // src: GUESS (confidence: low) [0x005a9ab0]
    ~Panel_005a9980();
private:
    // src: GUESS (confidence: low) [0x005a7ac0]
    void Prepare_005a7ac0();
    // src: GUESS (confidence: low) [0x005a97c0]
    void Finish_005a97c0();
    Hash_005a9ab0 m_kValues;  // src: GUESS (confidence: low)
    Textures_005a9ab0 m_kTextures;  // src: GUESS (confidence: low)
};

Panel_005a9980::~Panel_005a9980()
{
    Prepare_005a7ac0();
    Finish_005a97c0();
}
