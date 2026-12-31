// c5d-cflags: -/EHsc
// The two functions that the physics library calls to give back and to get a block of the pools.

// src: GUESS (confidence: low)
struct Element_0056b900;
// src: GUESS (confidence: low)
class Pools_0056b900
{
public:
    // src: GUESS (confidence: low) [0x0056b900]
    void Free(Element_0056b900* pkElement);
};
// src: GUESS (confidence: low)
class BlockPool_0056bb80
{
public:
    // src: GUESS (confidence: low) [0x0056bb80]
    void* Alloc(unsigned int uiSize);
};
// src: GUESS (confidence: low)
class Owner_0056bc50;
// src: GUESS (confidence: low) [0x00c27300]
extern Owner_0056bc50 g_kPools_00c27300;
// src: GUESS (confidence: low) [0x0056bb70]
void FreeBlock_0056bb70(void* pvContext, unsigned int uiSize, Element_0056b900* pkBlock);
// src: GUESS (confidence: low) [0x0056bc20]
void* AllocBlock_0056bc20(void* pvContext, unsigned int uiGroup, unsigned int uiAlign, unsigned int uiSize);

void FreeBlock_0056bb70(void*, unsigned int, Element_0056b900* pkBlock)
{
    ((Pools_0056b900*)&g_kPools_00c27300)->Free(pkBlock);
}

void* AllocBlock_0056bc20(void*, unsigned int, unsigned int, unsigned int uiSize)
{
    return ((BlockPool_0056bb80*)&g_kPools_00c27300)->Alloc(uiSize);
}
