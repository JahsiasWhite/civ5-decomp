// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Shows a text that rises from a plot of the map after a while, if the map view is ready: pushes a message with the text and the plot's place on the current net queue.
#include <string.h>
#include "FCriticalSection.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct HexPlacement_006642d0;
// src: GUESS (confidence: low) [0x02c573a8]
extern const HexPlacement_006642d0 g_kStartPlacement_02c573a8;
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    // src: GUESS (confidence: low)
    Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Position_006d50c0
{
    // src: GUESS (confidence: low)
    __forceinline Position_006d50c0(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}

    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MapGrid_004b68e0
{
    // src: GUESS (confidence: low) [0x004c03f0]
    HexVector_004c0190 ToHex(Position_006d50c0 kPlace) const;
};
// src: GUESS (confidence: low)
class Placed_004c18a0
{
public:
    // src: GUESS (confidence: low) [0x004c18a0]
    Placed_004c18a0(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);

    int m_ai[39];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector3_006c5c90
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector4_006c5c90 : public Vector3_006c5c90
{
    // src: GUESS (confidence: low)
    __forceinline Vector4_006c5c90() {}
    // src: GUESS (confidence: low)
    __forceinline Vector4_006c5c90(const Vector3_006c5c90& k, float fW)
    {
        m_fX = k.m_fX;
        m_fY = k.m_fY;
        m_fZ = k.m_fZ;
        m_fW = fW;
    }
    float m_fW;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_006c5c90
{
public:
    // src: GUESS (confidence: low)
    __forceinline bool IsReady() const { return m_bReady; }
    // src: GUESS (confidence: low) [0x005105a0]
    void Project(Vector4_006c5c90* pkPlace, const Vector4_006c5c90* pkHex) const;
    // src: GUESS (confidence: low)
    __forceinline void ProjectHex(Vector4_006c5c90* pkPlace, const HexVector_004c0190& kHex) const
    {
        Vector3_006c5c90 k;
        k.m_fX = (float)kHex.x;
        k.m_fY = (float)kHex.y;
        k.m_fZ = (float)kHex.z;
        const Vector4_006c5c90 kFrom(k, 1.0f);
        Project(pkPlace, &kFrom);
    }
    char m_ac00[9];  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16574]
extern const View_006c5c90* g_pkView_006c5c90;

// src: GUESS (confidence: low)
class Map_00672d40
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetPlotIndex(int iX, int iY);
};
// src: GUESS (confidence: low)
struct Handle_005d1de0
{
    // src: GUESS (confidence: low)
    Handle_005d1de0(const Handle_005d1de0& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~Handle_005d1de0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Map_00672d40* Detach()
    {
        Map_00672d40* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    Map_00672d40* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f60]
Handle_005d1de0 CreateHandle_005d1de0();

// The body of the message; only the plot is set by the sender.
// src: GUESS (confidence: low)
struct Body_00672d40
{
    // src: GUESS (confidence: low)
    __forceinline Body_00672d40()
        : m_00(-1), m_08(-1), m_0c(0), m_10(-1), m_14(0), m_18(-1), m_1c(0),
          m_20(-1), m_24(0), m_28(0), m_2c(0), m_30(0)
    {
    }
    int m_00;  // src: GUESS (confidence: low)
    int m_iPlot;  // src: GUESS (confidence: low)
    int m_08;  // src: GUESS (confidence: low)
    int m_0c;  // src: GUESS (confidence: low)
    int m_10;  // src: GUESS (confidence: low)
    int m_14;  // src: GUESS (confidence: low)
    int m_18;  // src: GUESS (confidence: low)
    int m_1c;  // src: GUESS (confidence: low)
    int m_20;  // src: GUESS (confidence: low)
    int m_24;  // src: GUESS (confidence: low)
    int m_28;  // src: GUESS (confidence: low)
    int m_2c;  // src: GUESS (confidence: low)
    int m_30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct CopyStruct_00490310;
// src: GUESS (confidence: low)
struct MessageRecord_0066fb90;
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x0066fb90]
    MessageRecord_0066fb90* PushMessage81_0066fb90(const MessageRecord_0066fb90& kRecord,
                                                   const CopyStruct_00490310* pBody);
    char m_pad[0x34];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NetQueueSlot_007d28b0
{
    MessageQueue_005d9d50 m_queue;  // src: GUESS (confidence: low)
    FCriticalSection m_lock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];

// The serial slot and the text with its place.
// src: GUESS (confidence: low)
struct Text_00672d40
{
    // src: GUESS (confidence: low)
    __forceinline Text_00672d40(float fDelay, const char* pszText) : m_lSerial(0), m_fDelay(fDelay)
    {
        strncpy(m_acText, pszText, sizeof(m_acText));
        m_acText[sizeof(m_acText) - 1] = 0;
    }
    long m_lSerial;  // src: GUESS (confidence: low)
    float m_fDelay;  // src: GUESS (confidence: low)
    Vector4_006c5c90 m_kPlace;  // src: GUESS (confidence: low)
    char m_acText[256];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00672d40]
void __stdcall AddPopupText_00672d40(int iX, int iY, const char* pszText, float fDelay)
{
    if (g_pkView_006c5c90 && g_pkView_006c5c90->IsReady())
    {
        Text_00672d40 kText(fDelay, pszText);
        const Placed_004c18a0 kGrid(Size_004c18a0(0, 0), g_kStartPlacement_02c573a8);
        Vector4_006c5c90 kPlace;
        g_pkView_006c5c90->ProjectHex(&kPlace, ((const MapGrid_004b68e0&)kGrid).ToHex(Position_006d50c0(iX, iY)));
        kText.m_kPlace = kPlace;
        Body_00672d40 kBody;
        Map_00672d40* pkMap = CreateHandle_005d1de0().Detach();
        kBody.m_iPlot = pkMap->GetPlotIndex(iX, iY);
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage81_0066fb90((const MessageRecord_0066fb90&)kText, (const CopyStruct_00490310*)&kBody);
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
        pkMap->Release();
    }
}
