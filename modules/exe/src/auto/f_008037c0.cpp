// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast
// TODO

extern "C" int rand();  // src: LIB

// src: GUESS (confidence: low)
struct Blend_007f9540;
// src: GUESS (confidence: low)
struct Node_008053d0;
// src: GUESS (confidence: low)
struct Owner_008053d0;
// src: GUESS (confidence: low)
struct Part1_008037c0;
// src: GUESS (confidence: low)
struct Particle;
// src: GUESS (confidence: low)
struct Node_008053d0
{
    char m_acPad00[0x8];  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    float m_f0C;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    unsigned int m_ui18;  // src: GUESS (confidence: low)
    float m_f1C;  // src: GUESS (confidence: low)
    char m_acPad20[0x20];  // src: GUESS (confidence: low)
    float m_f40;  // src: GUESS (confidence: low)
    float m_f44;  // src: GUESS (confidence: low)
    float m_f48;  // src: GUESS (confidence: low)
    float m_f4C;  // src: GUESS (confidence: low)
    float m_f50;  // src: GUESS (confidence: low)
    float m_f54;  // src: GUESS (confidence: low)
    float m_f58;  // src: GUESS (confidence: low)
    unsigned int m_ui5C;  // src: GUESS (confidence: low)
    char m_acPad60[0x1c];  // src: GUESS (confidence: low)
    Owner_008053d0* m_pk7C;  // src: GUESS (confidence: low)
    Part1_008037c0* m_pk80;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Owner_008053d0
{
    char m_acPad00[0x100];  // src: GUESS (confidence: low)
    int m_i100;  // src: GUESS (confidence: low)
    char m_acPad104[0x64];  // src: GUESS (confidence: low)
    int m_i168;  // src: GUESS (confidence: low)
    char m_acPad16c[0x100];  // src: GUESS (confidence: low)
    float m_f26C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part1_008037c0
{
    char m_acPad00[0x10];  // src: GUESS (confidence: low)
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
    float m_f40;  // src: GUESS (confidence: low)
    float m_f44;  // src: GUESS (confidence: low)
    float m_f48;  // src: GUESS (confidence: low)
    float m_f4C;  // src: GUESS (confidence: low)
    float m_f50;  // src: GUESS (confidence: low)
    float m_f54;  // src: GUESS (confidence: low)
    char m_acPad58[0x10];  // src: GUESS (confidence: low)
    int m_i68;  // src: GUESS (confidence: low)
    char m_acPad6c[0xc];  // src: GUESS (confidence: low)
    float m_f78;  // src: GUESS (confidence: low)
    char m_acPad7c[0x8c];  // src: GUESS (confidence: low)
    float m_f108;  // src: GUESS (confidence: low)
    char m_acPad10c[0x18];  // src: GUESS (confidence: low)
    unsigned int m_ui124;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Blend_007f9540
{
    char m_acPad00[0x4];  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    char m_acPad0c[0x8];  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00809620]
int GetGlobal_008a3590(void);
// src: GUESS (confidence: low) [0x00806c00]
void Update_008053d0(Node_008053d0*, Owner_008053d0*, float);
// src: GUESS (confidence: low) [0x00801cf0]
void UpdateParticleForces(Particle*, float);
// src: GUESS (confidence: low) [0x00889ed0]
void fn_00889ed0();

// src: GUESS (confidence: low) [0x008037c0]
void UpdateBlend_008037c0(Blend_007f9540* pkArg0)
{
    unsigned int uiFlags;
    float fEntry;
    float fSource;
    float fTarget;
    float fTo;
    float fData;
    int iFlags;
    int iTo;
    float fItem;
    Node_008053d0* pkCount;
    float fCount;
    float fFirst;
    float fValue;
    Part1_008037c0* pkTarget;
    int iValue;
    int iNext;
    int iItem;
    int iData;
    iNext = GetGlobal_008a3590();
    pkCount = 0;
    pkTarget = 0;
    fTarget = 0.0f;
    fCount = 0.0f;
    fTo = 0.0f;
    fData = 0.0f;
    fEntry = 0.0f;
    fSource = 0.0f;
    iValue = pkArg0->m_i14;
    iData = pkArg0->m_i04;
    iFlags = pkArg0->m_i08;
    iItem = 0;
    iTo = 0;
    pkCount = (Node_008053d0*)(iValue + 16);
    while (iItem < iData && iTo < iFlags)
    {
        if (pkCount->m_pk7C == 0)
        {
            iItem = iItem + 1;
            pkCount = (Node_008053d0*)((int)pkCount + (iNext + 131 & ~(iNext - 1)) + 16);
            continue;
        }
        iTo = iTo + 1;
        if (pkCount->m_pk7C->m_i168 == 0)
        {
            iItem = iItem + 1;
            pkCount = (Node_008053d0*)((int)pkCount + (iNext + 131 & ~(iNext - 1)) + 16);
            continue;
        }
        fSource = pkCount->m_pk7C->m_f26C;
        if (fSource <= 0.0)
        {
            iItem = iItem + 1;
            pkCount = (Node_008053d0*)((int)pkCount + (iNext + 131 & ~(iNext - 1)) + 16);
            continue;
        }
        if ((double)(pkCount->m_f50 + fSource) >= (double)pkCount->m_f1C)
        {
            if ((double)pkCount->m_f50 < (double)pkCount->m_f1C)
            {
                pkCount->m_f50 = pkCount->m_f50 + fSource;
            }
            iItem = iItem + 1;
            pkCount = (Node_008053d0*)((int)pkCount + (iNext + 131 & ~(iNext - 1)) + 16);
            continue;
        }
        fItem = pkCount->m_f50 / pkCount->m_f1C;
        if (pkCount->m_pk80 != pkTarget)
        {
            pkTarget = pkCount->m_pk80;
            fTarget = pkTarget->m_f50 == 0.0 ? 0.0 : 1.0 / pkTarget->m_f50;
            fCount = pkTarget->m_f54 - pkTarget->m_f50 == 0.0 ? 0.0 : 1.0 / (pkTarget->m_f54 - pkTarget->m_f50);
            fTo = 1.0f - pkTarget->m_f54 == 0.0 ? 0.0 : 1.0 / (1.0 - pkTarget->m_f54);
            fData = pkTarget->m_f78 == 0.0 ? 0.0 : 1.0 / pkTarget->m_f78;
            fEntry = 1.0f - pkTarget->m_f78 == 0.0 ? 0.0 : 1.0 / (1.0 - pkTarget->m_f78);
        }
        if ((double)fItem <= (double)pkTarget->m_f50)
        {
            fFirst = fItem * fTarget;
            pkCount->m_f40 = (pkTarget->m_f10) + ((pkTarget->m_f20) - (pkTarget->m_f10)) * (fFirst);
            pkCount->m_f44 = (pkTarget->m_f14) + ((pkTarget->m_f24) - (pkTarget->m_f14)) * (fFirst);
            pkCount->m_f48 = (pkTarget->m_f18) + ((pkTarget->m_f28) - (pkTarget->m_f18)) * (fFirst);
            pkCount->m_f4C = (pkTarget->m_f1C) + ((pkTarget->m_f2C) - (pkTarget->m_f1C)) * (fFirst);
        }
        else
        {
            if ((double)fItem <= (double)pkTarget->m_f54)
            {
                fFirst = (fItem - pkTarget->m_f50) * fCount;
                pkCount->m_f40 = (pkTarget->m_f20) + ((pkTarget->m_f30) - (pkTarget->m_f20)) * (fFirst);
                pkCount->m_f44 = (pkTarget->m_f24) + ((pkTarget->m_f34) - (pkTarget->m_f24)) * (fFirst);
                pkCount->m_f48 = (pkTarget->m_f28) + ((pkTarget->m_f38) - (pkTarget->m_f28)) * (fFirst);
                pkCount->m_f4C = (pkTarget->m_f2C) + ((pkTarget->m_f3C) - (pkTarget->m_f2C)) * (fFirst);
            }
            else
            {
                fFirst = (fItem - pkTarget->m_f54) * fTo;
                pkCount->m_f40 = (pkTarget->m_f30) + ((pkTarget->m_f40) - (pkTarget->m_f30)) * (fFirst);
                pkCount->m_f44 = (pkTarget->m_f34) + ((pkTarget->m_f44) - (pkTarget->m_f34)) * (fFirst);
                pkCount->m_f48 = (pkTarget->m_f38) + ((pkTarget->m_f48) - (pkTarget->m_f38)) * (fFirst);
                pkCount->m_f4C = (pkTarget->m_f3C) + ((pkTarget->m_f4C) - (pkTarget->m_f3C)) * (fFirst);
            }
        }
        if ((double)fItem < (double)pkTarget->m_f78)
        {
            fValue = fItem * fData;
            pkCount->m_f54 = (pkCount->m_f08) + ((pkCount->m_f0C) - (pkCount->m_f08)) * (fValue);
        }
        else
        {
            fValue = (fItem - pkTarget->m_f78) * fEntry;
            pkCount->m_f54 = (pkCount->m_f0C) + ((pkCount->m_f10) - (pkCount->m_f0C)) * (fValue);
        }
        pkCount->m_f58 = pkCount->m_f14 * fSource + pkCount->m_f58;
        if (pkTarget->m_ui124 != 0 && pkTarget->m_i68 & 2)
        {
            if (pkCount->m_f50 == 0.0 && pkTarget->m_i68 & 4)
            {
                pkCount->m_ui18 = (int)((float)(rand() % 100) * 0.009999999776482582 * (int)pkTarget->m_ui124);
            }
            uiFlags = (unsigned int)(pkTarget->m_f108 * pkCount->m_f50) + pkCount->m_ui18;
            if (pkTarget->m_i68 & 0x40000 && uiFlags >= pkTarget->m_ui124)
            {
                pkCount->m_ui5C = pkTarget->m_ui124 - 1;
            }
            else
            {
                pkCount->m_ui5C = uiFlags % pkTarget->m_ui124;
            }
        }
        if (pkTarget->m_ui124 != 0 && pkTarget->m_i68 & 1)
        {
            pkCount->m_ui5C = pkCount->m_ui18;
            if ((int)pkCount->m_ui5C >= (int)pkTarget->m_ui124)
            {
                pkCount->m_ui5C = 0;
            }
        }
        if (pkCount->m_pk7C->m_i100 & 0x200)
        {
            if (pkTarget->m_i68 & 0x100)
            {
                Update_008053d0(pkCount, pkCount->m_pk7C, fSource);
            }
            else
            {
                UpdateParticleForces((Particle*)pkCount, fSource);
            }
        }
        if (!(pkTarget->m_i68 & 0x20000000))
        {
            pkCount->m_f50 = pkCount->m_f50 + fSource;
        }
        if (pkTarget->m_i68 & 0x10000000 && (double)(pkCount->m_f50 + fSource) >= (double)pkCount->m_f1C)
        {
            pkCount->m_f50 = pkCount->m_f1C - fSource - 9.999999747378752e-05;
        }
        if (pkTarget->m_i68 & 0x100000 && (double)(pkCount->m_f50 + fSource) >= (double)pkCount->m_f1C)
        {
            pkCount->m_f50 = 0.0f;
        }
        iItem = iItem + 1;
        pkCount = (Node_008053d0*)((int)pkCount + (iNext + 131 & ~(iNext - 1)) + 16);
    }
}
