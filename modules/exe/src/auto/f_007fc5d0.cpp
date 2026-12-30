// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast -/GL
// Resets an animated object: clears its speeds, remembers its matrix, picks a random size between the smallest and the
// largest of its settings, and either marks it as sized or starts it.
// src: LIB
extern "C" int __cdecl rand(void);

#define COPY16(d, s) \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s);

// src: GUESS (confidence: low)
struct Settings_007fc5d0
{
    char m_ac000[0x19c];  // src: GUESS (confidence: low)
    float m_fMin;         // +0x19c, src: GUESS (confidence: medium)
    float m_fMax;         // +0x1a0, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Item_00800460
{
    char m_ac000[0x100];               // src: GUESS (confidence: low)
    int m_iFlags;                      // +0x100, src: GUESS (confidence: medium)
    int m_i104;                        // src: GUESS (confidence: low)
    float m_f108;                      // +0x108, src: GUESS (confidence: low)
    float m_f10c;                      // +0x10c, src: GUESS (confidence: low)
    float m_afMatrix[16];              // +0x110, src: GUESS (confidence: medium)
    char m_ac150[0x14];                // src: GUESS (confidence: low)
    Settings_007fc5d0* m_pkSettings;   // +0x164, src: GUESS (confidence: medium)
    char m_ac168[0x13c];               // src: GUESS (confidence: low)
    float m_f2a4;                      // +0x2a4, src: GUESS (confidence: low)
    float m_f2a8;                      // +0x2a8, src: GUESS (confidence: low)
    char m_ac2ac[0x18];                // src: GUESS (confidence: low)
    float m_afOldMatrix[16];           // +0x2c4, src: GUESS (confidence: medium)
    float m_fSize;                     // +0x304, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Scene_007fc020;
// src: GUESS (confidence: low) [0x007fc020]
void FlushRemoved_007fc020(Scene_007fc020* pkScene, void (*pfnRemove)(Scene_007fc020*));
// src: GUESS (confidence: low)
struct Animation_00803f00;
// src: GUESS (confidence: low) [0x007fc470]
void Start_007fc470(Animation_00803f00* pkAnimation);

// src: GUESS (confidence: low) [0x007fc5d0]
void DestroyItem_007fc5d0(Item_00800460* pItem)
{
    FlushRemoved_007fc020((Scene_007fc020*)pItem, 0);
    pItem->m_f10c = 0.0f;
    pItem->m_f108 = 0.0f;
    pItem->m_f2a8 = 0.0f;
    pItem->m_f2a4 = 0.0f;
    float* pfTo = pItem->m_afOldMatrix;
    const float* pfFrom = pItem->m_afMatrix;
    COPY16(pfTo, pfFrom);
    pItem->m_fSize = pItem->m_pkSettings->m_fMin +
        (rand() % 100) * 0.01f * (pItem->m_pkSettings->m_fMax - pItem->m_pkSettings->m_fMin);
    if (pItem->m_fSize > 0.0f)
        pItem->m_iFlags |= 0x40;
    else
        Start_007fc470((Animation_00803f00*)pItem);
}
