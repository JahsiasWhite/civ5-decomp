// c5d-cflags: -/arch:SSE2 +/arch:SSE
// The World Builder's link to the game: the constructor's helper that registers a command with a text and a yes/no
// value, and the function that registers all commands that the World Builder can send, with the names it uses for them.
#include <new>

// src: GUESS (confidence: low)
class ModLink_0079fb90
{
public:
    // src: GUESS (confidence: low) [0x0079fb90]
    void SetModEnabled(const char* szMod, int iVersion, bool bEnabled);
    // src: GUESS (confidence: low) [0x0079fbc0]
    void SetLatestModEnabled(const char* szMod, bool bEnabled);
    // src: GUESS (confidence: low) [0x0079fc00]
    void SendComplete();
};
// src: GUESS (confidence: low)
class Host_007a0660
{
public:
    // src: GUESS (confidence: low) [0x007a0660]
    void SendPlayerLimits();
};
// src: GUESS (confidence: low)
class Metrics_007a0d10
{
public:
    // src: GUESS (confidence: low) [0x007a0d10]
    void SendFeatures();
};
// src: GUESS (confidence: low)
class Metrics_007a0ed0
{
public:
    // src: GUESS (confidence: low) [0x007a0ed0]
    void SendResources();
};
// src: GUESS (confidence: low)
class Metrics_007a1130
{
public:
    // src: GUESS (confidence: low) [0x007a1130]
    void SendImprovements();
};
// src: GUESS (confidence: low)
class Sender_007a12c0
{
public:
    // src: GUESS (confidence: low) [0x007a12c0]
    void SendTypes();
};
// src: GUESS (confidence: low)
class Sender_007a1470
{
public:
    // src: GUESS (confidence: low) [0x007a1470]
    void SendTypes();
};
// src: GUESS (confidence: low)
class Sender_007a1a70
{
public:
    // src: GUESS (confidence: low) [0x007a1a70]
    void SendTypes();
};
// src: GUESS (confidence: low)
class Sender_007a1dc0
{
public:
    // src: GUESS (confidence: low) [0x007a1dc0]
    void SendTypes();
};
// src: GUESS (confidence: low)
class Sender_007a1f70
{
public:
    // src: GUESS (confidence: low) [0x007a1f70]
    void SendTypes();
};
// src: GUESS (confidence: low)
class Sender_007a2170
{
public:
    // src: GUESS (confidence: low) [0x007a2170]
    void SendTypes();
};
// src: GUESS (confidence: low)
class Sender_007a2370
{
public:
    // src: GUESS (confidence: low) [0x007a2370]
    void SendTypes();
};
// src: GUESS (confidence: low)
class Sender_007a2580
{
public:
    // src: GUESS (confidence: low) [0x007a2580]
    void SendTypes();
};
// src: GUESS (confidence: low)
class Sender_007a2730
{
public:
    // src: GUESS (confidence: low) [0x007a2730]
    void SendTypes();
};
// src: GUESS (confidence: low)
class Sender_007a28e0
{
public:
    // src: GUESS (confidence: low) [0x007a28e0]
    void SendTypes();
};
// src: GUESS (confidence: low)
class Sender_007a2a90
{
public:
    // src: GUESS (confidence: low) [0x007a2a90]
    void SendTypes();
};

// The argument block a thunk reads: the bytes and how many are left.
// src: GUESS (confidence: low)
struct CommandArgs_0079da40
{
    // src: GUESS (confidence: low)
    const char* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
};

// Unpacks the arguments and calls the handler.
// src: GUESS (confidence: low) [0x007a0bc0]
void __stdcall InvokeCommand_007a0bc0(void* pfnHandler, CommandArgs_0079da40* pArgs);

// One command.
// src: GUESS (confidence: low)
struct Elem_0079da40
{
    explicit Elem_0079da40(const char* szName)
        : m_szName(szName)
    {
        for (int i = 0; i < 5; ++i)
            m_aszArgTypes[i] = "Unkown";
    }

    // src: GUESS (confidence: low)
    const char* m_szName;
    // src: GUESS (confidence: low)
    void(__stdcall* m_pfnInvoke)(void* pfnHandler, CommandArgs_0079da40* pArgs);
    // src: GUESS (confidence: low)
    void* m_pfnHandler;
    // src: GUESS (confidence: low)
    unsigned int m_uiArgCount;
    // src: GUESS (confidence: low)
    const char* m_aszArgTypes[5];
};

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
    };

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
    // src: SDK [0x0079da40]
    void GrowSize(unsigned int uiFit);

    // Adds one element at the end, growing first if full, and returns its index.
    // src: SDK
    unsigned int push_back(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)(this->m_pData + this->m_uiCurrSize)) T(element);
        return this->m_uiCurrSize++;
    }
};

// The owner of the command list; only the list is known.
// src: GUESS (confidence: low)
class CommandTable_0079da40
{
public:
    // src: GUESS (confidence: low) [0x007a33d0]
    bool AddCommand_007a33d0(const char* szName, void* pfnHandler);

    // src: GUESS (confidence: low) [0x007aa670]
    bool AddCommand_007aa670(const char* szName, void* pfnHandler);
    // src: GUESS (confidence: low) [0x007a3460]
    bool AddCommand_007a3460(const char* szName, void* pfnHandler);
    // src: GUESS (confidence: low) [0x007a55a0]
    bool RegisterCommands();
    // src: GUESS (confidence: low) [0x007a03a0]
    void GetMapVersion();
    // src: GUESS (confidence: low) [0x007a03f0]
    void SendMods_007a03f0();
    // src: GUESS (confidence: low) [0x007a0610]
    void ActivateEnabledMods();
    // src: GUESS (confidence: low) [0x007a5000]
    void SendTerrainData_007a5000();
    // src: GUESS (confidence: low) [0x007a3cb0]
    void SendFeatureData_007a3cb0();
    // src: GUESS (confidence: low) [0x007a4260]
    void SendResourceData_007a4260();
    // src: GUESS (confidence: low) [0x007a46f0]
    void SendImprovementData_007a46f0();
    // src: GUESS (confidence: low) [0x007a4b00]
    void SendUnitTypes_007a4b00();
    // src: GUESS (confidence: low) [0x007a2d60]
    void SendCivilizationCityNames_007a2d60();
    // src: GUESS (confidence: low) [0x007a34f0]
    void SendWorldTypes_007a34f0();
    // src: GUESS (confidence: low) [0x007a37f0]
    void SendMapScripts_007a37f0();

    // src: GUESS (confidence: low)
    char m_pad00[0xc];
    // src: GUESS (confidence: low)
    FFastVector<Elem_0079da40, false, 0x0, 0x0> m_kCommands;
};


bool CommandTable_0079da40::AddCommand_007a33d0(const char* szName, void* pfnHandler)
{
    Elem_0079da40 kEntry(szName);
    kEntry.m_pfnInvoke = &InvokeCommand_007a0bc0;
    kEntry.m_pfnHandler = pfnHandler;
    kEntry.m_uiArgCount = 2;
    kEntry.m_aszArgTypes[0] = "string";
    kEntry.m_aszArgTypes[1] = "bool";
    m_kCommands.push_back(kEntry);
    return true;
}

// The exe has this text twice.
// src: GUESS (confidence: low) [0x009a83cc]
extern const char g_szSendUnitTypes_009a83cc[];

// The address of a member function, as the command list keeps it.
// src: GUESS (confidence: low)
template <class T>
__forceinline void* AddressOf_007a55a0(T pfnMember)
{
    union
    {
        T m_pfnMember;     // src: GUESS (confidence: low)
        void* m_pAddress;  // src: GUESS (confidence: low)
    } kAddress;
    kAddress.m_pfnMember = pfnMember;
    return kAddress.m_pAddress;
}

bool CommandTable_0079da40::RegisterCommands()
{
    AddCommand_007aa670("GetMapVersion", AddressOf_007a55a0(&CommandTable_0079da40::GetMapVersion));
    AddCommand_007aa670("SendMods", AddressOf_007a55a0(&CommandTable_0079da40::SendMods_007a03f0));
    AddCommand_007a33d0("EnableMod", AddressOf_007a55a0(&ModLink_0079fb90::SetLatestModEnabled));
    AddCommand_007a3460("EnableModWithVersion", AddressOf_007a55a0(&ModLink_0079fb90::SetModEnabled));
    AddCommand_007aa670("ActiveEnabledMods", AddressOf_007a55a0(&CommandTable_0079da40::ActivateEnabledMods));
    AddCommand_007aa670("SendGlobals", AddressOf_007a55a0(&Host_007a0660::SendPlayerLimits));
    AddCommand_007aa670("SendTerrainData", AddressOf_007a55a0(&CommandTable_0079da40::SendTerrainData_007a5000));
    AddCommand_007aa670("SendFeatureData", AddressOf_007a55a0(&CommandTable_0079da40::SendFeatureData_007a3cb0));
    AddCommand_007aa670("SendFeatureRestrictions", AddressOf_007a55a0(&Metrics_007a0d10::SendFeatures));
    AddCommand_007aa670("SendResourceData", AddressOf_007a55a0(&CommandTable_0079da40::SendResourceData_007a4260));
    AddCommand_007aa670("SendResourceRestrictions", AddressOf_007a55a0(&Metrics_007a0ed0::SendResources));
    AddCommand_007aa670("SendImprovementData",
                        AddressOf_007a55a0(&CommandTable_0079da40::SendImprovementData_007a46f0));
    AddCommand_007aa670("SendImprovementRestrictions", AddressOf_007a55a0(&Metrics_007a1130::SendImprovements));
    AddCommand_007aa670(g_szSendUnitTypes_009a83cc, AddressOf_007a55a0(&CommandTable_0079da40::SendUnitTypes_007a4b00));
    AddCommand_007aa670("SendBuildingTypes", AddressOf_007a55a0(&Sender_007a12c0::SendTypes));
    AddCommand_007aa670("SendCivilizationTypes", AddressOf_007a55a0(&Sender_007a1470::SendTypes));
    AddCommand_007aa670("SendCivilizationCityNames",
                        AddressOf_007a55a0(&CommandTable_0079da40::SendCivilizationCityNames_007a2d60));
    AddCommand_007aa670("SendTeamColors", AddressOf_007a55a0(&Sender_007a1a70::SendTypes));
    AddCommand_007aa670("SendEras", AddressOf_007a55a0(&Sender_007a1dc0::SendTypes));
    AddCommand_007aa670("SendHandicaps", AddressOf_007a55a0(&Sender_007a1f70::SendTypes));
    AddCommand_007aa670("SendGameSpeeds", AddressOf_007a55a0(&Sender_007a2170::SendTypes));
    AddCommand_007aa670("SendTechs", AddressOf_007a55a0(&Sender_007a2370::SendTypes));
    AddCommand_007aa670("SendPolicies", AddressOf_007a55a0(&Sender_007a2580::SendTypes));
    AddCommand_007aa670("SendPromotions", AddressOf_007a55a0(&Sender_007a2730::SendTypes));
    AddCommand_007aa670("SendVictoryTypes", AddressOf_007a55a0(&Sender_007a28e0::SendTypes));
    AddCommand_007aa670("SendGameOptions", AddressOf_007a55a0(&Sender_007a2a90::SendTypes));
    AddCommand_007aa670("SendWorldTypes", AddressOf_007a55a0(&CommandTable_0079da40::SendWorldTypes_007a34f0));
    AddCommand_007aa670("SendMapScripts", AddressOf_007a55a0(&CommandTable_0079da40::SendMapScripts_007a37f0));
    AddCommand_007aa670("SendCompletionMessage", AddressOf_007a55a0(&ModLink_0079fb90::SendComplete));
    return true;
}
