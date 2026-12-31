// c5d-cflags: -/EHsc -/arch:SSE2 -/GL
// The World Builder's link: taking a message's values apart, the map's version, switching the mods on, and the list of
// picture names.
#include <new>
#include <string.h>

extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// src: GUESS (confidence: low)
struct Buffer_0079d6f0;  // src: GUESS (confidence: low)
// src: GUESS (confidence: low)
struct PacketWriter_0079d6f0
{
    // src: GUESS (confidence: low) [0x004220a0]
    PacketWriter_0079d6f0(Buffer_0079d6f0* pBuffer, unsigned short usSize);
    // src: GUESS (confidence: low)
    ~PacketWriter_0079d6f0() { Flush(); }
    // src: GUESS (confidence: low) [0x00420b70]
    bool WriteString(const char* szText);
    // src: GUESS (confidence: low) [0x004220e0]
    void Flush();
    // src: GUESS (confidence: low)
    bool WriteUInt(unsigned int uiValue)
    {
        if (m_uiRemaining >= sizeof(uiValue))
        {
            *(unsigned int*)m_pcCurrent = uiValue;
            m_uiRemaining -= sizeof(uiValue);
            m_pcCurrent += sizeof(uiValue);
            return true;
        }
        return false;
    }

    char* m_pcCurrent;           // src: GUESS (confidence: low)
    int m_i04;                   // src: GUESS (confidence: low)
    unsigned int m_uiRemaining;  // src: GUESS (confidence: low)
    int m_i0c;                   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageReader_007a0270
{
    // src: GUESS (confidence: low)
    bool ReadString(const char*& szOut)
    {
        szOut = m_pCursor;
        unsigned int uiSize = strlen(szOut) + 1;
        if (uiSize > m_uiRemaining)
        {
            szOut = g_szEmpty_00a13f97;
            m_uiRemaining = 0;
            return false;
        }
        m_uiRemaining -= uiSize;
        m_pCursor = szOut + uiSize;
        return true;
    }
    // src: GUESS (confidence: low)
    bool ReadU8(unsigned char& ucOut)
    {
        if (m_uiRemaining < 1)
        {
            m_uiRemaining = 0;
            return false;
        }
        ucOut = *(const unsigned char*)m_pCursor;
        m_uiRemaining -= 1;
        m_pCursor += 1;
        return true;
    }

    const char* m_pCursor;      // src: GUESS (confidence: low)
    unsigned int m_uiRemaining;  // src: GUESS (confidence: low)
};
// A pointer to a member function without its type, as the table of handlers keeps it.
// src: GUESS (confidence: low)
struct HandlerRef_007a0bc0
{
    void* m_pfnHandler;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageHandler_007a0270
{
public:
    typedef void (MessageHandler_007a0270::*Handler_007a0bc0)(const char*, unsigned char);
    // src: GUESS (confidence: low) [0x007a0270]
    void Dispatch(Handler_007a0bc0 pfnHandler, MessageReader_007a0270& kReader);
    // src: GUESS (confidence: low) [0x007a0bc0]
    void Invoke_007a0bc0(HandlerRef_007a0bc0 kHandler, MessageReader_007a0270* pkReader);
};
void MessageHandler_007a0270::Dispatch(Handler_007a0bc0 pfnHandler, MessageReader_007a0270& kReader)
{
    const char* szFirst;
    unsigned char ucSecond;
    bool bOk = kReader.ReadString(szFirst);
    if (bOk & kReader.ReadU8(ucSecond))
        (this->*pfnHandler)(szFirst, ucSecond);
}
void MessageHandler_007a0270::Invoke_007a0bc0(HandlerRef_007a0bc0 kHandler, MessageReader_007a0270* pkReader)
{
    Dispatch(reinterpret_cast<Handler_007a0bc0&>(kHandler.m_pfnHandler), *pkReader);
}

// src: GUESS (confidence: low)
class Screen_007b5530
{
public:
    // src: GUESS (confidence: low) [0x007b6480]
    bool ActivateEnabledMods();
};
// src: GUESS (confidence: low)
class Mods_007a0610
{
public:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac000[0xabc];    // src: GUESS (confidence: low)
    Mods_007a0610 m_kMods;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
class Cache_007a0610
{
public:
    virtual void __stdcall v00() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v01() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall Reload() = 0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Game_007a0610
{
public:
    virtual void __stdcall v000() = 0;  // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v002() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v003() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v004() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v005() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v006() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v007() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v008() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v009() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v010() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v011() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v012() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v013() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v014() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v015() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v016() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v017() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v018() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v019() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v020() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v021() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v022() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v023() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v024() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v025() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v026() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v027() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v028() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v029() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v030() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v031() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v032() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v033() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v034() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v035() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v036() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v037() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v038() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v039() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v040() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v041() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v042() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v043() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v044() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v045() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v046() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v047() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v048() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v049() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v050() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v051() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v052() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v053() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v054() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v055() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v056() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v057() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v058() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v059() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v060() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v061() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v062() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v063() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v064() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v065() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v066() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v067() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v068() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v069() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v070() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v071() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v072() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v073() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v074() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v075() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v076() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v077() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v078() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v079() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v080() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v081() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v082() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v083() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v084() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v085() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v086() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v087() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v088() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v089() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v090() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v091() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v092() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v093() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v094() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v095() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v096() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v097() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v098() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v099() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v100() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v101() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v102() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v103() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v104() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v105() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v106() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v107() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v108() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v109() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v110() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v111() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v112() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v113() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v114() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v115() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall v116() = 0;  // src: GUESS (confidence: low)
    virtual Cache_007a0610* __stdcall GetCache() = 0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct UnkHandle_0066a390
{
    void* m_pObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390 : public UnkHandle_0066a390
{
    // src: GUESS (confidence: low)
    ~OwnedUnkHandle_0066a390()
    {
        if (m_pObject != 0)
            ((Game_007a0610*)m_pObject)->Release();
    }
    // src: GUESS (confidence: low)
    Game_007a0610* operator->() const { return (Game_007a0610*)m_pObject; }
};
// src: GUESS (confidence: low) [0x006c7ea0]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();

// src: GUESS (confidence: low)
class CommandTable_0079da40
{
public:
    // src: GUESS (confidence: low) [0x007a03a0]
    void GetMapVersion();
    // src: GUESS (confidence: low) [0x007a0610]
    void ActivateEnabledMods();

    int m_i00;                   // src: GUESS (confidence: low)
    Buffer_0079d6f0* m_pBuffer;  // src: GUESS (confidence: low)
    unsigned short m_usSize;     // src: GUESS (confidence: low)
};
void CommandTable_0079da40::GetMapVersion()
{
    if (m_pBuffer)
    {
        PacketWriter_0079d6f0 kWriter(m_pBuffer, m_usSize);
        kWriter.WriteString("MapVersion");
        kWriter.WriteUInt(12);
    }
}
void CommandTable_0079da40::ActivateEnabledMods()
{
    ((Screen_007b5530*)&g_pEngineOwner_0076c1c0->m_kMods)->ActivateEnabledMods();
    MakeHandle_0066a390()->GetCache()->Reload();
}

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);

    // src: SDK
    unsigned int push_back(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)&this->m_pData[this->m_uiCurrSize]) T(element);
        ++this->m_uiCurrSize;
        return this->m_uiCurrSize - 1;
    }
};

// src: GUESS (confidence: low)
struct Name_007a0700
{
    // src: GUESS (confidence: low)
    Name_007a0700(const char* szName) { strcpy_s(m_acText, sizeof(m_acText), szName); }

    char m_acText[0x40];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Names_007a0c80
{
public:
    // src: GUESS (confidence: low) [0x007a0c80]
    int Add(const char* szName);

    FFastVector<Name_007a0700, false, 0, 0> m_kNames;  // src: GUESS (confidence: low)
};
int Names_007a0c80::Add(const char* szName)
{
    return m_kNames.push_back(Name_007a0700(szName));
}
