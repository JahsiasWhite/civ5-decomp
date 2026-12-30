// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast
// TODO

extern "C" void qsort(void*, unsigned int, unsigned int, int (*)(const void*, const void*));  // src: LIB

// src: GUESS (confidence: low)
struct Actor_007fc380;
// src: GUESS (confidence: low)
struct Item_007fa670;
// src: GUESS (confidence: low)
struct Item_008005c0;
// src: GUESS (confidence: low)
struct ListOwner_0080ad70;
// src: GUESS (confidence: low)
struct Object_008004f0;
// src: GUESS (confidence: low)
struct Part1_00804390;
// src: GUESS (confidence: low)
struct Part2_00804390;
// src: GUESS (confidence: low)
struct Part3_00804390;
// src: GUESS (confidence: low)
struct Part4_00804390;
// src: GUESS (confidence: low)
struct Part5_00804390;
// src: GUESS (confidence: low)
struct Part6_00804390;
// src: GUESS (confidence: low)
struct Part7_00804390;
// src: GUESS (confidence: low)
struct Part8_00804390;
// src: GUESS (confidence: low)
struct Player_007f9540;
// src: GUESS (confidence: low)
typedef void (*Function1_00804390)(Actor_007fc380*, int);
// src: GUESS (confidence: low)
typedef void (*Function2_00804390)(Actor_007fc380*, float);
// src: GUESS (confidence: low)
typedef void (*Function3_00804390)(Actor_007fc380*, Actor_007fc380*);
// src: GUESS (confidence: low)
typedef void (*Function4_00804390)(Actor_007fc380*, Actor_007fc380*);
// src: GUESS (confidence: low)
struct Part1_00804390
{
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    float m_f0C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Actor_007fc380
{
    char m_acPad00[0x2c];  // src: GUESS (confidence: low)
    float m_f2C;  // src: GUESS (confidence: low)
    char m_acPad30[0x4c];  // src: GUESS (confidence: low)
    Actor_007fc380* m_pk7C;  // src: GUESS (confidence: low)
    char m_acPad80[0x80];  // src: GUESS (confidence: low)
    int m_i100;  // src: GUESS (confidence: low)
    Part2_00804390* m_pk104;  // src: GUESS (confidence: low)
    char m_acPad108[0x38];  // src: GUESS (confidence: low)
    Part1_00804390 m_k140;  // src: GUESS (confidence: low)
    char m_acPad150[0x11c];  // src: GUESS (confidence: low)
    float m_f26C;  // src: GUESS (confidence: low)
    Function2_00804390 m_pfn270;  // src: GUESS (confidence: low)
    char m_acPad274[0xc];  // src: GUESS (confidence: low)
    Function4_00804390 m_pfn280;  // src: GUESS (confidence: low)
    char m_acPad284[0xc];  // src: GUESS (confidence: low)
    Function3_00804390 m_pfn290;  // src: GUESS (confidence: low)
    char m_acPad294[0x24];  // src: GUESS (confidence: low)
    Function1_00804390 m_pfn2B8;  // src: GUESS (confidence: low)
    float m_f2BC;  // src: GUESS (confidence: low)
    char m_acPad2c0[0x44];  // src: GUESS (confidence: low)
    float m_f304;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part2_00804390
{
    char m_acPad00[0x120];  // src: GUESS (confidence: low)
    int m_i120;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part3_00804390
{
    char m_acPad00[0x14];  // src: GUESS (confidence: low)
    Actor_007fc380** m_pp14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    Actor_007fc380** m_pp1C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part4_00804390
{
    char m_acPad00[0x8];  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    char m_acPad0c[0x14];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Player_007f9540
{
    Part5_00804390* m_pk00;  // src: GUESS (confidence: low)
    char m_acPad04[0x8];  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
    char m_acPad10[0x10];  // src: GUESS (confidence: low)
    float m_f20;  // src: GUESS (confidence: low)
    float m_f24;  // src: GUESS (confidence: low)
    float m_f28;  // src: GUESS (confidence: low)
    float m_f2C;  // src: GUESS (confidence: low)
    float m_f30;  // src: GUESS (confidence: low)
    float m_f34;  // src: GUESS (confidence: low)
    float m_f38;  // src: GUESS (confidence: low)
    float m_f3C;  // src: GUESS (confidence: low)
    float m_f40;  // src: GUESS (confidence: low)
    float m_f44;  // src: GUESS (confidence: low)
    float m_f48;  // src: GUESS (confidence: low)
    float m_f4C;  // src: GUESS (confidence: low)
    float m_f50;  // src: GUESS (confidence: low)
    float m_f54;  // src: GUESS (confidence: low)
    float m_f58;  // src: GUESS (confidence: low)
    float m_f5C;  // src: GUESS (confidence: low)
    char m_acPad60[0x4];  // src: GUESS (confidence: low)
    int m_i64;  // src: GUESS (confidence: low)
    Part4_00804390* m_apk68[4];  // src: GUESS (confidence: low)
    Part4_00804390* m_pk78;  // src: GUESS (confidence: low)
    int m_i7C;  // src: GUESS (confidence: low)
    int m_i80;  // src: GUESS (confidence: low)
    char m_acPad84[0xc];  // src: GUESS (confidence: low)
    Part3_00804390* m_pk90;  // src: GUESS (confidence: low)
    Part7_00804390* m_pk94;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part5_00804390
{
    char m_acPad00[0x124];  // src: GUESS (confidence: low)
    Part6_00804390* m_pk124;  // src: GUESS (confidence: low)
    char m_acPad128[0x4];  // src: GUESS (confidence: low)
    Part6_00804390* m_pk12C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part6_00804390
{
    Part6_00804390* m_pk00;  // src: GUESS (confidence: low)
    char m_acPad04[0x12c];  // src: GUESS (confidence: low)
    Actor_007fc380* m_pk130;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part7_00804390
{
    char m_acPad00[0x124];  // src: GUESS (confidence: low)
    Part8_00804390* m_pk124;  // src: GUESS (confidence: low)
    char m_acPad128[0x4];  // src: GUESS (confidence: low)
    Part8_00804390* m_pk12C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part8_00804390
{
    Part8_00804390* m_pk00;  // src: GUESS (confidence: low)
    char m_acPad04[0x12c];  // src: GUESS (confidence: low)
    Object_008004f0* m_pk130;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00804000]
void Finish_00804000(Actor_007fc380*);
// src: GUESS (confidence: low) [0x007fa670]
void ReleaseNode_007fa670(ListOwner_0080ad70**, Item_007fa670*);
// src: GUESS (confidence: low) [0x007fa490]
void DestroyItem_007fa490(Item_008005c0**);
// src: GUESS (confidence: low) [0x008004f0]
void UpdateItems_008004f0(Object_008004f0*, float);
// src: GUESS (confidence: low) [0x00801940]
int fn_00801940(void const*, void const*);
// src: GUESS (confidence: low) [0x00801a20]
int CompareKeyDescending_00801a20(void const*, void const*);
// src: GUESS (confidence: low) [0x00801a80]
int CompareKeyAscending_00801a80(void const*, void const*);
// src: GUESS (confidence: low) [0x008019b0]
int fn_008019b0(void const*, void const*);

// src: GUESS (confidence: low) [0x00804390]
void SetTime_007f9540(Player_007f9540* pkArg0, float fArg1)
{
    Actor_007fc380* pkState;
    Actor_007fc380* pkFlags;
    int iEntry;
    float afCount[4];
    float fState;
    float fLeft;
    float fEntry;
    float fThird;
    Part1_00804390* pkEntry;
    Actor_007fc380* pkSource;
    Part3_00804390* pkData;
    int iFlags;
    Function1_00804390 pfnSource;
    Object_008004f0* pkCount;
    Part4_00804390* pkTarget;
    int iData;
    pkSource = 0;
    pkCount = 0;
    pkData = pkArg0->m_pk90;
    pkTarget = 0;
    iData = 0;
    iFlags = 0;
    pfnSource = 0;
    pkData->m_i18 = 0;
    if (pkArg0->m_i0C & 1)
    {
        iData = 0;
        pkArg0->m_pk00->m_pk12C = pkArg0->m_pk00->m_pk124;
        while ((pkSource = pkArg0->m_pk00->m_pk12C != 0 ? pkArg0->m_pk00->m_pk12C->m_pk130 : 0) != 0)
        {
            pkArg0->m_pk00->m_pk12C = pkArg0->m_pk00->m_pk12C->m_pk00;
            if (!(pkSource->m_i100 & 2))
            {
                continue;
            }
            if (pkArg0->m_i0C & 2)
            {
                pkEntry = &pkSource->m_k140;
                afCount[0] = pkEntry->m_f00 * pkArg0->m_f20 + pkEntry->m_f04 * pkArg0->m_f30 + pkEntry->m_f08 * pkArg0->m_f40 + pkEntry->m_f0C * pkArg0->m_f50;
                afCount[1] = pkEntry->m_f00 * pkArg0->m_f24 + pkEntry->m_f04 * pkArg0->m_f34 + pkEntry->m_f08 * pkArg0->m_f44 + pkEntry->m_f0C * pkArg0->m_f54;
                afCount[2] = pkEntry->m_f00 * pkArg0->m_f28 + pkEntry->m_f04 * pkArg0->m_f38 + pkEntry->m_f08 * pkArg0->m_f48 + pkEntry->m_f0C * pkArg0->m_f58;
                afCount[3] = pkEntry->m_f00 * pkArg0->m_f2C + pkEntry->m_f04 * pkArg0->m_f3C + pkEntry->m_f08 * pkArg0->m_f4C + pkEntry->m_f0C * pkArg0->m_f5C;
                fState = afCount[0];
                fLeft = afCount[1];
                fEntry = afCount[2];
                fThird = afCount[3];
                pkSource->m_f2BC = fEntry;
            }
            pkData->m_pp14[iData] = pkSource;
            ++iData;
            ++iFlags;
        }
        if (pkArg0->m_i0C & 4)
        {
            qsort(pkData->m_pp14, iFlags, 4, fn_00801940);
        }
        else
        {
            qsort(pkData->m_pp14, iFlags, 4, fn_008019b0);
        }
    }
    else
    {
        iData = 0;
        pkArg0->m_pk00->m_pk12C = pkArg0->m_pk00->m_pk124;
        while ((pkSource = pkArg0->m_pk00->m_pk12C != 0 ? pkArg0->m_pk00->m_pk12C->m_pk130 : 0) != 0)
        {
            pkArg0->m_pk00->m_pk12C = pkArg0->m_pk00->m_pk12C->m_pk00;
            if (!(pkSource->m_i100 & 2))
            {
                continue;
            }
            pkData->m_pp14[iData] = pkSource;
            ++iData;
            ++iFlags;
        }
    }
    if (pkArg0->m_i64 != 0)
    {
        pkArg0->m_pk78 = pkArg0->m_apk68[pkArg0->m_i80];
        pkArg0->m_i80 = (pkArg0->m_i80 + 1) % pkArg0->m_i7C;
        pkTarget = pkArg0->m_pk78;
        pkTarget->m_i08 = iFlags;
        ++pkArg0->m_pk78;
    }
    for (iData = 0; iData < iFlags; ++iData)
    {
        pkSource = pkData->m_pp14[iData];
        Finish_00804000(pkSource);
        if (pkSource->m_i100 & 64 && pkSource->m_f304 > 0.0f)
        {
            continue;
        }
        if (pkSource->m_pfn270 != 0)
        {
            pkSource->m_pfn270(pkSource, pkSource->m_f26C);
        }
        if (pkSource->m_i100 & 16 && pkSource->m_pk104->m_i120 == 0)
        {
            ReleaseNode_007fa670((ListOwner_0080ad70**)pkArg0, (Item_007fa670*)pkSource);
            DestroyItem_007fa490((Item_008005c0**)(&pkSource));
        }
    }
    if (pkArg0->m_i0C & 16)
    {
        pkFlags = 0;
        if (pkArg0->m_i0C & 4)
        {
            qsort(pkData->m_pp1C, pkData->m_i18, 4, CompareKeyDescending_00801a20);
        }
        else
        {
            qsort(pkData->m_pp1C, pkData->m_i18, 4, CompareKeyAscending_00801a80);
        }
        for (iEntry = 0; iEntry < pkData->m_i18; ++iEntry)
        {
            pkState = pkData->m_pp1C[iEntry];
            pkState->m_f2C = 0.0f;
            pkSource = pkState->m_pk7C;
            if (pkSource != pkFlags)
            {
                pkFlags = pkSource;
                if (pkSource->m_pfn2B8 != 0)
                {
                    pfnSource = pkSource->m_pfn2B8;
                    pkSource->m_pfn2B8(pkSource, 0);
                }
            }
            if (pkSource->m_pfn290 != 0 && pkSource->m_i100 & 4)
            {
                pkSource->m_pfn290(pkSource, pkState);
            }
            else
            {
                if (pkSource->m_pfn280 != 0 && pkSource->m_i100 & 4)
                {
                    pkSource->m_pfn280(pkSource, pkState);
                }
            }
        }
        if (pfnSource != 0)
        {
            pfnSource(pkSource, 1);
        }
        pkArg0->m_pk00->m_pk12C = pkArg0->m_pk00->m_pk124;
        while ((pkSource = pkArg0->m_pk00->m_pk12C != 0 ? pkArg0->m_pk00->m_pk12C->m_pk130 : 0) != 0)
        {
            pkArg0->m_pk00->m_pk12C = pkArg0->m_pk00->m_pk12C->m_pk00;
            if (!(pkSource->m_i100 & 2))
            {
                continue;
            }
            if (pkSource->m_i100 & 16 && pkSource->m_pk104->m_i120 == 0)
            {
                ReleaseNode_007fa670((ListOwner_0080ad70**)pkArg0, (Item_007fa670*)pkSource);
                DestroyItem_007fa490((Item_008005c0**)(&pkSource));
            }
        }
    }
    pkArg0->m_pk94->m_pk12C = pkArg0->m_pk94->m_pk124;
    while ((pkCount = pkArg0->m_pk94->m_pk12C != 0 ? pkArg0->m_pk94->m_pk12C->m_pk130 : 0) != 0)
    {
        pkArg0->m_pk94->m_pk12C = pkArg0->m_pk94->m_pk12C->m_pk00;
        UpdateItems_008004f0(pkCount, fArg1);
    }
}
