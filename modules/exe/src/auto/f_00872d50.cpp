// c5d-cflags: -/EHsc -/GL
// Loads the sounds of an audio context, unless that is done or under way already.
#include <vector>
#include <bitset>

// src: LIB [0x0040d450]
template <> void std::vector<int>::reserve(size_type);
// src: LIB [0x00448a00]
template <> void std::vector<int>::clear();
// src: LIB [0x00415aa0]
template <> void std::vector<int>::_Xlen();
namespace std
{
// src: LIB [0x0086d510]
template <> bitset<128>::reference::operator bool() const;
}
// The program holds these texts more than once.
// src: EXE [0x009ced60]
extern const char g_szNotReady_009ced60[];
// src: EXE [0x009ced78]
extern const char g_szLoaded_009ced78[];
// src: EXE [0x009ceda4]
extern const char g_szLoading_009ceda4[];
// src: EXE [0x009cedd4]
extern const char g_szNoList_009cedd4[];
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x05efc9f0]
extern bool g_bOff_0086dcc0;
// src: GUESS (confidence: low)
class Owner_00881730
{
public:
    // src: GUESS (confidence: low) [0x008807e0]
    int GetContext(int iContext);
};
// src: GUESS (confidence: low)
class Holder_00880820
{
public:
    // src: GUESS (confidence: low) [0x00880820]
    bool Check(int iContext);
};
// src: GUESS (confidence: low)
class Buffer_00881660
{
public:
    // src: GUESS (confidence: low) [0x00881660]
    void Update();
};
// src: GUESS (confidence: low)
__forceinline bool CheckContext_00872d50(Owner_00881730* pkOwner, int iContext)
{
    return ((Holder_00880820*)pkOwner)->Check(pkOwner->GetContext(iContext));
}
// src: GUESS (confidence: low) [0x05efca20]
extern Owner_00881730* g_pBGLoader_05efca20;

// src: GUESS (confidence: low)
class Groups_008701e0
{
public:
    // src: GUESS (confidence: low) [0x008701e0]
    bool StartKind(unsigned int uiKind, std::vector<int>& kToStart, bool bWaiting);
};
// src: GUESS (confidence: low)
class AudioManager_00871650
{
public:
    // src: GUESS (confidence: low) [0x00871650]
    bool LoadContext(const std::vector<int>& kSounds, int iContext);
    // src: GUESS (confidence: low) [0x00871780]
    bool LoadContext(const std::vector<int>& kSounds, int iFirst, int iSecond, int iContext);
};
// src: GUESS (confidence: low)
class Host_0086dc70
{
public:
    // src: GUESS (confidence: low) [0x0086dc70]
    void SetBit(unsigned int uiContext);
};
// src: GUESS (confidence: low)
class Manager_00872f10
{
public:
    // src: GUESS (confidence: low)
    __forceinline bool IsContext(int iContext) const { return iContext >= -1 && iContext < m_iContexts; }

    char m_ac000[0x98];  // src: GUESS (confidence: low)
    int m_iLoading;                   // src: GUESS (confidence: low), +0x98
    char m_ac09c[0x24];  // src: GUESS (confidence: low)
    bool m_bInitialized;              // src: GUESS (confidence: low), +0xc0
    char m_ac0c1[0xa10 - 0xc1];  // src: GUESS (confidence: low)
    int m_iContexts;                  // src: GUESS (confidence: low), +0xa10
    std::bitset<128> m_kLoaded;       // src: GUESS (confidence: low), +0xa14
    std::vector<int> m_kWaiting;      // src: GUESS (confidence: low), +0xa24
private:
    // src: GUESS (confidence: low) [0x00872d50]
    bool Update(int iContext, int iFirst, int iSecond);
};

bool Manager_00872f10::Update(int iContext, int iFirst, int iSecond)
{
    if (!m_bInitialized)
    {
        Log_00422eb0(2, g_szNotReady_009ced60);
        return false;
    }
    if (g_bOff_0086dcc0)
        return true;
    if (!IsContext(iContext) || (unsigned int)iContext > 127)
        return false;
    if (m_kLoaded[iContext] == true)
    {
        Log_00422eb0(1, g_szLoaded_009ced78);
        return true;
    }
    if (m_kWaiting[iContext] >= 1)
    {
        Log_00422eb0(1, g_szLoading_009ceda4);
        return true;
    }
    m_iLoading = iContext;
    static std::vector<int> s_kSounds;
    s_kSounds.reserve(30);
    s_kSounds.clear();
    if (!((Groups_008701e0*)this)->StartKind(iContext, s_kSounds, false))
    {
        Log_00422eb0(1, g_szNoList_009cedd4);
        m_iLoading = -1;
        return false;
    }
    bool bLoaded;
    if (iFirst == -1)
        bLoaded = ((AudioManager_00871650*)this)->LoadContext(s_kSounds, iContext);
    else
        bLoaded = ((AudioManager_00871650*)this)->LoadContext(s_kSounds, iFirst, iSecond, iContext);
    CheckContext_00872d50(g_pBGLoader_05efca20, iContext);
    if (m_kWaiting[iContext] == 0)
        ((Host_0086dc70*)this)->SetBit(iContext);
    m_iLoading = -1;
    ((Buffer_00881660*)g_pBGLoader_05efca20)->Update();
    return bLoaded;
}
