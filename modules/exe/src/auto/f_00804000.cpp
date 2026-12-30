// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast
// TODO

extern "C" double sqrt(double);  // src: LIB

// src: GUESS (confidence: low)
struct Actor_007fc380;
// src: GUESS (confidence: low)
struct Part1_00804000;
// src: GUESS (confidence: low)
typedef void (*Function1_00804000)(Actor_007fc380*);
// src: GUESS (confidence: low)
struct Actor_007fc380
{
    char m_acPad00[0x100];  // src: GUESS (confidence: low)
    int m_i100;  // src: GUESS (confidence: low)
    char m_acPad104[0x8];  // src: GUESS (confidence: low)
    float m_f10C;  // src: GUESS (confidence: low)
    char m_acPad110[0x30];  // src: GUESS (confidence: low)
    float m_f140;  // src: GUESS (confidence: low)
    float m_f144;  // src: GUESS (confidence: low)
    float m_f148;  // src: GUESS (confidence: low)
    char m_acPad14c[0x10];  // src: GUESS (confidence: low)
    int m_i15C;  // src: GUESS (confidence: low)
    char m_acPad160[0x4];  // src: GUESS (confidence: low)
    Part1_00804000* m_pk164;  // src: GUESS (confidence: low)
    char m_acPad168[0x110];  // src: GUESS (confidence: low)
    Function1_00804000 m_pfn278;  // src: GUESS (confidence: low)
    char m_acPad27c[0x78];  // src: GUESS (confidence: low)
    float m_f2F4;  // src: GUESS (confidence: low)
    float m_f2F8;  // src: GUESS (confidence: low)
    float m_f2FC;  // src: GUESS (confidence: low)
    char m_acPad300[0x44];  // src: GUESS (confidence: low)
    float m_f344;  // src: GUESS (confidence: low)
    float m_f348;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part1_00804000
{
    char m_acPad00[0x68];  // src: GUESS (confidence: low)
    int m_i68;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00889ed0]
void fn_00889ed0();

// src: GUESS (confidence: low) [0x00804000]
void Finish_00804000(Actor_007fc380* pkArg0)
{
    float fEntry;
    float fSource;
    float fTarget;
    float fTo;
    float fSecond;
    float fName;
    float fStart;
    float fData;
    float fItem;
    float fCount;
    float fFirst;
    float fCurrent;
    float fValue;
    float fIndex;
    float fBlend;
    int iValue;
    int iNext;
    int iItem;
    int iData;
    float fFlags;
    float fNext;
    float fIn;
    float fBase;
    int iTarget;
    float fPos;
    fPos = pkArg0->m_f10C;
    if (pkArg0->m_pfn278 == 0 || pkArg0->m_i15C <= 0)
    {
        return ;
    }
    if ((pkArg0->m_pk164->m_i68 & 0x20000) || !(pkArg0->m_i100 & 0x100))
    {
        pkArg0->m_f10C = 0.0f;
        pkArg0->m_pfn278(pkArg0);
        pkArg0->m_f10C = fPos;
        return ;
    }
    fNext = pkArg0->m_f140 - pkArg0->m_f2F4;
    fIn = pkArg0->m_f144 - pkArg0->m_f2F8;
    fBase = pkArg0->m_f148 - pkArg0->m_f2FC;
    fFlags = sqrt(fNext * fNext + fIn * fIn + fBase * fBase);
    if ((double)fFlags > (double)pkArg0->m_f344)
    {
        iNext = pkArg0->m_i15C;
        iItem = (int)(1.0f / pkArg0->m_f348);
        iItem = iItem < 8 ? iItem : 8;
        if (iItem > 0)
        {
            iValue = iNext / iItem;
            fFirst = 0.0f;
            fStart = 0.0f;
            fCurrent = 0.0f;
            if (iValue <= 1)
            {
                iItem = 1;
                iValue = iNext;
            }
            fCurrent = 1.0f / (float)iItem;
            fValue = fNext * fCurrent;
            fIndex = fIn * fCurrent;
            fBlend = fBase * fCurrent;
            fData = pkArg0->m_f2F4;
            fItem = pkArg0->m_f2F8;
            fCount = pkArg0->m_f2FC;
            pkArg0->m_i15C = 1;
            if (iValue > 1)
            {
                fFirst = 0.0f;
                fStart = 1.0f / (float)(iValue - 1);
            }
            else
            {
                fFirst = 1.0f;
                fStart = 1.0f;
            }
            for (iTarget = 0; iTarget < iItem; ++iTarget)
            {
                fSource = (float)(iItem - iTarget) / iItem;
                fEntry = (float)(iItem - (iTarget + 1)) / iItem;
                fTarget = fFirst;
                fTo = fData;
                fSecond = fItem;
                fName = fCount;
                fData = fData + fValue;
                fItem = fItem + fIndex;
                fCount = fCount + fBlend;
                for (iData = 0; iData < iValue; ++iData)
                {
                    pkArg0->m_f140 = (fData - fTo) * fTarget + fTo;
                    pkArg0->m_f144 = (fItem - fSecond) * fTarget + fSecond;
                    pkArg0->m_f148 = (fCount - fName) * fTarget + fName;
                    pkArg0->m_f10C = (fEntry - fSource) * fTarget + fSource;
                    pkArg0->m_pfn278(pkArg0);
                    fTarget = fTarget + fStart;
                }
            }
            pkArg0->m_f140 = fData;
            pkArg0->m_f144 = fItem;
            pkArg0->m_f148 = fCount;
            pkArg0->m_i15C = iValue * iItem;
        }
        else
        {
            pkArg0->m_f10C = 0.0f;
            pkArg0->m_pfn278(pkArg0);
        }
    }
    else
    {
        pkArg0->m_f10C = 0.0f;
        pkArg0->m_pfn278(pkArg0);
    }
    pkArg0->m_f10C = fPos;
}
