// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast
// TODO

extern "C" int rand();  // src: LIB
extern "C" double sin(double);  // src: LIB
extern "C" double cos(double);  // src: LIB

// src: GUESS (confidence: low)
struct Part1_00805810;
// src: GUESS (confidence: low)
struct Part2_00805810;
// src: GUESS (confidence: low)
struct Part3_00805810;
// src: GUESS (confidence: low)
struct Part4_00805810;
// src: GUESS (confidence: low)
struct Part5_00805810;
// src: GUESS (confidence: low)
struct Part6_00805810;
// src: GUESS (confidence: low)
struct Part7_00805810;
// src: GUESS (confidence: low)
struct Part1_00805810
{
    int m_i00;  // src: GUESS (confidence: low)
    char m_acPad04[0x4];  // src: GUESS (confidence: low)
    Part3_00805810* m_pk08;  // src: GUESS (confidence: low)
    Part2_00805810* m_pk0C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part2_00805810
{
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part3_00805810
{
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part4_00805810
{
    char m_acPad00[0x164];  // src: GUESS (confidence: low)
    Part5_00805810* m_pk164;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part5_00805810
{
    char m_acPad00[0x60];  // src: GUESS (confidence: low)
    float m_f60;  // src: GUESS (confidence: low)
    float m_f64;  // src: GUESS (confidence: low)
    char m_acPad68[0x108];  // src: GUESS (confidence: low)
    int m_i170;  // src: GUESS (confidence: low)
    char m_acPad174[0x8];  // src: GUESS (confidence: low)
    Part1_00805810* m_pk17C;  // src: GUESS (confidence: low)
    char m_acPad180[0x8];  // src: GUESS (confidence: low)
    float m_f188;  // src: GUESS (confidence: low)
    float m_f18C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part6_00805810
{
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part7_00805810
{
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00889ed0]
void fn_00889ed0();

// src: GUESS (confidence: low) [0x00805810]
void UnkFn_0089f780(Part4_00805810* pkArg0, Part6_00805810* pkArg1, Part7_00805810* pkArg2)
{
    int iCount;
    float fFrom;
    Part1_00805810* pkState;
    int iEntry;
    float afCount[3];
    float fState;
    float fLeft;
    float fEntry;
    float fThird;
    float fTotal;
    float fTrack;
    int iLast;
    float fSource;
    float fTarget;
    float fTo;
    float afLeft[16];
    float fSecond;
    float fName;
    float fStart;
    float fRight;
    float fData;
    float fItem;
    float fOld;
    float fNew;
    float fCount;
    float fFirst;
    float fValue;
    float fIndex;
    float fFlags;
    Part1_00805810* pkIndex;
    float fNext;
    float fIn;
    float fBase;
    float fPos;
    float fTemp;
    float fStateNow;
    int iData;
    if (pkArg0->m_pk164->m_i170 == 0)
    {
        pkArg1->m_f00 = 0.0f;
        pkArg1->m_f04 = 0.0f;
        pkArg1->m_f08 = 0.0f;
        pkArg2->m_f00 = 0.0f;
        pkArg2->m_f04 = 0.0f;
        pkArg2->m_f08 = 0.0f;
        return ;
    }
    if (pkArg0->m_pk164->m_i170 & 1)
    {
        pkIndex = pkArg0->m_pk164->m_pk17C;
        iData = rand() % pkIndex->m_i00;
        iLast = iData + 1 >= pkIndex->m_i00 ? iData : iData + 1;
        fSecond = (float)(rand() % 100) * 0.01f;
        fIndex = (float)(rand() % 100) * 0.01f * 6.282f;
        fSource = 1.0f;
        fTarget = 0.0f;
        fTo = 0.0f;
        fName = 0.0f;
        fStart = 1.0f;
        fRight = 0.0f;
        fPos = 0.0f;
        fTemp = 0.0f;
        fStateNow = 1.0f;
        fCount = 0.0f;
        fFirst = 0.0f;
        fValue = 0.0f;
        fFlags = pkArg0->m_pk164->m_f188 + (pkArg0->m_pk164->m_f18C - pkArg0->m_pk164->m_f188) * ((float)(rand() % 100) * 0.01f);
        if (!((int)(fFlags * 100.0f) % 2))
        {
            fFlags = fFlags * -1.0f;
        }
        fData = (float)sin(fIndex) * fFlags;
        fItem = 0.0f;
        fOld = (float)cos(fIndex) * fFlags;
        fNew = 0.0f;
        fNext = (pkIndex->m_pk0C[iLast].m_f00);
        fIn = pkIndex->m_pk0C[iLast].m_f04;
        fBase = pkIndex->m_pk0C[iLast].m_f08;
        fCount = fNext * fSource + fIn * fTarget + fBase * fTo;
        fFirst = fNext * fName + fIn * fStart + fBase * fRight;
        fValue = fNext * fPos + fIn * fTemp + fBase * fStateNow;
        fThird = cos(fFirst);
        fLeft = sin(fFirst);
        fTrack = cos(fValue);
        fEntry = sin(fValue);
        fState = cos(fCount);
        fTotal = sin(fCount);
        afLeft[0] = fTrack * fState;
        afLeft[1] = -fTrack * fTotal;
        afLeft[2] = fEntry;
        afLeft[4] = fThird * fTotal + fLeft * fEntry * fState;
        afLeft[5] = fThird * fState - fLeft * fEntry * fTotal;
        afLeft[6] = -fLeft * fTrack;
        afLeft[8] = fLeft * fTotal - fThird * fEntry * fState;
        afLeft[9] = fLeft * fState + fThird * fEntry * fTotal;
        afLeft[10] = fThird * fTrack;
        afCount[0] = fData * afLeft[0] + fItem * afLeft[4] + fOld * afLeft[8];
        afCount[1] = fData * afLeft[1] + fItem * afLeft[5] + fOld * afLeft[9];
        fOld = fData * afLeft[2] + fItem * afLeft[6] + fOld * afLeft[10];
        fData = afCount[0];
        fItem = afCount[1];
        pkArg1->m_f00 = fData + pkIndex->m_pk08[iData].m_f00 + pkIndex->m_pk0C[iLast].m_f00 * fSecond;
        pkArg1->m_f04 = fItem + pkIndex->m_pk08[iData].m_f04 + pkIndex->m_pk0C[iLast].m_f04 * fSecond;
        pkArg1->m_f08 = fOld + pkIndex->m_pk08[iData].m_f08 + pkIndex->m_pk0C[iLast].m_f08 * fSecond;
        pkArg2->m_f00 = 0.0f;
        pkArg2->m_f04 = 0.1f * pkArg0->m_pk164->m_f60 + (pkArg0->m_pk164->m_f64 - pkArg0->m_pk164->m_f60) * ((float)(rand() % 100) * 0.01f);
        pkArg2->m_f08 = 0.0f;
        return ;
    }
    if (pkArg0->m_pk164->m_i170 & 2)
    {
        pkState = pkArg0->m_pk164->m_pk17C;
        iEntry = rand() % pkState->m_i00;
        iCount = iEntry + 1 > pkState->m_i00 ? iEntry : iEntry + 1;
        fFrom = (float)(rand() % 100) * 0.01f;
        pkArg1->m_f00 = pkState->m_pk08[iEntry].m_f00 + pkState->m_pk0C[iCount].m_f00 * fFrom;
        pkArg1->m_f04 = pkState->m_pk08[iEntry].m_f04 + pkState->m_pk0C[iCount].m_f04 * fFrom;
        pkArg1->m_f08 = pkState->m_pk08[iEntry].m_f08 + pkState->m_pk0C[iCount].m_f08 * fFrom;
        pkArg2->m_f00 = 0.0f;
        pkArg2->m_f04 = 0.1f * pkArg0->m_pk164->m_f60 + (pkArg0->m_pk164->m_f64 - pkArg0->m_pk164->m_f60) * ((float)(rand() % 100) * 0.01f);
        pkArg2->m_f08 = 0.0f;
    }
}
