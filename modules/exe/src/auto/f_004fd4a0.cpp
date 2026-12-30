// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Reads one weapon of a unit member from its row in the database: when it's used, its projectile, its effects and its
// sounds.
#include <ctype.h>
#include <string.h>
#include "Database/Results.h"

// "ID"
// src: EXE [0x009539e8]
extern const char g_szText_009539e8[];
// "Usage"
// src: EXE [0x009539ec]
extern const char g_szText_009539ec[];
// "HitEffect"
// src: EXE [0x00953a5c]
extern const char g_szText_00953a5c[];
// "WeaponTypeTag"
// src: EXE [0x00953b0c]
extern const char g_szText_00953b0c[];
// "WeaponTypeSoundOverrideTag"
// src: EXE [0x00953b1c]
extern const char g_szText_00953b1c[];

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
    // src: GUESS (confidence: medium) [0x00460160]
    int ToInt(int iBase, bool bStrict) const;
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    __forceinline void operator=(const String_005019b0& k) { Assign(k.GetLength(), k.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }

    char* m_pszData;
};
// Rooms whose constructors are functions of their own.
// src: GUESS (confidence: low)
class ShortBuffer_004fd4a0
{
public:
    // src: GUESS (confidence: low) [0x00461890]
    ShortBuffer_004fd4a0(String_005019b0& kString);
    int m_ai00[35];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LongBuffer_004fd4a0
{
public:
    // src: GUESS (confidence: low) [0x00466be0]
    LongBuffer_004fd4a0(String_005019b0& kString);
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
// The names of the actions that a weapon can be used in.
// src: GUESS (confidence: low) [0x00a2a258]
extern const char* g_aszActions_00a2a258[14];
// src: GUESS (confidence: low)
class Assets_0064ab90
{
public:
    // src: GUESS (confidence: low) [0x0064ab90]
    unsigned int Register(const char* szName);
};
// src: GUESS (confidence: low) [0x00b1fb10]
extern class CmdListOwner_0064b400 g_kObject_00b1fb10;
// Keeps each name once and gives its place.
// src: GUESS (confidence: low)
class StringPool_00481740
{
public:
    // src: GUESS (confidence: medium) [0x00481740]
    void* AddFrom(const char* const* pszName);
};
// A weapon of a unit member.
// src: GUESS (confidence: medium)
struct Weapon_004fd4a0
{
    unsigned int m_uiActions;  // +0x00, src: GUESS (confidence: medium)
    int m_iId;  // +0x04, src: GUESS (confidence: medium)
    float m_fKillStrengthMin;  // +0x08, src: GUESS (confidence: medium)
    float m_fKillStrengthMax;  // +0x0c, src: GUESS (confidence: medium)
    float m_fProjectileSpeed;  // +0x10, src: GUESS (confidence: medium)
    float m_fProjectileTurnRateMin;  // +0x14, src: GUESS (confidence: medium)
    float m_fProjectileTurnRateMax;  // +0x18, src: GUESS (confidence: medium)
    int m_iHitEffect;  // +0x1c, src: GUESS (confidence: medium)
    float m_fHitEffectScale;  // +0x20, src: GUESS (confidence: medium)
    float m_fHitRadius;  // +0x24, src: GUESS (confidence: medium)
    float m_fMissTargetSlopRadius;  // +0x28, src: GUESS (confidence: medium)
    float m_fProjectileChildEffectScale;  // +0x2c, src: GUESS (confidence: medium)
    float m_fAreaDamageDelay;  // +0x30, src: GUESS (confidence: medium)
    bool m_bContinuousFire;  // +0x34, src: GUESS (confidence: medium)
    bool m_bWaitForEffectCompletion;  // +0x35, src: GUESS (confidence: medium)
    bool m_bTargetGround;  // +0x36, src: GUESS (confidence: medium)
    bool m_bIsDropped;  // +0x37, src: GUESS (confidence: medium)
    void* m_pvTypeTag;  // +0x38, src: GUESS (confidence: medium)
    void* m_pvSoundOverrideTag;  // +0x3c, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
class Member_005019b0
{
public:
    // src: GUESS (confidence: low) [0x004fd4a0]
    void LoadWeapon(Database::Results& kWeapons, int iIndex, int iSubIndex, void* pvNames);
    char m_ac000[0x140];  // src: GUESS (confidence: low)
    float m_fScale;  // +0x140, src: GUESS (confidence: medium)
    char m_ac144[0x1bc - 0x144];  // src: GUESS (confidence: low)
    Weapon_004fd4a0 m_aakWeapons[6][2];  // +0x1bc, src: GUESS (confidence: low)
    char m_ac4bc[0x540 - 0x4bc];  // src: GUESS (confidence: low)
};

// Reads a number, and says if the row has one.
// src: GUESS (confidence: low)
static __forceinline bool TryRead_004fd4a0(Database::Results& kResults, const char* szColumn, float& fValue)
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
static __forceinline bool TryRead_004fd4a0(Database::Results& kResults, const char* szColumn, bool& bValue)
{
    int iColumn = kResults.ColumnPosition(szColumn);
    if (kResults.ColumnType(iColumn) != Database::CT_NONE)
    {
        bValue = kResults.GetInt(iColumn) != 0;
        return true;
    }
    return false;
}

// src: GUESS (confidence: low)
static __forceinline void ReadBool_004fd4a0(Database::Results& kResults, const char* szColumn, bool& bValue)
{
    bool b;
    if (TryRead_004fd4a0(kResults, szColumn, b))
        bValue = b;
}

// src: GUESS (confidence: low)
static __forceinline int FindAction_004fd4a0(const String_005019b0& kName)
{
    const char* const* ppszAction = g_aszActions_00a2a258;
    for (int i = 0; i < 14; ++i, ++ppszAction)
    {
        const char* szAction = *ppszAction;
        if (_stricmp(kName.m_pszData, szAction) == 0)
            return i;
    }
    return -1;
}

// src: GUESS (confidence: medium) [0x004fd4a0]
void Member_005019b0::LoadWeapon(Database::Results& kWeapons, int iIndex, int iSubIndex, void* pvNames)
{
    String_005019b0 kText;
    ShortBuffer_004fd4a0 kTextBuffer(kText);
    Weapon_004fd4a0& kWeapon = m_aakWeapons[iIndex][iSubIndex];
    kText = kWeapons.GetText(g_szText_009539e8);
    if (kText.GetLength() > 0)
    {
        if (isalpha((unsigned char)kText.m_pszData[0]))
            kWeapon.m_iId = g_kCrc32_00b48858.Update((const unsigned char*)kText.m_pszData, kText.GetLength(), -1);
        else
            kWeapon.m_iId = kText.ToInt(10, true);
    }
    else
        kWeapon.m_iId = iSubIndex;
    String_005019b0 kUsage;
    LongBuffer_004fd4a0 kUsageBuffer(kUsage);
    kUsage = kWeapons.GetText(g_szText_009539ec);
    if (kUsage.GetLength() > 0)
    {
        Tokenizer_004766d0 kTokenizer(kUsage.m_pszData);
        String_005019b0 kToken;
        LongBuffer_004fd4a0 kTokenBuffer(kToken);
        kToken = kTokenizer.GetNext();
        while (kToken.GetLength() != 0)
        {
            int i = FindAction_004fd4a0(kToken);
            if (i >= 0)
                kWeapon.m_uiActions |= 1 << i;
            kToken = kTokenizer.GetNext();
        }
    }
    float f;
    if (TryRead_004fd4a0(kWeapons, "VisKillStrengthMin", f))
        kWeapon.m_fKillStrengthMin = f >= 0.0f ? f : 0.0f;
    if (TryRead_004fd4a0(kWeapons, "VisKillStrengthMax", f))
        kWeapon.m_fKillStrengthMax = f >= 0.0f ? f : 0.0f;
    if (TryRead_004fd4a0(kWeapons, "ProjectileSpeed", f))
        kWeapon.m_fProjectileSpeed = f >= 0.0f ? f : 2.0f;
    if (TryRead_004fd4a0(kWeapons, "ProjectileTurnRateMin", f))
        kWeapon.m_fProjectileTurnRateMin = f >= 0.0f ? f : 3.0f;
    if (TryRead_004fd4a0(kWeapons, "ProjectileTurnRateMax", f))
        kWeapon.m_fProjectileTurnRateMax = f >= 0.0f ? f : 5.0f;
    kText = kWeapons.GetText(g_szText_00953a5c);
    if (kText.GetLength() > 0)
        kWeapon.m_iHitEffect = ((Assets_0064ab90&)g_kObject_00b1fb10).Register(kText.m_pszData);
    if (TryRead_004fd4a0(kWeapons, "HitEffectScale", f))
        kWeapon.m_fHitEffectScale = f > 0.0f ? f : m_fScale;
    else
        kWeapon.m_fHitEffectScale = m_fScale;
    if (TryRead_004fd4a0(kWeapons, "ProjectileChildEffectScale", f))
        kWeapon.m_fProjectileChildEffectScale = f > 0.0f ? f : 0.14f;
    if (TryRead_004fd4a0(kWeapons, "HitRadius", f))
        kWeapon.m_fHitRadius = f >= 0.0f ? f : 0.0f;
    if (TryRead_004fd4a0(kWeapons, "MissTargetSlopRadius", f))
        kWeapon.m_fMissTargetSlopRadius = f >= 0.0f ? f : 0.0f;
    ReadBool_004fd4a0(kWeapons, "ContinuousFire", kWeapon.m_bContinuousFire);
    ReadBool_004fd4a0(kWeapons, "TargetGround", kWeapon.m_bTargetGround);
    ReadBool_004fd4a0(kWeapons, "IsDropped", kWeapon.m_bIsDropped);
    ReadBool_004fd4a0(kWeapons, "WaitForEffectCompletion", kWeapon.m_bWaitForEffectCompletion);
    if (TryRead_004fd4a0(kWeapons, "AreaDamageDelay", f))
        kWeapon.m_fAreaDamageDelay = f >= 0.0f ? f : -1.0f;
    kText = kWeapons.GetText(g_szText_00953b0c);
    if (kText.GetLength() > 0)
        kWeapon.m_pvTypeTag = ((StringPool_00481740*)pvNames)->AddFrom(&kText.m_pszData);
    kText = kWeapons.GetText(g_szText_00953b1c);
    if (kText.GetLength() > 0)
        kWeapon.m_pvSoundOverrideTag = ((StringPool_00481740*)pvNames)->AddFrom(&kText.m_pszData);
}
