// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast
// TODO

extern "C" double sqrt(double);  // src: LIB
extern "C" double cos(double);  // src: LIB
extern "C" double sin(double);  // src: LIB

// src: GUESS (confidence: low)
struct Node_008053d0;
// src: GUESS (confidence: low)
struct Owner_008053d0;
// src: GUESS (confidence: low)
struct Part1_00806c00;
// src: GUESS (confidence: low)
struct Part2_00806c00;
// src: GUESS (confidence: low)
struct Part3_00806c00;
// src: GUESS (confidence: low)
struct Part4_00806c00;
// src: GUESS (confidence: low)
struct Part5_00806c00;
// src: GUESS (confidence: low)
struct Part1_00806c00
{
    int m_i00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    Part2_00806c00* m_pk08;  // src: GUESS (confidence: low)
    Part3_00806c00* m_pk0C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part2_00806c00
{
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part3_00806c00
{
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part4_00806c00
{
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    float m_f0C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Owner_008053d0
{
    char m_acPad00[0x110];  // src: GUESS (confidence: low)
    float m_f110;  // src: GUESS (confidence: low)
    float m_f114;  // src: GUESS (confidence: low)
    float m_f118;  // src: GUESS (confidence: low)
    float m_f11C;  // src: GUESS (confidence: low)
    float m_f120;  // src: GUESS (confidence: low)
    float m_f124;  // src: GUESS (confidence: low)
    float m_f128;  // src: GUESS (confidence: low)
    float m_f12C;  // src: GUESS (confidence: low)
    float m_f130;  // src: GUESS (confidence: low)
    float m_f134;  // src: GUESS (confidence: low)
    float m_f138;  // src: GUESS (confidence: low)
    float m_f13C;  // src: GUESS (confidence: low)
    float m_f140;  // src: GUESS (confidence: low)
    float m_f144;  // src: GUESS (confidence: low)
    float m_f148;  // src: GUESS (confidence: low)
    float m_f14C;  // src: GUESS (confidence: low)
    char m_acPad150[0x14];  // src: GUESS (confidence: low)
    Part5_00806c00* m_pk164;  // src: GUESS (confidence: low)
    char m_acPad168[0x1c8];  // src: GUESS (confidence: low)
    float m_f330;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part5_00806c00
{
    char m_acPad00[0x68];  // src: GUESS (confidence: low)
    int m_i68;  // src: GUESS (confidence: low)
    char m_acPad6c[0x104];  // src: GUESS (confidence: low)
    int m_i170;  // src: GUESS (confidence: low)
    char m_acPad174[0x8];  // src: GUESS (confidence: low)
    Part1_00806c00* m_pk17C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_008053d0
{
    char m_acPad00[0x20];  // src: GUESS (confidence: low)
    Part4_00806c00 m_k20;  // src: GUESS (confidence: low)
    float m_f30;  // src: GUESS (confidence: low)
    float m_f34;  // src: GUESS (confidence: low)
    float m_f38;  // src: GUESS (confidence: low)
    char m_acPad3c[0x14];  // src: GUESS (confidence: low)
    float m_f50;  // src: GUESS (confidence: low)
    char m_acPad54[0x18];  // src: GUESS (confidence: low)
    float m_f6C;  // src: GUESS (confidence: low)
    float m_f70;  // src: GUESS (confidence: low)
    float m_f74;  // src: GUESS (confidence: low)
    float m_f78;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00889ed0]
void fn_00889ed0();

// src: GUESS (confidence: low) [0x00806c00]
void Update_008053d0(Node_008053d0* pkArg0, Owner_008053d0* pkArg1, float fArg2)
{
    float fEntry;
    int iIndex;
    Part4_00806c00* pkData;
    float fData;
    float fItem;
    float fValue;
    Part1_00806c00* pkIndex;
    fItem = 0.0f;
    iIndex = 0;
    pkIndex = pkArg1->m_pk164->m_pk17C;
    pkData = &pkArg0->m_k20;
    fValue = (float)sqrt(pkArg0->m_f30 * pkArg0->m_f30 + pkArg0->m_f34 * pkArg0->m_f34 + pkArg0->m_f38 * pkArg0->m_f38) / pkArg1->m_f330;
    fData = pkArg0->m_f50 * fValue;
    if (fData < 0.0f)
    {
        fData = -fData;
    }
    if (fArg2 == 0.0f)
    {
        return ;
    }
    if ((pkArg1->m_pk164->m_i170 & 1) || pkArg1->m_pk164->m_i170 & 2)
    {
        if (pkIndex->m_f04 == 0.0f)
        {
            fEntry = 0.0f;
        }
        else
        {
            fEntry = fData / pkIndex->m_f04;
        }
        if (fEntry > 1.0f)
        {
            fEntry = fEntry - (float)(int)fEntry;
        }
        fEntry = (float)pkIndex->m_i00 * fEntry;
        iIndex = (int)fEntry;
        if (iIndex >= pkIndex->m_i00 - 1 || iIndex < 0)
        {
            iIndex = 0;
        }
        pkData->m_f00 = pkIndex->m_pk08[iIndex].m_f00 + pkIndex->m_pk0C[iIndex + 1].m_f00 * (fEntry - (float)(int)fEntry);
        pkData->m_f04 = pkIndex->m_pk08[iIndex].m_f04 + pkIndex->m_pk0C[iIndex + 1].m_f04 * (fEntry - (float)(int)fEntry);
        pkData->m_f08 = pkIndex->m_pk08[iIndex].m_f08 + pkIndex->m_pk0C[iIndex + 1].m_f08 * (fEntry - (float)(int)fEntry);
        if (pkArg1->m_pk164->m_i68 & 0x400)
        {
            pkArg0->m_f78 = fValue * fArg2 + pkArg0->m_f78;
            if (pkArg1->m_pk164->m_i68 & 0x800)
            {
                float afTarget[3];
                float fFrom;
                float fLast;
                float fState;
                float fThird;
                float fTotal;
                float fTrack;
                float fTime;
                float fSize;
                float fNode;
                float fScale;
                float fRow;
                float fSource;
                float fTarget;
                float afState[16];
                float fCount;
                float fFirst;
                float fIndex;
                fScale = pkArg0->m_f6C;
                fRow = pkArg0->m_f70;
                fSource = pkArg0->m_f74;
                fTarget = 0.0f;
                fCount = pkIndex->m_pk0C[iIndex + 1].m_f00;
                fFirst = pkIndex->m_pk0C[iIndex + 1].m_f04;
                fIndex = pkIndex->m_pk0C[iIndex + 1].m_f08;
                fTotal = fCount;
                fTrack = fFirst;
                fTime = fIndex;
                fThird = cos(pkArg0->m_f78);
                fState = sin(pkArg0->m_f78);
                fFrom = sqrt(fTotal * fTotal + fTrack * fTrack + fTime * fTime);
                if (fFrom != 0.0f)
                {
                    fFrom = 1.0f / fFrom;
                    fTotal = fTotal * fFrom;
                    fTrack = fTrack * fFrom;
                    fTime = fTime * fFrom;
                }
                fSize = fTotal;
                fNode = fTrack;
                fLast = fTime;
                afState[0] = (1.0f - fThird) * fSize * fSize + fThird;
                afState[4] = (1.0f - fThird) * fSize * fNode + fState * fLast;
                afState[8] = (1.0f - fThird) * fSize * fLast - fState * fNode;
                afState[1] = (1.0f - fThird) * fSize * fNode - fLast * fState;
                afState[5] = (1.0f - fThird) * fNode * fNode + fThird;
                afState[9] = (1.0f - fThird) * fNode * fLast + fSize * fState;
                afState[2] = (1.0f - fThird) * fSize * fLast + fState * fNode;
                afState[6] = (1.0f - fThird) * fNode * fLast - fState * fSize;
                afState[10] = (1.0f - fThird) * fLast * fLast + fThird;
                afTarget[0] = fScale * afState[0] + fRow * afState[4] + fSource * afState[8];
                afTarget[1] = fScale * afState[1] + fRow * afState[5] + fSource * afState[9];
                fSource = fScale * afState[2] + fRow * afState[6] + fSource * afState[10];
                fScale = afTarget[0];
                fRow = afTarget[1];
                pkData->m_f00 = pkData->m_f00 + fScale;
                pkData->m_f04 = pkData->m_f04 + fRow;
                pkData->m_f08 = pkData->m_f08 + fSource;
            }
            else
            {
                if (pkArg1->m_pk164->m_i68 & 0x1000)
                {
                    pkData->m_f04 = (float)sin(pkArg0->m_f78) * pkArg0->m_f70 + pkData->m_f04;
                    pkData->m_f08 = (float)cos(pkArg0->m_f78) * pkArg0->m_f74 + pkData->m_f08;
                }
                else
                {
                    if (pkArg1->m_pk164->m_i68 & 0x2000)
                    {
                        pkData->m_f00 = (float)sin(pkArg0->m_f78) * pkArg0->m_f6C + pkData->m_f00;
                        pkData->m_f08 = (float)cos(pkArg0->m_f78) * pkArg0->m_f74 + pkData->m_f08;
                    }
                    else
                    {
                        if (pkArg1->m_pk164->m_i68 & 0x4000)
                        {
                            pkData->m_f00 = (float)sin(pkArg0->m_f78) * pkArg0->m_f6C + pkData->m_f00;
                            pkData->m_f04 = (float)cos(pkArg0->m_f78) * pkArg0->m_f70 + pkData->m_f04;
                        }
                    }
                }
            }
        }
        else
        {
            float afStart[3];
            float fOut;
            float fStyle;
            float fSlot;
            float fLeft;
            float fRange;
            float fDir;
            float afNext[16];
            float fWeight;
            float fStep;
            float fPart;
            float fRead;
            float fHead;
            float fTo;
            float fSecond;
            float fName;
            float fStart;
            float fRight;
            float fFrame;
            float fEnd;
            float fCurrent;
            float fKey;
            float fBlend;
            float fUnit;
            float fFlags;
            float fNext;
            float fIn;
            fSecond = pkArg0->m_f6C;
            fName = pkArg0->m_f70;
            fStart = pkArg0->m_f74;
            fRight = 0.0f;
            fKey = pkIndex->m_pk0C[iIndex + 1].m_f00;
            fBlend = pkIndex->m_pk0C[iIndex + 1].m_f04;
            fUnit = pkIndex->m_pk0C[iIndex + 1].m_f08;
            fWeight = 1.0f;
            fStep = 0.0f;
            fPart = 0.0f;
            fRead = 0.0f;
            fHead = 1.0f;
            fTo = 0.0f;
            fFlags = 0.0f;
            fNext = 0.0f;
            fIn = 1.0f;
            fFrame = 0.0f;
            fEnd = 0.0f;
            fCurrent = 0.0f;
            fFrame = fKey * fWeight + fBlend * fStep + fUnit * fPart;
            fEnd = fKey * fRead + fBlend * fHead + fUnit * fTo;
            fCurrent = fKey * fFlags + fBlend * fNext + fUnit * fIn;
            fLeft = cos(fEnd);
            fStyle = sin(fEnd);
            fDir = cos(fCurrent);
            fSlot = sin(fCurrent);
            fOut = cos(fFrame);
            fRange = sin(fFrame);
            afNext[0] = fDir * fOut;
            afNext[1] = -fDir * fRange;
            afNext[2] = fSlot;
            afNext[4] = fLeft * fRange + fStyle * fSlot * fOut;
            afNext[5] = fLeft * fOut - fStyle * fSlot * fRange;
            afNext[6] = -fStyle * fDir;
            afNext[8] = fStyle * fRange - fLeft * fSlot * fOut;
            afNext[9] = fStyle * fOut + fLeft * fSlot * fRange;
            afNext[10] = fLeft * fDir;
            afStart[0] = fSecond * afNext[0] + fName * afNext[4] + fStart * afNext[8];
            afStart[1] = fSecond * afNext[1] + fName * afNext[5] + fStart * afNext[9];
            fStart = fSecond * afNext[2] + fName * afNext[6] + fStart * afNext[10];
            fSecond = afStart[0];
            fName = afStart[1];
            pkData->m_f00 = pkData->m_f00 + fSecond;
            pkData->m_f04 = pkData->m_f04 + fName;
            pkData->m_f08 = pkData->m_f08 + fStart;
        }
    }
    fItem = pkData->m_f0C;
    pkData->m_f0C = 1.0f;
    {
        float fResult;
        float fOld;
        float fNew;
        float fBase;
        fResult = pkData->m_f00 * pkArg1->m_f110 + pkData->m_f04 * pkArg1->m_f120 + pkData->m_f08 * pkArg1->m_f130 + pkData->m_f0C * pkArg1->m_f140;
        fOld = pkData->m_f00 * pkArg1->m_f114 + pkData->m_f04 * pkArg1->m_f124 + pkData->m_f08 * pkArg1->m_f134 + pkData->m_f0C * pkArg1->m_f144;
        fNew = pkData->m_f00 * pkArg1->m_f118 + pkData->m_f04 * pkArg1->m_f128 + pkData->m_f08 * pkArg1->m_f138 + pkData->m_f0C * pkArg1->m_f148;
        fBase = pkData->m_f00 * pkArg1->m_f11C + pkData->m_f04 * pkArg1->m_f12C + pkData->m_f08 * pkArg1->m_f13C + pkData->m_f0C * pkArg1->m_f14C;
        pkData->m_f00 = fResult;
        pkData->m_f04 = fOld;
        pkData->m_f08 = fNew;
        pkData->m_f0C = fBase;
    }
    pkData->m_f0C = fItem;
    if ((pkArg1->m_pk164->m_i170 & 1) || pkArg1->m_pk164->m_i170 & 2)
    {
        float afData[3];
        float fInfo;
        float fPoint;
        float fAlpha;
        float fPos;
        fPoint = 0.0f;
        fAlpha = 0.0f;
        fPos = 0.0f;
        fInfo = sqrt(pkIndex->m_pk0C[iIndex + 1].m_f00 * pkIndex->m_pk0C[iIndex + 1].m_f00 + pkIndex->m_pk0C[iIndex + 1].m_f04 * pkIndex->m_pk0C[iIndex + 1].m_f04 + pkIndex->m_pk0C[iIndex + 1].m_f08 * pkIndex->m_pk0C[iIndex + 1].m_f08);
        if (fInfo != 0.0f)
        {
            fInfo = 1.0f / fInfo;
            fPoint = pkIndex->m_pk0C[iIndex + 1].m_f00 * fInfo;
            fAlpha = pkIndex->m_pk0C[iIndex + 1].m_f04 * fInfo;
            fPos = pkIndex->m_pk0C[iIndex + 1].m_f08 * fInfo;
        }
        afData[0] = fPoint * pkArg1->m_f110 + fAlpha * pkArg1->m_f120 + fPos * pkArg1->m_f130;
        afData[1] = fPoint * pkArg1->m_f114 + fAlpha * pkArg1->m_f124 + fPos * pkArg1->m_f134;
        fPos = fPoint * pkArg1->m_f118 + fAlpha * pkArg1->m_f128 + fPos * pkArg1->m_f138;
        fPoint = afData[0];
        fAlpha = afData[1];
        fPoint = fPoint * fValue;
        fAlpha = fAlpha * fValue;
        fPos = fPos * fValue;
        pkArg0->m_f30 = fPoint;
        pkArg0->m_f34 = fAlpha;
        pkArg0->m_f38 = fPos;
    }
}
