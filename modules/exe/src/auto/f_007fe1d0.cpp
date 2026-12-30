// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast
// TODO

extern "C" void* memset(void*, int, unsigned int);  // src: LIB
extern "C" char* strcpy(char*, const char*);  // src: LIB

// src: GUESS (confidence: low)
struct AnimObject_0080e0e0;
// src: GUESS (confidence: low)
struct AnimSource_0080e0e0;
// src: GUESS (confidence: low)
struct Item_0080ac10;
// src: GUESS (confidence: low)
struct List_0080afb0;
// src: GUESS (confidence: low)
struct Part1_007fe1d0;
// src: GUESS (confidence: low)
struct Part2_007fe1d0;
// src: GUESS (confidence: low)
struct Part3_007fe1d0;
// src: GUESS (confidence: low)
struct Part4_007fe1d0;
// src: GUESS (confidence: low)
struct Part5_007fe1d0;
// src: GUESS (confidence: low)
struct Part6_007fe1d0;
// src: GUESS (confidence: low)
struct Part7_007fe1d0;
// src: GUESS (confidence: low)
struct Pool_00809df0;
// src: GUESS (confidence: low)
struct Pool_0080e370;
// src: GUESS (confidence: low)
struct State_00897420;
// src: GUESS (confidence: low)
struct Part1_007fe1d0
{
    char m_acPad00[0x354];  // src: GUESS (confidence: low)
    Pool_0080e370* m_pk354;  // src: GUESS (confidence: low)
    Pool_0080e370* m_pk358;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pool_0080e370
{
    char m_acPad00[0x40];  // src: GUESS (confidence: low)
    Part2_007fe1d0* m_pk40;  // src: GUESS (confidence: low)
    List_0080afb0* m_apk44[1];  // src: GUESS (confidence: low)
    Pool_0080e370* m_pk48;  // src: GUESS (confidence: low)
    int m_ai4C[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part2_007fe1d0
{
    int m_i00;  // src: GUESS (confidence: low)
    Part3_007fe1d0* m_apk04[64];  // src: GUESS (confidence: low)
    int m_ai104[64];  // src: GUESS (confidence: low)
    AnimSource_0080e0e0* m_pk204;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part4_007fe1d0
{
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    float m_f0C;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    float m_f18;  // src: GUESS (confidence: low)
    float m_f1C;  // src: GUESS (confidence: low)
    float m_f20;  // src: GUESS (confidence: low)
    float m_f24;  // src: GUESS (confidence: low)
    float m_f28;  // src: GUESS (confidence: low)
    float m_f2C;  // src: GUESS (confidence: low)
    float m_f30;  // src: GUESS (confidence: low)
    float m_f34;  // src: GUESS (confidence: low)
    float m_f38;  // src: GUESS (confidence: low)
    float m_f3C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part3_007fe1d0
{
    char m_acPad00[0x68];  // src: GUESS (confidence: low)
    int m_i68;  // src: GUESS (confidence: low)
    char m_acPad6c[0x13c];  // src: GUESS (confidence: low)
    Part4_007fe1d0 m_k1A8;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part5_007fe1d0
{
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    float m_f0C;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    float m_f18;  // src: GUESS (confidence: low)
    float m_f1C;  // src: GUESS (confidence: low)
    float m_f20;  // src: GUESS (confidence: low)
    float m_f24;  // src: GUESS (confidence: low)
    float m_f28;  // src: GUESS (confidence: low)
    float m_f2C;  // src: GUESS (confidence: low)
    float m_f30;  // src: GUESS (confidence: low)
    float m_f34;  // src: GUESS (confidence: low)
    float m_f38;  // src: GUESS (confidence: low)
    float m_f3C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part6_007fe1d0
{
    int m_i00;  // src: GUESS (confidence: low)
    char m_acPad04[0x1c];  // src: GUESS (confidence: low)
    Pool_00809df0* m_pk20;  // src: GUESS (confidence: low)
    Pool_00809df0* m_pk24;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part7_007fe1d0
{
    Pool_0080e370* m_pk00;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00809630]
void* AllocBlock_008a35a0(unsigned int, int, int, unsigned int*);
// src: GUESS (confidence: low) [0x0080aad0]
int CreateList_0080aad0(List_0080afb0**, char const*, int, Pool_00809df0*, Pool_00809df0*);
// src: GUESS (confidence: low) [0x0080e350]
int GetOffset_008a82a0(void);
// src: GUESS (confidence: low) [0x0080e370]
void InitPool_0080e370(Pool_0080e370*, int);
// src: GUESS (confidence: low) [0x0080e0e0]
void BindAnimation_0080e0e0(AnimObject_0080e0e0*, AnimSource_0080e0e0*);
// src: GUESS (confidence: low) [0x007fa2c0]
void* Allocate_007fa290(int, int, int, int, void*);
// src: GUESS (confidence: low) [0x0080ac10]
Item_0080ac10* NewItem_0080ac10(List_0080afb0*, char const*, int, int);
// src: GUESS (confidence: low) [0x007fbae0]
void* GetField_00895a50(void**);
// src: GUESS (confidence: low) [0x007fd4b0]
int GetValue_00897420(State_00897420 const*);

// src: GUESS (confidence: low) [0x007fe1d0]
void* Allocate_007fe1a0(int iArg0, int iArg1, int iArg2, int iArg3, void* pkArg4)
{
    float* pfCount;
    float* pfFlags;
    float* pfEntry;
    float* pfState;
    Part5_007fe1d0* pkEntry;
    float afIndex[16];
    Part4_007fe1d0* pkData;
    Pool_0080e370* pkFrom;
    Pool_0080e370* pkCount;
    Part1_007fe1d0* pkTarget;
    float afItem[16];
    int iData;
    int iTarget;
    AnimSource_0080e0e0* pkIndex;
    iData = 0;
    iTarget = 0;
    pkIndex = 0;
    pkTarget = 0;
    pkCount = ((Pool_0080e370*)AllocBlock_008a35a0(0x150, 0, 0, (unsigned int*)((Part6_007fe1d0*)pkArg4)->m_i00));
    memset(pkCount, 0, 0x150);
    pkCount->m_pk40 = ((Part2_007fe1d0*)iArg2);
    CreateList_0080aad0(pkCount->m_apk44, (char const*)(pkCount->m_ai4C), 0, ((Part6_007fe1d0*)pkArg4)->m_pk20,
        ((Part6_007fe1d0*)pkArg4)->m_pk24);
    strcpy((char*)(pkCount->m_ai4C), (const char*)(iArg1));
    if (pkCount->m_pk40->m_pk204 != 0)
    {
        pkFrom = ((Pool_0080e370*)AllocBlock_008a35a0(GetOffset_008a82a0(), 0, 0,
                                                      (unsigned int*)((Part6_007fe1d0*)pkArg4)->m_i00));
        InitPool_0080e370(pkFrom, 0);
        pkCount->m_pk48 = pkFrom;
        BindAnimation_0080e0e0((AnimObject_0080e0e0*)pkCount->m_pk48, pkCount->m_pk40->m_pk204);
    }
    for (iData = 0; iData < pkCount->m_pk40->m_i00; ++iData)
    {
        if (pkCount->m_pk40->m_apk04[iData]->m_i68 & 0x10000)
        {
            continue;
        }
        if (((Part5_007fe1d0*)iArg3) != 0)
        {
            pkEntry = ((Part5_007fe1d0*)iArg3);
            pkData = &pkCount->m_pk40->m_apk04[iData]->m_k1A8;
            afIndex[0] = pkEntry->m_f00 * pkData->m_f00 + pkEntry->m_f04 * pkData->m_f10 + pkEntry->m_f08 * pkData->m_f20 + pkEntry->m_f0C * pkData->m_f30;
            afIndex[1] = pkEntry->m_f00 * pkData->m_f04 + pkEntry->m_f04 * pkData->m_f14 + pkEntry->m_f08 * pkData->m_f24 + pkEntry->m_f0C * pkData->m_f34;
            afIndex[2] = pkEntry->m_f00 * pkData->m_f08 + pkEntry->m_f04 * pkData->m_f18 + pkEntry->m_f08 * pkData->m_f28 + pkEntry->m_f0C * pkData->m_f38;
            afIndex[3] = pkEntry->m_f00 * pkData->m_f0C + pkEntry->m_f04 * pkData->m_f1C + pkEntry->m_f08 * pkData->m_f2C + pkEntry->m_f0C * pkData->m_f3C;
            afIndex[4] = pkEntry->m_f10 * pkData->m_f00 + pkEntry->m_f14 * pkData->m_f10 + pkEntry->m_f18 * pkData->m_f20 + pkEntry->m_f1C * pkData->m_f30;
            afIndex[5] = pkEntry->m_f10 * pkData->m_f04 + pkEntry->m_f14 * pkData->m_f14 + pkEntry->m_f18 * pkData->m_f24 + pkEntry->m_f1C * pkData->m_f34;
            afIndex[6] = pkEntry->m_f10 * pkData->m_f08 + pkEntry->m_f14 * pkData->m_f18 + pkEntry->m_f18 * pkData->m_f28 + pkEntry->m_f1C * pkData->m_f38;
            afIndex[7] = pkEntry->m_f10 * pkData->m_f0C + pkEntry->m_f14 * pkData->m_f1C + pkEntry->m_f18 * pkData->m_f2C + pkEntry->m_f1C * pkData->m_f3C;
            afIndex[8] = pkEntry->m_f20 * pkData->m_f00 + pkEntry->m_f24 * pkData->m_f10 + pkEntry->m_f28 * pkData->m_f20 + pkEntry->m_f2C * pkData->m_f30;
            afIndex[9] = pkEntry->m_f20 * pkData->m_f04 + pkEntry->m_f24 * pkData->m_f14 + pkEntry->m_f28 * pkData->m_f24 + pkEntry->m_f2C * pkData->m_f34;
            afIndex[10] = pkEntry->m_f20 * pkData->m_f08 + pkEntry->m_f24 * pkData->m_f18 + pkEntry->m_f28 * pkData->m_f28 + pkEntry->m_f2C * pkData->m_f38;
            afIndex[11] = pkEntry->m_f20 * pkData->m_f0C + pkEntry->m_f24 * pkData->m_f1C + pkEntry->m_f28 * pkData->m_f2C + pkEntry->m_f2C * pkData->m_f3C;
            afIndex[12] = pkEntry->m_f30 * pkData->m_f00 + pkEntry->m_f34 * pkData->m_f10 + pkEntry->m_f38 * pkData->m_f20 + pkEntry->m_f3C * pkData->m_f30;
            afIndex[13] = pkEntry->m_f30 * pkData->m_f04 + pkEntry->m_f34 * pkData->m_f14 + pkEntry->m_f38 * pkData->m_f24 + pkEntry->m_f3C * pkData->m_f34;
            afIndex[14] = pkEntry->m_f30 * pkData->m_f08 + pkEntry->m_f34 * pkData->m_f18 + pkEntry->m_f38 * pkData->m_f28 + pkEntry->m_f3C * pkData->m_f38;
            afIndex[15] = pkEntry->m_f30 * pkData->m_f0C + pkEntry->m_f34 * pkData->m_f1C + pkEntry->m_f38 * pkData->m_f2C + pkEntry->m_f3C * pkData->m_f3C;
            pfState = afItem;
            pfEntry = afIndex;
            *pfState = *pfEntry;
            ++pfState;
            ++pfEntry;
            *pfState = *pfEntry;
            ++pfState;
            ++pfEntry;
            *pfState = *pfEntry;
            ++pfState;
            ++pfEntry;
            *pfState = *pfEntry;
            ++pfState;
            ++pfEntry;
            *pfState = *pfEntry;
            ++pfState;
            ++pfEntry;
            *pfState = *pfEntry;
            ++pfState;
            ++pfEntry;
            *pfState = *pfEntry;
            ++pfState;
            ++pfEntry;
            *pfState = *pfEntry;
            ++pfState;
            ++pfEntry;
            *pfState = *pfEntry;
            ++pfState;
            ++pfEntry;
            *pfState = *pfEntry;
            ++pfState;
            ++pfEntry;
            *pfState = *pfEntry;
            ++pfState;
            ++pfEntry;
            *pfState = *pfEntry;
            ++pfState;
            ++pfEntry;
            *pfState = *pfEntry;
            ++pfState;
            ++pfEntry;
            *pfState = *pfEntry;
            ++pfState;
            ++pfEntry;
            *pfState = *pfEntry;
            ++pfState;
            ++pfEntry;
            *pfState = *pfEntry;
        }
        else
        {
            pfFlags = afItem;
            pfCount = (float*)&pkCount->m_pk40->m_apk04[iData]->m_k1A8;
            *pfFlags = *pfCount;
            ++pfFlags;
            ++pfCount;
            *pfFlags = *pfCount;
            ++pfFlags;
            ++pfCount;
            *pfFlags = *pfCount;
            ++pfFlags;
            ++pfCount;
            *pfFlags = *pfCount;
            ++pfFlags;
            ++pfCount;
            *pfFlags = *pfCount;
            ++pfFlags;
            ++pfCount;
            *pfFlags = *pfCount;
            ++pfFlags;
            ++pfCount;
            *pfFlags = *pfCount;
            ++pfFlags;
            ++pfCount;
            *pfFlags = *pfCount;
            ++pfFlags;
            ++pfCount;
            *pfFlags = *pfCount;
            ++pfFlags;
            ++pfCount;
            *pfFlags = *pfCount;
            ++pfFlags;
            ++pfCount;
            *pfFlags = *pfCount;
            ++pfFlags;
            ++pfCount;
            *pfFlags = *pfCount;
            ++pfFlags;
            ++pfCount;
            *pfFlags = *pfCount;
            ++pfFlags;
            ++pfCount;
            *pfFlags = *pfCount;
            ++pfFlags;
            ++pfCount;
            *pfFlags = *pfCount;
            ++pfFlags;
            ++pfCount;
            *pfFlags = *pfCount;
        }
        iTarget = ((int)Allocate_007fa290((int)(&pkTarget), pkCount->m_pk40->m_ai104[iData], (int)afItem,
            (int)(pkCount->m_pk40->m_apk04[iData]), ((Part6_007fe1d0*)pkArg4)));
        NewItem_0080ac10(pkCount->m_apk44[0], (char const*)pkTarget, (int)pkTarget, 2);
        pkTarget->m_pk354 = pkCount;
        pkIndex = ((AnimSource_0080e0e0*)GetValue_00897420(((State_00897420*)GetField_00895a50((void**)pkTarget))));
        if (pkIndex != 0)
        {
            pkTarget->m_pk358 = ((Pool_0080e370*)AllocBlock_008a35a0(GetOffset_008a82a0(), 0, 0,
                                                                     (unsigned int*)((Part6_007fe1d0*)pkArg4)->m_i00));
            if (pkTarget->m_pk358 != 0)
            {
                InitPool_0080e370(pkTarget->m_pk358, (int)pkTarget);
                BindAnimation_0080e0e0((AnimObject_0080e0e0*)pkTarget->m_pk358, pkIndex);
            }
        }
    }
    ((Part7_007fe1d0*)iArg0)->m_pk00 = pkCount;
    return (void*)iTarget;
}
