// c5d-cflags: -/EHsc +/GS- -/GL
// c5d-review: __declspec(noalias) on the record's constructor and assignment: the original compiler knew that they don't keep the
// record's address.
// One line of the sound list: number, name, state, volume and whether it loops.
#include "Unk_00919af0.h"
#include "Unk_0091c050.h"

// src: GUESS (confidence: low)
class RefCounted_0086d870
{
public:
    // src: GUESS (confidence: low)
    virtual ~RefCounted_0086d870();
    // src: GUESS (confidence: low)
    void Release()
    {
        --m_iRefs;
        if (m_iRefs <= 0)
            delete this;
    }

    int m_iRefs;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class State_0086d870
{
public:
    // src: GUESS (confidence: low) [0x0086d870]
    __declspec(noalias) State_0086d870();
    // src: GUESS (confidence: low)
    ~State_0086d870()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }

    int m_iDevice;  // src: GUESS (confidence: low)
    int m_ai04[5];  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    bool m_bOwnName;  // src: GUESS (confidence: low)
    int m_ai20[3];  // src: GUESS (confidence: low)
    RefCounted_0086d870* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Record_00875620
{
public:
    // src: GUESS (confidence: low) [0x00875620]
    __declspec(noalias) Record_00875620& operator=(const Record_00875620& kOther);
private:
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Fieldc0Holder_009061b0
{
public:
    // src: GUESS (confidence: low) [0x0086bf80]
    char GetFieldc0() const;
};
// src: GUESS (confidence: low)
class Engine_0086db70
{
public:
    // src: GUESS (confidence: low) [0x0086db70]
    const char* GetDeviceName(int iDevice, bool bDefault);
};
// src: GUESS (confidence: low)
struct List_0087cc30
{
    // src: GUESS (confidence: low)
    unsigned int size() const { return (unsigned int)(m_pEnd - m_pBegin); }

    int m_iAllocator;  // src: GUESS (confidence: low)
    void** m_pBegin;  // src: GUESS (confidence: low)
    void** m_pEnd;  // src: GUESS (confidence: low)
    void** m_pCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Engine_00665d50
{
public:
    char m_ac000[0xa5c];  // src: GUESS (confidence: low)
    List_0087cc30 m_kSounds;   // +0xa5c, src: GUESS (confidence: low)
    List_0087cc30 m_kScripts;  // +0xa6c, src: GUESS (confidence: low)
    char m_aca7c[4];  // src: GUESS (confidence: low)
    float m_fUnit;  // +0xa80, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;
// src: GUESS (confidence: low)
struct Id_0087cc30
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sound_008749f0
{
public:
    // src: GUESS (confidence: low) [0x008749f0]
    float GetVolume();
};
// src: GUESS (confidence: low)
struct Record_00884630;
// src: GUESS (confidence: low)
class RecordOwner_008846c0
{
public:
    // src: GUESS (confidence: low) [0x008846c0]
    bool GetRecord(Record_00884630& kOut);
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low)
class Part_0086d8d0
{
public:
    // src: GUESS (confidence: low) [0x0086d8d0]
    Part_0086d8d0();
};
// src: GUESS (confidence: low)
struct Owner_0086e190
{
    // src: GUESS (confidence: low)
    Owner_0086e190() { ((Part_0086d8d0*)this)->Part_0086d8d0::Part_0086d8d0(); }
    // src: GUESS (confidence: low) [0x0086e190]
    ~Owner_0086e190();

    char m_ac00[0x94];  // src: GUESS (confidence: low)
    char* m_szName;  // +0x94, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_0087cc30
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    char m_ac08[0x14];  // src: GUESS (confidence: low)
    Record_00875620 m_kState;  // +0x1c, src: GUESS (confidence: low)
    RecordOwner_008846c0* m_pkOwner;  // +0x4c, src: GUESS (confidence: low)
    char m_ac50[0x54];  // src: GUESS (confidence: low)
    const Id_0087cc30* m_pkId;  // +0xa4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
};
// src: GUESS (confidence: low)
class Text_00422de0
{
public:
    // src: GUESS (confidence: low) [0x00422de0]
    Text_00422de0& operator=(const char* szText);
};
// src: GUESS (confidence: low)
class String_00422d30
{
public:
    // src: GUESS (confidence: low) [0x00422d30]
    String_00422d30& operator=(const String_00422d30& kOther);
};
// src: GUESS (confidence: low)
struct Name_0087cc30
{
    // src: GUESS (confidence: low)
    Name_0087cc30() { m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    ~Name_0087cc30() { ((FStringRef_0040a6b0*)this)->Release(); }
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Text_00423ec0;
// src: GUESS (confidence: low)
class FixedBuffer_00423ec0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    FixedBuffer_00423ec0(Text_00423ec0& strOwner);
private:
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
    char m_acData[0x100];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_00422650;
// The two answers, copies of their own.
// src: EXE [0x009d21dc]
extern const char g_szYes_009d21dc[];
// src: EXE [0x009d21e0]
extern const char g_szNo_009d21e0[];
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0042d1e0(String_00422650& strOut, const char* szFormat, ...);
// src: GUESS (confidence: low)
class String_00786460;
// src: GUESS (confidence: low)
class Access_00786460
{
public:
    // src: GUESS (confidence: low) [0x0087cc30]
    bool GetSoundName(int iIndex, String_00786460& strName);
};

bool Access_00786460::GetSoundName(int iIndex, String_00786460& strName)
{
    Engine_00665d50* const pkEngine = g_pkEngine_00665d50;
    if (pkEngine != 0 && ((Fieldc0Holder_009061b0*)pkEngine)->GetFieldc0())
    {
        State_0086d870 kState;
        if ((unsigned int)iIndex < pkEngine->m_kSounds.size())
        {
            Item_0087cc30* const pkItem = (Item_0087cc30*)((Unk_0091c050&)pkEngine->m_kSounds).GetAt(iIndex);
            if (pkItem == 0)
                return false;
            const bool bLoops = pkItem->m_iType == 2 || pkItem->m_iType == 3;
            (Record_00875620&)kState = pkItem->m_kState;
            Name_0087cc30 strText;
            FixedBuffer_00423ec0 kBuffer((Text_00423ec0&)strText);
            if (kState.m_bOwnName)
            {
                if (pkItem->m_pkOwner != 0)
                {
                    Owner_0086e190 kPart;
                    pkItem->m_pkOwner->GetRecord((Record_00884630&)kPart);
                    (String_00422d30&)strText = (const String_00422d30&)kPart.m_szName;
                }
            }
            else
                (Text_00422de0&)strText = ((Engine_0086db70*)pkEngine)->GetDeviceName(kState.m_iDevice, false);
            const int iId = pkItem->m_pkId != 0 ? pkItem->m_pkId->m_iId : -1;
            const char* const szLoops = bLoops ? g_szYes_009d21dc : g_szNo_009d21e0;
            const char* const szName = strText.m_szText;
            Format_0042d1e0((String_00422650&)strName, "%12d;%-21s;%9d;%6.2f;%s\n", iId, szName, kState.m_i18,
                            ((Sound_008749f0*)pkItem)->GetVolume(), szLoops);
            return true;
        }
    }
    return false;
}
