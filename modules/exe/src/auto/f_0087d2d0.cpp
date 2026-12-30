// c5d-cflags: -/EHsc -/GL
// c5d-review: the 64-byte aligned number gives the original's aligned frame.
// c5d-review: _ReadWriteBarrier() in Release: the original reads the pointer twice, once for the check.
// Writes how a sound of the sound system's second list is spread over the loudspeakers: the device, then the share of each
// of the eight channels.
#include <intrin.h>

// src: GUESS (confidence: low)
class RefCounted_00875620
{
public:
    // src: GUESS (confidence: low)
    virtual ~RefCounted_00875620();
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        _ReadWriteBarrier();
        if (--m_iRefCount <= 0)
            delete this;
    }

    // src: GUESS (confidence: low)
    int m_iRefCount;
};
// src: GUESS (confidence: low)
class Record_00875620
{
public:
    // src: GUESS (confidence: low) [0x00875620]
    Record_00875620& operator=(const Record_00875620& kOther);

    // src: GUESS (confidence: low)
    int m_iDevice;
    // src: GUESS (confidence: low)
    int m_ai04[10];
    // src: GUESS (confidence: low)
    RefCounted_00875620* m_pkShared;
};
// src: GUESS (confidence: low)
class State_0086d870 : public Record_00875620
{
public:
    // src: GUESS (confidence: low) [0x0086d870]
    State_0086d870();
    // src: GUESS (confidence: low)
    __forceinline ~State_0086d870()
    {
        if (m_pkShared)
            m_pkShared->Release();
    }
};
// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();

    // src: GUESS (confidence: low)
    char* m_pszData;
};
// src: GUESS (confidence: low)
class FStringA
{
public:
    // src: GUESS (confidence: low) [0x004218f0]
    FStringA(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline ~FStringA() { ((FStringRef_0040a6b0*)this)->Release(); }

    // src: GUESS (confidence: low)
    const char* m_pszData;
};
// src: GUESS (confidence: low)
class String_00422650;
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0042d1e0(String_00422650& strOut, const char* szFormat, ...);
// src: GUESS (confidence: low)
struct Owner_00889300;
// src: GUESS (confidence: low) [0x00889300]
int GetCoefficients_00889300(const Owner_00889300* owner, float* out, int count);
// src: GUESS (confidence: low)
struct Channel_0087d2d0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iType;
    // src: GUESS (confidence: low)
    int m_ai08[3];
    // src: GUESS (confidence: low)
    int m_iIndex;
    // src: GUESS (confidence: low)
    int m_i18;
    // src: GUESS (confidence: low)
    Record_00875620 m_kState;
};
// src: GUESS (confidence: low)
struct List_0087d2d0
{
    // src: GUESS (confidence: low) [0x00881b70]
    Channel_0087d2d0* GetAt(unsigned int uiIndex);
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return (unsigned int)(m_pEnd - m_pBegin); }

    // src: GUESS (confidence: low)
    int m_iAllocator;
    // src: GUESS (confidence: low)
    void** m_pBegin;
    // src: GUESS (confidence: low)
    void** m_pEnd;
    // src: GUESS (confidence: low)
    void** m_pCapacity;
};
// src: GUESS (confidence: low)
class SoundSystem_00886210
{
public:
    // src: GUESS (confidence: low) [0x00886210]
    void* GetSampleHandle(int iType, int iIndex);

    // src: GUESS (confidence: low)
    int m_i00;
};
// src: GUESS (confidence: low)
class Engine_0087d2d0
{
public:
    // src: GUESS (confidence: low) [0x0086bf80]
    char IsReady() const;
    // src: GUESS (confidence: low) [0x0086db70]
    const char* GetDeviceName(int iDevice, bool bDefault);

    // src: GUESS (confidence: low)
    char m_ac000[0x9c];
    // src: GUESS (confidence: low)
    SoundSystem_00886210* m_pkSystem;
    // src: GUESS (confidence: low)
    char m_ac0a0[0x9cc];
    // src: GUESS (confidence: low)
    List_0087d2d0 m_kChannels;
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_0087d2d0* g_pkEngine_0087d2d0;
// src: GUESS (confidence: low)
class Access_00786460
{
public:
    // src: GUESS (confidence: low) [0x0087d2d0]
    bool GetChannelInfo(int iIndex, String_00422650& strInfo);
};

// src: GUESS (confidence: low)
bool Access_00786460::GetChannelInfo(int iIndex, String_00422650& strInfo)
{
    __declspec(align(64)) int iUnused = 0;
    Engine_0087d2d0* pkEngine = g_pkEngine_0087d2d0;
    if (pkEngine == 0 || !pkEngine->IsReady())
        return false;
    State_0086d870 kState;
    if ((unsigned int)iIndex < pkEngine->m_kChannels.size())
    {
        Channel_0087d2d0* pkChannel = pkEngine->m_kChannels.GetAt(iIndex);
        if (pkChannel == 0)
            return false;
        (Record_00875620&)kState = pkChannel->m_kState;
        FStringA strDevice(pkEngine->GetDeviceName(kState.m_iDevice, false));
        const int iAt = pkChannel->m_iIndex;
        const int iType = pkChannel->m_iType;
        const Owner_00889300* pkSample = (const Owner_00889300*)pkEngine->m_pkSystem->GetSampleHandle(iType, iAt);
        float afShares[8];
        if (pkSample != 0 && GetCoefficients_00889300(pkSample, afShares, 8) != 0)
            Format_0042d1e0(strInfo, "%s;%.2f;%.2f;%.2f;%.2f;%.2f;%.2f;%.2f;%.2f\n", strDevice.m_pszData, afShares[0],
                            afShares[1], afShares[2], afShares[3], afShares[4], afShares[5], afShares[6], afShares[7]);
        return true;
    }
    return false;
}
