// c5d-cflags: -/GL -/EHsc +/GS-
// c5d-pch: map
// Reads the sounds that go with the pop-up windows from ButtonPopupSounds.xml: for each entry the number made from its
// name and the sound script to play. Then it lists the numbers of all the pop-ups' names, in the order of their types.
#include <string.h>
#include <map>

// Handles on pieces of an XML document; the original names of these classes are not known.
// src: GUESS (confidence: low)
struct Result_0082c630;
// src: GUESS (confidence: low)
struct Finder_0082c630
{
    // src: GUESS (confidence: low) [0x00479c50]
    bool FindActive(Result_0082c630* pResult) const;
};
// src: GUESS (confidence: low)
class Class_008302b0
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    Class_008302b0* Init();
};
// src: GUESS (confidence: low)
class Class_0082cea0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    Class_0082cea0* Init();
};
// src: GUESS (confidence: low)
class Unk_00b8971c
{
public:
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
};
// src: GUESS (confidence: low)
class Tree_0047a730
{
public:
    // src: GUESS (confidence: low) [0x0047a730]
    int CountDescendants(int iDepth);
};
// src: GUESS (confidence: low)
class UnkNodeCursor_0082d030
{
public:
    // src: GUESS (confidence: low) [0x0047a750]
    bool GetNext(UnkNodeCursor_0082d030* pResult);
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool GetLink2c(UnkNodeCursor_0082d030* pResult);
};
// src: GUESS (confidence: low)
struct XmlNodeRef_0047a770;
// src: GUESS (confidence: low)
struct XmlReader_0047a770
{
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlNodeRef_0047a770* pResult, const char* szName, unsigned int uiLength) const;
};
// src: GUESS (confidence: low)
class String_004e53a0;
// src: GUESS (confidence: low)
struct XmlAttributeRef_0047a6d0
{
    // src: GUESS (confidence: low) [0x0047a370]
    bool ReadString(String_004e53a0& kResult);
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low)
class String_004e53a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_004e53a0() { m_pszData = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_004e53a0() { Release(); }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();

    char* m_pszData;  // +0x00, src: GUESS (confidence: low)
};
// Room for the characters of a short string.
// src: GUESS (confidence: low)
class StringBuffer_004e53a0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    StringBuffer_004e53a0(String_004e53a0& kString);

    int m_ai[0x43];
};
// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pucData, unsigned int uiSize, unsigned int uiStart) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;

// One handle type on top of the pieces above.
// src: GUESS (confidence: low)
class XmlValue_00789910
{
public:
    // src: GUESS (confidence: low)
    __forceinline XmlValue_00789910() { reinterpret_cast<Class_0082cea0*>(this)->Init(); }
    // src: GUESS (confidence: low)
    __forceinline ~XmlValue_00789910() { reinterpret_cast<Unk_00b8971c*>(this)->Destroy(); }
    // src: GUESS (confidence: low)
    __forceinline bool GetText(String_004e53a0& kText) { return reinterpret_cast<XmlAttributeRef_0047a6d0*>(this)->ReadString(kText); }

    int m_i00;
    int m_i04;
};
// src: GUESS (confidence: low)
class XmlNode_00789910
{
public:
    // src: GUESS (confidence: low)
    __forceinline XmlNode_00789910() { reinterpret_cast<Class_008302b0*>(this)->Init(); }
    // src: GUESS (confidence: low)
    __forceinline ~XmlNode_00789910() { reinterpret_cast<Unk_00b8971c*>(this)->Destroy(); }
    // src: GUESS (confidence: low)
    __forceinline int CountChildren() { return reinterpret_cast<Tree_0047a730*>(this)->CountDescendants(1); }
    // src: GUESS (confidence: low)
    __forceinline bool GetFirst(XmlNode_00789910& kResult)
    {
        return reinterpret_cast<UnkNodeCursor_0082d030*>(this)->GetNext(reinterpret_cast<UnkNodeCursor_0082d030*>(&kResult));
    }
    // src: GUESS (confidence: low)
    __forceinline bool GetNext(XmlNode_00789910& kResult)
    {
        return reinterpret_cast<UnkNodeCursor_0082d030*>(this)->GetLink2c(reinterpret_cast<UnkNodeCursor_0082d030*>(&kResult));
    }
    // src: GUESS (confidence: low)
    __forceinline bool FindChild(XmlValue_00789910& kResult, const char* szName, unsigned int uiLength) const
    {
        return reinterpret_cast<const XmlReader_0047a770*>(this)->FirstChild(reinterpret_cast<XmlNodeRef_0047a770*>(&kResult), szName, uiLength);
    }

    // Reads the text of the child with the given name.
    // src: GUESS (confidence: low)
    __forceinline bool GetChildText(String_004e53a0& kText, const char* szName, unsigned int uiLength) const
    {
        XmlValue_00789910 kValue;
        if (FindChild(kValue, szName, uiLength))
            return kValue.GetText(kText);
        return false;
    }

    int m_i00;
    int m_i04;
};
// src: GUESS (confidence: low)
class XmlDocument_004797d0
{
public:
    // src: GUESS (confidence: low) [0x004798e0]
    virtual ~XmlDocument_004797d0();
};
// src: GUESS (confidence: low)
class XmlFile_00479720
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlFile_00479720();
    // src: GUESS (confidence: low)
    __forceinline ~XmlFile_00479720() { reinterpret_cast<XmlDocument_004797d0*>(this)->XmlDocument_004797d0::~XmlDocument_004797d0(); }
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low)
    __forceinline bool GetRoot(XmlNode_00789910& kResult) const
    {
        return reinterpret_cast<const Finder_0082c630*>(this)->FindActive(reinterpret_cast<Result_0082c630*>(&kResult));
    }

    int m_ai[3];
};
// This file has its own copies of these two texts.
// "ID"
// src: EXE [0x009a3fc4]
extern const char g_szId_009a3fc4[];
// "AudioScript"
// src: EXE [0x009a3fc8]
extern const char g_szAudioScript_009a3fc8[];

// One pop-up's sound.
// src: GUESS (confidence: low)
struct SoundEntry_0078bc30
{
    // src: GUESS (confidence: low)
    __forceinline SoundEntry_0078bc30() {}
    unsigned int m_uiName;   // +0x00, src: GUESS (confidence: low)
    char m_acScript[0x100];  // +0x04, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::map<unsigned int, SoundEntry_0078bc30> SoundMap_0078bc30;
// src: GUESS (confidence: low) [0x0078b6e0]
template <> SoundEntry_0078bc30& SoundMap_0078bc30::operator[](const unsigned int& uiName);

// src: GUESS (confidence: low)
struct Elem_007873a0;
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
};
// src: SDK
template <class T, bool bPODType, unsigned int nPoolType, unsigned int nPoolTag, class Allocator> class FFastVector
{
public:
    // src: SDK [0x007873a0]
    void GrowSize(unsigned int uiFit);
};
// src: GUESS (confidence: low)
typedef FFastVector<Elem_007873a0, true, 12, 0, BaseVector<Elem_007873a0,
    true>::FDefaultFastVectorAllocator> Vector_007873a0;
// src: GUESS (confidence: low)
class NameVector_0078bc30
{
public:
    // src: SDK
    __forceinline void clear() { m_uiCurrSize = 0; }
    // src: SDK
    __forceinline void SetSize(unsigned int uiSize)
    {
        if (m_uiCurrMaxSize < uiSize)
            reinterpret_cast<Vector_007873a0*>(this)->GrowSize(uiSize);
        m_uiCurrSize = uiSize < m_uiCurrMaxSize ? uiSize : m_uiCurrMaxSize;
    }
    // src: SDK
    __forceinline void Set(unsigned int uiIndex, unsigned int uiValue) { m_pData[uiIndex] = uiValue; }

    unsigned int* m_pData;         // +0x00, src: SDK
    unsigned int m_uiCurrSize;     // +0x04, src: SDK
    unsigned int m_uiCurrMaxSize;  // +0x08, src: SDK
};
// src: GUESS (confidence: low)
class Sounds_00789910
{
public:
    // src: GUESS (confidence: low) [0x0078bc30]
    void LoadPopupSounds();

    char m_ac000[0x944];                 // src: GUESS (confidence: low)
    SoundMap_0078bc30 m_kPopupSounds;    // +0x944, src: GUESS (confidence: low)
    char m_ac950[0x17c];                 // src: GUESS (confidence: low)
    NameVector_0078bc30 m_kPopupNames;   // +0xacc, src: GUESS (confidence: low)
};

// The number made from a text whose length is known.
// src: GUESS (confidence: low)
#define NAME_NUMBER_0078bc30(szText) \
    g_kCrc32_00b48858.Update((const unsigned char*)szText, sizeof(szText) - 1, 0xffffffff)

void Sounds_00789910::LoadPopupSounds()
{
    XmlFile_00479720 kFile;
    if (kFile.Load("Assets\\Sounds\\ButtonPopupSounds.xml"))
    {
        XmlNode_00789910 kNode;
        if (kFile.GetRoot(kNode))
        {
            kNode.CountChildren();
            if (kNode.GetFirst(kNode))
            {
                String_004e53a0 kText;
                StringBuffer_004e53a0 kBuffer(kText);
                do
                {
                    SoundEntry_0078bc30 kSound;
                    if (kNode.GetChildText(kText, g_szId_009a3fc4, 2))
                    {
                        const char* szName = kText.m_pszData;
                        kSound.m_uiName =
                            g_kCrc32_00b48858.Update((const unsigned char*)szName, szName != 0 ? strlen(szName) : 0,
                                                     0xffffffff);
                    }
                    else
                    {
                        kSound.m_uiName = 0;
                    }
                    if (kNode.GetChildText(kText, g_szAudioScript_009a3fc8, 11))
                    {
                        strncpy(kSound.m_acScript, kText.m_pszData, 0x100);
                        kSound.m_acScript[0xff] = 0;
                    }
                    else
                    {
                        kSound.m_acScript[0] = 0;
                    }
                    if (kSound.m_uiName != 0)
                        m_kPopupSounds[kSound.m_uiName] = kSound;
                } while (kNode.GetNext(kNode));
            }
        }
    }

    m_kPopupNames.clear();
    NameVector_0078bc30& kNames = m_kPopupNames;
    kNames.SetSize(95);
    kNames.Set(0, NAME_NUMBER_0078bc30("BUTTONPOPUP_TEXT"));
    kNames.Set(1, NAME_NUMBER_0078bc30("BUTTONPOPUP_MAIN_MENU"));
    kNames.Set(2, NAME_NUMBER_0078bc30("BUTTONPOPUP_CONFIRM_MENU"));
    kNames.Set(3, NAME_NUMBER_0078bc30("BUTTONPOPUP_DECLAREWARMOVE"));
    kNames.Set(4, NAME_NUMBER_0078bc30("BUTTONPOPUP_DECLAREWARRANGESTRIKE"));
    kNames.Set(5, NAME_NUMBER_0078bc30("BUTTONPOPUP_CONFIRMCOMMAND"));
    kNames.Set(6, NAME_NUMBER_0078bc30("BUTTONPOPUP_CONFIRM_CITY_TASK"));
    kNames.Set(7, NAME_NUMBER_0078bc30("BUTTONPOPUP_CONFIRM_IMPROVEMENT_REBUILD"));
    kNames.Set(8, NAME_NUMBER_0078bc30("BUTTONPOPUP_GREAT_PERSON"));
    kNames.Set(9, NAME_NUMBER_0078bc30("BUTTONPOPUP_LOADUNIT"));
    kNames.Set(10, NAME_NUMBER_0078bc30("BUTTONPOPUP_LEADUNIT"));
    kNames.Set(11, NAME_NUMBER_0078bc30("BUTTONPOPUP_CHOOSETECH"));
    kNames.Set(12, NAME_NUMBER_0078bc30("BUTTONPOPUP_CITY_CAPTURED"));
    kNames.Set(13, NAME_NUMBER_0078bc30("BUTTONPOPUP_ANNEX_CITY"));
    kNames.Set(14, NAME_NUMBER_0078bc30("BUTTONPOPUP_LIBERATE_MINOR"));
    kNames.Set(15, NAME_NUMBER_0078bc30("BUTTONPOPUP_DISBANDCITY"));
    kNames.Set(16, NAME_NUMBER_0078bc30("BUTTONPOPUP_CHOOSEPRODUCTION"));
    kNames.Set(17, NAME_NUMBER_0078bc30("BUTTONPOPUP_CHOOSEPOLICY"));
    kNames.Set(18, NAME_NUMBER_0078bc30("BUTTONPOPUP_CHOOSECITYPURCHASE"));
    kNames.Set(19, NAME_NUMBER_0078bc30("BUTTONPOPUP_CHOOSEELECTION"));
    kNames.Set(20, NAME_NUMBER_0078bc30("BUTTONPOPUP_DIPLOVOTE"));
    kNames.Set(21, NAME_NUMBER_0078bc30("BUTTONPOPUP_ALARM"));
    kNames.Set(22, NAME_NUMBER_0078bc30("BUTTONPOPUP_DEAL_CANCELED"));
    kNames.Set(23, NAME_NUMBER_0078bc30("BUTTONPOPUP_PYTHON"));
    kNames.Set(24, NAME_NUMBER_0078bc30("BUTTONPOPUP_PYTHON_SCREEN"));
    kNames.Set(25, NAME_NUMBER_0078bc30("BUTTONPOPUP_DETAILS"));
    kNames.Set(26, NAME_NUMBER_0078bc30("BUTTONPOPUP_ADMIN"));
    kNames.Set(27, NAME_NUMBER_0078bc30("BUTTONPOPUP_ADMIN_PASSWORD"));
    kNames.Set(28, NAME_NUMBER_0078bc30("BUTTONPOPUP_EXTENDED_GAME"));
    kNames.Set(29, NAME_NUMBER_0078bc30("BUTTONPOPUP_DIPLOMACY"));
    kNames.Set(30, NAME_NUMBER_0078bc30("BUTTONPOPUP_ADDBUDDY"));
    kNames.Set(31, NAME_NUMBER_0078bc30("BUTTONPOPUP_FORCED_DISCONNECT"));
    kNames.Set(32, NAME_NUMBER_0078bc30("BUTTONPOPUP_PITBOSS_DISCONNECT"));
    kNames.Set(33, NAME_NUMBER_0078bc30("BUTTONPOPUP_KICKED"));
    kNames.Set(34, NAME_NUMBER_0078bc30("BUTTONPOPUP_FREE_COLONY"));
    kNames.Set(35, NAME_NUMBER_0078bc30("BUTTONPOPUP_LAUNCH"));
    kNames.Set(36, NAME_NUMBER_0078bc30("BUTTONPOPUP_MINOR_GOLD"));
    kNames.Set(37, NAME_NUMBER_0078bc30("BUTTONPOPUP_MINOR_CIV_QUEST"));
    kNames.Set(38, NAME_NUMBER_0078bc30("BUTTONPOPUP_MINOR_CIV_QUEST_COMPLETED"));
    kNames.Set(39, NAME_NUMBER_0078bc30("BUTTONPOPUP_MINOR_CIV_INTRUSION"));
    kNames.Set(40, NAME_NUMBER_0078bc30("BUTTONPOPUP_MINOR_CIV_GREETING_AND_WAR"));
    kNames.Set(41, NAME_NUMBER_0078bc30("BUTTONPOPUP_BARBARIAN_RANSOM"));
    kNames.Set(42, NAME_NUMBER_0078bc30("BUTTONPOPUP_MINOR_CIV_ENTER_TERRITORY"));
    kNames.Set(43, NAME_NUMBER_0078bc30("BUTTONPOPUP_TEMP_SPECIALISTS"));
    kNames.Set(44, NAME_NUMBER_0078bc30("BUTTONPOPUP_NOTIFICATION_LOG"));
    kNames.Set(45, NAME_NUMBER_0078bc30("BUTTONPOPUP_ECONOMIC_OVERVIEW"));
    kNames.Set(46, NAME_NUMBER_0078bc30("BUTTONPOPUP_MILITARY_OVERVIEW"));
    kNames.Set(47, NAME_NUMBER_0078bc30("BUTTONPOPUP_DIPLOMATIC_OVERVIEW"));
    kNames.Set(48, NAME_NUMBER_0078bc30("BUTTONPOPUP_DEMOGRAPHICS"));
    kNames.Set(49, NAME_NUMBER_0078bc30("BUTTONPOPUP_VICTORY_INFO"));
    kNames.Set(50, NAME_NUMBER_0078bc30("BUTTONPOPUP_MINOR_CIVS_LIST"));
    kNames.Set(51, NAME_NUMBER_0078bc30("BUTTONPOPUP_GIFT_CONFIRM"));
    kNames.Set(52, NAME_NUMBER_0078bc30("BUTTONPOPUP_RETURN_CIVILIAN"));
    kNames.Set(53, NAME_NUMBER_0078bc30("BUTTONPOPUP_CONFIRM_POLICY_BRANCH_SWITCH"));
    kNames.Set(54, NAME_NUMBER_0078bc30("BUTTONPOPUP_WHOS_WINNING"));
    kNames.Set(55, NAME_NUMBER_0078bc30("BUTTONPOPUP_NEW_ERA"));
    kNames.Set(56, NAME_NUMBER_0078bc30("BUTTONPOPUP_NATURAL_WONDER_REWARD"));
    kNames.Set(57, NAME_NUMBER_0078bc30("BUTTONPOPUP_GOODY_HUT_REWARD"));
    kNames.Set(58, NAME_NUMBER_0078bc30("BUTTONPOPUP_BARBARIAN_CAMP_REWARD"));
    kNames.Set(59, NAME_NUMBER_0078bc30("BUTTONPOPUP_GOLDEN_AGE_REWARD"));
    kNames.Set(60, NAME_NUMBER_0078bc30("BUTTONPOPUP_GREAT_PERSON_REWARD"));
    kNames.Set(61, NAME_NUMBER_0078bc30("BUTTONPOPUP_CITY_STATE_GREETING"));
    kNames.Set(62, NAME_NUMBER_0078bc30("BUTTONPOPUP_CITY_STATE_MESSAGE"));
    kNames.Set(63, NAME_NUMBER_0078bc30("BUTTONPOPUP_CITY_STATE_DIPLO"));
    kNames.Set(64, NAME_NUMBER_0078bc30("BUTTONPOPUP_CITY_PLOT_MANAGEMENT"));
    kNames.Set(65, NAME_NUMBER_0078bc30("BUTTONPOPUP_DIPLO_VOTE"));
    kNames.Set(66, NAME_NUMBER_0078bc30("BUTTONPOPUP_VOTE_RESULTS"));
    kNames.Set(67, NAME_NUMBER_0078bc30("BUTTONPOPUP_TECH_TREE"));
    kNames.Set(68, NAME_NUMBER_0078bc30("BUTTONPOPUP_TECH_AWARD"));
    kNames.Set(69, NAME_NUMBER_0078bc30("BUTTONPOPUP_WONDER_COMPLETED_ACTIVE_PLAYER"));
    kNames.Set(70, NAME_NUMBER_0078bc30("BUTTONPOPUP_ADVISOR_INFO"));
    kNames.Set(71, NAME_NUMBER_0078bc30("BUTTONPOPUP_ADVISOR_COUNSEL"));
    kNames.Set(72, NAME_NUMBER_0078bc30("BUTTONPOPUP_ADVISOR_MODAL"));
    kNames.Set(73, NAME_NUMBER_0078bc30("BUTTONPOPUP_RENAME_CITY"));
    kNames.Set(74, NAME_NUMBER_0078bc30("BUTTONPOPUP_RENAME_UNIT"));
    kNames.Set(75, NAME_NUMBER_0078bc30("BUTTONPOPUP_CHOOSE_FREE_GREAT_PERSON"));
    kNames.Set(76, NAME_NUMBER_0078bc30("BUTTONPOPUP_FOUND_PANTHEON"));
    kNames.Set(77, NAME_NUMBER_0078bc30("BUTTONPOPUP_FOUND_RELIGION"));
    kNames.Set(78, NAME_NUMBER_0078bc30("BUTTONPOPUP_ESPIONAGE_OVERVIEW"));
    kNames.Set(79, NAME_NUMBER_0078bc30("BUTTONPOPUP_RELIGION_OVERVIEW"));
    kNames.Set(80, NAME_NUMBER_0078bc30("BUTTONPOPUP_CHOOSE_TECH_TO_STEAL"));
    kNames.Set(81, NAME_NUMBER_0078bc30("BUTTONPOPUP_CHOOSE_MAYA_BONUS"));
    kNames.Set(82, NAME_NUMBER_0078bc30("BUTTONPOPUP_CHOOSE_FAITH_GREAT_PERSON"));
    kNames.Set(83, NAME_NUMBER_0078bc30("BUTTONPOPUP_MODDER_0"));
    kNames.Set(84, NAME_NUMBER_0078bc30("BUTTONPOPUP_MODDER_1"));
    kNames.Set(85, NAME_NUMBER_0078bc30("BUTTONPOPUP_MODDER_2"));
    kNames.Set(86, NAME_NUMBER_0078bc30("BUTTONPOPUP_MODDER_3"));
    kNames.Set(87, NAME_NUMBER_0078bc30("BUTTONPOPUP_MODDER_4"));
    kNames.Set(88, NAME_NUMBER_0078bc30("BUTTONPOPUP_MODDER_5"));
    kNames.Set(89, NAME_NUMBER_0078bc30("BUTTONPOPUP_MODDER_6"));
    kNames.Set(90, NAME_NUMBER_0078bc30("BUTTONPOPUP_MODDER_7"));
    kNames.Set(91, NAME_NUMBER_0078bc30("BUTTONPOPUP_MODDER_8"));
    kNames.Set(92, NAME_NUMBER_0078bc30("BUTTONPOPUP_MODDER_9"));
    kNames.Set(93, NAME_NUMBER_0078bc30("BUTTONPOPUP_MODDER_10"));
    kNames.Set(94, NAME_NUMBER_0078bc30("BUTTONPOPUP_MODDER_11"));
}
