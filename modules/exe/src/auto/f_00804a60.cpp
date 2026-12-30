// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast
// TODO

extern "C" void* memcpy(void*, const void*, unsigned int);  // src: LIB

// src: GUESS (confidence: low)
struct Part1_00804a60;
// src: GUESS (confidence: low)
struct Part2_00804a60;
// src: GUESS (confidence: low)
struct Part3_00804a60;
// src: GUESS (confidence: low)
typedef void (*Function1_00804a60)(Part2_00804a60*, float);
// src: GUESS (confidence: low)
struct Part1_00804a60
{
    char m_acPad00[0x28];  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
    int* m_pi2C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part2_00804a60
{
    char m_acPad00[0x288];  // src: GUESS (confidence: low)
    Function1_00804a60 m_pfn288;  // src: GUESS (confidence: low)
    char m_acPad28c[0x34];  // src: GUESS (confidence: low)
    Part3_00804a60* m_pk2C0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part3_00804a60
{
    char m_acPad00[0x90];  // src: GUESS (confidence: low)
    Part1_00804a60* m_pk90;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x008052a0]
void Refresh_008052a0(struct Owner_008052a0*);
// src: GUESS (confidence: low) [0x00804c70]
void fn_00804c70(Part2_00804a60*, int*, int, float);

// src: GUESS (confidence: low) [0x00804a60]
void UnkFn_0089e9d0(Part2_00804a60* pkArg0, float fArg1)
{
    Part1_00804a60* pkItem;
    int iIndex;
    int* piData;
    int aiItem[1024];
    pkItem = pkArg0->m_pk2C0->m_pk90;
    piData = pkItem->m_pi2C;
    iIndex = pkItem->m_i28;
    memcpy(aiItem, pkItem->m_pi2C, iIndex << 2);
    if (iIndex != 0)
    {
        fn_00804c70(pkArg0, piData, iIndex, fArg1);
    }
    memcpy(pkItem->m_pi2C, aiItem, iIndex << 2);
    pkItem->m_i28 = iIndex;
    if (pkArg0->m_pfn288 != 0)
    {
        pkArg0->m_pfn288(pkArg0, fArg1);
    }
    piData = pkItem->m_pi2C;
    iIndex = pkItem->m_i28;
    if (iIndex != 0)
    {
        Refresh_008052a0((Owner_008052a0*)pkArg0);
    }
}
