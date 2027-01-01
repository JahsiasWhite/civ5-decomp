// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Makes the effects part of the map empty: no effect in any of its slots, and nothing in its two lists.

// src: GUESS (confidence: low)
struct Pair_0061f410
{
    // src: GUESS (confidence: low)
    __forceinline Pair_0061f410(int a, int b) : m_i00(a), m_i04(b) {}

    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Int_0061f410
{
    // src: GUESS (confidence: low)
    __forceinline Int_0061f410(int i) : m_i(i) {}

    int m_i;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Slot_0061f410
{
    // src: GUESS (confidence: low)
    __forceinline Slot_0061f410() {}

    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Slots_0061f410
{
    // src: GUESS (confidence: low)
    __forceinline Slots_0061f410()
    {
        Slot_0061f410* p = m_akSlots;
    for (int n = 15; n >= 0; --n)
    {
        p->m_i00 = 0;
        p->m_i04 = 0;
        p->m_i08 = 0;
        ++p;
    }
    }

    Slot_0061f410 m_akSlots[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Array_0061f410
{
    // src: GUESS (confidence: low)
    __forceinline Array_0061f410() : m_uiSize(0), m_uiMax(0) { m_pkData = 0; }

    void* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PoolHead_0061f410
{
    // src: GUESS (confidence: low)
    __forceinline PoolHead_0061f410() : m_uiUsed(0) { m_uiFirstEmpty = 0x0fffffff; }

    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiUsed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pool_0061f410
{
    PoolHead_0061f410 m_kHead;  // src: GUESS (confidence: low)
    Array_0061f410 m_kNodes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_0061f410
{
    // src: GUESS (confidence: low)
    __forceinline List_0061f410() : m_uiSize(0), m_uiFirst(0x0fffffff), m_uiLast(0x0fffffff) {}

    Pool_0061f410 m_kPool;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector_0061f410
{
    // src: GUESS (confidence: low)
    __forceinline Vector_0061f410() : m_pkFirst(0), m_pkLast(0), m_pkEnd(0) {}

    int m_iAllocator;  // src: GUESS (confidence: low)
    void* m_pkFirst;  // src: GUESS (confidence: low)
    void* m_pkLast;  // src: GUESS (confidence: low)
    void* m_pkEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004c2890
{
public:
    // src: GUESS (confidence: low) [0x004c2890]
    Object_004c2890();

    char m_ac000[0x14c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PlacedList_004d7400
{
public:
    // src: GUESS (confidence: low) [0x004d7400]
    PlacedList_004d7400();

    char m_ac000[0xac];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screen_005066b0
{
public:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
extern Screen_005066b0 g_kObject_00b877b0;
// src: GUESS (confidence: low)
class Part_0061f2a0;
// src: GUESS (confidence: low)
struct ScreenRef_0061f410
{
    // src: GUESS (confidence: low)
    __forceinline ScreenRef_0061f410(Screen_005066b0* pk) : m_pk(pk) {}

    Screen_005066b0* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct OwnerRef_0061f410
{
    // src: GUESS (confidence: low)
    __forceinline OwnerRef_0061f410(Part_0061f2a0* pk) : m_pk(pk) {}

    Part_0061f2a0* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_0061f2a0
{
public:
    // src: GUESS (confidence: low) [0x0061f410]
    Part_0061f2a0();

    int m_i000;  // src: GUESS (confidence: low)
    Slots_0061f410 m_kSlots;  // src: GUESS (confidence: low)
    int m_i0c4;  // src: GUESS (confidence: low)
    List_0061f410 m_kFirst;   // src: GUESS (confidence: low), +0x0c8
    Vector_0061f410 m_k0e8;  // src: GUESS (confidence: low)
    List_0061f410 m_kSecond;  // src: GUESS (confidence: low), +0x0f8
    Vector_0061f410 m_k118;  // src: GUESS (confidence: low)
    int m_i128;  // src: GUESS (confidence: low)
    int m_i12c;  // src: GUESS (confidence: low)
    char m_ac130[0x80];  // src: GUESS (confidence: low)
    Object_004c2890 m_k1b0;  // src: GUESS (confidence: low)
    ScreenRef_0061f410 m_kScreen;  // src: GUESS (confidence: low), +0x2fc
    OwnerRef_0061f410 m_kOwner;     // src: GUESS (confidence: low), +0x300
    PlacedList_004d7400 m_kPlaced;  // src: GUESS (confidence: low), +0x304
    int m_i3b0;  // src: GUESS (confidence: low)
    char m_ac3b4[0x200];  // src: GUESS (confidence: low)
    float m_f5b4;  // src: GUESS (confidence: low)
    char m_ac5b8[0xc];  // src: GUESS (confidence: low)
};

Part_0061f2a0::Part_0061f2a0()
    : m_i000(4), m_i0c4(0), m_i128(0), m_i12c(0), m_kScreen(&g_kObject_00b877b0), m_kOwner(this), m_i3b0(-1),
        m_f5b4(10.116732f)
{
}
