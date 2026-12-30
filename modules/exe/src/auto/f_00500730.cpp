// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Reads how a unit member looks, moves and fights from its rows in the database.
#include <string.h>
#include "Database/Results.h"

// "Scale"
// src: EXE [0x00953ea0]
extern const char g_szText_00953ea0[];
// "Type"
// src: EXE [0x00953eb0]
extern const char g_szText_00953eb0[];
// "MaterialTypeTag"
// src: EXE [0x00953ec0]
extern const char g_szText_00953ec0[];
// "MaterialTypeSoundOverrideTag"
// src: EXE [0x00953ed0]
extern const char g_szText_00953ed0[];
// "Domain"
// src: EXE [0x00953ef0]
extern const char g_szText_00953ef0[];
// "AIR"
// src: EXE [0x00953ef8]
extern const char g_szText_00953ef8[];
// "EnableActions"
// src: EXE [0x00953f18]
extern const char g_szText_00953f18[];
// "DisableActions"
// src: EXE [0x00953f28]
extern const char g_szText_00953f28[];
// "Index"
// src: EXE [0x00954198]
extern const char g_szText_00954198[];
// "RushAttackFormation"
// src: EXE [0x009541ac]
extern const char g_szText_009541ac[];

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_005019b0();
// src: GUESS (confidence: low)
class String_005019b0
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };

    // src: GUESS (confidence: low)
    __forceinline String_005019b0() { m_pszData = (char*)GetInitData_005019b0() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_005019b0() { Reset(); }
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_005019b0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_005019b0() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // Gives the part behind the last cSeparator.
    // src: GUESS (confidence: medium) [0x0045ecf0]
    void GetExtension(String_005019b0* pkResult, char cSeparator) const;
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    __forceinline void operator=(const String_005019b0& k) { Assign(k.GetLength(), k.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }

    char* m_pszData;
};
// Room for the characters of a short string.
// src: GUESS (confidence: low)
template <int N>
class StringBuffer_005019b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline StringBuffer_005019b0(String_005019b0& kString)
    {
        m_sRefs = 0;
        m_sNoFree = 1;
        m_iCapacity = N;
        m_iLength = 0;
        m_acText[0] = 0;
        kString.Reset();
        kString.m_pszData = m_acText;
    }

    int m_iCapacity;
    int m_iLength;
    short m_sRefs;
    short m_sNoFree;
    char m_acText[N];
};
// Rooms whose constructors are functions of their own.
// src: GUESS (confidence: low)
class SmallBuffer_00500730
{
public:
    // src: GUESS (confidence: low) [0x00493e80]
    SmallBuffer_00500730(String_005019b0& kString);
    int m_ai00[11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ShortBuffer_00500730
{
public:
    // src: GUESS (confidence: low) [0x00461890]
    ShortBuffer_00500730(String_005019b0& kString);
    int m_ai00[35];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PathBuffer_00500730
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    PathBuffer_00500730(String_005019b0& kString);
    int m_ai00[68];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LongBuffer_00500730
{
public:
    // src: GUESS (confidence: low) [0x00466be0]
    LongBuffer_00500730(String_005019b0& kString);
    int m_ai00[131];  // src: GUESS (confidence: low)
};
// Cuts a text into words.
// src: GUESS (confidence: low)
class Tokenizer_004766d0
{
public:
    // src: GUESS (confidence: medium) [0x00476730]
    Tokenizer_004766d0(const char* szText);
    // src: GUESS (confidence: medium) [0x00493fd0]
    ~Tokenizer_004766d0();
    // src: GUESS (confidence: medium) [0x00476770]
    String_005019b0 GetNext();
    char* m_pszText;  // src: GUESS (confidence: low)
    char* m_pszDelimiters;  // src: GUESS (confidence: low)
    int m_iAt;  // src: GUESS (confidence: low)
    bool m_bQuoted;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: medium) [0x0047e030]
    unsigned int Update(const unsigned char* pucData, unsigned int uiBytes, unsigned int uiSeed) const;
};
// src: GUESS (confidence: medium) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
// The names of the actions that a member can have switched on or off.
// src: GUESS (confidence: low) [0x00a2a220]
extern const char* g_aszActions_00a2a220[14];
// src: GUESS (confidence: low)
class Unit_00500140
{
public:
    // src: GUESS (confidence: low) [0x00500140]
    void Bind(void* pvModels);
};
// src: GUESS (confidence: low)
struct Weapon_00500730
{
    // src: GUESS (confidence: low)
    __forceinline void Check()
    {
        if (m_fRangeMin > 100.0f)
            m_fRangeMin = 100.0f;
        if (m_fRangeMax > 100.0f)
            m_fRangeMax = 100.0f;
        if (m_fRangeMin > m_fRangeMax)
            m_fRangeMax = m_fRangeMin;
    }
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    float m_fRangeMin;  // src: GUESS (confidence: low)
    float m_fRangeMax;  // src: GUESS (confidence: low)
    int m_ai10[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
class Member_005019b0
{
public:
    // src: GUESS (confidence: medium) [0x00500730]
    void Load(Database::Results& kMember, Database::Results& kCombat, Database::Results& kWeapons, float fScale,
              void* pvWeapons, void* pvNames);
    // src: GUESS (confidence: low) [0x004fd4a0]
    void LoadWeapon(Database::Results& kWeapons, int iIndex, int iSubIndex, void* pvNames);
    char m_szName[0x80];  // src: GUESS (confidence: medium)
    char m_szModel[0x80];  // src: GUESS (confidence: medium)
    char m_szMaterialType[0x20];  // src: GUESS (confidence: medium)
    char m_szMaterialSound[0x20];  // src: GUESS (confidence: medium)
    float m_fScale;  // +0x140, src: GUESS (confidence: medium)
    float m_fZOffset;  // +0x144, src: GUESS (confidence: medium)
    int m_iDomain;  // +0x148, src: GUESS (confidence: medium)
    unsigned int m_uiFlags;  // +0x14c, src: GUESS (confidence: medium)
    float m_fMoveRadius;  // +0x150, src: GUESS (confidence: medium)
    float m_fShortMoveRadius;  // +0x154, src: GUESS (confidence: medium)
    float m_fChargeRadius;  // +0x158, src: GUESS (confidence: medium)
    float m_fAttackRadius;  // +0x15c, src: GUESS (confidence: medium)
    float m_fRangedAttackRadius;  // +0x160, src: GUESS (confidence: medium)
    float m_fMoveRate;  // +0x164, src: GUESS (confidence: medium)
    float m_fShortMoveRate;  // +0x168, src: GUESS (confidence: medium)
    float m_fTurnRateMin;  // +0x16c, src: GUESS (confidence: medium)
    float m_fTurnRateMax;  // +0x170, src: GUESS (confidence: medium)
    float m_fTurnFacingRateMin;  // +0x174, src: GUESS (confidence: medium)
    float m_fTurnFacingRateMax;  // +0x178, src: GUESS (confidence: medium)
    float m_fRollRateMin;  // +0x17c, src: GUESS (confidence: medium)
    float m_fRollRateMax;  // +0x180, src: GUESS (confidence: medium)
    float m_fPitchRateMin;  // +0x184, src: GUESS (confidence: medium)
    float m_fPitchRateMax;  // +0x188, src: GUESS (confidence: medium)
    float m_fLOSRadiusScale;  // +0x18c, src: GUESS (confidence: medium)
    float m_fTargetRadius;  // +0x190, src: GUESS (confidence: medium)
    float m_fTargetHeight;  // +0x194, src: GUESS (confidence: medium)
    bool m_bHasShortRangedAttack;  // +0x198, src: GUESS (confidence: medium)
    bool m_bHasLongRangedAttack;  // +0x199, src: GUESS (confidence: medium)
    bool m_bHasLeftRightAttack;  // +0x19a, src: GUESS (confidence: medium)
    bool m_bHasStationaryMelee;  // +0x19b, src: GUESS (confidence: medium)
    bool m_bHasStationaryRangedAttack;  // +0x19c, src: GUESS (confidence: medium)
    bool m_bHasIndependentWeaponFacing;  // +0x19d, src: GUESS (confidence: medium)
    bool m_bHasCollisionAttack;  // +0x19e, src: GUESS (confidence: medium)
    bool m_bHasRefaceAfterCombat;  // +0x19f, src: GUESS (confidence: medium)
    bool m_bHasOpponentTracking;  // +0x1a0, src: GUESS (confidence: medium)
    bool m_bOnlyTurnInMovementActions;  // +0x1a1, src: GUESS (confidence: medium)
    bool m_bLastToDie;  // +0x1a2, src: GUESS (confidence: medium)
    int m_iReformBeforeCombat;  // +0x1a4, src: GUESS (confidence: medium)
    unsigned int m_uiRushAttackFormation;  // +0x1a8, src: GUESS (confidence: medium)
    float m_fAttackAltitude;  // +0x1ac, src: GUESS (confidence: medium)
    float m_fAltitudeDecelerationDistance;  // +0x1b0, src: GUESS (confidence: medium)
    unsigned int m_uiActions;  // +0x1b4, src: GUESS (confidence: medium)
    float m_fDeathRotationAmount;  // +0x1b8, src: GUESS (confidence: medium)
    Weapon_00500730 m_aakWeapons[6][2];  // +0x1bc, src: GUESS (confidence: low)
    char m_ac4bc[0x540 - 0x4bc];  // src: GUESS (confidence: low)
};

// Reads a number, and says if the row has one.
// src: GUESS (confidence: low)
static __forceinline bool TryRead_00500730(Database::Results& kResults, const char* szColumn, float& fValue)
{
    int iColumn = kResults.ColumnPosition(szColumn);
    if (kResults.ColumnType(iColumn) != Database::CT_NONE)
    {
        fValue = kResults.GetFloat(iColumn);
        return true;
    }
    return false;
}

// src: GUESS (confidence: low)
static __forceinline bool TryRead_00500730(Database::Results& kResults, const char* szColumn, int& iValue)
{
    int iColumn = kResults.ColumnPosition(szColumn);
    if (kResults.ColumnType(iColumn) != Database::CT_NONE)
    {
        iValue = kResults.GetInt(iColumn);
        return true;
    }
    return false;
}

// src: GUESS (confidence: low)
static __forceinline bool TryRead_00500730(Database::Results& kResults, const char* szColumn, bool& bValue)
{
    int iColumn = kResults.ColumnPosition(szColumn);
    if (kResults.ColumnType(iColumn) != Database::CT_NONE)
    {
        bValue = kResults.GetInt(iColumn) != 0;
        return true;
    }
    return false;
}

// Reads a number if the row has one; one that isn't above zero gives way to fDefault.
// src: GUESS (confidence: low)
static __forceinline void ReadFloat_00500730(Database::Results& kResults, const char* szColumn, float& fValue,
                                             const float& fDefault)
{
    float f;
    if (TryRead_00500730(kResults, szColumn, f))
        fValue = f > 0.0f ? f : fDefault;
}

// src: GUESS (confidence: low)
static __forceinline void ReadBool_00500730(Database::Results& kResults, const char* szColumn, bool& bValue)
{
    bool b;
    if (TryRead_00500730(kResults, szColumn, b))
        bValue = b;
}

// src: GUESS (confidence: low)
static __forceinline int FindAction_00500730(const String_005019b0& kName)
{
    const char* const* ppszAction = g_aszActions_00a2a220;
    for (int i = 0; i < 14; ++i, ++ppszAction)
    {
        const char* szAction = *ppszAction;
        if (_stricmp(kName.m_pszData, szAction) == 0)
            return i;
    }
    return -1;
}

// src: GUESS (confidence: medium) [0x00500730]
void Member_005019b0::Load(Database::Results& kMember, Database::Results& kCombat, Database::Results& kWeapons,
                           float fScale, void* pvWeapons, void* pvNames)
{
    float f;
    if (TryRead_00500730(kMember, g_szText_00953ea0, f))
        m_fScale = f > 0.0f ? f : 1.0f;
    m_fScale *= fScale;
    if (TryRead_00500730(kMember, "ZOffset", f))
        m_fZOffset = f;
    String_005019b0 kType;
    ShortBuffer_00500730 kTypeBuffer(kType);
    kType = kMember.GetText(g_szText_00953eb0);
    String_005019b0 kModel;
    ShortBuffer_00500730 kModelBuffer(kModel);
    kModel = kMember.GetText("Model");
    if (kModel.GetLength() > 0)
    {
        strncpy(m_szModel, kModel.m_pszData, sizeof(m_szModel));
        m_szModel[sizeof(m_szModel) - 1] = 0;
    }
    if (kType.GetLength() > 0)
    {
        strncpy(m_szName, kType.m_pszData, sizeof(m_szName));
        m_szName[sizeof(m_szName) - 1] = 0;
    }
    if (kModel.GetLength() > 0)
        ((Unit_00500140*)this)->Bind(pvWeapons);
    String_005019b0 kFile;
    PathBuffer_00500730 kFileBuffer(kFile);
    kModel.GetExtension(&kFile, '\\');
    String_005019b0 kText;
    SmallBuffer_00500730 kTextBuffer(kText);
    kText = kMember.GetText(g_szText_00953ec0);
    strncpy(m_szMaterialType, kText.m_pszData, sizeof(m_szMaterialType));
    m_szMaterialType[sizeof(m_szMaterialType) - 1] = 0;
    kText = kMember.GetText(g_szText_00953ed0);
    strncpy(m_szMaterialSound, kText.m_pszData, sizeof(m_szMaterialSound));
    m_szMaterialSound[sizeof(m_szMaterialSound) - 1] = 0;
    kText = kMember.GetText(g_szText_00953ef0);
    if (_stricmp(kText.m_pszData, g_szText_00953ef8) == 0)
        m_iDomain = 1;
    else if (_stricmp(kText.m_pszData, "LAND") == 0)
        m_iDomain = 2;
    else if (_stricmp(kText.m_pszData, "SEA") == 0 || _stricmp(kText.m_pszData, "WATER") == 0)
        m_iDomain = 0;
    else if (_stricmp(kText.m_pszData, "HOVER") == 0)
    {
        m_uiFlags |= 1;
        m_iDomain = 2;
    }
    kCombat.Bind(1, kType.m_pszData, true);
    kCombat.Step();
    {
        float f;
        String_005019b0 kActions;
        LongBuffer_00500730 kActionsBuffer(kActions);
        kActions = kCombat.GetText(g_szText_00953f18);
        if (kActions.GetLength() > 0)
        {
            Tokenizer_004766d0 kTokenizer(kActions.m_pszData);
            String_005019b0 kToken;
            LongBuffer_00500730 kTokenBuffer(kToken);
            kToken = kTokenizer.GetNext();
            while (kToken.GetLength() != 0)
            {
                int i = FindAction_00500730(kToken);
                if (i >= 0)
                    m_uiActions |= 1 << i;
                kToken = kTokenizer.GetNext();
            }
        }
        kActions = kCombat.GetText(g_szText_00953f28);
        if (kActions.GetLength() > 0)
        {
            Tokenizer_004766d0 kTokenizer(kActions.m_pszData);
            String_005019b0 kToken;
            LongBuffer_00500730 kTokenBuffer(kToken);
            kToken = kTokenizer.GetNext();
            while (kToken.GetLength() != 0)
            {
                int i = FindAction_00500730(kToken);
                if (i >= 0)
                    m_uiActions &= ~(1 << i);
                kToken = kTokenizer.GetNext();
            }
        }
        if (TryRead_00500730(kCombat, "MoveRadius", f))
            m_fMoveRadius = f > 0.0f ? f : 3.5f;
        if (TryRead_00500730(kCombat, "ShortMoveRadius", f))
            m_fShortMoveRadius = f > 0.0f ? f : 0.0f;
        if (TryRead_00500730(kCombat, "ChargeRadius", f))
            m_fChargeRadius = f > 0.0f ? f : 9.0f;
        if (TryRead_00500730(kCombat, "AttackRadius", f))
            m_fAttackRadius = f > 0.0f ? f : 8.0f;
        if (m_fRangedAttackRadius == 0.0f)
            m_fRangedAttackRadius = m_fAttackRadius * 3.0f;
        if (TryRead_00500730(kCombat, "RangedAttackRadius", f))
            m_fRangedAttackRadius = f > 0.0f ? f : m_fRangedAttackRadius;
        if (TryRead_00500730(kCombat, "MoveRate", f))
            m_fMoveRate = f > 0.0f ? f : 0.78125f;
        if (TryRead_00500730(kCombat, "ShortMoveRate", f))
            m_fShortMoveRate = f > 0.0f ? f : 0.0f;
        if (TryRead_00500730(kCombat, "TurnRateMin", f))
            m_fTurnRateMin = f > 0.0f ? f : 0.5f;
        if (TryRead_00500730(kCombat, "TurnRateMax", f))
            m_fTurnRateMax = f > 0.0f ? f : 1.0f;
        if (m_fTurnRateMin > m_fTurnRateMax)
            m_fTurnRateMax = m_fTurnRateMin;
        if (TryRead_00500730(kCombat, "TurnFacingRateMin", f))
            m_fTurnFacingRateMin = f > 0.0f ? f : 15.0f;
        if (TryRead_00500730(kCombat, "TurnFacingRateMax", f))
            m_fTurnFacingRateMax = f > 0.0f ? f : 20.0f;
        if (m_fTurnFacingRateMin > m_fTurnFacingRateMax)
            m_fTurnFacingRateMax = m_fTurnFacingRateMin;
        if (TryRead_00500730(kCombat, "RollRateMin", f))
            m_fRollRateMin = f > 0.0f ? f : 0.25f;
        if (TryRead_00500730(kCombat, "RollRateMax", f))
            m_fRollRateMax = f > 0.0f ? f : 0.5f;
        if (m_fRollRateMin > m_fRollRateMax)
            m_fRollRateMax = m_fRollRateMin;
        if (TryRead_00500730(kCombat, "PitchRateMin", f))
            m_fPitchRateMin = f > 0.0f ? f : 1.0f;
        if (TryRead_00500730(kCombat, "PitchRateMax", f))
            m_fPitchRateMax = f > 0.0f ? f : 1.5f;
        if (m_fPitchRateMin > m_fPitchRateMax)
            m_fPitchRateMax = m_fPitchRateMin;
        if (TryRead_00500730(kCombat, "LOSRadiusScale", f))
            m_fLOSRadiusScale = f > 0.0f ? f : 0.9f;
        if (TryRead_00500730(kCombat, "TargetRadius", f))
            m_fTargetRadius = f > 0.0f ? f : 3.0f;
        if (TryRead_00500730(kCombat, "TargetHeight", f))
            m_fTargetHeight = f > 0.0f ? f : 0.0f;
        ReadBool_00500730(kCombat, "HasShortRangedAttack", m_bHasShortRangedAttack);
        ReadBool_00500730(kCombat, "HasLongRangedAttack", m_bHasLongRangedAttack);
        ReadBool_00500730(kCombat, "HasLeftRightAttack", m_bHasLeftRightAttack);
        ReadBool_00500730(kCombat, "HasStationaryMelee", m_bHasStationaryMelee);
        ReadBool_00500730(kCombat, "HasStationaryRangedAttack", m_bHasStationaryRangedAttack);
        ReadBool_00500730(kCombat, "HasRefaceAfterCombat", m_bHasRefaceAfterCombat);
        ReadBool_00500730(kCombat, "LastToDie", m_bLastToDie);
        {
            int i;
            if (TryRead_00500730(kCombat, "ReformBeforeCombat", i))
                m_iReformBeforeCombat = i;
        }
        ReadBool_00500730(kCombat, "HasIndependentWeaponFacing", m_bHasIndependentWeaponFacing);
        ReadBool_00500730(kCombat, "HasOpponentTracking", m_bHasOpponentTracking);
        ReadBool_00500730(kCombat, "HasCollisionAttack", m_bHasCollisionAttack);
        if (TryRead_00500730(kCombat, "AttackAltitude", f))
            m_fAttackAltitude = f > 0.0f ? f : 90.0f;
        if (TryRead_00500730(kCombat, "AltitudeDecelerationDistance", f))
            m_fAltitudeDecelerationDistance = f > 0.0f ? f : 10.0f;
        if (TryRead_00500730(kCombat, "DeathRotationAmount", f))
            m_fDeathRotationAmount = f > 0.0f && f < 360.0f ? (float)(f * 0.017453292519943295) : 0.0f;
        ReadBool_00500730(kCombat, "OnlyTurnInMovementActions", m_bOnlyTurnInMovementActions);
        kWeapons.Bind(1, kType.m_pszData, true);
        while (kWeapons.Step())
        {
            int iIndex = kWeapons.GetInt(g_szText_00954198);
            int iSubIndex = kWeapons.GetInt("SubIndex");
            LoadWeapon(kWeapons, iIndex, iSubIndex, pvNames);
        }
        kWeapons.Reset();
        for (int i = 0; i < 6; ++i)
        {
            for (int j = 0; j < 2; ++j)
            {
                if (j != 0)
                    m_aakWeapons[i][j].m_i00 = 0;
                m_aakWeapons[i][j].Check();
            }
        }
        String_005019b0 kFormation;
        StringBuffer_005019b0<0x100> kFormationBuffer(kFormation);
        kFormation = kCombat.GetText(g_szText_009541ac);
        if (kFormation.GetLength() > 0)
            m_uiRushAttackFormation = g_kCrc32_00b48858.Update((const unsigned char*)kFormation.m_pszData,
                                                               strlen(kFormation.m_pszData), -1);
    }
    kCombat.Reset();
}
