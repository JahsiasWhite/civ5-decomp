// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast
// TODO

extern "C" double sqrt(double);  // src: LIB
extern "C" int rand();  // src: LIB

// src: GUESS (confidence: low)
struct Actor_007fc380;
// src: GUESS (confidence: low)
struct Part1_00801360;
// src: GUESS (confidence: low)
struct Part2_00801360;
// src: GUESS (confidence: low)
struct Unk_0089ba50;
// src: GUESS (confidence: low)
typedef float (*Function1_00801360)(Actor_007fc380*);
// src: GUESS (confidence: low)
typedef void (*Function2_00801360)(Actor_007fc380*);
// src: GUESS (confidence: low)
typedef int (*Function3_00801360)(Actor_007fc380*, float);
// src: GUESS (confidence: low)
struct Actor_007fc380
{
    char m_acPad00[0x100];  // src: GUESS (confidence: low)
    int m_i100;  // src: GUESS (confidence: low)
    Part2_00801360* m_pk104;  // src: GUESS (confidence: low)
    float m_f108;  // src: GUESS (confidence: low)
    float m_f10C;  // src: GUESS (confidence: low)
    char m_acPad110[0x30];  // src: GUESS (confidence: low)
    float m_f140;  // src: GUESS (confidence: low)
    float m_f144;  // src: GUESS (confidence: low)
    float m_f148;  // src: GUESS (confidence: low)
    char m_acPad14c[0x4];  // src: GUESS (confidence: low)
    float m_f150;  // src: GUESS (confidence: low)
    float m_f154;  // src: GUESS (confidence: low)
    float m_f158;  // src: GUESS (confidence: low)
    int m_i15C;  // src: GUESS (confidence: low)
    char m_acPad160[0x4];  // src: GUESS (confidence: low)
    Part1_00801360* m_pk164;  // src: GUESS (confidence: low)
    char m_acPad168[0x104];  // src: GUESS (confidence: low)
    float m_f26C;  // src: GUESS (confidence: low)
    char m_acPad270[0xc];  // src: GUESS (confidence: low)
    Function3_00801360 m_pfn27C;  // src: GUESS (confidence: low)
    char m_acPad280[0x1c];  // src: GUESS (confidence: low)
    Function1_00801360 m_pfn29C;  // src: GUESS (confidence: low)
    char m_acPad2a0[0x54];  // src: GUESS (confidence: low)
    float m_f2F4;  // src: GUESS (confidence: low)
    float m_f2F8;  // src: GUESS (confidence: low)
    float m_f2FC;  // src: GUESS (confidence: low)
    char m_acPad300[0x8];  // src: GUESS (confidence: low)
    float m_f308;  // src: GUESS (confidence: low)
    float m_f30C;  // src: GUESS (confidence: low)
    char m_acPad310[0x14];  // src: GUESS (confidence: low)
    float m_f324;  // src: GUESS (confidence: low)
    Function2_00801360 m_pfn328;  // src: GUESS (confidence: low)
    char m_acPad32c[0x4];  // src: GUESS (confidence: low)
    float m_f330;  // src: GUESS (confidence: low)
    float m_f334;  // src: GUESS (confidence: low)
    char m_acPad338[0xc];  // src: GUESS (confidence: low)
    float m_f344;  // src: GUESS (confidence: low)
    char m_acPad348[0x4];  // src: GUESS (confidence: low)
    float m_f34C;  // src: GUESS (confidence: low)
    float m_f350;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part1_00801360
{
    char m_acPad00[0x68];  // src: GUESS (confidence: low)
    int m_i68;  // src: GUESS (confidence: low)
    char m_acPad6c[0x60];  // src: GUESS (confidence: low)
    float m_fCC;  // src: GUESS (confidence: low)
    char m_acPadd0[0x14];  // src: GUESS (confidence: low)
    float m_fE4;  // src: GUESS (confidence: low)
    char m_acPade8[0x1c];  // src: GUESS (confidence: low)
    int m_i104;  // src: GUESS (confidence: low)
    char m_acPad108[0x8];  // src: GUESS (confidence: low)
    float m_f110;  // src: GUESS (confidence: low)
    char m_acPad114[0xd4];  // src: GUESS (confidence: low)
    float m_f1E8;  // src: GUESS (confidence: low)
    float m_f1EC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part2_00801360
{
    char m_acPad00[0x120];  // src: GUESS (confidence: low)
    int m_i120;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00b2fc5c]
extern float g_00b2fc5c;
// src: GUESS (confidence: low) [0x00b2fc60]
extern float g_00b2fc60;
// src: GUESS (confidence: low) [0x00b2fc64]
extern float g_00b2fc64;
// src: GUESS (confidence: low) [0x00b2fc78]
extern int g_00b2fc78;
// src: GUESS (confidence: low) [0x00801ae0]
void UpdateSmoothing_0089ba50(Unk_0089ba50*);
// src: GUESS (confidence: low) [0x00889ed0]
void fn_00889ed0();

// src: GUESS (confidence: low) [0x00801360]
void Advance_00801360(Actor_007fc380* pkArg0, float fArg1)
{
    float fEntry;
    float fSource;
    float fData;
    float fItem;
    float fCount;
    int iValue;
    float fValue;
    fValue = 0.0f;
    iValue = 0;
    pkArg0->m_f26C = 0.0f;
    if (!(pkArg0->m_i100 & 2))
    {
        return ;
    }
    fArg1 = fArg1 * pkArg0->m_pk164->m_f110;
    pkArg0->m_f26C = fArg1;
    pkArg0->m_f150 = g_00b2fc5c;
    pkArg0->m_f154 = g_00b2fc60;
    pkArg0->m_f158 = g_00b2fc64;
    pkArg0->m_f150 = pkArg0->m_f150 * pkArg0->m_f330;
    pkArg0->m_f154 = pkArg0->m_f154 * pkArg0->m_f330;
    pkArg0->m_f158 = pkArg0->m_f158 * pkArg0->m_f330;
    if (!(pkArg0->m_pk164->m_i68 & 0x80000000))
    {
        if (pkArg0->m_pfn29C != 0)
        {
            pkArg0->m_f308 = pkArg0->m_pfn29C(pkArg0);
        }
        if (g_00b2fc78 != 0)
        {
            UpdateSmoothing_0089ba50((Unk_0089ba50*)pkArg0);
        }
    }
    if (!(pkArg0->m_i100 & 1))
    {
        pkArg0->m_f108 = pkArg0->m_f108 + fArg1;
        if (pkArg0->m_f324 > 0.0f && pkArg0->m_f108 >= pkArg0->m_f324 && pkArg0->m_pfn328 != 0)
        {
            pkArg0->m_pfn328(pkArg0);
        }
        if (!(pkArg0->m_i100 & 8))
        {
            if (pkArg0->m_pfn27C != 0)
            {
                iValue = pkArg0->m_pfn27C(pkArg0, fArg1);
            }
            else
            {
                fSource = 0.0f;
                fValue = pkArg0->m_pk164->m_fCC * fArg1 * pkArg0->m_f30C * pkArg0->m_f334;
                fData = pkArg0->m_f140 - pkArg0->m_f2F4;
                fItem = pkArg0->m_f144 - pkArg0->m_f2F8;
                fCount = pkArg0->m_f148 - pkArg0->m_f2FC;
                fSource = sqrt(fData * fData + fItem * fItem + fCount * fCount);
                if (fSource > pkArg0->m_f344)
                {
                    fEntry = fSource * 0.016666668f * pkArg0->m_pk164->m_f110;
                    fValue = pkArg0->m_pk164->m_fCC * fEntry * pkArg0->m_f30C * pkArg0->m_f334 + fValue;
                }
                iValue = (int)fValue;
                pkArg0->m_f10C = fValue - (float)iValue + pkArg0->m_f10C;
                if (pkArg0->m_f10C >= 1.0f)
                {
                    pkArg0->m_f10C = 0.0f;
                    iValue = iValue + 1;
                }
                if (pkArg0->m_pk164->m_i104 > 0)
                {
                    pkArg0->m_f350 = pkArg0->m_pk164->m_f1E8 + (float)(rand() % 100) * 0.01f * (pkArg0->m_pk164->m_f1EC - pkArg0->m_pk164->m_f1E8);
                    if (pkArg0->m_f350 < fArg1 && pkArg0->m_f350 > 0.0f)
                    {
                        iValue = (int)((float)pkArg0->m_pk164->m_i104 * (pkArg0->m_f34C / pkArg0->m_f350) < pkArg0->m_pk164->m_fE4 - (float)pkArg0->m_pk104->m_i120 ? (float)pkArg0->m_pk164->m_i104 * (pkArg0->m_f34C / pkArg0->m_f350) : pkArg0->m_pk164->m_fE4 - (float)pkArg0->m_pk104->m_i120) + iValue;
                        pkArg0->m_f34C = 0.0f;
                    }
                    else
                    {
                        if (pkArg0->m_f34C > pkArg0->m_f350 && pkArg0->m_f350 > 0.0f)
                        {
                            iValue = (int)((float)pkArg0->m_pk164->m_i104 < pkArg0->m_pk164->m_fE4 - (float)pkArg0->m_pk104->m_i120 ? (float)pkArg0->m_pk164->m_i104 : pkArg0->m_pk164->m_fE4 - (float)pkArg0->m_pk104->m_i120) + iValue;
                            pkArg0->m_f34C = 0.0f;
                        }
                    }
                }
                pkArg0->m_f34C = pkArg0->m_f34C + fArg1;
                if (pkArg0->m_pk164->m_i68 & 0x40000000 && iValue > 1)
                {
                    iValue = 1;
                }
            }
            if (iValue + pkArg0->m_pk104->m_i120 > (int)(pkArg0->m_f30C * pkArg0->m_pk164->m_fE4))
            {
                iValue = (int)(pkArg0->m_f30C * pkArg0->m_pk164->m_fE4) - pkArg0->m_pk104->m_i120;
            }
        }
    }
    else
    {
        pkArg0->m_f26C = 0.0f;
    }
    if (iValue < 0)
    {
        iValue = 0;
    }
    pkArg0->m_i15C = iValue;
}
