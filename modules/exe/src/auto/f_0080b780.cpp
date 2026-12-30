// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast
// Callback that advances a material animation and works out the material for this moment.
// Between two key frames every animated value is blended, either in a straight line or along
// a curve with two handles, depending on the flags of the track. Without animated values the
// state simply points at the key frame. At the end the renderer's own settings are copied
// over from the default material. This part of the exe was compiled without optimization.

// src: GUESS (confidence: low)
#define BLEND_LINEAR(fFrom, fTo, fTime) ((fFrom) + ((fTo) - (fFrom)) * (fTime))
// src: GUESS (confidence: low)
#define BLEND_CURVE(fFrom, fOut, fIn, fTo, fTime) (fFrom + ((fFrom) * -3.0f + (fOut) * 3.0f) * (fTime) + ((fFrom) * 3.0f - (fOut) * 6.0f + (fIn) * 3.0f) * (fTime) * (fTime) + (-(fFrom) + (fOut) * 3.0f - (fIn) * 3.0f + (fTo)) * (fTime) * (fTime) * (fTime))
// src: GUESS (confidence: low)
struct AnimPlayer_008a7d00;
// src: GUESS (confidence: low)
struct EventOwner_0080daa0;
// src: GUESS (confidence: low)
struct Instance_0080b780;
// src: GUESS (confidence: low)
struct Material_0080b780;
// src: GUESS (confidence: low)
struct Texture_0080b780;
// src: GUESS (confidence: low)
struct DefaultMaterial_0080b780;
// src: GUESS (confidence: low)
struct MaterialTrack_0080b780;
// src: GUESS (confidence: low)
struct MaterialKey_0080b780;
// src: GUESS (confidence: low)
struct CurveHandle_0080b780;
// src: GUESS (confidence: low)
struct CurveModes_0080b780;
// src: GUESS (confidence: low)
struct Instance_0080b780
{
    char m_acPad00[0x164];  // src: GUESS (confidence: low)
    Material_0080b780* m_pkMaterial;  // src: GUESS (confidence: low)
    char m_acPad168[0x1c4];  // src: GUESS (confidence: low)
    DefaultMaterial_0080b780* m_pkDefault;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Material_0080b780
{
    char m_acPad00[0x58];  // src: GUESS (confidence: low)
    float m_f58;  // src: GUESS (confidence: low)
    float m_f5C;  // src: GUESS (confidence: low)
    char m_acPad60[0x1c];  // src: GUESS (confidence: low)
    float m_f7C;  // src: GUESS (confidence: low)
    float m_f80;  // src: GUESS (confidence: low)
    float m_f84;  // src: GUESS (confidence: low)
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
    char m_acPadb8[0x14];  // src: GUESS (confidence: low)
    float m_fCC;  // src: GUESS (confidence: low)
    float m_fD0;  // src: GUESS (confidence: low)
    float m_fD4;  // src: GUESS (confidence: low)
    float m_fD8;  // src: GUESS (confidence: low)
    float m_fDC;  // src: GUESS (confidence: low)
    float m_fE0;  // src: GUESS (confidence: low)
    float m_fE4;  // src: GUESS (confidence: low)
    char m_acPade8[0x2c];  // src: GUESS (confidence: low)
    int m_iTextures;  // src: GUESS (confidence: low)
    Texture_0080b780* m_pkTextures;  // src: GUESS (confidence: low)
    char m_acPad11c[0x14];  // src: GUESS (confidence: low)
    int m_i130;  // src: GUESS (confidence: low)
    int m_i134;  // src: GUESS (confidence: low)
    char m_acPad138[0x44];  // src: GUESS (confidence: low)
    int m_i17C;  // src: GUESS (confidence: low)
    int m_i180;  // src: GUESS (confidence: low)
    int m_i184;  // src: GUESS (confidence: low)
    char m_acPad188[0xc];  // src: GUESS (confidence: low)
    int m_i194;  // src: GUESS (confidence: low)
    int m_i198;  // src: GUESS (confidence: low)
    char m_acPad19c[0xc];  // src: GUESS (confidence: low)
    float m_afMatrix[16];  // src: GUESS (confidence: low)
    char m_acPad1e8[0x14];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Texture_0080b780
{
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    float m_f0C;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    char m_acPad18[0x8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct DefaultMaterial_0080b780
{
    char m_acPad00[0x130];  // src: GUESS (confidence: low)
    int m_i130;  // src: GUESS (confidence: low)
    int m_i134;  // src: GUESS (confidence: low)
    char m_acPad138[0x44];  // src: GUESS (confidence: low)
    int m_i17C;  // src: GUESS (confidence: low)
    int m_i180;  // src: GUESS (confidence: low)
    int m_i184;  // src: GUESS (confidence: low)
    char m_acPad188[0xc];  // src: GUESS (confidence: low)
    int m_i194;  // src: GUESS (confidence: low)
    int m_i198;  // src: GUESS (confidence: low)
    char m_acPad19c[0xc];  // src: GUESS (confidence: low)
    float m_afMatrix[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct AnimPlayer_008a7d00
{
    char m_acPad00[0x4];  // src: GUESS (confidence: low)
    MaterialTrack_0080b780* m_pkTrack;  // src: GUESS (confidence: low)
    char m_acPad08[0x10];  // src: GUESS (confidence: low)
    int m_iKeyFrom;  // src: GUESS (confidence: low)
    int m_iKeyTo;  // src: GUESS (confidence: low)
    float m_fBlend;  // src: GUESS (confidence: low)
    char m_acPad24[0x14];  // src: GUESS (confidence: low)
    Material_0080b780* m_pkBlended;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MaterialTrack_0080b780
{
    char m_acPad00[0x20];  // src: GUESS (confidence: low)
    int m_iFlags;  // src: GUESS (confidence: low)
    char m_acPad24[0x8];  // src: GUESS (confidence: low)
    MaterialKey_0080b780** m_ppkKeys;  // src: GUESS (confidence: low)
    char m_acPad30[0x4];  // src: GUESS (confidence: low)
    CurveModes_0080b780* m_pkCurveModes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MaterialKey_0080b780
{
    char m_acPad00[0x4];  // src: GUESS (confidence: low)
    Material_0080b780 m_kMaterial;  // src: GUESS (confidence: low)
    char m_acPad200[0x4];  // src: GUESS (confidence: low)
    CurveHandle_0080b780* m_pkHandles;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct CurveHandle_0080b780
{
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct CurveModes_0080b780
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_i1C;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
    int m_i2C;  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EventOwner_0080daa0
{
    char m_acPad00[0x200];  // src: GUESS (confidence: low)
    Texture_0080b780 m_kTexture;  // src: GUESS (confidence: low)
    char m_acPad220[0xf0];  // src: GUESS (confidence: low)
    Instance_0080b780* m_pkInstance;  // src: GUESS (confidence: low)
    char m_acPad314[0x4];  // src: GUESS (confidence: low)
    AnimPlayer_008a7d00* m_pkAnim;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0080ddb0]
void AdvanceAnim_008a7d00(AnimPlayer_008a7d00*, float);
// src: GUESS (confidence: low) [0x0080daa0]
void FireTimedEvents_0080daa0(EventOwner_0080daa0*);

// src: GUESS (confidence: low) [0x0080b780]
void PoolCallback_0080b780(EventOwner_0080daa0* pkOwner, float fDelta)
{
    AnimPlayer_008a7d00* pkAnim;
    int uiMask;
    int iCurvedRef;
    Instance_0080b780* pkRenderableHere;
    CurveHandle_0080b780* pkHandlesTo;
    int iTexture;
    CurveModes_0080b780* pkModes;
    Material_0080b780* pkDest;
    CurveHandle_0080b780* pkFirstHere;
    Material_0080b780* toNow;
    MaterialKey_0080b780* pkEntry;
    Material_0080b780* pkPrevious;
    float* pfOut;
    float* src;
    pkRenderableHere = pkOwner->m_pkInstance;
    iCurvedRef = 0;
    pkAnim = pkOwner->m_pkAnim;
    AdvanceAnim_008a7d00(pkAnim, fDelta);
    FireTimedEvents_0080daa0(pkOwner);
    uiMask = pkAnim->m_pkTrack->m_iFlags;
    iCurvedRef = uiMask & 0x1000000;
    if ((uiMask & 0xffff00) || iCurvedRef != 0)
    {
        pkPrevious = &pkAnim->m_pkTrack->m_ppkKeys[pkAnim->m_iKeyFrom]->m_kMaterial;
        toNow = &pkAnim->m_pkTrack->m_ppkKeys[pkAnim->m_iKeyTo]->m_kMaterial;
        pkDest = pkAnim->m_pkBlended;
        pkFirstHere = 0;
        pkHandlesTo = 0;
        pkModes = pkAnim->m_pkTrack->m_pkCurveModes;
        pkEntry = 0;
        if (iCurvedRef != 0)
        {
            pkEntry = pkAnim->m_pkTrack->m_ppkKeys[pkAnim->m_iKeyFrom];
            pkFirstHere = pkEntry->m_pkHandles;
            pkEntry = pkAnim->m_pkTrack->m_ppkKeys[pkAnim->m_iKeyTo];
            pkHandlesTo = pkEntry->m_pkHandles;
        }
        *pkDest = *pkPrevious;
        pkDest->m_pkTextures = &pkOwner->m_kTexture;
        if (uiMask & 0x100)
        {
            pkDest->m_fE0 = BLEND_LINEAR(pkPrevious->m_fE0, toNow->m_fE0, pkAnim->m_fBlend);
        }
        else
        {
            if (iCurvedRef != 0 && pkModes->m_i00 & 1)
            {
                pkDest->m_fE0 = BLEND_CURVE(pkPrevious->m_fE0, pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_fE0,
                    pkAnim->m_fBlend);
                ++pkFirstHere;
                ++pkHandlesTo;
            }
        }
        if (uiMask & 0x200)
        {
            pkDest->m_fD0 = BLEND_LINEAR(pkPrevious->m_fD0, toNow->m_fD0, pkAnim->m_fBlend);
        }
        else
        {
            if (iCurvedRef != 0 && pkModes->m_i04 & 1)
            {
                pkDest->m_fD0 = BLEND_CURVE(pkPrevious->m_fD0, pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_fD0,
                    pkAnim->m_fBlend);
                ++pkFirstHere;
                ++pkHandlesTo;
            }
        }
        if (uiMask & 0x400)
        {
            pkDest->m_fDC = BLEND_LINEAR(pkPrevious->m_fDC, toNow->m_fDC, pkAnim->m_fBlend);
            pkDest->m_fD8 = BLEND_LINEAR(pkPrevious->m_fD8, toNow->m_fD8, pkAnim->m_fBlend);
            pkDest->m_fD4 = BLEND_LINEAR(pkPrevious->m_fD4, toNow->m_fD4, pkAnim->m_fBlend);
        }
        else
        {
            if (iCurvedRef != 0 && pkModes->m_i08 & 1)
            {
                pkDest->m_fDC = BLEND_CURVE(pkPrevious->m_fDC, pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_fDC,
                    pkAnim->m_fBlend);
                ++pkFirstHere;
                ++pkHandlesTo;
                pkDest->m_fD8 = BLEND_CURVE(pkPrevious->m_fD8, pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_fD8,
                    pkAnim->m_fBlend);
                ++pkFirstHere;
                ++pkHandlesTo;
                pkDest->m_fD4 = BLEND_CURVE(pkPrevious->m_fD4, pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_fD4,
                    pkAnim->m_fBlend);
                ++pkFirstHere;
                ++pkHandlesTo;
            }
        }
        if (uiMask & 0x800)
        {
            pkDest->m_fCC = BLEND_LINEAR(pkPrevious->m_fCC, toNow->m_fCC, pkAnim->m_fBlend);
        }
        else
        {
            if (iCurvedRef != 0 && pkModes->m_i0C & 1)
            {
                pkDest->m_fCC = BLEND_CURVE(pkPrevious->m_fCC, pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_fCC,
                    pkAnim->m_fBlend);
                ++pkFirstHere;
                ++pkHandlesTo;
            }
        }
        if (uiMask & 0x1000)
        {
            pkDest->m_f58 = BLEND_LINEAR(pkPrevious->m_f58, toNow->m_f58, pkAnim->m_fBlend);
            pkDest->m_f5C = BLEND_LINEAR(pkPrevious->m_f5C, toNow->m_f5C, pkAnim->m_fBlend);
        }
        else
        {
            if (iCurvedRef != 0 && pkModes->m_i10 & 1)
            {
                pkDest->m_f58 = BLEND_CURVE(pkPrevious->m_f58, pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_f58,
                    pkAnim->m_fBlend);
                ++pkFirstHere;
                ++pkHandlesTo;
                pkDest->m_f5C = BLEND_CURVE(pkPrevious->m_f5C, pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_f5C,
                    pkAnim->m_fBlend);
                ++pkFirstHere;
                ++pkHandlesTo;
            }
        }
        if (uiMask & 0x2000)
        {
            pkDest->m_f7C = BLEND_LINEAR(pkPrevious->m_f7C, toNow->m_f7C, pkAnim->m_fBlend);
            pkDest->m_f80 = BLEND_LINEAR(pkPrevious->m_f80, toNow->m_f80, pkAnim->m_fBlend);
        }
        else
        {
            if (iCurvedRef != 0 && pkModes->m_i14 & 1)
            {
                pkDest->m_f7C = BLEND_CURVE(pkPrevious->m_f7C, pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_f7C,
                    pkAnim->m_fBlend);
                ++pkFirstHere;
                ++pkHandlesTo;
                pkDest->m_f80 = BLEND_CURVE(pkPrevious->m_f80, pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_f80,
                    pkAnim->m_fBlend);
                ++pkFirstHere;
                ++pkHandlesTo;
            }
        }
        if (uiMask & 0x4000)
        {
            pkDest->m_f84 = BLEND_LINEAR(pkPrevious->m_f84, toNow->m_f84, pkAnim->m_fBlend);
        }
        else
        {
            if (iCurvedRef != 0 && pkModes->m_i18 & 1)
            {
                pkDest->m_f84 = BLEND_CURVE(pkPrevious->m_f84, pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_f84,
                    pkAnim->m_fBlend);
                ++pkFirstHere;
                ++pkHandlesTo;
            }
        }
        if (uiMask & 0x8000)
        {
            pkDest->m_fE4 = BLEND_LINEAR(pkPrevious->m_fE4, toNow->m_fE4, pkAnim->m_fBlend);
        }
        else
        {
            if (iCurvedRef != 0 && pkModes->m_i1C & 1)
            {
                pkDest->m_fE4 = BLEND_CURVE(pkPrevious->m_fE4, pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_fE4,
                    pkAnim->m_fBlend);
                ++pkFirstHere;
                ++pkHandlesTo;
            }
        }
        if (uiMask & 0x20000)
        {
            pkDest->m_f88 = BLEND_LINEAR(pkPrevious->m_f88, toNow->m_f88, pkAnim->m_fBlend);
            pkDest->m_f8C = BLEND_LINEAR(pkPrevious->m_f8C, toNow->m_f8C, pkAnim->m_fBlend);
            pkDest->m_f90 = BLEND_LINEAR(pkPrevious->m_f90, toNow->m_f90, pkAnim->m_fBlend);
        }
        else
        {
            if (iCurvedRef != 0 && pkModes->m_i24 & 1)
            {
                pkDest->m_f88 = BLEND_CURVE(pkPrevious->m_f88, pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_f88,
                    pkAnim->m_fBlend);
                ++pkFirstHere;
                ++pkHandlesTo;
                pkDest->m_f8C = BLEND_CURVE(pkPrevious->m_f8C, pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_f8C,
                    pkAnim->m_fBlend);
                ++pkFirstHere;
                ++pkHandlesTo;
                pkDest->m_f90 = BLEND_CURVE(pkPrevious->m_f90, pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_f90,
                    pkAnim->m_fBlend);
                ++pkFirstHere;
                ++pkHandlesTo;
            }
        }
        if (uiMask & 0x10000)
        {
            pkDest->m_f98 = BLEND_LINEAR(pkPrevious->m_f98, toNow->m_f98, pkAnim->m_fBlend);
            pkDest->m_f9C = BLEND_LINEAR(pkPrevious->m_f9C, toNow->m_f9C, pkAnim->m_fBlend);
            pkDest->m_fA0 = BLEND_LINEAR(pkPrevious->m_fA0, toNow->m_fA0, pkAnim->m_fBlend);
        }
        else
        {
            if (iCurvedRef != 0 && pkModes->m_i20 & 1)
            {
                pkDest->m_f98 = BLEND_CURVE(pkPrevious->m_f98, pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_f98,
                    pkAnim->m_fBlend);
                ++pkFirstHere;
                ++pkHandlesTo;
                pkDest->m_f9C = BLEND_CURVE(pkPrevious->m_f9C, pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_f9C,
                    pkAnim->m_fBlend);
                ++pkFirstHere;
                ++pkHandlesTo;
                pkDest->m_fA0 = BLEND_CURVE(pkPrevious->m_fA0, pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_fA0,
                    pkAnim->m_fBlend);
                ++pkFirstHere;
                ++pkHandlesTo;
            }
        }
        if (uiMask & 0x40000)
        {
            pkDest->m_fA8 = BLEND_LINEAR(pkPrevious->m_fA8, toNow->m_fA8, pkAnim->m_fBlend);
            pkDest->m_fAC = BLEND_LINEAR(pkPrevious->m_fAC, toNow->m_fAC, pkAnim->m_fBlend);
            pkDest->m_fB0 = BLEND_LINEAR(pkPrevious->m_fB0, toNow->m_fB0, pkAnim->m_fBlend);
            pkDest->m_fB4 = BLEND_LINEAR(pkPrevious->m_fB4, toNow->m_fB4, pkAnim->m_fBlend);
        }
        else
        {
            if (iCurvedRef != 0 && pkModes->m_i28 & 1)
            {
                pkDest->m_fA8 = BLEND_CURVE(pkPrevious->m_fA8, pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_fA8,
                    pkAnim->m_fBlend);
                ++pkFirstHere;
                ++pkHandlesTo;
                pkDest->m_fAC = BLEND_CURVE(pkPrevious->m_fAC, pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_fAC,
                    pkAnim->m_fBlend);
                ++pkFirstHere;
                ++pkHandlesTo;
                pkDest->m_fB0 = BLEND_CURVE(pkPrevious->m_fB0, pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_fB0,
                    pkAnim->m_fBlend);
                ++pkFirstHere;
                ++pkHandlesTo;
                pkDest->m_fB4 = BLEND_CURVE(pkPrevious->m_fB4, pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_fB4,
                    pkAnim->m_fBlend);
                ++pkFirstHere;
                ++pkHandlesTo;
            }
        }
        if (uiMask & 0x80000)
        {
            for (iTexture = 0; iTexture < pkRenderableHere->m_pkMaterial->m_iTextures; ++iTexture)
            {
                pkDest->m_pkTextures[iTexture].m_f00 = BLEND_LINEAR(pkPrevious->m_pkTextures[iTexture].m_f00,
                    toNow->m_pkTextures[iTexture].m_f00, pkAnim->m_fBlend);
                pkDest->m_pkTextures[iTexture].m_f04 = BLEND_LINEAR(pkPrevious->m_pkTextures[iTexture].m_f04,
                    toNow->m_pkTextures[iTexture].m_f04, pkAnim->m_fBlend);
                pkDest->m_pkTextures[iTexture].m_f08 = BLEND_LINEAR(pkPrevious->m_pkTextures[iTexture].m_f08,
                    toNow->m_pkTextures[iTexture].m_f08, pkAnim->m_fBlend);
            }
        }
        else
        {
            if (iCurvedRef != 0 && pkModes->m_i2C & 1)
            {
                for (iTexture = 0; iTexture < pkRenderableHere->m_pkMaterial->m_iTextures; ++iTexture)
                {
                    pkDest->m_pkTextures[iTexture].m_f00 = BLEND_CURVE(pkPrevious->m_pkTextures[iTexture].m_f00,
                        pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_pkTextures[iTexture].m_f00, pkAnim->m_fBlend);
                    ++pkFirstHere;
                    ++pkHandlesTo;
                    pkDest->m_pkTextures[iTexture].m_f04 = BLEND_CURVE(pkPrevious->m_pkTextures[iTexture].m_f04,
                        pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_pkTextures[iTexture].m_f04, pkAnim->m_fBlend);
                    ++pkFirstHere;
                    ++pkHandlesTo;
                    pkDest->m_pkTextures[iTexture].m_f08 = BLEND_CURVE(pkPrevious->m_pkTextures[iTexture].m_f08,
                        pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_pkTextures[iTexture].m_f08, pkAnim->m_fBlend);
                    ++pkFirstHere;
                    ++pkHandlesTo;
                }
            }
            else
            {
                for (iTexture = 0; iTexture < pkRenderableHere->m_pkMaterial->m_iTextures; ++iTexture)
                {
                    pkDest->m_pkTextures[iTexture].m_f00 = pkPrevious->m_pkTextures[iTexture].m_f00;
                    pkDest->m_pkTextures[iTexture].m_f04 = pkPrevious->m_pkTextures[iTexture].m_f04;
                    pkDest->m_pkTextures[iTexture].m_f08 = pkPrevious->m_pkTextures[iTexture].m_f08;
                }
            }
        }
        if (uiMask & 0x100000)
        {
            for (iTexture = 0; iTexture < pkRenderableHere->m_pkMaterial->m_iTextures; ++iTexture)
            {
                pkDest->m_pkTextures[iTexture].m_f0C = BLEND_LINEAR(pkPrevious->m_pkTextures[iTexture].m_f0C,
                    toNow->m_pkTextures[iTexture].m_f0C, pkAnim->m_fBlend);
                pkDest->m_pkTextures[iTexture].m_f10 = BLEND_LINEAR(pkPrevious->m_pkTextures[iTexture].m_f10,
                    toNow->m_pkTextures[iTexture].m_f10, pkAnim->m_fBlend);
                pkDest->m_pkTextures[iTexture].m_f14 = pkPrevious->m_pkTextures[iTexture].m_f14;
            }
        }
        else
        {
            if (iCurvedRef != 0 && pkModes->m_i30 & 1)
            {
                for (iTexture = 0; iTexture < pkRenderableHere->m_pkMaterial->m_iTextures; ++iTexture)
                {
                    pkDest->m_pkTextures[iTexture].m_f0C = BLEND_CURVE(pkPrevious->m_pkTextures[iTexture].m_f0C,
                        pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_pkTextures[iTexture].m_f0C, pkAnim->m_fBlend);
                    ++pkFirstHere;
                    ++pkHandlesTo;
                    pkDest->m_pkTextures[iTexture].m_f10 = BLEND_CURVE(pkPrevious->m_pkTextures[iTexture].m_f10,
                        pkFirstHere->m_f04, pkHandlesTo->m_f00, toNow->m_pkTextures[iTexture].m_f10, pkAnim->m_fBlend);
                    ++pkFirstHere;
                    ++pkHandlesTo;
                    pkDest->m_pkTextures[iTexture].m_f14 = pkPrevious->m_pkTextures[iTexture].m_f14;
                }
            }
            else
            {
                for (iTexture = 0; iTexture < pkRenderableHere->m_pkMaterial->m_iTextures; ++iTexture)
                {
                    pkDest->m_pkTextures[iTexture].m_f0C = pkPrevious->m_pkTextures[iTexture].m_f0C;
                    pkDest->m_pkTextures[iTexture].m_f10 = pkPrevious->m_pkTextures[iTexture].m_f10;
                    pkDest->m_pkTextures[iTexture].m_f14 = pkPrevious->m_pkTextures[iTexture].m_f14;
                }
            }
        }
    }
    else
    {
        pkRenderableHere->m_pkMaterial = &pkAnim->m_pkTrack->m_ppkKeys[pkAnim->m_iKeyFrom]->m_kMaterial;
    }
    pfOut = pkRenderableHere->m_pkMaterial->m_afMatrix;
    src = pkRenderableHere->m_pkDefault->m_afMatrix;
    *pfOut = *src;
    ++pfOut;
    ++src;
    *pfOut = *src;
    ++pfOut;
    ++src;
    *pfOut = *src;
    ++pfOut;
    ++src;
    *pfOut = *src;
    ++pfOut;
    ++src;
    *pfOut = *src;
    ++pfOut;
    ++src;
    *pfOut = *src;
    ++pfOut;
    ++src;
    *pfOut = *src;
    ++pfOut;
    ++src;
    *pfOut = *src;
    ++pfOut;
    ++src;
    *pfOut = *src;
    ++pfOut;
    ++src;
    *pfOut = *src;
    ++pfOut;
    ++src;
    *pfOut = *src;
    ++pfOut;
    ++src;
    *pfOut = *src;
    ++pfOut;
    ++src;
    *pfOut = *src;
    ++pfOut;
    ++src;
    *pfOut = *src;
    ++pfOut;
    ++src;
    *pfOut = *src;
    ++pfOut;
    ++src;
    *pfOut = *src;
    pkRenderableHere->m_pkMaterial->m_i17C = pkRenderableHere->m_pkDefault->m_i17C;
    pkRenderableHere->m_pkMaterial->m_i194 = pkRenderableHere->m_pkDefault->m_i194;
    pkRenderableHere->m_pkMaterial->m_i198 = pkRenderableHere->m_pkDefault->m_i198;
    pkRenderableHere->m_pkMaterial->m_i130 = pkRenderableHere->m_pkDefault->m_i130;
    pkRenderableHere->m_pkMaterial->m_i134 = pkRenderableHere->m_pkDefault->m_i134;
    pkRenderableHere->m_pkMaterial->m_i180 = pkRenderableHere->m_pkDefault->m_i180;
    pkRenderableHere->m_pkMaterial->m_i184 = pkRenderableHere->m_pkDefault->m_i184;
}
