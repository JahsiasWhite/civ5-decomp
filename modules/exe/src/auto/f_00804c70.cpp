// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast
// TODO

extern "C" void* memcpy(void*, const void*, unsigned int);  // src: LIB

// src: GUESS (confidence: low)
struct AnimObject_0080e0e0;
// src: GUESS (confidence: low)
struct AnimSource_0080e0e0;
// src: GUESS (confidence: low)
struct EmitterOwner_007fa630;
// src: GUESS (confidence: low)
struct Emitter_007fa630;
// src: GUESS (confidence: low)
struct Item_00800460;
// src: GUESS (confidence: low)
struct Object_008a81a0;
// src: GUESS (confidence: low)
struct Part1_00804c70;
// src: GUESS (confidence: low)
struct Part2_00804c70;
// src: GUESS (confidence: low)
struct Part3_00804c70;
// src: GUESS (confidence: low)
struct Part4_00804c70;
// src: GUESS (confidence: low)
struct Pool_0080e370;
// src: GUESS (confidence: low)
typedef int (*Function1_00804c70)(Emitter_007fa630**, AnimSource_0080e0e0**, EmitterOwner_007fa630**, int, float*,
                                  int, Part1_00804c70*);
// src: GUESS (confidence: low)
struct Emitter_007fa630
{
    char m_acPad00[0x100];  // src: GUESS (confidence: low)
    int m_i100;  // src: GUESS (confidence: low)
    char m_acPad104[0x19c];  // src: GUESS (confidence: low)
    Pool_0080e370* m_pk2A0;  // src: GUESS (confidence: low)
    char m_acPad2a4[0xc];  // src: GUESS (confidence: low)
    Part1_00804c70* m_pk2B0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part1_00804c70
{
    char m_acPad00[0x164];  // src: GUESS (confidence: low)
    Part2_00804c70* m_pk164;  // src: GUESS (confidence: low)
    char m_acPad168[0x14c];  // src: GUESS (confidence: low)
    Function1_00804c70 m_pfn2B4;  // src: GUESS (confidence: low)
    char m_acPad2b8[0x8];  // src: GUESS (confidence: low)
    EmitterOwner_007fa630* m_pk2C0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EmitterOwner_007fa630
{
    char m_acPad00[0x90];  // src: GUESS (confidence: low)
    int* m_pi90;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part2_00804c70
{
    char m_acPad00[0x194];  // src: GUESS (confidence: low)
    int m_i194;  // src: GUESS (confidence: low)
    Part3_00804c70* m_pk198;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part3_00804c70
{
    char m_acPad00[0x118];  // src: GUESS (confidence: low)
    int m_i118;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part4_00804c70
{
    char m_acPad00[0x20];  // src: GUESS (confidence: low)
    float m_f20;  // src: GUESS (confidence: low)
    float m_f24;  // src: GUESS (confidence: low)
    float m_f28;  // src: GUESS (confidence: low)
    char m_acPad2c[0x3c];  // src: GUESS (confidence: low)
    Emitter_007fa630* m_pk68;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct AnimSource_0080e0e0
{
    char m_acPad00[0x28];  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0080e350]
int GetOffset_008a82a0(void);
// src: GUESS (confidence: low) [0x00809630]
void* AllocBlock_008a35a0(unsigned int, int, int, unsigned int*);
// src: GUESS (confidence: low) [0x0080e370]
void InitPool_0080e370(Pool_0080e370*, int);
// src: GUESS (confidence: low) [0x0080e0e0]
void BindAnimation_0080e0e0(AnimObject_0080e0e0*, AnimSource_0080e0e0*);
// src: GUESS (confidence: low) [0x0080e250]
void SetFlag_008a81a0(Object_008a81a0*, int);
// src: GUESS (confidence: low) [0x007fa630]
void AddLocEmitter_007fa630(EmitterOwner_007fa630*, Emitter_007fa630*);
// src: GUESS (confidence: low) [0x007fc5d0]
void DestroyItem_007fc5d0(Item_00800460*);

// src: GUESS (confidence: low) [0x00804c70]
void Do_00804c70(Part1_00804c70* pkArg0, int iArg1, int iArg2)
{
    Pool_0080e370* pkItem;
    float* pfEntry;
    AnimSource_0080e0e0* pkEntry;
    int iIndex;
    float* pfState;
    Emitter_007fa630* pkSource;
    int* piData;
    Part4_00804c70* pkData;
    int iFlags;
    float afState[16];
    Part4_00804c70* apkIndex[1024];
    int iValue;
    int iItem;
    EmitterOwner_007fa630* pkIndex;
    pkSource = 0;
    pkData = 0;
    iValue = 0;
    pkIndex = 0;
    iFlags = 0;
    piData = pkArg0->m_pk2C0->m_pi90;
    if (pkArg0->m_pk164->m_i194 == 0)
    {
        return ;
    }
    iFlags = pkArg0->m_pk164->m_pk198->m_i118;
    if (iFlags == 0)
    {
        return ;
    }
    pfState = afState;
    *pfState = 1.0f;
    ++pfState;
    *pfState = 0.0f;
    ++pfState;
    *pfState = 0.0f;
    ++pfState;
    *pfState = 0.0f;
    ++pfState;
    *pfState = 0.0f;
    ++pfState;
    *pfState = 1.0f;
    ++pfState;
    *pfState = 0.0f;
    ++pfState;
    *pfState = 0.0f;
    ++pfState;
    *pfState = 0.0f;
    ++pfState;
    *pfState = 0.0f;
    ++pfState;
    *pfState = 1.0f;
    ++pfState;
    *pfState = 0.0f;
    ++pfState;
    *pfState = 0.0f;
    ++pfState;
    *pfState = 0.0f;
    ++pfState;
    *pfState = 0.0f;
    ++pfState;
    *pfState = 1.0f;
    memcpy(apkIndex, (const void*)iArg1, iArg2 << 2);
    for (iItem = 0; iItem < iArg2; ++iItem)
    {
        pkData = apkIndex[iItem];
        pfEntry = afState;
        *pfEntry = 1.0f;
        ++pfEntry;
        *pfEntry = 0.0f;
        ++pfEntry;
        *pfEntry = 0.0f;
        ++pfEntry;
        *pfEntry = 0.0f;
        ++pfEntry;
        *pfEntry = 0.0f;
        ++pfEntry;
        *pfEntry = 1.0f;
        ++pfEntry;
        *pfEntry = 0.0f;
        ++pfEntry;
        *pfEntry = 0.0f;
        ++pfEntry;
        *pfEntry = 0.0f;
        ++pfEntry;
        *pfEntry = 0.0f;
        ++pfEntry;
        *pfEntry = 1.0f;
        ++pfEntry;
        *pfEntry = 0.0f;
        ++pfEntry;
        *pfEntry = pkData->m_f20;
        ++pfEntry;
        *pfEntry = pkData->m_f24;
        ++pfEntry;
        *pfEntry = pkData->m_f28;
        ++pfEntry;
        *pfEntry = 1.0f;
        iValue = iFlags;
        pkSource = 0;
        pkIndex = 0;
        pkEntry = 0;
        iIndex = -1;
        if (pkArg0->m_pfn2B4 != 0)
        {
            iIndex = pkArg0->m_pfn2B4(&pkSource, &pkEntry, &pkIndex, 0, afState, iValue, pkArg0);
        }
        if (iIndex < 0)
        {
            continue;
        }
        if (pkIndex == 0)
        {
            pkIndex = pkArg0->m_pk2C0;
        }
        pkSource->m_pk2B0 = pkArg0;
        pkSource->m_pk2A0 = 0;
        if (pkEntry != 0 && pkEntry->m_i28 != 0)
        {
            pkItem = ((Pool_0080e370*)AllocBlock_008a35a0(GetOffset_008a82a0(), 0, 0, (unsigned int*)*piData));
            InitPool_0080e370(pkItem, (int)pkSource);
            BindAnimation_0080e0e0((AnimObject_0080e0e0*)pkItem, pkEntry);
            SetFlag_008a81a0((Object_008a81a0*)pkItem, 1);
            pkSource->m_pk2A0 = pkItem;
        }
        pkSource->m_i100 = pkSource->m_i100 | 32;
        pkData->m_pk68 = pkSource;
        AddLocEmitter_007fa630(pkIndex, pkSource);
        DestroyItem_007fc5d0((Item_00800460*)pkSource);
    }
}
