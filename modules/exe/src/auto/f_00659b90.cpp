// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// A message that a map cell can be seen: shows the cells with that position that waited for it, asks for that part of
// the map to be drawn again, and takes them off the list of waiting cells.
#include "MessageHandlers.h"
// src: GUESS (confidence: low)
struct Position_00659b90
{
    // src: GUESS (confidence: low)
    __forceinline bool operator!=(const Position_00659b90& k) const { return m_sX != k.m_sX || m_sY != k.m_sY; }
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_00659b90
{
    // src: GUESS (confidence: low)
    __forceinline bool IsDeleted() const { return m_bDeleted; }
    int m_iModel;  // src: GUESS (confidence: low)
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    unsigned char m_ucCount;  // src: GUESS (confidence: low)
    unsigned char m_uc06;  // src: GUESS (confidence: low)
    unsigned char m_ucTier;  // src: GUESS (confidence: low)
    unsigned char m_ucOwner;  // src: GUESS (confidence: low)
    char m_ac09[3];  // src: GUESS (confidence: low)
    unsigned int m_uiLow : 4;  // src: GUESS (confidence: low)
    unsigned int m_uiStyle : 4;  // src: GUESS (confidence: low)
    unsigned int m_bInstance : 1;  // src: GUESS (confidence: low)
    unsigned int m_bOwn : 1;  // src: GUESS (confidence: low)
    unsigned int m_bDeleted : 1;  // src: GUESS (confidence: low)
    unsigned int m_uiVariation : 5;  // src: GUESS (confidence: low)
    unsigned int m_uiRest : 16;  // src: GUESS (confidence: low)
    Position_00659b90 m_kPosition;  // src: GUESS (confidence: low)
    char m_ac14[0x84 - 0x14];  // src: GUESS (confidence: low)
    int m_iInstance;  // src: GUESS (confidence: low)
    int m_ai88[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Lists_00659b90
{
    // src: GUESS (confidence: low)
    __forceinline bool IsUsed(unsigned int ui) const { return ui < m_uiCurrSize && !m_pkData[ui].IsDeleted(); }
    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    List_00659b90* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Settings_00659b90
{
    // src: GUESS (confidence: low)
    __forceinline Settings_00659b90()
        : m_i00(0), m_iIndex(-1), m_ucMode(7), m_iLimit(5), m_fX(0.0f), m_fY(0.0f), m_bValid(0)
    {
    }
    int m_i00;  // src: GUESS (confidence: low)
    int m_iIndex;  // src: GUESS (confidence: low)
    unsigned char m_ucMode;  // src: GUESS (confidence: low)
    int m_iLimit;  // src: GUESS (confidence: low)
    char m_ac10[0x440];  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    int m_bValid;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handle_005cb600;
// src: GUESS (confidence: low)
class World_005ca2f0
{
public:
    // src: GUESS (confidence: low) [0x005ca8a0]
    void Remove(int* piIndex);
    // src: GUESS (confidence: low) [0x005cb600]
    void Start(Handle_005cb600& kHandle, int iSettings);
};
// src: GUESS (confidence: low) [0x00c36958]
extern World_005ca2f0 g_kObject_00c36958;
// src: GUESS (confidence: low)
struct Block_0064b6d0;
// src: GUESS (confidence: low)
class Commands_0064b6d0
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(const Block_0064b6d0* pkBlock, const Block_0064b6d0* pkArgument, int iKind);
    int m_ai00[4];  // src: GUESS (confidence: low)
    unsigned char m_bHeld : 1;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Hex_0060edb0
{
    // src: GUESS (confidence: low)
    __forceinline Hex_0060edb0(int iX, int iY) : m_iX(iX), m_iY(iY), m_iZ(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_0060edb0(const Hex_0060edb0& k) : m_iX(k.m_iX), m_iY(k.m_iY), m_iZ(k.m_iZ) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Rect_00611b00
{
    // src: GUESS (confidence: low)
    Rect_00611b00(const Rect_00611b00& k);
    float m_af[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005fba00]
Rect_00611b00 GetBounds_005fba00(Hex_0060edb0 kHex);
// src: GUESS (confidence: low)
struct TraceVec4_00656530
{
    // src: GUESS (confidence: low)
    __forceinline void Set(Rect_00611b00 kRect)
    {
        ((int*)m_af)[0] = ((const int*)kRect.m_af)[0];
        ((int*)m_af)[1] = ((const int*)kRect.m_af)[1];
        ((int*)m_af)[2] = ((const int*)kRect.m_af)[2];
        ((int*)m_af)[3] = ((const int*)kRect.m_af)[3];
    }
    float m_af[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TraceRing_00656530
{
    // src: GUESS (confidence: low) [0x00656530]
    TraceVec4_00656530* AllocVec4();
    char m_ac000000[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TraceRing_00668db0;
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];
// src: GUESS (confidence: low)
struct Waiting_00659b90
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int& operator[](unsigned int ui) { return m_puiLists[ui]; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int& Back() { return m_puiLists[m_uiSize - 1]; }
    unsigned int* m_puiLists;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_0065a120
{
public:
    // src: GUESS (confidence: low) [0x00659b90]
    void OnEvent_00659b90(int iArg);
private:
    // src: GUESS (confidence: low)
    struct Call_00659b90
    {
        HandlerSet_0065a120* m_pkTarget;  // src: GUESS (confidence: low)
        void (HandlerSet_0065a120::*m_pfnMethod)(int);  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline void Defer(Commands_0064b6d0& kCommands, int iArg)
    {
        Call_00659b90 kCall;
        kCall.m_pfnMethod = &HandlerSet_0065a120::OnEvent_00659b90;
        kCall.m_pkTarget = this;
        kCommands.Add((const Block_0064b6d0*)iArg, (const Block_0064b6d0*)&kCall, 0);
    }
    // src: GUESS (confidence: low) [0x00657dc0]
    void Fill_00657dc0(List_00659b90* pkList, Settings_00659b90* pkSettings);
    // src: GUESS (confidence: low) [0x00657170]
    void Show_00657170(List_00659b90* pkList);

    char m_ac00000[0x458];  // src: GUESS (confidence: low)
    Waiting_00659b90 m_kWaiting;  // src: GUESS (confidence: low)
    char m_ac00460[0x2079c - 0x460];  // src: GUESS (confidence: low)
    Lists_00659b90 m_kLists;  // src: GUESS (confidence: low)
    Commands_0064b6d0 m_kCommands;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
void HandlerSet_0065a120::OnEvent_00659b90(int iArg)
{
    if (m_kCommands.m_bHeld)
    {
        Defer(m_kCommands, iArg);
        return;
    }
    unsigned int i = 0;
    while (i < m_kWaiting.m_uiSize)
    {
        const unsigned int uiList = m_kWaiting.m_puiLists[i];
        if (m_kLists.IsUsed(uiList))
        {
            List_00659b90& kList = m_kLists.m_pkData[uiList];
            const Position_00659b90 kPosition = *(const Position_00659b90*)iArg;
            if (kList.m_kPosition != kPosition)
            {
                ++i;
                continue;
            }
            if (kList.m_bInstance)
            {
                g_kObject_00c36958.Remove(&kList.m_iInstance);
                kList.m_bInstance = false;
            }
            if (kList.m_iModel == -1)
            {
                ++i;
                continue;
            }
            TraceRing_00656530* pkRings = (TraceRing_00656530*)g_traceRings_00668db0;
            TraceVec4_00656530* pkBounds = pkRings[g_kMessageHandlers_01893980.m_iCurrent].AllocVec4();
            pkBounds->Set(
                GetBounds_005fba00(Hex_0060edb0(kList.m_kPosition.m_sX, kList.m_kPosition.m_sY)));
            Settings_00659b90 kSettings;
            Fill_00657dc0(&kList, &kSettings);
            if (kSettings.m_bValid)
            {
                g_kObject_00c36958.Start((Handle_005cb600&)kList.m_iInstance, (int)&kSettings);
                kList.m_bInstance = true;
            }
            Show_00657170(&kList);
        }
        m_kWaiting[i] = m_kWaiting.Back();
        --m_kWaiting.m_uiSize;
    }
}
