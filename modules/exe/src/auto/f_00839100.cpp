// c5d-cflags: -/EHsc -/GL
// Empties a buffer and frees its block.
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);
// What the buffer holds; letting go of one does nothing.
// src: GUESS (confidence: low)
struct Item_00839100
{
    // src: GUESS (confidence: low)
    __forceinline ~Item_00839100() {}

    int m_ai[4];  // src: GUESS (confidence: low)
};
// Lets go of some items, then frees their block.
// src: GUESS (confidence: low)
__forceinline void FreeItems_00839100(Item_00839100* pkItems, int iItems)
{
    for (int i = 0; i < iItems; ++i)
        pkItems[i].~Item_00839100();
    FreeAligned_004959d0(pkItems);
}
// A buffer.
// src: GUESS (confidence: low)
class Buffer_00850da0
{
public:
    // src: GUESS (confidence: low) [0x00838cf0]
    void Clear();
    // src: GUESS (confidence: low) [0x00839100]
    void Free();

    int m_i00;  // src: GUESS (confidence: low)
    int m_iItems;  // src: GUESS (confidence: low)
    Item_00839100* m_pkItems;  // src: GUESS (confidence: low), +0x08
};

void Buffer_00850da0::Free()
{
    Clear();
    FreeItems_00839100(m_pkItems, m_iItems);
}
