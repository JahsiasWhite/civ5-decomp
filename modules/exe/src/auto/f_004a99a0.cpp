// c5d-cflags: -/EHsc -/GL -/GS +/GS- -/arch:SSE2 +/arch:SSE
// Reads how a member of a unit looks and fights from its XML element. What the element doesn't give stays marked as left
// at its default; a unit's own element can start from a set of defaults by name.
#include <string.h>
#include <map>

// src: GUESS (confidence: low)
struct StringHeader_004a8b70
{
    int m_iRoom;          // src: GUESS (confidence: low)
    int m_iLength;        // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;      // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// The game's narrow text: a pointer to its characters, with a small header just before them.
// src: GUESS (confidence: low)
class String_0047a370
{
public:
    __forceinline String_0047a370() { m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    // Gives the block back, in place; done by hand, because the original does it in place at some exits only.
    // src: GUESS (confidence: low)
    __forceinline void Free()
    {
        StringHeader_004a8b70* pkHeader = (StringHeader_004a8b70*)m_szText - 1;
        if (pkHeader != 0 && pkHeader != SaveString_007975e0::GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_szText = 0;
        m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const StringHeader_004a8b70*)m_szText - 1)->m_iLength; }
    char* m_szText;  // src: GUESS (confidence: low)
};

// A text that gives its block back at the end of its scope, by a call.
// src: GUESS (confidence: low)
class ScopedString_004a99a0 : public String_0047a370
{
public:
    __forceinline ScopedString_004a99a0() {}
    __forceinline ~ScopedString_004a99a0() { Release(); }
};

// Room for a text of up to 127 characters.
// src: GUESS (confidence: low)
class Text_00461890;
// src: GUESS (confidence: low)
class FixedBuffer_00461890
{
public:
    // src: GUESS (confidence: low) [0x00461890]
    FixedBuffer_00461890(Text_00461890& strOwner);
    int m_ai00[3];        // src: GUESS (confidence: low)
    char m_acText[0x80];  // src: GUESS (confidence: low)
};
// Room for a text of up to 511 characters.
// src: GUESS (confidence: low)
class Text_00466be0;
// src: GUESS (confidence: low)
class FixedBuffer_00466be0
{
public:
    // src: GUESS (confidence: low) [0x00466be0]
    FixedBuffer_00466be0(Text_00466be0& strOwner);
    int m_ai00[3];         // src: GUESS (confidence: low)
    char m_acText[0x200];  // src: GUESS (confidence: low)
};

// Room for a text of up to 255 characters.
// src: GUESS (confidence: low)
class Text_00423ec0;
// src: GUESS (confidence: low)
class FixedBuffer_00423ec0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    FixedBuffer_00423ec0(Text_00423ec0& strOwner);
    int m_ai00[3];  // src: GUESS (confidence: low)
    char m_acText[0x100];  // src: GUESS (confidence: low)
};
// Room for a text of up to 259 characters.
// src: GUESS (confidence: low)
class Text_0045da80;
// src: GUESS (confidence: low)
class FixedBuffer_0045da80
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    FixedBuffer_0045da80(Text_0045da80& strOwner);
    int m_ai00[3];  // src: GUESS (confidence: low)
    char m_acText[0x104];  // src: GUESS (confidence: low)
};
// Room for a text of up to 31 characters.
// src: GUESS (confidence: low)
template <int iRoom> class FStringFixedBufferA
{
public:
    // src: GUESS (confidence: low) [0x00493e80]
    FStringFixedBufferA(SaveString_007975e0& strOwner);
    int m_ai00[3];  // src: GUESS (confidence: low)
    char m_acText[iRoom];  // src: GUESS (confidence: low)
};
// The narrow text as the path functions name it.
// src: GUESS (confidence: low)
class FStringRef_0045ecf0
{
public:
    // src: GUESS (confidence: low) [0x0045ecf0]
    void GetExtension(FStringRef_0045ecf0* pOut, char chSeparator) const;
};
// The narrow text as the checksum function names it.
// src: GUESS (confidence: low)
class FStringRef_00421840
{
public:
    // src: GUESS (confidence: low) [0x00421840]
    unsigned int Crc() const;
};
// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pData, unsigned int uiSize, unsigned int uiCrc) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;

// A handle on an XML node, as the game's XML reader keeps it.
// src: GUESS (confidence: low)
struct XmlNodeRef_0047a770
{
    void* m_pDocument;  // src: GUESS (confidence: low)
    void* m_pNode;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ByteSource_0047a400 : public XmlNodeRef_0047a770
{
public:
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_0047a370& strOut);
    // src: GUESS (confidence: low) [0x0047a270]
    bool ReadFloat(float* pOut);
    // src: GUESS (confidence: low) [0x0047a1f0]
    bool ReadBool(bool* pOut);
    // src: GUESS (confidence: low) [0x0047a2b0]
    bool ReadInt(int* pOut);
};
// The handle with its (folded) constructor and destructor.
// src: GUESS (confidence: low)
class XmlValue_004a4f50 : public ByteSource_0047a400
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_004a4f50();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_004a4f50();
};

// src: GUESS (confidence: low)
struct XmlReader_0047a770
{
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlNodeRef_0047a770* out, const char* name, unsigned int size) const;
    // Read the first child with a name; false when there is none or it can't be read.
    // src: GUESS (confidence: low)
    __forceinline bool Read(String_0047a370& strOut, const char* szName, const unsigned int& uiSize) const
    {
        XmlValue_004a4f50 kValue;
        if (FirstChild(&kValue, szName, uiSize))
            return kValue.GetText(strOut);
        return false;
    }
    // src: GUESS (confidence: low)
    __forceinline bool Read(float& rOut, const char* szName, const unsigned int& uiSize) const
    {
        XmlValue_004a4f50 kValue;
        if (FirstChild(&kValue, szName, uiSize))
            return kValue.ReadFloat(&rOut);
        return false;
    }
    // src: GUESS (confidence: low)
    __forceinline bool Read(bool& rOut, const char* szName, const unsigned int& uiSize) const
    {
        XmlValue_004a4f50 kValue;
        if (FirstChild(&kValue, szName, uiSize))
            return kValue.ReadBool(&rOut);
        return false;
    }
    // src: GUESS (confidence: low)
    __forceinline bool Read(int& rOut, const char* szName, const unsigned int& uiSize) const
    {
        XmlValue_004a4f50 kValue;
        if (FirstChild(&kValue, szName, uiSize))
            return kValue.ReadInt(&rOut);
        return false;
    }
    void* m_pDocument;  // src: GUESS (confidence: low)
    void* m_pNode;      // src: GUESS (confidence: low)
};

// An element, walked from one to the next of the same name.
// src: GUESS (confidence: low)
class XmlCursor_004a99a0 : public XmlReader_0047a770
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlCursor_004a99a0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlCursor_004a99a0();
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool Next(XmlCursor_004a99a0* pkOut) const;
};

// A value that knows whether it was left at its default.
// src: GUESS (confidence: low)
template <class T> struct Setting_004a8b70
{
    // src: GUESS (confidence: low)
    __forceinline void operator=(T kValue)
    {
        m_bDefault = false;
        m_kValue = kValue;
    }
    bool m_bDefault;  // src: GUESS (confidence: low)
    T m_kValue;       // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Weapon_004a8b70
{
    char m_szUsage[0x200];                              // src: GUESS (confidence: low)
    bool m_bUsed;                                       // src: GUESS (confidence: low)
    char m_szID[0x80];                                  // src: GUESS (confidence: low)
    Setting_004a8b70<float> m_kVisKillStrengthMin;      // +0x284, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kVisKillStrengthMax;      // +0x28c, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kProjectileSpeed;         // +0x294, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kProjectileTurnRateMin;   // +0x29c, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kProjectileTurnRateMax;   // +0x2a4, src: GUESS (confidence: medium)
    char m_szHitEffect[0x80];                           // +0x2ac, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kHitEffectScale;          // +0x32c, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kHitRadius;               // +0x334, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kMissTargetSlopRadius;    // +0x33c, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kChildEffectScale;        // +0x344, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kAreaDamageDelay;         // +0x34c, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kContinuousFire;           // +0x354, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kWaitForEffectCompletion;  // +0x356, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kTargetGround;             // +0x358, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kIsDropped;                // +0x35a, src: GUESS (confidence: medium)
    char m_szWeaponTypeTag[0x80];                       // +0x35c, src: GUESS (confidence: medium)
    char m_szWeaponTypeSoundOverrideTag[0x80];          // +0x3dc, src: GUESS (confidence: medium)
};

// How a member of a unit fights.
// src: GUESS (confidence: low)
struct UnitCombatArt_004a80f0
{
    // src: GUESS (confidence: low) [0x004a80f0]
    UnitCombatArt_004a80f0& operator=(const UnitCombatArt_004a80f0& kOther);

    Setting_004a8b70<float> m_kMoveRadius;  // +0x0, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kShortMoveRadius;  // +0x8, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kChargeRadius;  // +0x10, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kAttackRadius;  // +0x18, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kRangedAttackRadius;  // +0x20, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kMoveRate;  // +0x28, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kShortMoveRate;  // +0x30, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kTurnRateMin;  // +0x38, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kTurnRateMax;  // +0x40, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kTurnFacingRateMin;  // +0x48, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kTurnFacingRateMax;  // +0x50, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kRollRateMin;  // +0x58, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kRollRateMax;  // +0x60, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kPitchRateMin;  // +0x68, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kPitchRateMax;  // +0x70, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kLOSRadiusScale;  // +0x78, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kTargetRadius;  // +0x80, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kTargetHeight;  // +0x88, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kHasShortRangedAttack;  // +0x90, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kHasLongRangedAttack;  // +0x92, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kHasLeftRightAttack;  // +0x94, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kHasStationaryMelee;  // +0x96, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kHasStationaryRangedAttack;  // +0x98, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kHasIndependentWeaponFacing;  // +0x9a, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kHasCollisionAttack;  // +0x9c, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kHasRefaceAfterCombat;  // +0x9e, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kHasOpponentTracking;  // +0xa0, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kOnlyTurnInMovementActions;  // +0xa2, src: GUESS (confidence: medium)
    Setting_004a8b70<bool> m_kLastToDie;  // +0xa4, src: GUESS (confidence: medium)
    Setting_004a8b70<int> m_kReformBeforeCombat;  // +0xa8, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kAttackAltitude;  // +0xb0, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kAltitudeDecelerationDistance;  // +0xb8, src: GUESS (confidence: medium)
    char m_szRushAttackFormation[0x100];           // +0x0c0, src: GUESS (confidence: medium)
    char m_szEnableActions[0x200];                 // +0x1c0, src: GUESS (confidence: medium)
    char m_szDisableActions[0x200];                // +0x3c0, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kDeathRotationAmount;  // +0x5c0, src: GUESS (confidence: medium)
    Weapon_004a8b70 m_akWeapons[6][2];             // +0x5c8, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class MemberArt_004a8b70;
// What the map holds for a name's checksum: the member that carries the defaults.
// src: GUESS (confidence: low)
struct TreeVal_00426bb0
{
    int m_v;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::map<unsigned int, TreeVal_00426bb0> TreeMap_00426bb0;

// src: GUESS (confidence: low)
class MemberArt_004a8b70
{
public:
    // src: GUESS (confidence: low) [0x004a8b70]
    void ReadWeapon(const XmlReader_0047a770* pkNode, int iAction, int iWeapon);
    void Read_004a99a0(const XmlReader_0047a770* pkNode, bool bDefaults, const TreeMap_00426bb0* pkDefaults);

    char m_szType[0x80];                      // +0x000, src: GUESS (confidence: medium)
    char m_szGranny[0x80];                    // +0x080, src: GUESS (confidence: medium)
    char m_szMaterialTypeTag[0x20];           // +0x100, src: GUESS (confidence: medium)
    char m_szMaterialTypeSoundOverrideTag[0x20];  // +0x120, src: GUESS (confidence: medium)
    char m_szDomain[0x20];                    // +0x140, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kScale;         // +0x160, src: GUESS (confidence: medium)
    Setting_004a8b70<float> m_kZOffset;       // +0x168, src: GUESS (confidence: medium)
    UnitCombatArt_004a80f0 m_kCombat;         // +0x170, src: GUESS (confidence: medium)
};

// The game's files hold these short texts more than once.
// src: EXE [0x00944f80]
extern const char g_szText_00944f80[];  // "fScale"
// src: EXE [0x00944f94]
extern const char g_szText_00944f94[];  // "Type"
// src: EXE [0x00944f9c]
extern const char g_szText_00944f9c[];  // "Granny"
// src: EXE [0x009452b4]
extern const char g_szText_009452b4[];  // "Weapon"


// The member with a name, or none. A second look uses the checksum that the text itself works out.
// src: GUESS (confidence: low)
__forceinline const MemberArt_004a8b70* FindMember_004a99a0(const TreeMap_00426bb0* pkMembers,
                                                            const String_0047a370& strName)
{
    const TreeMap_00426bb0::const_iterator it = pkMembers->find(
        g_kCrc32_00b48858.Update((const unsigned char*)strName.m_szText, strName.GetLength(), 0xffffffff));
    if (it != pkMembers->end())
        return (const MemberArt_004a8b70*)it->second.m_v;
    const TreeMap_00426bb0::const_iterator itSecond = pkMembers->find(((const FStringRef_00421840&)strName).Crc());
    if (itSecond != pkMembers->end())
        return (const MemberArt_004a8b70*)itSecond->second.m_v;
    return 0;
}

// src: GUESS (confidence: low) [0x004a99a0]
void MemberArt_004a8b70::Read_004a99a0(const XmlReader_0047a770* pkNode, bool bDefaults,
                                       const TreeMap_00426bb0* pkDefaults)
{
    float fValue;
    if (pkNode->Read(fValue, g_szText_00944f80, 6))
        m_kScale = fValue;
    if (pkNode->Read(fValue, "fZOffset", 8))
        m_kZOffset = fValue;
    String_0047a370 strType;
    FixedBuffer_00461890 kTypeBuffer((Text_00461890&)strType);
    if (!pkNode->Read(strType, g_szText_00944f94, 4))
    {
        strType.Free();
        return;
    }
    String_0047a370 strGranny;
    FixedBuffer_00461890 kGrannyBuffer((Text_00461890&)strGranny);
    if (!pkNode->Read(strGranny, g_szText_00944f9c, 6) && !bDefaults)
    {
        strGranny.Release();
        strType.Release();
        return;
    }
    if (strGranny.GetLength() > 0)
    {
        strncpy(m_szGranny, strGranny.m_szText, 0x80);
        m_szGranny[0x7f] = 0;
    }
    if (strType.GetLength() > 0)
    {
        strncpy(m_szType, strType.m_szText, 0x80);
        m_szType[0x7f] = 0;
    }
    if (!bDefaults)
    {
        ScopedString_004a99a0 strExtension;
        FixedBuffer_0045da80 kExtensionBuffer((Text_0045da80&)strExtension);
        ((const FStringRef_0045ecf0&)strGranny).GetExtension((FStringRef_0045ecf0*)&strExtension, '\\');
    }
    String_0047a370 strTag;
    FStringFixedBufferA<0x20> kTagBuffer((SaveString_007975e0&)strTag);
    if (pkNode->Read(strTag, "MaterialTypeTag", 15))
    {
        strncpy(m_szMaterialTypeTag, strTag.m_szText, 0x20);
        m_szMaterialTypeTag[0x1f] = 0;
    }
    else
        m_szMaterialTypeTag[0] = 0;
    if (pkNode->Read(strTag, "MaterialTypeSoundOverrideTag", 28))
    {
        strncpy(m_szMaterialTypeSoundOverrideTag, strTag.m_szText, 0x20);
        m_szMaterialTypeSoundOverrideTag[0x1f] = 0;
    }
    else
        m_szMaterialTypeSoundOverrideTag[0] = 0;
    if (pkNode->Read(strTag, "Domain", 6))
    {
        // A copy loop written out here; strcpy adds the two places the other way round.
        const char* szFrom = strTag.m_szText;
        char* szTo = m_szDomain;
        while ((*szTo++ = *szFrom++) != 0)
            ;
    }
    {
        XmlCursor_004a99a0 kCombat;
        if (pkNode->FirstChild((XmlNodeRef_0047a770*)&kCombat, "Combat", 6))
        {
            ScopedString_004a99a0 strDefaults;
            FixedBuffer_00423ec0 kDefaultsBuffer((Text_00423ec0&)strDefaults);
            if (kCombat.Read(strDefaults, "Defaults", 8) && pkDefaults)
            {
                const MemberArt_004a8b70* pkMember = FindMember_004a99a0(pkDefaults, strDefaults);
                if (pkMember)
                    m_kCombat = pkMember->m_kCombat;
            }
            ScopedString_004a99a0 strActions;
            FixedBuffer_00466be0 kActionsBuffer((Text_00466be0&)strActions);
            if (kCombat.Read(strActions, "EnableActions", 13))
            {
                // The game's files hold " " several times; the extra zeros here and below keep the copies apart.
                if (strlen(m_kCombat.m_szEnableActions))
                    strcat(m_kCombat.m_szEnableActions, " \0\0");
                strcat(m_kCombat.m_szEnableActions, strActions.m_szText);
            }
            if (kCombat.Read(strActions, "DisableActions", 14))
            {
                if (strlen(m_kCombat.m_szDisableActions))
                    strcat(m_kCombat.m_szDisableActions, " \0");
                strcat(m_kCombat.m_szDisableActions, strActions.m_szText);
            }
            float fValue;
            bool bValue;
            int iValue;
            if (kCombat.Read(fValue, "fMoveRadius", 11))
                m_kCombat.m_kMoveRadius = fValue;
            if (kCombat.Read(fValue, "fShortMoveRadius", 16))
                m_kCombat.m_kShortMoveRadius = fValue;
            if (kCombat.Read(fValue, "fChargeRadius", 13))
                m_kCombat.m_kChargeRadius = fValue;
            if (kCombat.Read(fValue, "fAttackRadius", 13))
                m_kCombat.m_kAttackRadius = fValue;
            if (kCombat.Read(fValue, "fRangedAttackRadius", 19))
                m_kCombat.m_kRangedAttackRadius = fValue;
            if (kCombat.Read(fValue, "fMoveRate", 9))
                m_kCombat.m_kMoveRate = fValue;
            if (kCombat.Read(fValue, "fShortMoveRate", 14))
                m_kCombat.m_kShortMoveRate = fValue;
            if (kCombat.Read(fValue, "fTurnRateMin", 12))
                m_kCombat.m_kTurnRateMin = fValue;
            if (kCombat.Read(fValue, "fTurnRateMax", 12))
                m_kCombat.m_kTurnRateMax = fValue;
            if (kCombat.Read(fValue, "fTurnFacingRateMin", 18))
                m_kCombat.m_kTurnFacingRateMin = fValue;
            if (kCombat.Read(fValue, "fTurnFacingRateMax", 18))
                m_kCombat.m_kTurnFacingRateMax = fValue;
            if (kCombat.Read(fValue, "fRollRateMin", 12))
                m_kCombat.m_kRollRateMin = fValue;
            if (kCombat.Read(fValue, "fRollRateMax", 12))
                m_kCombat.m_kRollRateMax = fValue;
            if (kCombat.Read(fValue, "fPitchRateMin", 13))
                m_kCombat.m_kPitchRateMin = fValue;
            if (kCombat.Read(fValue, "fPitchRateMax", 13))
                m_kCombat.m_kPitchRateMax = fValue;
            if (kCombat.Read(fValue, "fLOSRadiusScale", 15))
                m_kCombat.m_kLOSRadiusScale = fValue;
            if (kCombat.Read(fValue, "fTargetRadius", 13))
                m_kCombat.m_kTargetRadius = fValue;
            if (kCombat.Read(fValue, "fTargetHeight", 13))
                m_kCombat.m_kTargetHeight = fValue;
            if (kCombat.Read(bValue, "bHasShortRangedAttack", 21))
                m_kCombat.m_kHasShortRangedAttack = bValue;
            if (kCombat.Read(bValue, "bHasLongRangedAttack", 20))
                m_kCombat.m_kHasLongRangedAttack = bValue;
            if (kCombat.Read(bValue, "bHasLeftRightAttack", 19))
                m_kCombat.m_kHasLeftRightAttack = bValue;
            if (kCombat.Read(bValue, "bLastToDie", 10))
                m_kCombat.m_kLastToDie = bValue;
            if (kCombat.Read(bValue, "bHasStationaryMelee", 19))
                m_kCombat.m_kHasStationaryMelee = bValue;
            if (kCombat.Read(bValue, "bHasStationaryRangedAttack", 26))
                m_kCombat.m_kHasStationaryRangedAttack = bValue;
            if (kCombat.Read(bValue, "bHasRefaceAfterCombat", 21))
                m_kCombat.m_kHasRefaceAfterCombat = bValue;
            if (kCombat.Read(bValue, "bReformBeforeCombat", 19))
                m_kCombat.m_kReformBeforeCombat = bValue;
            if (kCombat.Read(iValue, "iReformBeforeCombat", 19))
                m_kCombat.m_kReformBeforeCombat = iValue;
            if (kCombat.Read(bValue, "bHasIndependentWeaponFacing", 27))
                m_kCombat.m_kHasIndependentWeaponFacing = bValue;
            if (kCombat.Read(bValue, "bHasOpponentTracking", 20))
                m_kCombat.m_kHasOpponentTracking = bValue;
            if (kCombat.Read(bValue, "bHasCollisionAttack", 19))
                m_kCombat.m_kHasCollisionAttack = bValue;
            if (kCombat.Read(fValue, "fAttackAltitude", 15))
                m_kCombat.m_kAttackAltitude = fValue;
            if (kCombat.Read(fValue, "fAltitudeDecelerationDistance", 29))
                m_kCombat.m_kAltitudeDecelerationDistance = fValue;
            if (kCombat.Read(fValue, "fDeathRotationAmount", 20))
                m_kCombat.m_kDeathRotationAmount = fValue;
            if (kCombat.Read(bValue, "bOnlyTurnInMovementActions", 26))
                m_kCombat.m_kOnlyTurnInMovementActions = bValue;
            XmlCursor_004a99a0 kAction;
            if (kCombat.FirstChild((XmlNodeRef_0047a770*)&kAction, "Weapon", 6))
            {
                ScopedString_004a99a0 strUsage;
                FixedBuffer_00461890 kUsageBuffer((Text_00461890&)strUsage);
                int iAction = 0;
                do
                {
                    XmlCursor_004a99a0 kWeapon;
                    if (kAction.FirstChild((XmlNodeRef_0047a770*)&kWeapon, g_szText_009452b4, 6))
                    {
                        int iWeapon = 0;
                        do
                        {
                            ReadWeapon(&kWeapon, iAction, iWeapon);
                            ++iWeapon;
                        } while (kWeapon.Next(&kWeapon) && iWeapon < 2);
                    }
                    else
                        ReadWeapon(&kAction, iAction, 0);
                    ++iAction;
                } while (kAction.Next(&kAction) && iAction < 6);
            }
            ScopedString_004a99a0 strFormation;
            FixedBuffer_00423ec0 kFormationBuffer((Text_00423ec0&)strFormation);
            if (kCombat.Read(strFormation, "RushAttackFormation", 19))
                strcpy(m_kCombat.m_szRushAttackFormation, strFormation.m_szText);
        }
    }
    strTag.Free();
    strGranny.Free();
    strType.Free();
}
