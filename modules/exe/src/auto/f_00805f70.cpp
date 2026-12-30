// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast
// TODO

extern "C" double cos(double);  // src: LIB
extern "C" double sin(double);  // src: LIB
extern "C" double sqrt(double);  // src: LIB

// src: GUESS (confidence: low)
struct Context_00805390;
// src: GUESS (confidence: low)
struct Part1_00805f70;
// src: GUESS (confidence: low)
struct Part2_00805f70;
// src: GUESS (confidence: low)
struct Part3_00805f70;
// src: GUESS (confidence: low)
struct Part4_00805f70;
// src: GUESS (confidence: low)
struct Part1_00805f70
{
    int m_i00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    Part2_00805f70* m_pk08;  // src: GUESS (confidence: low)
    Part3_00805f70* m_pk0C;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    float m_f18;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part2_00805f70
{
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part3_00805f70
{
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Context_00805390
{
    char m_acPad00[0x110];  // src: GUESS (confidence: low)
    float m_af110[16];  // src: GUESS (confidence: low)
    char m_acPad150[0x14];  // src: GUESS (confidence: low)
    Part4_00805f70* m_pk164;  // src: GUESS (confidence: low)
    char m_acPad168[0x13c];  // src: GUESS (confidence: low)
    float m_f2A4;  // src: GUESS (confidence: low)
    float m_f2A8;  // src: GUESS (confidence: low)
    char m_acPad2ac[0x18];  // src: GUESS (confidence: low)
    float m_af2C4[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part4_00805f70
{
    char m_acPad00[0x68];  // src: GUESS (confidence: low)
    int m_i68;  // src: GUESS (confidence: low)
    char m_acPad6c[0x104];  // src: GUESS (confidence: low)
    int m_i170;  // src: GUESS (confidence: low)
    char m_acPad174[0x8];  // src: GUESS (confidence: low)
    Part1_00805f70* m_pk17C;  // src: GUESS (confidence: low)
    char m_acPad180[0xc];  // src: GUESS (confidence: low)
    float m_f18C;  // src: GUESS (confidence: low)
    float m_f190;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00889ed0]
void fn_00889ed0();

// src: GUESS (confidence: low) [0x00805f70]
void Prepare_00805390(Context_00805390* pkArg0, float fArg1)
{
    float fState;
    int iEntry;
    float fEntry;
    float fSource;
    float fData;
    float fItem;
    float fCount;
    Part1_00805f70* pkIndex;
    fEntry = 0.0f;
    iEntry = 0;
    fSource = 0.0f;
    fData = 0.0f;
    fItem = 0.0f;
    fCount = 1.0f;
    if (!(pkArg0->m_pk164->m_i170 & 3))
    {
        return ;
    }
    pkIndex = pkArg0->m_pk164->m_pk17C;
    if (pkArg0->m_pk164->m_i170 & 4)
    {
        fEntry = pkArg0->m_f2A4;
        iEntry = (int)fEntry;
        if (iEntry >= pkIndex->m_i00 - 1)
        {
            iEntry = 0;
            pkArg0->m_f2A4 = 0.0f;
        }
    }
    else
    {
        fEntry = pkArg0->m_f2A4 / pkIndex->m_f04;
        fEntry = (float)pkIndex->m_i00 * fEntry;
        iEntry = (int)fEntry;
        if (iEntry >= pkIndex->m_i00 - 1)
        {
            iEntry = iEntry - pkIndex->m_i00;
            if (pkArg0->m_f2A4 >= pkIndex->m_f04)
            {
                pkArg0->m_f2A4 = pkArg0->m_f2A4 - pkIndex->m_f04;
            }
        }
    }
    if (iEntry < 0 || iEntry >= pkIndex->m_i00 - 1)
    {
        iEntry = 0;
        pkArg0->m_f2A4 = 0.0f;
        fEntry = 0.0f;
    }
    fSource = pkIndex->m_pk08[iEntry].m_f00 + pkIndex->m_pk0C[iEntry + 1].m_f00 * (fEntry - (float)(int)fEntry);
    fData = pkIndex->m_pk08[iEntry].m_f04 + pkIndex->m_pk0C[iEntry + 1].m_f04 * (fEntry - (float)(int)fEntry);
    fItem = pkIndex->m_pk08[iEntry].m_f08 + pkIndex->m_pk0C[iEntry + 1].m_f08 * (fEntry - (float)(int)fEntry);
    fSource = fSource - pkIndex->m_pk08->m_f00;
    fData = fData - pkIndex->m_pk08->m_f04;
    fItem = fItem - pkIndex->m_pk08->m_f08;
    if (pkArg0->m_pk164->m_i68 & 0x400)
    {
        fState = pkArg0->m_pk164->m_f18C;
        if (pkArg0->m_pk164->m_i68 & 0x800)
        {
            float afData[3];
            float fTarget;
            float fTo;
            float fSecond;
            float fName;
            float fStart;
            float fEnd;
            float fFirst;
            float fValue;
            float fIndex;
            float fFlags;
            float fNext;
            float fIn;
            float fBase;
            float afItem[16];
            fFlags = fState;
            fNext = 0.0f;
            fIn = 0.0f;
            fBase = 0.0f;
            float afRight[4] = { pkIndex->m_pk0C[iEntry + 1].m_f00, pkIndex->m_pk0C[iEntry + 1].m_f04,
                pkIndex->m_pk0C[iEntry + 1].m_f08 };
            fStart = afRight[0];
            fEnd = afRight[1];
            fFirst = afRight[2];
            fName = cos(pkArg0->m_f2A8);
            fSecond = sin(pkArg0->m_f2A8);
            fTarget = sqrt(fStart * fStart + fEnd * fEnd + fFirst * fFirst);
            if (fTarget != 0.0f)
            {
                fTarget = 1.0f / fTarget;
                fStart = fStart * fTarget;
                fEnd = fEnd * fTarget;
                fFirst = fFirst * fTarget;
            }
            fValue = fStart;
            fIndex = fEnd;
            fTo = fFirst;
            afItem[0] = (1.0f - fName) * fValue * fValue + fName;
            afItem[4] = (1.0f - fName) * fValue * fIndex + fSecond * fTo;
            afItem[8] = (1.0f - fName) * fValue * fTo - fSecond * fIndex;
            afItem[1] = (1.0f - fName) * fValue * fIndex - fTo * fSecond;
            afItem[5] = (1.0f - fName) * fIndex * fIndex + fName;
            afItem[9] = (1.0f - fName) * fIndex * fTo + fValue * fSecond;
            afItem[2] = (1.0f - fName) * fValue * fTo + fSecond * fIndex;
            afItem[6] = (1.0f - fName) * fIndex * fTo - fSecond * fValue;
            afItem[10] = (1.0f - fName) * fTo * fTo + fName;
            afData[0] = fFlags * afItem[0] + fNext * afItem[4] + fIn * afItem[8];
            afData[1] = fFlags * afItem[1] + fNext * afItem[5] + fIn * afItem[9];
            fIn = fFlags * afItem[2] + fNext * afItem[6] + fIn * afItem[10];
            fFlags = afData[0];
            fNext = afData[1];
            fSource = fSource + fFlags;
            fData = fData + fNext;
            fItem = fItem + fIn;
        }
        else
        {
            if (pkArg0->m_pk164->m_i68 & 0x1000)
            {
                fData = (float)sin(pkArg0->m_f2A8) * fState + fData;
                fItem = (float)cos(pkArg0->m_f2A8) * fState + fItem;
            }
            else
            {
                if (pkArg0->m_pk164->m_i68 & 0x2000)
                {
                    fSource = (float)sin(pkArg0->m_f2A8) * fState + fSource;
                    fItem = (float)cos(pkArg0->m_f2A8) * fState + fItem;
                }
                else
                {
                    if (pkArg0->m_pk164->m_i68 & 0x4000)
                    {
                        fSource = (float)sin(pkArg0->m_f2A8) * fState + fSource;
                        fData = (float)cos(pkArg0->m_f2A8) * fState + fData;
                    }
                }
            }
        }
        pkArg0->m_f2A8 = pkArg0->m_pk164->m_f190 * fArg1 + pkArg0->m_f2A8;
    }
    {
        float* pfData;
        float* pfItem;
        pfItem = pkArg0->m_af2C4;
        pfData = pkArg0->m_af110;
        *pfItem = *pfData;
        ++pfItem;
        ++pfData;
        *pfItem = *pfData;
        ++pfItem;
        ++pfData;
        *pfItem = *pfData;
        ++pfItem;
        ++pfData;
        *pfItem = *pfData;
        ++pfItem;
        ++pfData;
        *pfItem = *pfData;
        ++pfItem;
        ++pfData;
        *pfItem = *pfData;
        ++pfItem;
        ++pfData;
        *pfItem = *pfData;
        ++pfItem;
        ++pfData;
        *pfItem = *pfData;
        ++pfItem;
        ++pfData;
        *pfItem = *pfData;
        ++pfItem;
        ++pfData;
        *pfItem = *pfData;
        ++pfItem;
        ++pfData;
        *pfItem = *pfData;
        ++pfItem;
        ++pfData;
        *pfItem = *pfData;
        ++pfItem;
        ++pfData;
        *pfItem = *pfData;
        ++pfItem;
        ++pfData;
        *pfItem = *pfData;
        ++pfItem;
        ++pfData;
        *pfItem = *pfData;
        ++pfItem;
        ++pfData;
        *pfItem = *pfData;
    }
    {
        float afEntry[3];
        afEntry[0] = fSource * pkArg0->m_af110[0] + fData * pkArg0->m_af110[4] + fItem * pkArg0->m_af110[8];
        afEntry[1] = fSource * pkArg0->m_af110[1] + fData * pkArg0->m_af110[5] + fItem * pkArg0->m_af110[9];
        fItem = fSource * pkArg0->m_af110[2] + fData * pkArg0->m_af110[6] + fItem * pkArg0->m_af110[10];
        fSource = afEntry[0];
        fData = afEntry[1];
    }
    {
        float* pfEntry;
        pfEntry = pkArg0->m_af110;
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
        *pfEntry = 0.0f;
        ++pfEntry;
        *pfEntry = 0.0f;
        ++pfEntry;
        *pfEntry = 0.0f;
        ++pfEntry;
        *pfEntry = 1.0f;
    }
    pkArg0->m_af110[12] = fSource + pkIndex->m_f10;
    pkArg0->m_af110[13] = fData + pkIndex->m_f14;
    pkArg0->m_af110[14] = fItem + pkIndex->m_f18;
    pkArg0->m_f2A4 = fArg1 * pkArg0->m_pk164->m_f190 + pkArg0->m_f2A4;
}
