// c5d-cflags: -/EHsc
// c5d-review: #pragma comment keeps the function that calls the helper, so that the helper takes its arguments in
// registers, as in the original.
// Sets up what draws the strategic view: its renderer and the room of its two lists.
#include <malloc.h>
#include <new>
#include <string.h>

// The elements can be copied as plain memory. The original asks this, although the answer never changes.
// src: GUESS (confidence: medium)
const bool c_bPlain_0044d090 = true;

// src: GUESS (confidence: low)
struct Quad_0044d090
{
    int m_ai[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_0044d090
{
    int m_ai[5];  // src: GUESS (confidence: low)
};
// src: SDK [0x0045dbe0]
extern "C" void* FSBAAllocate(size_t uiSize);
// Gives a block back to the small-block allocator; false if it isn't one of its blocks. The game's operator delete.
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// The aligned FireWorks allocation, inlined.
// src: GUESS (confidence: medium)
__forceinline void* AllocateAligned_0044d090(size_t uiSize, size_t uiAlign)
{
    void* pBlock = FSBAAllocate((uiSize + uiAlign - 1) & ~(uiAlign - 1));
    if (pBlock)
        return pBlock;
    return _aligned_malloc(uiSize, uiAlign);
}
// The aligned FireWorks free, inlined.
// src: GUESS (confidence: medium)
__forceinline void FreeAligned_0044d090(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        _aligned_free(pBlock);
}

// src: GUESS (confidence: low)
struct Quads_0044d090
{
    // Moves the entries to a buffer of 8.
    // src: GUESS (confidence: low) [0x004561d0]
    void Reserve();

    Quad_0044d090* m_pkData;               // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entries_0044d090
{
    // Moves the entries to a buffer of 32.
    // src: GUESS (confidence: low) [0x00456260]
    void Reserve();

    Entry_0044d090* m_pkData;               // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_00823180;
// src: GUESS (confidence: low)
class Textures_0044d0f0;
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
class Device_0044d090
{
public:
    // src: GUESS (confidence: low) [0x00823180]
    Renderer_00823180* CreateRenderer(int iVertices, int iKind, int iIndices, int iFlags);
};
// src: GUESS (confidence: low)
class Drawer_0044d090
{
public:
    // src: GUESS (confidence: low) [0x0044d090]
    void Open();

    int m_ai00[13];                   // src: GUESS (confidence: low)
    Quads_0044d090 m_kQuads;          // +0x34, src: GUESS (confidence: low)
    int m_ai40[5];                    // src: GUESS (confidence: low)
    int m_i54;                        // +0x54, src: GUESS (confidence: low)
    int m_ai58[8];                    // src: GUESS (confidence: low)
    float m_f78;                      // +0x78, src: GUESS (confidence: low)
    int m_ai7c[3];                    // src: GUESS (confidence: low)
    Renderer_00823180* m_pkRenderer;  // +0x88, src: GUESS (confidence: low)
    Entries_0044d090 m_kEntries;      // +0x8c, src: GUESS (confidence: low)
};

void Quads_0044d090::Reserve()
{
    unsigned int uiOldSize = m_uiSize;
    m_uiSize = (uiOldSize < 8) ? uiOldSize : 8;
    Quad_0044d090* pkNew = (Quad_0044d090*)AllocateAligned_0044d090(8 * sizeof(Quad_0044d090), 4);
    m_uiCapacity = 8;
    if (pkNew)
    {
        if (c_bPlain_0044d090)
            memcpy(pkNew, m_pkData, m_uiSize * sizeof(Quad_0044d090));
        else
        {
            for (unsigned int i = 0; i < m_uiSize; ++i)
                new (&pkNew[i]) Quad_0044d090(m_pkData[i]);
        }
        Quad_0044d090* pkOld = m_pkData;
        m_uiCapacity = 8;
        FreeAligned_0044d090(pkOld);
        m_pkData = pkNew;
    }
    else
        m_uiSize = uiOldSize;
}

void Entries_0044d090::Reserve()
{
    unsigned int uiOldSize = m_uiSize;
    m_uiSize = (uiOldSize < 32) ? uiOldSize : 32;
    Entry_0044d090* pkNew = (Entry_0044d090*)AllocateAligned_0044d090(32 * sizeof(Entry_0044d090), 4);
    m_uiCapacity = 32;
    if (pkNew)
    {
        if (c_bPlain_0044d090)
            memcpy(pkNew, m_pkData, m_uiSize * sizeof(Entry_0044d090));
        else
        {
            for (unsigned int i = 0; i < m_uiSize; ++i)
                new (&pkNew[i]) Entry_0044d090(m_pkData[i]);
        }
        Entry_0044d090* pkOld = m_pkData;
        m_uiCapacity = 32;
        FreeAligned_0044d090(pkOld);
        m_pkData = pkNew;
    }
    else
        m_uiSize = uiOldSize;
}

#pragma comment(linker, "/include:?Open@Drawer_0044d090@@QAEXXZ")
