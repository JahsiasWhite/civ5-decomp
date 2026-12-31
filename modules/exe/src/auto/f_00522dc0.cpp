// c5d-cflags: -/EHsc -/GL
// Destructor of an owner of a few parts and two lists.
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low)
class ItemMap_005220c0
{
public:
    // src: GUESS (confidence: low) [0x005221d0]
    ~ItemMap_005220c0();
    char m_ac000[0x50c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00520720
{
public:
    // src: GUESS (confidence: low) [0x00520720]
    ~Owner_00520720();
    char m_ac000[0x271cc];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_0064eb20
{
public:
    // src: GUESS (confidence: low) [0x0064eb20]
    ~Owner_0064eb20();
    char m_ac000[0x140];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_0085b020
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    ~Part_0085b020();
    char m_ac000[0x3b04c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TextureRef_004d99f0
{
public:
    // src: GUESS (confidence: low) [0x0082a120]
    ~TextureRef_004d99f0();
    char m_ac000[0x136f4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_00522dc0
{
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_00522dc0
{
    // src: GUESS (confidence: low)
    ~List_00522dc0()
    {
        Item_00522dc0* pItems = m_pData;
        for (unsigned int i = 0; i < m_uiSize; ++i)
            (pItems + i)->~Item_00522dc0();
        FireFreeAligned(pItems);
    }
    Item_00522dc0* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00522dc0 : public ItemMap_005220c0
{
public:
    // src: GUESS (confidence: low) [0x00522dc0]
    ~Owner_00522dc0();
private:
    Owner_00520720 m_kA;  // src: GUESS (confidence: low)
    Owner_0064eb20 m_kB;  // src: GUESS (confidence: low)
    Part_0085b020 m_kC;  // src: GUESS (confidence: low)
    TextureRef_004d99f0 m_kTexture;  // src: GUESS (confidence: low)
    List_00522dc0 m_kFirst;  // src: GUESS (confidence: low)
    List_00522dc0 m_kSecond;  // src: GUESS (confidence: low)
};

Owner_00522dc0::~Owner_00522dc0()
{
}
