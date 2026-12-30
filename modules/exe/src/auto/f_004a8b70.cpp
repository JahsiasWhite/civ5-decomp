// c5d-cflags: -/EHsc -/GL -/GS +/GS- -/arch:SSE2 +/arch:SSE
// Reads one of the weapons of a member of a unit from its XML element. What the element doesn't give stays marked as
// left at its default.
#include <string.h>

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
    __forceinline ~String_0047a370()
    {
        StringHeader_004a8b70* pkHeader = (StringHeader_004a8b70*)m_szText - 1;
        if (pkHeader != 0 && pkHeader != SaveString_007975e0::GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_szText = 0;
        m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const StringHeader_004a8b70*)m_szText - 1)->m_iLength; }
    char* m_szText;  // src: GUESS (confidence: low)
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
    __forceinline bool Read(String_0047a370& strOut, const char* szName, unsigned int uiSize) const
    {
        XmlValue_004a4f50 kValue;
        if (FirstChild(&kValue, szName, uiSize))
            return kValue.GetText(strOut);
        return false;
    }
    // src: GUESS (confidence: low)
    __forceinline bool Read(float* pOut, const char* szName, unsigned int uiSize) const
    {
        XmlValue_004a4f50 kValue;
        if (FirstChild(&kValue, szName, uiSize))
            return kValue.ReadFloat(pOut);
        return false;
    }
    // src: GUESS (confidence: low)
    __forceinline bool Read(bool* pOut, const char* szName, unsigned int uiSize) const
    {
        XmlValue_004a4f50 kValue;
        if (FirstChild(&kValue, szName, uiSize))
            return kValue.ReadBool(pOut);
        return false;
    }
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

// src: GUESS (confidence: low)
class MemberArt_004a8b70
{
public:
    void ReadWeapon(const XmlReader_0047a770* pkNode, int iAction, int iWeapon);

    char m_ac000[0x738];             // src: GUESS (confidence: low)
    Weapon_004a8b70 m_akWeapons[1][2];  // src: GUESS (confidence: low)
};

// The game's files hold this short text more than once.
// src: GUESS (confidence: low) [0x00944e24]
extern const char g_szText_00944e24[];

// src: GUESS (confidence: low) [0x004a8b70]
void MemberArt_004a8b70::ReadWeapon(const XmlReader_0047a770* pkNode, int iAction, int iWeapon)
{
    String_0047a370 strText;
    FixedBuffer_00461890 kTextBuffer((Text_00461890&)strText);
    float fValue;
    bool bValue;
    Weapon_004a8b70& kWeapon = m_akWeapons[iAction][iWeapon];
    kWeapon.m_bUsed = true;
    if (pkNode->Read(strText, g_szText_00944e24, 2) && strText.GetLength() > 0)
        strcpy(kWeapon.m_szID, strText.m_szText);
    String_0047a370 strUsage;
    FixedBuffer_00466be0 kUsageBuffer((Text_00466be0&)strUsage);
    if (pkNode->Read(strUsage, "Usage", 5))
        strcpy(kWeapon.m_szUsage, strUsage.m_szText);
    if (pkNode->Read(&fValue, "fVisKillStrengthMin", 19))
        kWeapon.m_kVisKillStrengthMin = fValue;
    if (pkNode->Read(&fValue, "fVisKillStrengthMax", 19))
        kWeapon.m_kVisKillStrengthMax = fValue;
    if (pkNode->Read(&fValue, "fProjectileSpeed", 16))
        kWeapon.m_kProjectileSpeed = fValue;
    if (pkNode->Read(&fValue, "fProjectileTurnRateMin", 22))
        kWeapon.m_kProjectileTurnRateMin = fValue;
    if (pkNode->Read(&fValue, "fProjectileTurnRateMax", 22))
        kWeapon.m_kProjectileTurnRateMax = fValue;
    if (pkNode->Read(strText, "HitEffect", 9))
        strcpy(kWeapon.m_szHitEffect, strText.m_szText);
    if (pkNode->Read(&fValue, "fHitEffectScale", 15))
        kWeapon.m_kHitEffectScale = fValue;
    if (pkNode->Read(&fValue, "fProjectileChildEffectScale", 27))
        kWeapon.m_kChildEffectScale = fValue;
    if (pkNode->Read(&fValue, "fHitRadius", 10))
        kWeapon.m_kHitRadius = fValue;
    if (pkNode->Read(&fValue, "fMissTargetSlopRadius", 21))
        kWeapon.m_kMissTargetSlopRadius = fValue;
    if (pkNode->Read(&bValue, "bContinuousFire", 15))
        kWeapon.m_kContinuousFire = bValue;
    if (pkNode->Read(&bValue, "bTargetGround", 13))
        kWeapon.m_kTargetGround = bValue;
    if (pkNode->Read(&bValue, "bIsDropped", 10))
        kWeapon.m_kIsDropped = bValue;
    if (pkNode->Read(&bValue, "bWaitForEffectCompletion", 24))
        kWeapon.m_kWaitForEffectCompletion = bValue;
    if (pkNode->Read(&fValue, "fAreaDamageDelay", 16))
        kWeapon.m_kAreaDamageDelay = fValue;
    if (pkNode->Read(strText, "WeaponTypeTag", 13))
        strcpy(kWeapon.m_szWeaponTypeTag, strText.m_szText);
    if (pkNode->Read(strText, "WeaponTypeSoundOverrideTag", 26))
        strcpy(kWeapon.m_szWeaponTypeSoundOverrideTag, strText.m_szText);
}
