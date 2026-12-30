// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast
// TODO

extern "C" int rand();  // src: LIB
extern "C" double sin(double);  // src: LIB
extern "C" double cos(double);  // src: LIB
extern "C" double sqrt(double);  // src: LIB

// src: GUESS (confidence: low)
struct BlockPool_00809ee0;
// src: GUESS (confidence: low)
struct ListNode_0080afb0;
// src: GUESS (confidence: low)
struct List_0080afb0;
// src: GUESS (confidence: low)
struct Part1_007faa00;
// src: GUESS (confidence: low)
struct Part2_007faa00;
// src: GUESS (confidence: low)
struct Part3_007faa00;
// src: GUESS (confidence: low)
struct Part4_007faa00;
// src: GUESS (confidence: low)
struct Part5_007faa00;
// src: GUESS (confidence: low)
struct Part6_007faa00;
// src: GUESS (confidence: low)
struct Part7_007faa00;
// src: GUESS (confidence: low)
struct Part8_007faa00;
// src: GUESS (confidence: low)
typedef void (*Function1_007faa00)(Part7_007faa00*, float*, float*);
// src: GUESS (confidence: low)
typedef void (*Function2_007faa00)(Part7_007faa00*, float*, float*);
// src: GUESS (confidence: low)
struct Part1_007faa00
{
    char m_acPad00[0x10];  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    float m_f18;  // src: GUESS (confidence: low)
    float m_f1C;  // src: GUESS (confidence: low)
    char m_acPad20[0x38];  // src: GUESS (confidence: low)
    float m_f58;  // src: GUESS (confidence: low)
    float m_f5C;  // src: GUESS (confidence: low)
    float m_f60;  // src: GUESS (confidence: low)
    float m_f64;  // src: GUESS (confidence: low)
    int m_i68;  // src: GUESS (confidence: low)
    float m_f6C;  // src: GUESS (confidence: low)
    float m_f70;  // src: GUESS (confidence: low)
    float m_f74;  // src: GUESS (confidence: low)
    char m_acPad78[0x4];  // src: GUESS (confidence: low)
    float m_f7C;  // src: GUESS (confidence: low)
    float m_f80;  // src: GUESS (confidence: low)
    char m_acPad84[0x34];  // src: GUESS (confidence: low)
    float m_fB8;  // src: GUESS (confidence: low)
    float m_fBC;  // src: GUESS (confidence: low)
    float m_fC0;  // src: GUESS (confidence: low)
    char m_acPadc4[0x24];  // src: GUESS (confidence: low)
    int m_iE8;  // src: GUESS (confidence: low)
    char m_acPadec[0x1c];  // src: GUESS (confidence: low)
    float m_f108;  // src: GUESS (confidence: low)
    char m_acPad10c[0x18];  // src: GUESS (confidence: low)
    unsigned int m_ui124;  // src: GUESS (confidence: low)
    Part5_007faa00* m_pk128;  // src: GUESS (confidence: low)
    Part5_007faa00* m_pk12C;  // src: GUESS (confidence: low)
    char m_acPad130[0x40];  // src: GUESS (confidence: low)
    int m_i170;  // src: GUESS (confidence: low)
    char m_acPad174[0x8];  // src: GUESS (confidence: low)
    Part2_007faa00* m_pk17C;  // src: GUESS (confidence: low)
    char m_acPad180[0x8];  // src: GUESS (confidence: low)
    float m_f188;  // src: GUESS (confidence: low)
    float m_f18C;  // src: GUESS (confidence: low)
    char m_acPad190[0x60];  // src: GUESS (confidence: low)
    float m_f1F0;  // src: GUESS (confidence: low)
    float m_f1F4;  // src: GUESS (confidence: low)
    int m_i1F8;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part2_007faa00
{
    char m_acPad00[0x8];  // src: GUESS (confidence: low)
    Part3_007faa00* m_pk08;  // src: GUESS (confidence: low)
    Part4_007faa00* m_pk0C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part3_007faa00
{
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    float m_f0C;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part4_007faa00
{
    char m_acPad00[0xc];  // src: GUESS (confidence: low)
    float m_f0C;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part5_007faa00
{
    char m_acPad00[0x120];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part6_007faa00
{
    char m_acPad00[0x28];  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
    ListNode_0080afb0** m_pp2C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ListNode_0080afb0
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    float m_f0C;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    float m_f1C;  // src: GUESS (confidence: low)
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
    int m_i5C;  // src: GUESS (confidence: low)
    float m_f60;  // src: GUESS (confidence: low)
    int m_i64;  // src: GUESS (confidence: low)
    char m_acPad68[0x4];  // src: GUESS (confidence: low)
    float m_f6C;  // src: GUESS (confidence: low)
    float m_f70;  // src: GUESS (confidence: low)
    float m_f74;  // src: GUESS (confidence: low)
    float m_f78;  // src: GUESS (confidence: low)
    Part7_007faa00* m_pk7C;  // src: GUESS (confidence: low)
    Part1_007faa00* m_pk80;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part7_007faa00
{
    char m_acPad00[0x100];  // src: GUESS (confidence: low)
    int m_i100;  // src: GUESS (confidence: low)
    List_0080afb0* m_pk104;  // src: GUESS (confidence: low)
    char m_acPad108[0x4];  // src: GUESS (confidence: low)
    float m_f10C;  // src: GUESS (confidence: low)
    float m_f110;  // src: GUESS (confidence: low)
    float m_f114;  // src: GUESS (confidence: low)
    float m_f118;  // src: GUESS (confidence: low)
    char m_acPad11c[0x4];  // src: GUESS (confidence: low)
    float m_f120;  // src: GUESS (confidence: low)
    float m_f124;  // src: GUESS (confidence: low)
    float m_f128;  // src: GUESS (confidence: low)
    char m_acPad12c[0x4];  // src: GUESS (confidence: low)
    float m_f130;  // src: GUESS (confidence: low)
    float m_f134;  // src: GUESS (confidence: low)
    float m_f138;  // src: GUESS (confidence: low)
    char m_acPad13c[0x4];  // src: GUESS (confidence: low)
    float m_f140;  // src: GUESS (confidence: low)
    float m_f144;  // src: GUESS (confidence: low)
    float m_f148;  // src: GUESS (confidence: low)
    char m_acPad14c[0x10];  // src: GUESS (confidence: low)
    int m_i15C;  // src: GUESS (confidence: low)
    int m_i160;  // src: GUESS (confidence: low)
    Part1_007faa00* m_pk164;  // src: GUESS (confidence: low)
    char m_acPad168[0x104];  // src: GUESS (confidence: low)
    float m_f26C;  // src: GUESS (confidence: low)
    char m_acPad270[0x14];  // src: GUESS (confidence: low)
    Function1_007faa00 m_pfn284;  // src: GUESS (confidence: low)
    char m_acPad288[0x38];  // src: GUESS (confidence: low)
    Part8_007faa00* m_pk2C0;  // src: GUESS (confidence: low)
    char m_acPad2c4[0x5c];  // src: GUESS (confidence: low)
    BlockPool_00809ee0* m_pk320;  // src: GUESS (confidence: low)
    char m_acPad324[0xc];  // src: GUESS (confidence: low)
    float m_f330;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part8_007faa00
{
    char m_acPad00[0x88];  // src: GUESS (confidence: low)
    int m_i88;  // src: GUESS (confidence: low)
    BlockPool_00809ee0* m_pk8C;  // src: GUESS (confidence: low)
    Part6_007faa00* m_pk90;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct BlockPool_00809ee0
{
    char m_acPad00[0x8];  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00b2fc7c]
extern Function2_007faa00 g_00b2fc7c[];
// src: GUESS (confidence: low) [0x00809ee0]
int PoolTake_00809ee0(void**, BlockPool_00809ee0*, int);
// src: GUESS (confidence: low) [0x0080afb0]
void InsertNode_0080afb0(List_0080afb0*, ListNode_0080afb0*, int);
// src: GUESS (confidence: low) [0x00889ed0]
void fn_00889ed0();

// src: GUESS (confidence: low) [0x007faa00]
void UnkFn_00894970(Part7_007faa00* pkArg0)
{
    float fState;
    int iEntry;
    int iState;
    int iIndex;
    double dState;
    int iThird;
    float fSource;
    float fTarget;
    float fTo;
    float fData;
    float fItem;
    Part2_007faa00* pkCount;
    float fCount;
    float fFirst;
    unsigned int uiData;
    float afFlags[3];
    float afFrom[3];
    Part2_007faa00* pkIndex;
    float fFlags;
    Part6_007faa00* pkTo;
    float afItem[3];
    ListNode_0080afb0* pkNext;
    int iData;
    float fNext;
    float fIn;
    Part1_007faa00* pkStyle;
    int iTarget;
    float fBase;
    float fPos;
    pkStyle = pkArg0->m_pk164;
    pkTo = pkArg0->m_pk2C0->m_pk90;
    fIn = 1.0f;
    fNext = pkArg0->m_f10C * pkArg0->m_f26C;
    iData = pkArg0->m_i15C;
    if (iData > 0x400)
    {
        iData = 0x400;
    }
    if (iData + pkArg0->m_pk2C0->m_pk8C->m_i08 > pkArg0->m_pk2C0->m_i88)
    {
        iData = pkArg0->m_pk2C0->m_i88 - pkArg0->m_pk2C0->m_pk8C->m_i08;
    }
    if (pkArg0->m_pk2C0->m_pk8C != 0)
    {
        iData = PoolTake_00809ee0((void**)pkTo->m_pp2C, pkArg0->m_pk2C0->m_pk8C, iData);
    }
    else
    {
        iData = PoolTake_00809ee0((void**)pkTo->m_pp2C, pkArg0->m_pk320, iData);
    }
    pkTo->m_i28 = iData;
    for (iTarget = 0; iTarget < iData; iTarget = iTarget + 1)
    {
        pkNext = pkTo->m_pp2C[iTarget];
        pkNext->m_i64 = 0;
        pkNext->m_f20 = 0.0f;
        pkNext->m_f24 = 0.0f;
        pkNext->m_f28 = 0.0f;
        pkNext->m_f2C = 0.0f;
        pkNext->m_f40 = pkArg0->m_pk164->m_f10;
        pkNext->m_f44 = pkArg0->m_pk164->m_f14;
        pkNext->m_f48 = pkArg0->m_pk164->m_f18;
        pkNext->m_f4C = pkArg0->m_pk164->m_f1C;
        if (pkArg0->m_pfn284 != 0)
        {
            if ((pkArg0->m_i100 & 128) || pkStyle->m_i68 & 0x8000)
            {
                pkArg0->m_pfn284(pkArg0, &pkNext->m_f20, afItem);
            }
            else
            {
                if ((pkStyle->m_iE8 & 255) != 9)
                {
                    g_00b2fc7c[pkStyle->m_iE8 & 255](pkArg0, &pkNext->m_f20, afItem);
                }
                else
                {
                    pkArg0->m_pfn284(pkArg0, &pkNext->m_f20, afItem);
                }
            }
        }
        if (pkStyle->m_i170 & 3)
        {
            pkIndex = pkStyle->m_pk17C;
            if (pkStyle->m_i68 & 0x200)
            {
                pkNext->m_f20 = pkNext->m_f20 + pkIndex->m_pk08->m_f0C;
                pkNext->m_f28 = pkNext->m_f28 + pkIndex->m_pk08->m_f14;
                pkNext->m_f24 = pkNext->m_f24 + pkIndex->m_pk08->m_f10;
            }
        }
        iThird = rand() % 100;
        fPos = (float)iThird * 0.01f * (pkStyle->m_f64 - pkStyle->m_f60);
        fPos = fPos + pkStyle->m_f60;
        afItem[0] = afItem[0] * fPos;
        afItem[1] = afItem[1] * fPos;
        afItem[2] = afItem[2] * fPos;
        afFrom[0] = afItem[0] * pkArg0->m_f110 + afItem[1] * pkArg0->m_f120 + afItem[2] * pkArg0->m_f130;
        afFrom[1] = afItem[0] * pkArg0->m_f114 + afItem[1] * pkArg0->m_f124 + afItem[2] * pkArg0->m_f134;
        afItem[2] = afItem[0] * pkArg0->m_f118 + afItem[1] * pkArg0->m_f128 + afItem[2] * pkArg0->m_f138;
        afItem[0] = afFrom[0];
        afItem[1] = afFrom[1];
        pkNext->m_f30 = afItem[0];
        pkNext->m_f34 = afItem[1];
        pkNext->m_f38 = afItem[2];
        pkNext->m_f3C = 0.0f;
        if (pkArg0->m_pk164->m_i68 & 0x200000)
        {
            dState = -pkStyle->m_f7C;
            iIndex = rand() % 100;
            pkNext->m_f14 = dState - (float)iIndex * 0.01f * (pkStyle->m_f80 - pkStyle->m_f7C);
        }
        else
        {
            if (pkStyle->m_i68 & 0x400000)
            {
                iState = rand() % 100;
                pkNext->m_f14 = (float)iState * 0.01f * (pkStyle->m_f80 - pkStyle->m_f7C) + pkStyle->m_f7C;
            }
            else
            {
                iEntry = rand() % 100;
                fBase = (float)iEntry * 0.01f * (pkStyle->m_f80 - pkStyle->m_f7C) + pkStyle->m_f7C;
                if (rand() % 2)
                {
                    fState = fBase;
                }
                else
                {
                    fState = -fBase;
                }
                pkNext->m_f14 = fState;
            }
        }
        pkNext->m_f58 = pkNext->m_f14;
        if (pkStyle->m_i1F8 & 2)
        {
            pkNext->m_f14 = 0.0f;
        }
        fFlags = (float)(rand() % 100) * 0.01f * (pkStyle->m_f5C - pkStyle->m_f58) + pkStyle->m_f58;
        if (fFlags <= 0.0f)
        {
            fFlags = pkStyle->m_f5C * 0.5f;
        }
        pkNext->m_f1C = fFlags;
        pkNext->m_f50 = fNext;
        if (pkStyle->m_i1F8 & 1)
        {
            pkNext->m_f08 = ((float)(rand() % 100) * 0.01f * (pkStyle->m_f6C - pkStyle->m_fB8) + pkStyle->m_fB8) * fIn * pkArg0->m_f330;
            pkNext->m_f0C = pkNext->m_f08;
            pkNext->m_f10 = pkNext->m_f08;
        }
        else
        {
            pkNext->m_f08 = ((float)(rand() % 100) * 0.01f * (pkStyle->m_f6C - pkStyle->m_fB8) + pkStyle->m_fB8) * fIn * pkArg0->m_f330;
            pkNext->m_f0C = ((float)(rand() % 100) * 0.01f * (pkStyle->m_f70 - pkStyle->m_fBC) + pkStyle->m_fBC) * fIn * pkArg0->m_f330;
            pkNext->m_f10 = ((float)(rand() % 100) * 0.01f * (pkStyle->m_f74 - pkStyle->m_fC0) + pkStyle->m_fC0) * fIn * pkArg0->m_f330;
        }
        pkNext->m_f54 = pkNext->m_f08;
        pkNext->m_f60 = ((float)(rand() % 100) * 0.01f * (pkStyle->m_f1F4 - pkStyle->m_f1F0) + pkStyle->m_f1F0) * pkArg0->m_f330;
        afFlags[0] = pkNext->m_f20 * pkArg0->m_f110 + pkNext->m_f24 * pkArg0->m_f120 + pkNext->m_f28 * pkArg0->m_f130;
        afFlags[1] = pkNext->m_f20 * pkArg0->m_f114 + pkNext->m_f24 * pkArg0->m_f124 + pkNext->m_f28 * pkArg0->m_f134;
        pkNext->m_f28 = pkNext->m_f20 * pkArg0->m_f118 + pkNext->m_f24 * pkArg0->m_f128 + pkNext->m_f28 * pkArg0->m_f138;
        pkNext->m_f20 = afFlags[0];
        pkNext->m_f24 = afFlags[1];
        pkNext->m_f20 = pkNext->m_f20 + pkArg0->m_f140;
        pkNext->m_f24 = pkNext->m_f24 + pkArg0->m_f144;
        pkNext->m_f28 = pkNext->m_f28 + pkArg0->m_f148;
        pkNext->m_f40 = (pkStyle->m_f10);
        pkNext->m_f44 = (pkStyle->m_f14);
        pkNext->m_f48 = (pkStyle->m_f18);
        pkNext->m_f4C = (pkStyle->m_f1C);
        pkNext->m_i5C = 0;
        pkNext->m_i18 = 0;
        if (pkStyle->m_ui124 != 0 && pkStyle->m_i68 & 2)
        {
            if (pkNext->m_f50 == 0.0f && pkStyle->m_i68 & 4)
            {
                pkNext->m_i18 = (int)((float)(rand() % 100) * 0.01f * (int)pkStyle->m_ui124);
            }
            uiData = (unsigned int)(pkStyle->m_f108 * pkNext->m_f50) + pkNext->m_i18;
            if (pkStyle->m_i68 & 0x40000 && uiData >= pkStyle->m_ui124)
            {
                pkNext->m_i5C = pkStyle->m_ui124 - 1;
            }
            else
            {
                pkNext->m_i5C = uiData % pkStyle->m_ui124;
            }
            pkStyle->m_pk128 = pkStyle->m_pk12C + pkNext->m_i5C;
            pkArg0->m_i160 = pkNext->m_i5C;
        }
        if (pkStyle->m_i68 & 1)
        {
            pkNext->m_i18 = (int)((float)(rand() % 100) * 0.01f * (int)pkStyle->m_ui124);
        }
        else
        {
            pkNext->m_i18 = 0;
        }
        if (pkStyle->m_i68 & 0x100)
        {
            fCount = (float)(rand() % 100) * 0.01f * 6.282f;
            fFirst = (pkStyle->m_f18C - pkStyle->m_f188) * ((float)(rand() % 100) * 0.01f) + pkStyle->m_f188;
            if (!((int)(fFirst * 100.0f) % 2))
            {
                fFirst = fFirst * -1.0f;
            }
            pkNext->m_f6C = (float)sin(fCount) * fFirst;
            pkNext->m_f70 = 0.0f;
            pkNext->m_f74 = (float)cos(fCount) * fFirst;
            pkNext->m_f78 = 0.0f;
            if (pkStyle->m_i170 & 3)
            {
                fTarget = 0.0f;
                fTo = 0.0f;
                fData = 0.0f;
                fItem = sqrt(pkNext->m_f30 * pkNext->m_f30 + pkNext->m_f34 * pkNext->m_f34 + pkNext->m_f38 * pkNext->m_f38);
                pkCount = pkStyle->m_pk17C;
                pkNext->m_f20 = pkCount->m_pk08->m_f00 + pkNext->m_f6C;
                pkNext->m_f24 = pkCount->m_pk08->m_f04 + pkNext->m_f70;
                pkNext->m_f28 = pkCount->m_pk08->m_f08 + pkNext->m_f74;
                pkNext->m_f20 = pkNext->m_f20 + pkArg0->m_f140;
                pkNext->m_f24 = pkNext->m_f24 + pkArg0->m_f144;
                pkNext->m_f28 = pkNext->m_f28 + pkArg0->m_f148;
                fSource = sqrt(pkCount->m_pk0C->m_f0C * pkCount->m_pk0C->m_f0C + pkCount->m_pk0C->m_f10 * pkCount->m_pk0C->m_f10 + pkCount->m_pk0C->m_f14 * pkCount->m_pk0C->m_f14);
                if (fSource != 0.0f)
                {
                    fSource = 1.0f / fSource;
                    fTarget = pkCount->m_pk0C->m_f0C * fSource;
                    fTo = pkCount->m_pk0C->m_f10 * fSource;
                    fData = pkCount->m_pk0C->m_f14 * fSource;
                }
                fTarget = fTarget * fItem;
                fTo = fTo * fItem;
                fData = fData * fItem;
                pkNext->m_f30 = fTarget;
                pkNext->m_f34 = fTo;
                pkNext->m_f38 = fData;
            }
        }
        pkNext->m_i04 = 0;
        pkNext->m_i00 = 0;
        pkNext->m_pk7C = pkArg0;
        pkNext->m_pk80 = pkArg0->m_pk164;
        InsertNode_0080afb0(pkArg0->m_pk104, pkNext, 1);
    }
}
