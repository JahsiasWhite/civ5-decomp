// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast
// TODO

extern "C" void qsort(void*, unsigned int, unsigned int, int (*)(const void*, const void*));  // src: LIB

// src: GUESS (confidence: low)
struct ClassifiedObject_007fd7f0;
// src: GUESS (confidence: low)
struct Part1_007fbb90;
// src: GUESS (confidence: low)
struct Part2_007fbb90;
// src: GUESS (confidence: low)
struct Part3_007fbb90;
// src: GUESS (confidence: low)
struct Part4_007fbb90;
// src: GUESS (confidence: low)
struct Part5_007fbb90;
// src: GUESS (confidence: low)
struct Part6_007fbb90;
// src: GUESS (confidence: low)
struct Part7_007fbb90;
// src: GUESS (confidence: low)
struct Part8_007fbb90;
// src: GUESS (confidence: low)
typedef void (*Function1_007fbb90)(Part6_007fbb90*, Part3_007fbb90*);
// src: GUESS (confidence: low)
typedef void (*Function2_007fbb90)(Part6_007fbb90*, Part3_007fbb90*);
// src: GUESS (confidence: low)
struct Part1_007fbb90
{
    char m_acPad00[0xc];  // src: GUESS (confidence: low)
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
    char m_acPad60[0x30];  // src: GUESS (confidence: low)
    Part2_007fbb90* m_pk90;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part2_007fbb90
{
    char m_acPad00[0x18];  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    Part3_007fbb90** m_pp1C;  // src: GUESS (confidence: low)
    char m_acPad20[0x8];  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
    Part3_007fbb90** m_pp2C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part4_007fbb90
{
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    float m_f0C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part3_007fbb90
{
    Part3_007fbb90* m_pk00;  // src: GUESS (confidence: low)
    char m_acPad04[0x18];  // src: GUESS (confidence: low)
    float m_f1C;  // src: GUESS (confidence: low)
    Part4_007fbb90 m_k20;  // src: GUESS (confidence: low)
    char m_acPad30[0x20];  // src: GUESS (confidence: low)
    float m_f50;  // src: GUESS (confidence: low)
    char m_acPad54[0x8];  // src: GUESS (confidence: low)
    int m_i5C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ClassifiedObject_007fd7f0
{
    char m_acPad00[0x68];  // src: GUESS (confidence: low)
    int m_i68;  // src: GUESS (confidence: low)
    char m_acPad6c[0xb8];  // src: GUESS (confidence: low)
    int m_i124;  // src: GUESS (confidence: low)
    Part5_007fbb90* m_pk128;  // src: GUESS (confidence: low)
    Part5_007fbb90* m_pk12C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part5_007fbb90
{
    char m_acPad00[0x120];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part6_007fbb90
{
    char m_acPad00[0x100];  // src: GUESS (confidence: low)
    int m_i100;  // src: GUESS (confidence: low)
    Part7_007fbb90* m_pk104;  // src: GUESS (confidence: low)
    char m_acPad108[0x58];  // src: GUESS (confidence: low)
    int m_i160;  // src: GUESS (confidence: low)
    ClassifiedObject_007fd7f0* m_pk164;  // src: GUESS (confidence: low)
    char m_acPad168[0x118];  // src: GUESS (confidence: low)
    Function2_007fbb90 m_pfn280;  // src: GUESS (confidence: low)
    char m_acPad284[0xc];  // src: GUESS (confidence: low)
    Function1_007fbb90 m_pfn290;  // src: GUESS (confidence: low)
    char m_acPad294[0x2c];  // src: GUESS (confidence: low)
    Part1_007fbb90* m_pk2C0;  // src: GUESS (confidence: low)
    char m_acPad2c4[0x5c];  // src: GUESS (confidence: low)
    Part8_007fbb90* m_pk320;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part7_007fbb90
{
    char m_acPad00[0x120];  // src: GUESS (confidence: low)
    int m_i120;  // src: GUESS (confidence: low)
    Part3_007fbb90* m_pk124;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part8_007fbb90
{
    char m_acPad00[0x14];  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x02c72cb4]
extern int g_02c72cb4;
// src: GUESS (confidence: low) [0x007fd7f0]
int GetCategory_007fd7f0(ClassifiedObject_007fd7f0*);
// src: GUESS (confidence: low) [0x00801a20]
int CompareKeyDescending_00801a20(void const*, void const*);
// src: GUESS (confidence: low) [0x00801a80]
int CompareKeyAscending_00801a80(void const*, void const*);

// src: GUESS (confidence: low) [0x007fbb90]
void UnkFn_00895b00(Part6_007fbb90* pkArg0)
{
    int iCount;
    float afTarget[4];
    float fFrom;
    float fLast;
    float fEntry;
    float fThird;
    Part4_007fbb90* pkEntry;
    Part2_007fbb90* pkSource;
    int iLast;
    Part3_007fbb90* pkData;
    Part3_007fbb90* pkFrom;
    ClassifiedObject_007fd7f0* pkCount;
    int iValue;
    Part1_007fbb90* pkTarget;
    pkTarget = pkArg0->m_pk2C0;
    pkCount = pkArg0->m_pk164;
    iLast = pkArg0->m_pk104->m_i120;
    iValue = GetCategory_007fd7f0(pkCount) == 2;
    pkSource = pkArg0->m_pk2C0->m_pk90;
    if (!(pkTarget->m_i0C & 16))
    {
        pkSource->m_i18 = 0;
    }
    pkSource->m_i28 = 0;
    if (g_02c72cb4 != 0)
    {
        pkFrom = (Part3_007fbb90*)(pkArg0->m_pk320->m_i14 + 16);
    }
    else
    {
        pkFrom = pkArg0->m_pk104->m_pk124;
    }
    while (iLast != 0)
    {
        pkData = pkFrom->m_pk00;
        --iLast;
        if (pkFrom->m_f50 >= pkFrom->m_f1C)
        {
            if (pkSource->m_i28 < 0x2000)
            {
                pkSource->m_pp2C[pkSource->m_i28] = pkFrom;
                ++pkSource->m_i28;
            }
            pkFrom = pkData;
            continue;
        }
        if (pkCount->m_i124 != 0 && pkCount->m_i68 & 2)
        {
            pkCount->m_pk128 = pkCount->m_pk12C + pkFrom->m_i5C;
            pkArg0->m_i160 = pkFrom->m_i5C;
        }
        if (pkCount->m_i124 != 0 && pkCount->m_i68 & 1)
        {
            pkCount->m_pk128 = pkCount->m_pk12C + pkFrom->m_i5C;
            pkArg0->m_i160 = pkFrom->m_i5C;
        }
        if (iValue == 0 && ((pkTarget->m_i0C & 8) || pkTarget->m_i0C & 16))
        {
            if (pkTarget->m_i0C & 2)
            {
                pkEntry = &pkFrom->m_k20;
                afTarget[0] = pkEntry->m_f00 * pkTarget->m_f20 + pkEntry->m_f04 * pkTarget->m_f30 + pkEntry->m_f08 * pkTarget->m_f40 + pkEntry->m_f0C * pkTarget->m_f50;
                afTarget[1] = pkEntry->m_f00 * pkTarget->m_f24 + pkEntry->m_f04 * pkTarget->m_f34 + pkEntry->m_f08 * pkTarget->m_f44 + pkEntry->m_f0C * pkTarget->m_f54;
                afTarget[2] = pkEntry->m_f00 * pkTarget->m_f28 + pkEntry->m_f04 * pkTarget->m_f38 + pkEntry->m_f08 * pkTarget->m_f48 + pkEntry->m_f0C * pkTarget->m_f58;
                afTarget[3] = pkEntry->m_f00 * pkTarget->m_f2C + pkEntry->m_f04 * pkTarget->m_f3C + pkEntry->m_f08 * pkTarget->m_f4C + pkEntry->m_f0C * pkTarget->m_f5C;
                fFrom = afTarget[0];
                fLast = afTarget[1];
                fEntry = afTarget[2];
                fThird = afTarget[3];
                pkFrom->m_k20.m_f0C = fEntry;
            }
            else
            {
                pkFrom->m_k20.m_f0C = 0.0f;
            }
            pkSource->m_pp1C[pkSource->m_i18] = pkFrom;
            ++pkSource->m_i18;
        }
        else
        {
            if (pkArg0->m_pfn290 != 0 && pkArg0->m_i100 & 4)
            {
                pkArg0->m_pfn290(pkArg0, pkFrom);
            }
            else
            {
                if (pkArg0->m_pfn280 != 0 && pkArg0->m_i100 & 4)
                {
                    pkArg0->m_pfn280(pkArg0, pkFrom);
                }
            }
        }
        pkFrom = pkData;
    }
    if (iValue == 0 && pkTarget->m_i0C & 8 && !(pkTarget->m_i0C & 16))
    {
        if (pkTarget->m_i0C & 4)
        {
            qsort(pkSource->m_pp1C, pkSource->m_i18, 4, CompareKeyDescending_00801a20);
        }
        else
        {
            qsort(pkSource->m_pp1C, pkSource->m_i18, 4, CompareKeyAscending_00801a80);
        }
        for (iCount = 0; iCount < pkSource->m_i18; ++iCount)
        {
            pkFrom = pkSource->m_pp1C[iCount];
            pkFrom->m_k20.m_f0C = 0.0f;
            if (pkArg0->m_pfn290 != 0 && pkArg0->m_i100 & 4)
            {
                pkArg0->m_pfn290(pkArg0, pkFrom);
            }
            else
            {
                if (pkArg0->m_pfn280 != 0 && pkArg0->m_i100 & 4)
                {
                    pkArg0->m_pfn280(pkArg0, pkFrom);
                }
            }
        }
        pkSource->m_i18 = 0;
    }
}
