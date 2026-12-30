// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast
// TODO

extern "C" int rand();  // src: LIB

// src: GUESS (confidence: low)
struct Actor_007fc380;
// src: GUESS (confidence: low)
struct Node_008053d0;
// src: GUESS (confidence: low)
struct Owner_008053d0;
// src: GUESS (confidence: low)
struct Part1_00803190;
// src: GUESS (confidence: low)
struct Part2_00803190;
// src: GUESS (confidence: low)
struct Particle;
// src: GUESS (confidence: low)
struct Node_008053d0
{
    Node_008053d0* m_pk00;  // src: GUESS (confidence: low)
    char m_acPad04[0x4];  // src: GUESS (confidence: low)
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
};
// src: GUESS (confidence: low)
struct Owner_008053d0
{
    char m_acPad00[0x100];  // src: GUESS (confidence: low)
    int m_i100;  // src: GUESS (confidence: low)
    char m_acPad104[0x168];  // src: GUESS (confidence: low)
    float m_f26C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part1_00803190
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
struct Actor_007fc380
{
    char m_acPad00[0x104];  // src: GUESS (confidence: low)
    Part2_00803190* m_pk104;  // src: GUESS (confidence: low)
    char m_acPad108[0x5c];  // src: GUESS (confidence: low)
    Part1_00803190* m_pk164;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part2_00803190
{
    char m_acPad00[0x124];  // src: GUESS (confidence: low)
    Node_008053d0* m_pk124;  // src: GUESS (confidence: low)
    char m_acPad128[0x4];  // src: GUESS (confidence: low)
    Node_008053d0* m_pk12C;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00806c00]
void Update_008053d0(Node_008053d0*, Owner_008053d0*, float);
// src: GUESS (confidence: low) [0x00801cf0]
void UpdateParticleForces(Particle*, float);
// src: GUESS (confidence: low) [0x00889ed0]
void fn_00889ed0();

// src: GUESS (confidence: low) [0x00803190]
void Blend_00803190(Actor_007fc380* pkArg0)
{
    unsigned int uiFlags;
    float fEntry;
    float fSource;
    float fTarget;
    float fTo;
    float fData;
    float fItem;
    Node_008053d0* pkCount;
    float fCount;
    float fFirst;
    float fValue;
    Part1_00803190* pkIndex;
    pkCount = 0;
    pkIndex = 0;
    fTarget = 0.0f;
    fCount = 0.0f;
    fTo = 0.0f;
    fData = 0.0f;
    fEntry = 0.0f;
    fSource = 0.0f;
    pkIndex = pkArg0->m_pk164;
    fTarget = pkIndex->m_f50 == 0.0f ? 0.0f : 1.0f / pkIndex->m_f50;
    fCount = pkIndex->m_f54 - pkIndex->m_f50 == 0.0f ? 0.0f : 1.0f / (pkIndex->m_f54 - pkIndex->m_f50);
    fTo = 1.0f - pkIndex->m_f54 == 0.0f ? 0.0f : 1.0f / (1.0f - pkIndex->m_f54);
    fData = pkIndex->m_f78 == 0.0f ? 0.0f : 1.0f / pkIndex->m_f78;
    fEntry = 1.0f - pkIndex->m_f78 == 0.0f ? 0.0f : 1.0f / (1.0f - pkIndex->m_f78);
    pkArg0->m_pk104->m_pk12C = pkArg0->m_pk104->m_pk124;
    while ((pkCount = pkArg0->m_pk104->m_pk12C) != 0)
    {
        pkArg0->m_pk104->m_pk12C = pkArg0->m_pk104->m_pk12C->m_pk00;
        fSource = pkCount->m_pk7C->m_f26C;
        if (pkCount->m_f50 + fSource >= pkCount->m_f1C)
        {
            if (pkCount->m_f50 < pkCount->m_f1C)
            {
                pkCount->m_f50 = pkCount->m_f50 + fSource;
            }
            continue;
        }
        fItem = pkCount->m_f50 / pkCount->m_f1C;
        if (fItem <= pkIndex->m_f50)
        {
            fFirst = fItem * fTarget;
            pkCount->m_f40 = (pkIndex->m_f10) + ((pkIndex->m_f20) - (pkIndex->m_f10)) * (fFirst);
            pkCount->m_f44 = (pkIndex->m_f14) + ((pkIndex->m_f24) - (pkIndex->m_f14)) * (fFirst);
            pkCount->m_f48 = (pkIndex->m_f18) + ((pkIndex->m_f28) - (pkIndex->m_f18)) * (fFirst);
            pkCount->m_f4C = (pkIndex->m_f1C) + ((pkIndex->m_f2C) - (pkIndex->m_f1C)) * (fFirst);
        }
        else
        {
            if (fItem <= pkIndex->m_f54)
            {
                fFirst = (fItem - pkIndex->m_f50) * fCount;
                pkCount->m_f40 = (pkIndex->m_f20) + ((pkIndex->m_f30) - (pkIndex->m_f20)) * (fFirst);
                pkCount->m_f44 = (pkIndex->m_f24) + ((pkIndex->m_f34) - (pkIndex->m_f24)) * (fFirst);
                pkCount->m_f48 = (pkIndex->m_f28) + ((pkIndex->m_f38) - (pkIndex->m_f28)) * (fFirst);
                pkCount->m_f4C = (pkIndex->m_f2C) + ((pkIndex->m_f3C) - (pkIndex->m_f2C)) * (fFirst);
            }
            else
            {
                fFirst = (fItem - pkIndex->m_f54) * fTo;
                pkCount->m_f40 = (pkIndex->m_f30) + ((pkIndex->m_f40) - (pkIndex->m_f30)) * (fFirst);
                pkCount->m_f44 = (pkIndex->m_f34) + ((pkIndex->m_f44) - (pkIndex->m_f34)) * (fFirst);
                pkCount->m_f48 = (pkIndex->m_f38) + ((pkIndex->m_f48) - (pkIndex->m_f38)) * (fFirst);
                pkCount->m_f4C = (pkIndex->m_f3C) + ((pkIndex->m_f4C) - (pkIndex->m_f3C)) * (fFirst);
            }
        }
        if (fItem < pkIndex->m_f78)
        {
            fValue = fItem * fData;
            pkCount->m_f54 = (pkCount->m_f08) + ((pkCount->m_f0C) - (pkCount->m_f08)) * (fValue);
        }
        else
        {
            fValue = (fItem - pkIndex->m_f78) * fEntry;
            pkCount->m_f54 = (pkCount->m_f0C) + ((pkCount->m_f10) - (pkCount->m_f0C)) * (fValue);
        }
        pkCount->m_f58 = pkCount->m_f14 * fSource + pkCount->m_f58;
        if (pkIndex->m_ui124 != 0 && pkIndex->m_i68 & 2)
        {
            if (pkCount->m_f50 == 0.0f && pkIndex->m_i68 & 4)
            {
                pkCount->m_ui18 = (int)((float)(rand() % 100) * 0.01f * (int)pkIndex->m_ui124);
            }
            uiFlags = (unsigned int)(pkIndex->m_f108 * pkCount->m_f50) + pkCount->m_ui18;
            if (pkIndex->m_i68 & 0x40000 && uiFlags >= pkIndex->m_ui124)
            {
                pkCount->m_ui5C = pkIndex->m_ui124 - 1;
            }
            else
            {
                pkCount->m_ui5C = uiFlags % pkIndex->m_ui124;
            }
        }
        if (pkIndex->m_ui124 != 0 && pkIndex->m_i68 & 1)
        {
            pkCount->m_ui5C = pkCount->m_ui18;
            if ((int)pkCount->m_ui5C >= (int)pkIndex->m_ui124)
            {
                pkCount->m_ui5C = 0;
            }
        }
        if (pkCount->m_pk7C->m_i100 & 0x200)
        {
            if (pkIndex->m_i68 & 0x100)
            {
                Update_008053d0(pkCount, pkCount->m_pk7C, fSource);
            }
            else
            {
                UpdateParticleForces((Particle*)pkCount, fSource);
            }
        }
        if (!(pkIndex->m_i68 & 0x20000000))
        {
            pkCount->m_f50 = pkCount->m_f50 + fSource;
        }
        if (pkIndex->m_i68 & 0x10000000 && pkCount->m_f50 + fSource >= pkCount->m_f1C)
        {
            pkCount->m_f50 = pkCount->m_f1C - fSource - 0.0001f;
        }
        if (pkIndex->m_i68 & 0x100000 && pkCount->m_f50 + fSource >= pkCount->m_f1C)
        {
            pkCount->m_f50 = 0.0f;
        }
    }
}
