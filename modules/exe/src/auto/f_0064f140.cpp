// c5d-cflags: -/EHsc -/GL +/GS-
// Two messages for the object that this part belongs to: one flag, and one list of up to 64 colours.

// src: GUESS (confidence: low)
struct Flag_0064f140
{
    bool m_b;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Triple_0064f140
{
    // src: GUESS (confidence: low)
    Triple_0064f140() : m_sA(0), m_sB(0), m_sC(0) {}
    short m_sA;  // src: GUESS (confidence: low)
    short m_sB;  // src: GUESS (confidence: low)
    short m_sC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Block_0064f140
{
    // src: GUESS (confidence: low)
    __forceinline Block_0064f140() {}
    // src: GUESS (confidence: low)
    __forceinline void Set(const Block_0064f140& k)
    {
        short sCount = k.m_sCount;
        m_sCount = sCount;
        int iCount = sCount;
        for (int i = 0; i < iCount; ++i)
            m_akItems[i] = k.m_akItems[i];
    }
    short m_sCount;  // src: GUESS (confidence: low)
    Triple_0064f140 m_akItems[64];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Block_00415e00
{
    unsigned short words[0xc1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00415e00
{
public:
    // src: GUESS (confidence: low) [0x005c0a80]
    void SetBlock(int unused, Block_00415e00 block);
};
// src: GUESS (confidence: low)
class Object_005c2d60
{
public:
    // src: GUESS (confidence: low) [0x005c1d60]
    void SetFlag_005c1d60(const void* pkOwner, Flag_0064f140 kFlag);
};
// src: GUESS (confidence: low) [0x00c30a10]
extern Object_005c2d60 g_kObject_00c30a10;
// src: GUESS (confidence: low)
class Poster_0064f230
{
public:
    // src: GUESS (confidence: low) [0x0064f140]
    void OnEvent_0064f140(int iArg);
    // src: GUESS (confidence: low) [0x0064f160]
    void OnEvent_0064f160(int iArg);

private:
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};

void Poster_0064f230::OnEvent_0064f140(int iArg)
{
    Flag_0064f140 kFlag;
    kFlag.m_b = *(const bool*)iArg;
    g_kObject_00c30a10.SetFlag_005c1d60(&m_i04, kFlag);
}

void Poster_0064f230::OnEvent_0064f160(int iArg)
{
    Block_0064f140 kBlock;
    kBlock.Set(*(const Block_0064f140*)iArg);
    ((Owner_00415e00&)g_kObject_00c30a10).SetBlock((int)&m_i04, *(const Block_00415e00*)&kBlock);
}
