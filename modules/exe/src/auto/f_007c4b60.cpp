// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// Two of the network messages (the others are in f_007bdd60.cpp): a player buys something in a city, and a player chooses
// what to research. Each passes itself on to the gameplay DLL's message handler. The second version of the handler takes one
// more value; an older DLL only has the first version.
#include <windows.h>

// The interface of the handler's version 2.
extern const GUID g_kGuidHandler2_009bfde8;  // src: SDK [0x009bfde8]

// src: SDK
class ICvUnknown
{
public:
    virtual void* __stdcall QueryInterface(GUID guidInterface) = 0;  // src: SDK
    virtual void __stdcall Destroy() = 0;  // src: SDK
};
// The interfaces below name only the functions that this file calls; the others are numbered.
// src: SDK
class ICvNetMessageHandler1 : public ICvUnknown
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v02() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v03() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v04() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v05() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v06() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v07() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v08() = 0;
    virtual void __stdcall ResponseCityPurchase(int, int, int, int, int) = 0;  // src: SDK
    // src: GUESS (confidence: low)
    virtual void __stdcall v10() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v11() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v12() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v13() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v14() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v15() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v16() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v17() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v18() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v19() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v20() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v21() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v22() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v23() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v24() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v25() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v26() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v27() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v28() = 0;
    virtual void __stdcall ResponseResearch(int, int, int, bool) = 0;  // src: SDK
    // src: GUESS (confidence: low)
    virtual void __stdcall v30() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v31() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v32() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v33() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v34() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v35() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v36() = 0;
};
// src: SDK
class ICvNetMessageHandler2 : public ICvNetMessageHandler1
{
public:
    virtual void __stdcall ResponseCityPurchase(int, int, int, int, int, int) = 0;  // src: SDK
    // src: GUESS (confidence: low)
    virtual void __stdcall v38() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v39() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v40() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v41() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v42() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v43() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v44() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v45() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v46() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v47() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v48() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v49() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v50() = 0;
    virtual void __stdcall ResponseResearch(int, int, int, int, bool) = 0;  // src: SDK
};
// src: SDK
class ICvGameContext1 : public ICvUnknown
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v02() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v03() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v04() = 0;
    virtual ICvNetMessageHandler1* __stdcall GetNetMessageHandler() = 0;  // src: SDK
};
// Holds the main interface and gives it back at the end of its scope.
// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390
{
    // src: GUESS (confidence: low)
    OwnedUnkHandle_0066a390(const OwnedUnkHandle_0066a390& kOther);
    // src: GUESS (confidence: low)
    ~OwnedUnkHandle_0066a390()
    {
        if (m_pkContext)
            m_pkContext->Destroy();
    }

    ICvGameContext1* m_pkContext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();

// src: GUESS (confidence: low)
__forceinline ICvNetMessageHandler1* GetNetMessageHandler_007c4b60()
{
    return MakeHandle_0066a390().m_pkContext->GetNetMessageHandler();
}

// src: GUESS (confidence: low)
struct NetMessage_007c4b60
{
    // src: GUESS (confidence: medium) [0x007c4b60]
    void Execute(int iUnused);

    char m_ac00[0x30];  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
    int m_iCity;  // src: GUESS (confidence: low)
    int m_iUnitType;  // src: GUESS (confidence: low)
    int m_iBuildingType;  // src: GUESS (confidence: low)
    int m_iProjectType;  // src: GUESS (confidence: low)
    int m_iYield;  // src: GUESS (confidence: low)
};
void NetMessage_007c4b60::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007c4b60();
    ICvNetMessageHandler2* pkNewHandler = (ICvNetMessageHandler2*)pkHandler->QueryInterface(g_kGuidHandler2_009bfde8);
    if (pkNewHandler)
        pkNewHandler->ResponseCityPurchase(m_iPlayer, m_iCity, m_iUnitType, m_iBuildingType, m_iProjectType, m_iYield);
    else
        pkHandler->ResponseCityPurchase(m_iPlayer, m_iCity, m_iUnitType, m_iBuildingType, m_iProjectType);
    if (pkNewHandler)
        pkNewHandler->Destroy();
    pkHandler->Destroy();
}
// src: GUESS (confidence: low)
struct NetMessage_007c4ca0
{
    // src: GUESS (confidence: medium) [0x007c4ca0]
    void Execute(int iUnused);

    char m_ac00[0x30];  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
    int m_iDiscover;  // src: GUESS (confidence: low)
    int m_iStealFrom;  // src: GUESS (confidence: low)
    bool m_bShift;  // src: GUESS (confidence: low)
    int m_iTech;  // src: GUESS (confidence: low)
};
void NetMessage_007c4ca0::Execute(int)
{
    ICvNetMessageHandler1* pkHandler = GetNetMessageHandler_007c4b60();
    ICvNetMessageHandler2* pkNewHandler = (ICvNetMessageHandler2*)pkHandler->QueryInterface(g_kGuidHandler2_009bfde8);
    if (pkNewHandler)
        pkNewHandler->ResponseResearch(m_iPlayer, m_iTech, m_iDiscover, m_iStealFrom, m_bShift);
    else
        pkHandler->ResponseResearch(m_iPlayer, m_iTech, m_iDiscover, m_bShift);
    if (pkNewHandler)
        pkNewHandler->Destroy();
    pkHandler->Destroy();
}
