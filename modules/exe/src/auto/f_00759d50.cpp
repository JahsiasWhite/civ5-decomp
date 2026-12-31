// c5d-cflags: -/EHsc -/GL
// The queue gives its memory back to the game's own heap.

// src: GUESS (confidence: low) [0x00401a40]
void FreeTagged_00401a40(void* p);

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

void Queue_00759c40::Free(void* p, unsigned int uiBytes)
{
    FreeTagged_00401a40(p);
}
