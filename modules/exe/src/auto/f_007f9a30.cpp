// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast
// TODO

extern "C" void* memcpy(void*, const void*, unsigned int);  // src: LIB

// src: GUESS (confidence: low)
struct Item_007fa6d0;
// src: GUESS (confidence: low)
struct Part1_007f9a30;
// src: GUESS (confidence: low)
struct Part2_007f9a30;
// src: GUESS (confidence: low)
struct Part3_007f9a30;
// src: GUESS (confidence: low)
struct Part4_007f9a30;
// src: GUESS (confidence: low)
struct Part5_007f9a30;
// src: GUESS (confidence: low)
struct Part6_007f9a30;
// src: GUESS (confidence: low)
struct Part7_007f9a30;
// src: GUESS (confidence: low)
struct Part8_007f9a30;
// src: GUESS (confidence: low)
struct Part9_007f9a30;
// src: GUESS (confidence: low)
struct UnkStateHolder;
// src: GUESS (confidence: low)
struct Unk_007fbb10;
// src: GUESS (confidence: low)
struct Unk_007fbb40;
// src: GUESS (confidence: low)
struct Part1_007f9a30
{
    char m_acPad00[0xc];  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
    char m_acPad10[0x68];  // src: GUESS (confidence: low)
    int m_i78;  // src: GUESS (confidence: low)
    char m_acPad7c[0x14];  // src: GUESS (confidence: low)
    Part2_007f9a30* m_pk90;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part2_007f9a30
{
    char m_acPad00[0x18];  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int* m_pi1C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part3_007f9a30
{
    char m_acPad00[0x68];  // src: GUESS (confidence: low)
    int m_i68;  // src: GUESS (confidence: low)
    char m_acPad6c[0x1c];  // src: GUESS (confidence: low)
    float m_f88;  // src: GUESS (confidence: low)
    float m_f8C;  // src: GUESS (confidence: low)
    float m_f90;  // src: GUESS (confidence: low)
    char m_acPad94[0x4];  // src: GUESS (confidence: low)
    float m_f98;  // src: GUESS (confidence: low)
    float m_f9C;  // src: GUESS (confidence: low)
    float m_fA0;  // src: GUESS (confidence: low)
    char m_acPada4[0x4];  // src: GUESS (confidence: low)
    float m_fA8;  // src: GUESS (confidence: low)
    float m_fAC;  // src: GUESS (confidence: low)
    float m_fB0;  // src: GUESS (confidence: low)
    float m_fB4;  // src: GUESS (confidence: low)
    char m_acPadb8[0x30];  // src: GUESS (confidence: low)
    int m_iE8;  // src: GUESS (confidence: low)
    char m_acPadec[0x20];  // src: GUESS (confidence: low)
    int m_i10C;  // src: GUESS (confidence: low)
    char m_acPad110[0x1c];  // src: GUESS (confidence: low)
    Part4_007f9a30* m_pk12C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part4_007f9a30
{
    char m_acPad00[0x118];  // src: GUESS (confidence: low)
    int m_i118;  // src: GUESS (confidence: low)
    char m_acPad11c[0x4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part5_007f9a30
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    Part4_007f9a30* m_pk0C;  // src: GUESS (confidence: low)
    int m_ai10[16];  // src: GUESS (confidence: low)
    int m_i50;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part6_007f9a30
{
    char m_acPad00[0x20];  // src: GUESS (confidence: low)
    float m_f20;  // src: GUESS (confidence: low)
    float m_f24;  // src: GUESS (confidence: low)
    float m_f28;  // src: GUESS (confidence: low)
    char m_acPad2c[0x4];  // src: GUESS (confidence: low)
    float m_f30;  // src: GUESS (confidence: low)
    float m_f34;  // src: GUESS (confidence: low)
    float m_f38;  // src: GUESS (confidence: low)
    float m_f3C;  // src: GUESS (confidence: low)
    float m_f40;  // src: GUESS (confidence: low)
    float m_f44;  // src: GUESS (confidence: low)
    float m_f48;  // src: GUESS (confidence: low)
    float m_f4C;  // src: GUESS (confidence: low)
    char m_acPad50[0x4];  // src: GUESS (confidence: low)
    float m_f54;  // src: GUESS (confidence: low)
    float m_f58;  // src: GUESS (confidence: low)
    int m_i5C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part7_007f9a30
{
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    char m_acPad0c[0x4];  // src: GUESS (confidence: low)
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
    char m_acPad3c[0x4];  // src: GUESS (confidence: low)
    float m_f40;  // src: GUESS (confidence: low)
    float m_f44;  // src: GUESS (confidence: low)
    float m_f48;  // src: GUESS (confidence: low)
    float m_f4C;  // src: GUESS (confidence: low)
    int m_i50;  // src: GUESS (confidence: low)
    float m_f54;  // src: GUESS (confidence: low)
    float m_f58;  // src: GUESS (confidence: low)
    float m_f5C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_007fa6d0
{
    char m_acPad00[0x104];  // src: GUESS (confidence: low)
    Part8_007f9a30* m_pk104;  // src: GUESS (confidence: low)
    char m_acPad108[0x8];  // src: GUESS (confidence: low)
    int m_ai110[16];  // src: GUESS (confidence: low)
    char m_acPad150[0x14];  // src: GUESS (confidence: low)
    Part3_007f9a30* m_pk164;  // src: GUESS (confidence: low)
    char m_acPad168[0x158];  // src: GUESS (confidence: low)
    Part1_007f9a30* m_pk2C0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part8_007f9a30
{
    char m_acPad00[0x120];  // src: GUESS (confidence: low)
    int m_i120;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part9_007f9a30
{
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    float m_f0C;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007fdcc0]
char* GetOffset_00897c30(char*);
// src: GUESS (confidence: low) [0x007fbb10]
void Copy124To12c_007fbb10(Unk_007fbb10*);
// src: GUESS (confidence: low) [0x007fbb70]
int UnkStateHolder_GetField12C(UnkStateHolder*);
// src: GUESS (confidence: low) [0x007fbb40]
void Pop12c_007fbb40(Unk_007fbb40*);

// src: GUESS (confidence: low) [0x007f9a30]
void StepExtra_007f9a30(Item_007fa6d0* pkArg0)
{
    Part1_007f9a30* pkItem;
    Part2_007f9a30* pkEntry;
    Part6_007f9a30* pkData;
    Part3_007f9a30* pkCount;
    int iData;
    Part5_007f9a30* pkIndex;
    Part7_007f9a30* pkTo;
    pkItem = pkArg0->m_pk2C0;
    pkCount = pkArg0->m_pk164;
    pkEntry = pkArg0->m_pk2C0->m_pk90;
    pkIndex = (Part5_007f9a30*)pkItem->m_i78;
    if (pkIndex == 0)
    {
        return ;
    }
    pkIndex->m_i08 = pkArg0->m_pk164->m_i10C;
    pkIndex->m_i00 = pkArg0->m_pk164->m_i68;
    pkIndex->m_pk0C = pkArg0->m_pk164->m_pk12C;
    pkIndex->m_i50 = (pkCount->m_iE8 & 0xff00) >> 8;
    memcpy(pkIndex->m_ai10, pkArg0->m_ai110, 64);
    pkItem->m_i78 = pkItem->m_i78 + 128;
    if ((pkItem->m_i0C & 8) || pkItem->m_i0C & 16)
    {
        for (iData = 0; iData < pkEntry->m_i18; ++iData)
        {
            pkData = (Part6_007f9a30*)pkEntry->m_pi1C[iData];
            pkTo = (Part7_007f9a30*)pkItem->m_i78;
            pkTo->m_f00 = pkData->m_f20;
            pkTo->m_f04 = pkData->m_f24;
            pkTo->m_f08 = pkData->m_f28;
            pkTo->m_f54 = pkCount->m_f98 * 0.017453292f + pkData->m_f58;
            pkTo->m_f58 = pkCount->m_f9C * 0.017453292f + pkData->m_f58;
            pkTo->m_f5C = pkCount->m_fA0 * 0.017453292f + pkData->m_f58;
            pkTo->m_f20 = ((Part9_007f9a30*)GetOffset_00897c30((char*)(pkArg0->m_pk164->m_pk12C + pkData->m_i5C)))->m_f00;
            pkTo->m_f28 = ((Part9_007f9a30*)GetOffset_00897c30((char*)(pkArg0->m_pk164->m_pk12C + pkData->m_i5C)))->m_f08;
            pkTo->m_f24 = ((Part9_007f9a30*)GetOffset_00897c30((char*)(pkArg0->m_pk164->m_pk12C + pkData->m_i5C)))->m_f04;
            pkTo->m_f2C = ((Part9_007f9a30*)GetOffset_00897c30((char*)(pkArg0->m_pk164->m_pk12C + pkData->m_i5C)))->m_f0C;
            pkTo->m_f30 = pkCount->m_f88 * pkData->m_f54;
            pkTo->m_f34 = pkCount->m_f8C * pkData->m_f54;
            pkTo->m_f38 = pkCount->m_f90 * pkData->m_f54;
            pkTo->m_f10 = pkCount->m_fA8 * pkData->m_f40;
            pkTo->m_f14 = pkCount->m_fAC * pkData->m_f44;
            pkTo->m_f18 = pkCount->m_fB0 * pkData->m_f48;
            pkTo->m_f1C = pkCount->m_fB4 * pkData->m_f4C;
            pkTo->m_f40 = pkData->m_f30;
            pkTo->m_f44 = pkData->m_f34;
            pkTo->m_f48 = pkData->m_f38;
            pkTo->m_f4C = pkData->m_f3C;
            pkTo->m_i50 = pkArg0->m_pk164->m_pk12C[pkData->m_i5C].m_i118;
            pkItem->m_i78 = pkItem->m_i78 + 112;
        }
    }
    else
    {
        Copy124To12c_007fbb10((Unk_007fbb10*)pkArg0);
        while ((pkData = (Part6_007f9a30*)UnkStateHolder_GetField12C((UnkStateHolder*)pkArg0)) != 0)
        {
            Pop12c_007fbb40((Unk_007fbb40*)pkArg0);
            pkTo = (Part7_007f9a30*)pkItem->m_i78;
            pkTo->m_f00 = pkData->m_f20;
            pkTo->m_f04 = pkData->m_f24;
            pkTo->m_f08 = pkData->m_f28;
            pkTo->m_f54 = pkCount->m_f98 * 0.017453292f + pkData->m_f58;
            pkTo->m_f58 = pkCount->m_f9C * 0.017453292f + pkData->m_f58;
            pkTo->m_f5C = pkCount->m_fA0 * 0.017453292f + pkData->m_f58;
            pkTo->m_f20 = ((Part9_007f9a30*)GetOffset_00897c30((char*)(pkArg0->m_pk164->m_pk12C + pkData->m_i5C)))->m_f00;
            pkTo->m_f28 = ((Part9_007f9a30*)GetOffset_00897c30((char*)(pkArg0->m_pk164->m_pk12C + pkData->m_i5C)))->m_f08;
            pkTo->m_f24 = ((Part9_007f9a30*)GetOffset_00897c30((char*)(pkArg0->m_pk164->m_pk12C + pkData->m_i5C)))->m_f04;
            pkTo->m_f2C = ((Part9_007f9a30*)GetOffset_00897c30((char*)(pkArg0->m_pk164->m_pk12C + pkData->m_i5C)))->m_f0C;
            pkTo->m_f30 = pkCount->m_f88 * pkData->m_f54;
            pkTo->m_f34 = pkCount->m_f8C * pkData->m_f54;
            pkTo->m_f38 = pkCount->m_f90 * pkData->m_f54;
            pkTo->m_f10 = pkCount->m_fA8 * pkData->m_f40;
            pkTo->m_f14 = pkCount->m_fAC * pkData->m_f44;
            pkTo->m_f18 = pkCount->m_fB0 * pkData->m_f48;
            pkTo->m_f1C = pkCount->m_fB4 * pkData->m_f4C;
            pkTo->m_f40 = pkData->m_f30;
            pkTo->m_f44 = pkData->m_f34;
            pkTo->m_f48 = pkData->m_f38;
            pkTo->m_f4C = pkData->m_f3C;
            pkTo->m_i50 = pkArg0->m_pk164->m_pk12C[pkData->m_i5C].m_i118;
            pkItem->m_i78 = pkItem->m_i78 + 112;
        }
    }
    pkIndex->m_i04 = pkArg0->m_pk104->m_i120;
}
