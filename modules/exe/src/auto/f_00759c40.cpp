// c5d-cflags: -/EHsc -/GL
// Makes a page of a queue: room for its items and 8 bytes in front of them.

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

void* Queue_00759c40::AllocatePage()
{
    int iBytes = m_pkLayout->m_iItemSize;
    iBytes *= m_pkLayout->m_iItems;
    return Allocate(iBytes + 8);
}
