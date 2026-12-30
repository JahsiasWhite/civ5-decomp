// c5d-cflags: -/EHsc +/GS- -/GL
// c5d-review: __declspec(noalias) on the record's constructor and assignment: the original compiler knew that they don't keep the
// record's address.
// One line of the sound script list: number, device, state, volume, distances and whether it loops.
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
struct List_0087d130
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
    List_0087d130 m_kSounds;   // +0xa5c, src: GUESS (confidence: low)
    List_0087d130 m_kScripts;  // +0xa6c, src: GUESS (confidence: low)
    char m_aca7c[4];  // src: GUESS (confidence: low)
    float m_fUnit;  // +0xa80, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;
// src: GUESS (confidence: low)
struct Id_0087d130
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
struct Item_0087d130
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    char m_ac08[0x14];  // src: GUESS (confidence: low)
    Record_00875620 m_kState;  // +0x1c, src: GUESS (confidence: low)
    char m_ac4c[0x58];  // src: GUESS (confidence: low)
    const Id_0087d130* m_pkId;  // +0xa4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
};
// src: GUESS (confidence: low)
class FStringA
{
public:
    // src: LIB [0x004218f0]
    FStringA(const char* szText);

    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Name_0087d130 : public FStringA
{
    // src: GUESS (confidence: low)
    Name_0087d130(const char* szText) : FStringA(szText) {}
    // src: GUESS (confidence: low)
    ~Name_0087d130() { ((FStringRef_0040a6b0*)this)->Release(); }
};
// src: GUESS (confidence: low)
class String_00422650;
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0042d1e0(String_00422650& strOut, const char* szFormat, ...);
// src: GUESS (confidence: low)
class String_00786460;
// src: GUESS (confidence: low)
class Access_00786460
{
public:
    // src: GUESS (confidence: low) [0x0087d130]
    bool GetScriptName(int iIndex, String_00786460& strName);
};

bool Access_00786460::GetScriptName(int iIndex, String_00786460& strName)
{
    Engine_00665d50* const pkEngine = g_pkEngine_00665d50;
    if (pkEngine != 0 && ((Fieldc0Holder_009061b0*)pkEngine)->GetFieldc0())
    {
        State_0086d870 kState;
        if ((unsigned int)iIndex < pkEngine->m_kScripts.size())
        {
            Item_0087d130* const pkItem = (Item_0087d130*)((Unk_0091c050&)pkEngine->m_kScripts).GetAt(iIndex);
            if (pkItem == 0)
                return false;
            const bool bLoops = pkItem->m_iType == 2 || pkItem->m_iType == 3;
            (Record_00875620&)kState = pkItem->m_kState;
            Name_0087d130 strDevice(((Engine_0086db70*)pkEngine)->GetDeviceName(kState.m_iDevice, false));
            const int iId = pkItem->m_pkId != 0 ? pkItem->m_pkId->m_iId : -1;
            float fFar;
            float fNear;
            ((Unk_00919af0*)pkItem)->GetPair(&fNear, &fFar);
            const char* const szLoops = bLoops ? "Yes" : "No";
            const char* const szName = strDevice.m_pszData;
            const float fScale = 1.0f / pkEngine->m_fUnit;
            Format_0042d1e0((String_00422650&)strName, "%8d;%s;%9d;%6.2f;%2f;%2f;%s\n", iId, szName, kState.m_i18,
                            ((Sound_008749f0*)pkItem)->GetVolume(), fScale * fNear, fScale * fFar, szLoops);
            return true;
        }
    }
    return false;
}
