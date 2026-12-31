// c5d-cflags: -/EHsc -/GL
// The queue takes its memory from the game's own heap.

// src: GUESS (confidence: low) [0x004019a0]
void* Allocate_004094e0(unsigned int uiBytes, int iFirst, int iSecond);

// src: GUESS (confidence: low)
struct PageLayout_00759c40
{
    int m_ai000[0x40];   // src: GUESS (confidence: low)
    int m_iItems;        // src: GUESS (confidence: low)
    int m_iItemSize;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_00759c40
{
public:
    virtual ~Queue_00759c40();   // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00759c40]
    virtual void* AllocatePage();
    virtual void FreePage(void* pPage);   // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00759d30]
    virtual void* Allocate(unsigned int uiBytes);
    // src: GUESS (confidence: low) [0x00759d50]
    virtual void Free(void* p, unsigned int uiBytes);

    PageLayout_00759c40* m_pkLayout;   // src: GUESS (confidence: low)
};

void* Queue_00759c40::Allocate(unsigned int uiBytes)
{
    return Allocate_004094e0(uiBytes, 1, 0);
}
