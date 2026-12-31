// Gives an object's memory back to its pool: the pool keeps it in a list and counts one object less in use.

// src: GUESS (confidence: low)
struct ObjectPool_006a4750
{
    // src: GUESS (confidence: low) [0x006a4750]
    void Grow(unsigned int uiCapacity);

    // src: GUESS (confidence: low)
    void Push(void* p)
    {
        if (m_uiSize == m_uiCapacity)
            Grow(m_uiCapacity);
        void** ppSlot = m_ppFree + m_uiSize;
        if (ppSlot)
            *ppSlot = p;
        ++m_uiSize;
    }

    void** m_ppFree;            // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    int m_iAllocated;           // src: GUESS (confidence: low)
    int m_iInUse;               // src: GUESS (confidence: low)
};

#define POOL_RELEASE(ADDRESS, POOL)                 \
    extern ObjectPool_006a4750 g_kPool_##POOL;      \
    struct Object_##ADDRESS                         \
    {                                               \
        void Release();                             \
    };                                              \
    void Object_##ADDRESS::Release()                \
    {                                               \
        g_kPool_##POOL.Push(this);                  \
        --g_kPool_##POOL.m_iInUse;                  \
    }

POOL_RELEASE(00664e40, 00b21c58)
POOL_RELEASE(00682620, 00b21c74)
POOL_RELEASE(00682670, 00b21c90)
POOL_RELEASE(006826c0, 00b21cac)
POOL_RELEASE(00682710, 00b21cc8)
POOL_RELEASE(00682760, 00b21ce4)
POOL_RELEASE(006827b0, 00b21d00)
POOL_RELEASE(00682800, 00b21d1c)
POOL_RELEASE(00682850, 00b21d38)
POOL_RELEASE(006828a0, 00b21d54)
POOL_RELEASE(006828f0, 00b21d70)
