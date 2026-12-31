// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-pch: string sstream
// Applies the messages that bring a city, a unit or a plot back in line with the host's: each lists the values that
// differ, writes them to the debug log, and then takes over the new ones.
#include <string>
#include <sstream>

// src: LIB
extern template std::ostream& std::operator<< <std::char_traits<char> >(std::ostream&, const char*);
// src: SDK
extern "C" __declspec(dllimport) int sprintf(char* szBuffer, const char* szFormat, ...);
// Texts that the exe holds in more than one place.
// src: EXE [0x009bec74]
extern const char g_szLogName_009bec74[];
// src: EXE [0x009bec90]
extern const char g_szNumber_009bec90[];
// src: EXE [0x009becb8]
extern const char g_szNotHere_009becb8[];
// src: EXE [0x009becd8]
extern const char g_szY_009becd8[];
// src: EXE [0x009bece0]
extern const char g_szX_009bece0[];
// src: EXE [0x009bece8]
extern const char g_szId_009bece8[];
// src: EXE [0x009becf0]
extern const char g_szName_009becf0[];
// src: EXE [0x009bed14]
extern const char g_szNewLine_009bed14[];
// src: EXE [0x009bed54]
extern const char g_szLogName_009bed54[];
// src: EXE [0x009bed70]
extern const char g_szNumber_009bed70[];
// src: EXE [0x009bed98]
extern const char g_szNotHere_009bed98[];
// src: EXE [0x009bedb8]
extern const char g_szY_009bedb8[];
// src: EXE [0x009bedc0]
extern const char g_szX_009bedc0[];
// src: EXE [0x009bedc8]
extern const char g_szId_009bedc8[];
// src: EXE [0x009bedd0]
extern const char g_szName_009bedd0[];
// src: EXE [0x009bee14]
extern const char g_szNewLine_009bee14[];
// src: EXE [0x009bee18]
extern const char g_szComma_009bee18[];
// src: EXE [0x009bee24]
extern const char g_szComma_009bee24[];
// src: EXE [0x009bee1c]
extern const char g_szTo_009bee1c[];
// src: EXE [0x009bee8c]
extern const char g_szLogName_009bee8c[];
// src: EXE [0x009beed4]
extern const char g_szNotHere_009beed4[];
// src: EXE [0x009beef4]
extern const char g_szBracket_009beef4[];
// src: EXE [0x009beef8]
extern const char g_szComma_009beef8[];
// src: EXE [0x009beefc]
extern const char g_szLocation_009beefc[];
// src: EXE [0x009bef20]
extern const char g_szNewLine_009bef20[];
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x02c63dd8]
extern bool g_bBarrier_02c63dd8;
// src: GUESS (confidence: low) [0x007bdc00]
void LogNetMessage_007bdc00(const std::string& strText);
// src: GUESS (confidence: low) [0x007bdbe0]
bool HasMembers_007bdbe0();
// src: GUESS (confidence: low)
class Host_006ca4e0
{
public:
    // src: GUESS (confidence: low) [0x007d37b0]
    int GetVal();
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_006ca4e0* g_pkHost_007cc630;
// src: GUESS (confidence: low)
class LogFile_007cc630
{
public:
    virtual void V00(const char* szFormat, ...);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void Write(const char* szFormat, ...);
};
// src: GUESS (confidence: low)
class LogFileMgr_007cc630
{
public:
    virtual void V00();  // src: GUESS (confidence: low)
    virtual void V01();  // src: GUESS (confidence: low)
    virtual void V02();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual LogFile_007cc630* GetLog(const char* szName, int iFlags, int iB);
};
// src: GUESS (confidence: low) [0x00468360]
LogFileMgr_007cc630* GetLogFileMgr_007cc630();

// The debug log; every message keeps its own pointer to the log files' owner.
#define DEBUG_LOG_007CC630(NAME)                                      \
    static LogFileMgr_007cc630* s_pMgr = GetLogFileMgr_007cc630(); \
    LogFile_007cc630* pLog = s_pMgr->GetLog(NAME, 0, 0)

// src: GUESS (confidence: low)
class Stream_007cc630
{
public:
    // src: GUESS (confidence: low) [0x0047e3b0]
    Stream_007cc630(const void* pData);
    // src: GUESS (confidence: low) [0x0047e450]
    ~Stream_007cc630();
    // src: GUESS (confidence: low) [0x0047e790]
    void Rewind();
    int m_ai[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Value_007cc630
{
public:
    virtual void V00();  // src: GUESS (confidence: low)
    virtual void V01();  // src: GUESS (confidence: low)
    virtual void V02();  // src: GUESS (confidence: low)
    virtual void V03();  // src: GUESS (confidence: low)
    virtual void V04();  // src: GUESS (confidence: low)
    virtual void V05();  // src: GUESS (confidence: low)
    virtual void V06();  // src: GUESS (confidence: low)
    virtual void V07();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual const std::string& GetName() const;
    virtual void V09();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual std::string Describe(const void* pContext) const;
};
// src: GUESS (confidence: low)
struct ValueList_007cc630
{
    // src: GUESS (confidence: low)
    __forceinline ~ValueList_007cc630()
    {
        if (m_ppFirst)
            FStringFree(m_ppFirst);
        m_ppFirst = 0;
        m_ppLast = 0;
        m_ppEnd = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize() const { return m_ppLast - m_ppFirst; }
    int m_i0;                    // src: GUESS (confidence: low)
    Value_007cc630** m_ppFirst;  // src: GUESS (confidence: low)
    Value_007cc630** m_ppLast;   // src: GUESS (confidence: low)
    Value_007cc630** m_ppEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Values_007cc630
{
public:
    // src: GUESS (confidence: low) [0x00489370]
    ValueList_007cc630 GetListed(Stream_007cc630& kStream);
    // src: GUESS (confidence: low) [0x00489320]
    void Read(Stream_007cc630& kStream);
};
// src: GUESS (confidence: low)
class City_007cc630
{
public:
    virtual void __stdcall V00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();  // src: GUESS (confidence: low)
    virtual void __stdcall V03();  // src: GUESS (confidence: low)
    virtual void __stdcall V04();  // src: GUESS (confidence: low)
    virtual void __stdcall V05();  // src: GUESS (confidence: low)
    virtual void __stdcall V06();  // src: GUESS (confidence: low)
    virtual void __stdcall V07();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetName();
    virtual void __stdcall V09();  // src: GUESS (confidence: low)
    virtual void __stdcall V0a();  // src: GUESS (confidence: low)
    virtual void __stdcall V0b();  // src: GUESS (confidence: low)
    virtual void __stdcall V0c();  // src: GUESS (confidence: low)
    virtual void __stdcall V0d();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual int __stdcall GetX();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetY();
    virtual void __stdcall V10();  // src: GUESS (confidence: low)
    virtual void __stdcall V11();  // src: GUESS (confidence: low)
    virtual void __stdcall V12();  // src: GUESS (confidence: low)
    virtual void __stdcall V13();  // src: GUESS (confidence: low)
    virtual void __stdcall V14();  // src: GUESS (confidence: low)
    virtual void __stdcall V15();  // src: GUESS (confidence: low)
    virtual void __stdcall V16();  // src: GUESS (confidence: low)
    virtual void __stdcall V17();  // src: GUESS (confidence: low)
    virtual void __stdcall V18();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual Values_007cc630* __stdcall GetValues();
};
// src: GUESS (confidence: low)
class Unit_007cc630
{
public:
    virtual void __stdcall V00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();  // src: GUESS (confidence: low)
    virtual void __stdcall V03();  // src: GUESS (confidence: low)
    virtual void __stdcall V04();  // src: GUESS (confidence: low)
    virtual void __stdcall V05();  // src: GUESS (confidence: low)
    virtual void __stdcall V06();  // src: GUESS (confidence: low)
    virtual void __stdcall V07();  // src: GUESS (confidence: low)
    virtual void __stdcall V08();  // src: GUESS (confidence: low)
    virtual void __stdcall V09();  // src: GUESS (confidence: low)
    virtual void __stdcall V0a();  // src: GUESS (confidence: low)
    virtual void __stdcall V0b();  // src: GUESS (confidence: low)
    virtual void __stdcall V0c();  // src: GUESS (confidence: low)
    virtual void __stdcall V0d();  // src: GUESS (confidence: low)
    virtual void __stdcall V0e();  // src: GUESS (confidence: low)
    virtual void __stdcall V0f();  // src: GUESS (confidence: low)
    virtual void __stdcall V10();  // src: GUESS (confidence: low)
    virtual void __stdcall V11();  // src: GUESS (confidence: low)
    virtual void __stdcall V12();  // src: GUESS (confidence: low)
    virtual void __stdcall V13();  // src: GUESS (confidence: low)
    virtual void __stdcall V14();  // src: GUESS (confidence: low)
    virtual void __stdcall V15();  // src: GUESS (confidence: low)
    virtual void __stdcall V16();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual int __stdcall GetX();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetY();
    virtual void __stdcall V19();  // src: GUESS (confidence: low)
    virtual void __stdcall V1a();  // src: GUESS (confidence: low)
    virtual void __stdcall V1b();  // src: GUESS (confidence: low)
    virtual void __stdcall V1c();  // src: GUESS (confidence: low)
    virtual void __stdcall V1d();  // src: GUESS (confidence: low)
    virtual void __stdcall V1e();  // src: GUESS (confidence: low)
    virtual void __stdcall V1f();  // src: GUESS (confidence: low)
    virtual void __stdcall V20();  // src: GUESS (confidence: low)
    virtual void __stdcall V21();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetName();
    virtual void __stdcall V23();  // src: GUESS (confidence: low)
    virtual void __stdcall V24();  // src: GUESS (confidence: low)
    virtual void __stdcall V25();  // src: GUESS (confidence: low)
    virtual void __stdcall V26();  // src: GUESS (confidence: low)
    virtual void __stdcall V27();  // src: GUESS (confidence: low)
    virtual void __stdcall V28();  // src: GUESS (confidence: low)
    virtual void __stdcall V29();  // src: GUESS (confidence: low)
    virtual void __stdcall V2a();  // src: GUESS (confidence: low)
    virtual void __stdcall V2b();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual Values_007cc630* __stdcall GetValues();
};
// src: GUESS (confidence: low)
class Plot_007cc630
{
public:
    virtual void __stdcall V00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();  // src: GUESS (confidence: low)
    virtual void __stdcall V03();  // src: GUESS (confidence: low)
    virtual void __stdcall V04();  // src: GUESS (confidence: low)
    virtual void __stdcall V05();  // src: GUESS (confidence: low)
    virtual void __stdcall V06();  // src: GUESS (confidence: low)
    virtual void __stdcall V07();  // src: GUESS (confidence: low)
    virtual void __stdcall V08();  // src: GUESS (confidence: low)
    virtual void __stdcall V09();  // src: GUESS (confidence: low)
    virtual void __stdcall V0a();  // src: GUESS (confidence: low)
    virtual void __stdcall V0b();  // src: GUESS (confidence: low)
    virtual void __stdcall V0c();  // src: GUESS (confidence: low)
    virtual void __stdcall V0d();  // src: GUESS (confidence: low)
    virtual void __stdcall V0e();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall GetPosition(int* piX, int* piY);
    virtual void __stdcall V10();  // src: GUESS (confidence: low)
    virtual void __stdcall V11();  // src: GUESS (confidence: low)
    virtual void __stdcall V12();  // src: GUESS (confidence: low)
    virtual void __stdcall V13();  // src: GUESS (confidence: low)
    virtual void __stdcall V14();  // src: GUESS (confidence: low)
    virtual void __stdcall V15();  // src: GUESS (confidence: low)
    virtual void __stdcall V16();  // src: GUESS (confidence: low)
    virtual void __stdcall V17();  // src: GUESS (confidence: low)
    virtual void __stdcall V18();  // src: GUESS (confidence: low)
    virtual void __stdcall V19();  // src: GUESS (confidence: low)
    virtual void __stdcall V1a();  // src: GUESS (confidence: low)
    virtual void __stdcall V1b();  // src: GUESS (confidence: low)
    virtual void __stdcall V1c();  // src: GUESS (confidence: low)
    virtual void __stdcall V1d();  // src: GUESS (confidence: low)
    virtual void __stdcall V1e();  // src: GUESS (confidence: low)
    virtual void __stdcall V1f();  // src: GUESS (confidence: low)
    virtual void __stdcall V20();  // src: GUESS (confidence: low)
    virtual void __stdcall V21();  // src: GUESS (confidence: low)
    virtual void __stdcall V22();  // src: GUESS (confidence: low)
    virtual void __stdcall V23();  // src: GUESS (confidence: low)
    virtual void __stdcall V24();  // src: GUESS (confidence: low)
    virtual void __stdcall V25();  // src: GUESS (confidence: low)
    virtual void __stdcall V26();  // src: GUESS (confidence: low)
    virtual void __stdcall V27();  // src: GUESS (confidence: low)
    virtual void __stdcall V28();  // src: GUESS (confidence: low)
    virtual void __stdcall V29();  // src: GUESS (confidence: low)
    virtual void __stdcall V2a();  // src: GUESS (confidence: low)
    virtual void __stdcall V2b();  // src: GUESS (confidence: low)
    virtual void __stdcall V2c();  // src: GUESS (confidence: low)
    virtual void __stdcall V2d();  // src: GUESS (confidence: low)
    virtual void __stdcall V2e();  // src: GUESS (confidence: low)
    virtual void __stdcall V2f();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall AddUnit(Unit_007cc630* pUnit, int iUpdate);
    // src: GUESS (confidence: low)
    virtual void __stdcall RemoveUnit(Unit_007cc630* pUnit, int iUpdate);
    virtual void __stdcall V32();  // src: GUESS (confidence: low)
    virtual void __stdcall V33();  // src: GUESS (confidence: low)
    virtual void __stdcall V34();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual int __stdcall GetIndex();
    virtual void __stdcall V36();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual Values_007cc630* __stdcall GetValues();
};
// src: GUESS (confidence: low)
class Player_007cc630
{
public:
    virtual void __stdcall V00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();  // src: GUESS (confidence: low)
    virtual void __stdcall V03();  // src: GUESS (confidence: low)
    virtual void __stdcall V04();  // src: GUESS (confidence: low)
    virtual void __stdcall V05();  // src: GUESS (confidence: low)
    virtual void __stdcall V06();  // src: GUESS (confidence: low)
    virtual void __stdcall V07();  // src: GUESS (confidence: low)
    virtual void __stdcall V08();  // src: GUESS (confidence: low)
    virtual void __stdcall V09();  // src: GUESS (confidence: low)
    virtual void __stdcall V0a();  // src: GUESS (confidence: low)
    virtual void __stdcall V0b();  // src: GUESS (confidence: low)
    virtual void __stdcall V0c();  // src: GUESS (confidence: low)
    virtual void __stdcall V0d();  // src: GUESS (confidence: low)
    virtual void __stdcall V0e();  // src: GUESS (confidence: low)
    virtual void __stdcall V0f();  // src: GUESS (confidence: low)
    virtual void __stdcall V10();  // src: GUESS (confidence: low)
    virtual void __stdcall V11();  // src: GUESS (confidence: low)
    virtual void __stdcall V12();  // src: GUESS (confidence: low)
    virtual void __stdcall V13();  // src: GUESS (confidence: low)
    virtual void __stdcall V14();  // src: GUESS (confidence: low)
    virtual void __stdcall V15();  // src: GUESS (confidence: low)
    virtual void __stdcall V16();  // src: GUESS (confidence: low)
    virtual void __stdcall V17();  // src: GUESS (confidence: low)
    virtual void __stdcall V18();  // src: GUESS (confidence: low)
    virtual void __stdcall V19();  // src: GUESS (confidence: low)
    virtual void __stdcall V1a();  // src: GUESS (confidence: low)
    virtual void __stdcall V1b();  // src: GUESS (confidence: low)
    virtual void __stdcall V1c();  // src: GUESS (confidence: low)
    virtual void __stdcall V1d();  // src: GUESS (confidence: low)
    virtual void __stdcall V1e();  // src: GUESS (confidence: low)
    virtual void __stdcall V1f();  // src: GUESS (confidence: low)
    virtual void __stdcall V20();  // src: GUESS (confidence: low)
    virtual void __stdcall V21();  // src: GUESS (confidence: low)
    virtual void __stdcall V22();  // src: GUESS (confidence: low)
    virtual void __stdcall V23();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual City_007cc630* __stdcall GetCity(int iCity);
    virtual void __stdcall V25();  // src: GUESS (confidence: low)
    virtual void __stdcall V26();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual Unit_007cc630* __stdcall GetUnit(int iUnit);
};
// src: GUESS (confidence: low)
class Map_007cc630
{
public:
    virtual void __stdcall V00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();  // src: GUESS (confidence: low)
    virtual void __stdcall V03();  // src: GUESS (confidence: low)
    virtual void __stdcall V04();  // src: GUESS (confidence: low)
    virtual void __stdcall V05();  // src: GUESS (confidence: low)
    virtual void __stdcall V06();  // src: GUESS (confidence: low)
    virtual void __stdcall V07();  // src: GUESS (confidence: low)
    virtual void __stdcall V08();  // src: GUESS (confidence: low)
    virtual void __stdcall V09();  // src: GUESS (confidence: low)
    virtual void __stdcall V0a();  // src: GUESS (confidence: low)
    virtual void __stdcall V0b();  // src: GUESS (confidence: low)
    virtual void __stdcall V0c();  // src: GUESS (confidence: low)
    virtual void __stdcall V0d();  // src: GUESS (confidence: low)
    virtual void __stdcall V0e();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual Plot_007cc630* __stdcall GetPlot(int iX, int iY);
};
// src: GUESS (confidence: low)
struct PlayerHandle_007cc630
{
    // src: GUESS (confidence: low)
    __forceinline ~PlayerHandle_007cc630()
    {
        if (m_pPlayer)
            m_pPlayer->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Player_007cc630* Detach()
    {
        Player_007cc630* p = m_pPlayer;
        m_pPlayer = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    __forceinline Player_007cc630* operator->() const { return m_pPlayer; }
    Player_007cc630* m_pPlayer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7fd0]
PlayerHandle_007cc630 MakePlayer_007cc630(int iPlayer);
// src: GUESS (confidence: low)
struct PlayerRef_007cc630
{
    // src: GUESS (confidence: low)
    __forceinline explicit PlayerRef_007cc630(Player_007cc630* p) : m_pPlayer(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~PlayerRef_007cc630() { m_pPlayer->Release(); }
    // src: GUESS (confidence: low)
    __forceinline Player_007cc630* operator->() const { return m_pPlayer; }
    Player_007cc630* m_pPlayer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MapHandle_007cc630
{
    // src: GUESS (confidence: low)
    __forceinline ~MapHandle_007cc630()
    {
        if (m_pMap)
            m_pMap->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Map_007cc630* Detach()
    {
        Map_007cc630* p = m_pMap;
        m_pMap = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    __forceinline Map_007cc630* operator->() const { return m_pMap; }
    Map_007cc630* m_pMap;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f60]
MapHandle_007cc630 MakeMap_007cc630();
// src: GUESS (confidence: low)
struct MapRef_007cc630
{
    // src: GUESS (confidence: low)
    __forceinline explicit MapRef_007cc630(Map_007cc630* p) : m_pMap(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~MapRef_007cc630() { m_pMap->Release(); }
    // src: GUESS (confidence: low)
    __forceinline Map_007cc630* operator->() const { return m_pMap; }
    Map_007cc630* m_pMap;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Engine_007cc630
{
public:
    virtual void V00();  // src: GUESS (confidence: low)
    virtual void V01();  // src: GUESS (confidence: low)
    virtual void V02();  // src: GUESS (confidence: low)
    virtual void V03();  // src: GUESS (confidence: low)
    virtual void V04();  // src: GUESS (confidence: low)
    virtual void V05();  // src: GUESS (confidence: low)
    virtual void V06();  // src: GUESS (confidence: low)
    virtual void V07();  // src: GUESS (confidence: low)
    virtual void V08();  // src: GUESS (confidence: low)
    virtual void V09();  // src: GUESS (confidence: low)
    virtual void V0a();  // src: GUESS (confidence: low)
    virtual void V0b();  // src: GUESS (confidence: low)
    virtual void V0c();  // src: GUESS (confidence: low)
    virtual void V0d();  // src: GUESS (confidence: low)
    virtual void V0e();  // src: GUESS (confidence: low)
    virtual void V0f();  // src: GUESS (confidence: low)
    virtual void V10();  // src: GUESS (confidence: low)
    virtual void V11();  // src: GUESS (confidence: low)
    virtual void V12();  // src: GUESS (confidence: low)
    virtual void V13();  // src: GUESS (confidence: low)
    virtual void V14();  // src: GUESS (confidence: low)
    virtual void V15();  // src: GUESS (confidence: low)
    virtual void V16();  // src: GUESS (confidence: low)
    virtual void V17();  // src: GUESS (confidence: low)
    virtual void V18();  // src: GUESS (confidence: low)
    virtual void V19();  // src: GUESS (confidence: low)
    virtual void V1a();  // src: GUESS (confidence: low)
    virtual void V1b();  // src: GUESS (confidence: low)
    virtual void V1c();  // src: GUESS (confidence: low)
    virtual void V1d();  // src: GUESS (confidence: low)
    virtual void V1e();  // src: GUESS (confidence: low)
    virtual void V1f();  // src: GUESS (confidence: low)
    virtual void V20();  // src: GUESS (confidence: low)
    virtual void V21();  // src: GUESS (confidence: low)
    virtual void V22();  // src: GUESS (confidence: low)
    virtual void V23();  // src: GUESS (confidence: low)
    virtual void V24();  // src: GUESS (confidence: low)
    virtual void V25();  // src: GUESS (confidence: low)
    virtual void V26();  // src: GUESS (confidence: low)
    virtual void V27();  // src: GUESS (confidence: low)
    virtual void V28();  // src: GUESS (confidence: low)
    virtual void V29();  // src: GUESS (confidence: low)
    virtual void V2a();  // src: GUESS (confidence: low)
    virtual void V2b();  // src: GUESS (confidence: low)
    virtual void V2c();  // src: GUESS (confidence: low)
    virtual void V2d();  // src: GUESS (confidence: low)
    virtual void V2e();  // src: GUESS (confidence: low)
    virtual void V2f();  // src: GUESS (confidence: low)
    virtual void V30();  // src: GUESS (confidence: low)
    virtual void V31();  // src: GUESS (confidence: low)
    virtual void V32();  // src: GUESS (confidence: low)
    virtual void V33();  // src: GUESS (confidence: low)
    virtual void V34();  // src: GUESS (confidence: low)
    virtual void V35();  // src: GUESS (confidence: low)
    virtual void V36();  // src: GUESS (confidence: low)
    virtual void V37();  // src: GUESS (confidence: low)
    virtual void V38();  // src: GUESS (confidence: low)
    virtual void V39();  // src: GUESS (confidence: low)
    virtual void V3a();  // src: GUESS (confidence: low)
    virtual void V3b();  // src: GUESS (confidence: low)
    virtual void V3c();  // src: GUESS (confidence: low)
    virtual void V3d();  // src: GUESS (confidence: low)
    virtual void V3e();  // src: GUESS (confidence: low)
    virtual void V3f();  // src: GUESS (confidence: low)
    virtual void V40();  // src: GUESS (confidence: low)
    virtual void V41();  // src: GUESS (confidence: low)
    virtual void V42();  // src: GUESS (confidence: low)
    virtual void V43();  // src: GUESS (confidence: low)
    virtual void V44();  // src: GUESS (confidence: low)
    virtual void V45();  // src: GUESS (confidence: low)
    virtual void V46();  // src: GUESS (confidence: low)
    virtual void V47();  // src: GUESS (confidence: low)
    virtual void V48();  // src: GUESS (confidence: low)
    virtual void V49();  // src: GUESS (confidence: low)
    virtual void V4a();  // src: GUESS (confidence: low)
    virtual void V4b();  // src: GUESS (confidence: low)
    virtual void V4c();  // src: GUESS (confidence: low)
    virtual void V4d();  // src: GUESS (confidence: low)
    virtual void V4e();  // src: GUESS (confidence: low)
    virtual void V4f();  // src: GUESS (confidence: low)
    virtual void V50();  // src: GUESS (confidence: low)
    virtual void V51();  // src: GUESS (confidence: low)
    virtual void V52();  // src: GUESS (confidence: low)
    virtual void V53();  // src: GUESS (confidence: low)
    virtual void V54();  // src: GUESS (confidence: low)
    virtual void V55();  // src: GUESS (confidence: low)
    virtual void V56();  // src: GUESS (confidence: low)
    virtual void V57();  // src: GUESS (confidence: low)
    virtual void V58();  // src: GUESS (confidence: low)
    virtual void V59();  // src: GUESS (confidence: low)
    virtual void V5a();  // src: GUESS (confidence: low)
    virtual void V5b();  // src: GUESS (confidence: low)
    virtual void V5c();  // src: GUESS (confidence: low)
    virtual void V5d();  // src: GUESS (confidence: low)
    virtual void V5e();  // src: GUESS (confidence: low)
    virtual void V5f();  // src: GUESS (confidence: low)
    virtual void V60();  // src: GUESS (confidence: low)
    virtual void V61();  // src: GUESS (confidence: low)
    virtual void V62();  // src: GUESS (confidence: low)
    virtual void V63();  // src: GUESS (confidence: low)
    virtual void V64();  // src: GUESS (confidence: low)
    virtual void V65();  // src: GUESS (confidence: low)
    virtual void V66();  // src: GUESS (confidence: low)
    virtual void V67();  // src: GUESS (confidence: low)
    virtual void V68();  // src: GUESS (confidence: low)
    virtual void V69();  // src: GUESS (confidence: low)
    virtual void V6a();  // src: GUESS (confidence: low)
    virtual void V6b();  // src: GUESS (confidence: low)
    virtual void V6c();  // src: GUESS (confidence: low)
    virtual void V6d();  // src: GUESS (confidence: low)
    virtual void V6e();  // src: GUESS (confidence: low)
    virtual void V6f();  // src: GUESS (confidence: low)
    virtual void V70();  // src: GUESS (confidence: low)
    virtual void V71();  // src: GUESS (confidence: low)
    virtual void V72();  // src: GUESS (confidence: low)
    virtual void V73();  // src: GUESS (confidence: low)
    virtual void V74();  // src: GUESS (confidence: low)
    virtual void V75();  // src: GUESS (confidence: low)
    virtual void V76();  // src: GUESS (confidence: low)
    virtual void V77();  // src: GUESS (confidence: low)
    virtual void V78();  // src: GUESS (confidence: low)
    virtual void V79();  // src: GUESS (confidence: low)
    virtual void V7a();  // src: GUESS (confidence: low)
    virtual void V7b();  // src: GUESS (confidence: low)
    virtual void V7c();  // src: GUESS (confidence: low)
    virtual void V7d();  // src: GUESS (confidence: low)
    virtual void V7e();  // src: GUESS (confidence: low)
    virtual void V7f();  // src: GUESS (confidence: low)
    virtual void V80();  // src: GUESS (confidence: low)
    virtual void V81();  // src: GUESS (confidence: low)
    virtual void V82();  // src: GUESS (confidence: low)
    virtual void V83();  // src: GUESS (confidence: low)
    virtual void V84();  // src: GUESS (confidence: low)
    virtual void V85();  // src: GUESS (confidence: low)
    virtual void V86();  // src: GUESS (confidence: low)
    virtual void V87();  // src: GUESS (confidence: low)
    virtual void V88();  // src: GUESS (confidence: low)
    virtual void V89();  // src: GUESS (confidence: low)
    virtual void V8a();  // src: GUESS (confidence: low)
    virtual void V8b();  // src: GUESS (confidence: low)
    virtual void V8c();  // src: GUESS (confidence: low)
    virtual void V8d();  // src: GUESS (confidence: low)
    virtual void V8e();  // src: GUESS (confidence: low)
    virtual void V8f();  // src: GUESS (confidence: low)
    virtual void V90();  // src: GUESS (confidence: low)
    virtual void V91();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void UpdateFlag(Unit_007cc630* pUnit);
    virtual void V93();  // src: GUESS (confidence: low)
    virtual void V94();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void UpdatePosition(Unit_007cc630* pUnit);
};
// src: GUESS (confidence: low)
class EngineOwner_007cc630
{
public:
    char m_ac0000[0x1460];         // src: GUESS (confidence: low)
    Engine_007cc630* m_pEngine;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_007cc630* g_pkEngineOwner_007cc630;
// src: GUESS (confidence: low)
class CitySync_007cc630
{
public:
    // src: GUESS (confidence: low) [0x007cc630]
    void Execute(int iUnused);

    char m_ac00[0x30];  // src: GUESS (confidence: low)
    int m_iPlayer;      // src: GUESS (confidence: low)
    int m_iCity;  // src: GUESS (confidence: low)
    char m_acValues[0x30];  // src: GUESS (confidence: low)
    char m_acContext[4];    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class UnitSync_007cc950
{
public:
    // src: GUESS (confidence: low) [0x007cc950]
    void Execute(int iUnused);

    char m_ac00[0x30];  // src: GUESS (confidence: low)
    int m_iPlayer;      // src: GUESS (confidence: low)
    int m_iUnit;  // src: GUESS (confidence: low)
    char m_acValues[0x30];  // src: GUESS (confidence: low)
    char m_acContext[4];    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PlotSync_007ccf60
{
public:
    // src: GUESS (confidence: low) [0x007ccf60]
    void Execute(int iUnused);

    char m_ac00[0x30];  // src: GUESS (confidence: low)
    int m_iPlayer;      // src: GUESS (confidence: low)
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
    char m_acValues[0x30];  // src: GUESS (confidence: low)
    char m_acContext[4];    // src: GUESS (confidence: low)
};

void CitySync_007cc630::Execute(int)
{
    DEBUG_LOG_007CC630(g_szLogName_009bec74);
    PlayerRef_007cc630 kPlayer(MakePlayer_007cc630(m_iPlayer).Detach());
    City_007cc630* pCity = kPlayer->GetCity(m_iCity);
    if (!pCity)
    {
        if (pLog)
        {
            wchar_t awcId[5] = {0};
            sprintf((char*)awcId, g_szNumber_009bec90, m_iCity);
            std::string strText("Received a sync request for City (");
            strText += (const char*)awcId;
            strText += g_szNotHere_009becb8;
            pLog->Write(strText.c_str());
        }
        g_bBarrier_02c63dd8 = true;
    }
    else
    {
    Values_007cc630* pValues = pCity->GetValues();
    {
    Stream_007cc630 kStream(m_acValues);
    kStream.Rewind();
    ValueList_007cc630 kList = pValues->GetListed(kStream);
    if (kList.GetSize() != 0)
    {
        std::ostringstream kText;
        kText << "City out of sync. Player=" << m_iPlayer << g_szName_009becf0 << pCity->GetName() << g_szId_009bece8
              << m_iCity << g_szX_009bece0 << pCity->GetX() << g_szY_009becd8 << pCity->GetY();
        if (pLog)
        {
            for (Value_007cc630** ppValue = kList.m_ppFirst; ppValue != kList.m_ppLast; ++ppValue)
            {
                Value_007cc630* pValue = *ppValue;
                if (pValue)
                {
                    std::string strText = kText.str();
                    strText += g_szNewLine_009bed14;
                    strText += pValue->Describe(m_acContext);
                    pLog->Write(strText.c_str());
                }
            }
        }
        kStream.Rewind();
        pValues->Read(kStream);
    }
    }
    pCity->Release();
    }
}

void UnitSync_007cc950::Execute(int)
{
    DEBUG_LOG_007CC630(g_szLogName_009bed54);
    PlayerRef_007cc630 kPlayer(MakePlayer_007cc630(m_iPlayer).Detach());
    Unit_007cc630* pUnit = kPlayer->GetUnit(m_iUnit);
    if (!pUnit)
    {
        if (pLog)
        {
            wchar_t awcId[5] = {0};
            sprintf((char*)awcId, g_szNumber_009bed70, m_iUnit);
            std::string strText("Received a sync request for unit (");
            strText += (const char*)awcId;
            strText += g_szNotHere_009bed98;
            pLog->Write(strText.c_str());
        }
        g_bBarrier_02c63dd8 = true;
    }
    else
    {
    Values_007cc630* pValues = pUnit->GetValues();
    {
    Stream_007cc630 kStream(m_acValues);
    kStream.Rewind();
    ValueList_007cc630 kList = pValues->GetListed(kStream);
    if (kList.GetSize() != 0)
    {
        bool bMoved = false;
        std::ostringstream kText;
        kText << "Unit out of sync. Player=" << m_iPlayer << g_szName_009bedd0 << pUnit->GetName() << g_szId_009bedc8
              << m_iUnit << g_szX_009bedc0 << pUnit->GetX() << g_szY_009bedb8 << pUnit->GetY();
        if (pLog)
        {
            for (Value_007cc630** ppValue = kList.m_ppFirst; ppValue != kList.m_ppLast; ++ppValue)
            {
                Value_007cc630* pValue = *ppValue;
                if (pValue)
                {
                    if (pValue->GetName() == "CvUnit::m_iX" || pValue->GetName() == "CvUnit::m_iY")
                        bMoved = true;
                    std::string strText = kText.str();
                    strText += g_szNewLine_009bee14;
                    strText += pValue->Describe(m_acContext);
                    pLog->Write(strText.c_str());
                }
            }
        }
        Plot_007cc630* pOldPlot = 0;
        if (bMoved)
        {
            MapRef_007cc630 kMap(MakeMap_007cc630().Detach());
            pOldPlot = kMap->GetPlot(pUnit->GetX(), pUnit->GetY());
        }
        kStream.Rewind();
        pValues->Read(kStream);
        if (bMoved)
        {
            MapRef_007cc630 kMap(MakeMap_007cc630().Detach());
            Plot_007cc630* pNewPlot = kMap->GetPlot(pUnit->GetX(), pUnit->GetY());
            if (pNewPlot)
            {
                if (pOldPlot && pNewPlot->GetIndex() != pOldPlot->GetIndex())
                {
                    std::ostringstream kMove;
                    int iOldX;
                    int iOldY;
                    int iNewX;
                    int iNewY;
                    pOldPlot->GetPosition(&iOldX, &iOldY);
                    pNewPlot->GetPosition(&iNewX, &iNewY);
                    if (HasMembers_007bdbe0())
                    {
                        kMove << std::string("  Updating plots, moving unit from ") << iOldX
                              << std::string(g_szComma_009bee24) << iOldY << std::string(g_szTo_009bee1c) << iNewX
                              << std::string(g_szComma_009bee18) << iNewY;
                        LogNetMessage_007bdc00(kMove.str());
                    }
                    pOldPlot->RemoveUnit(pUnit, 1);
                    pNewPlot->AddUnit(pUnit, 1);
                }
                pNewPlot->Release();
            }
        }
        g_pkEngineOwner_007cc630->m_pEngine->UpdatePosition(pUnit);
        g_pkEngineOwner_007cc630->m_pEngine->UpdateFlag(pUnit);
        if (pOldPlot)
            pOldPlot->Release();
    }
    }
    pUnit->Release();
    }
}

void PlotSync_007ccf60::Execute(int)
{
    DEBUG_LOG_007CC630(g_szLogName_009bee8c);
    MapRef_007cc630 kMap(MakeMap_007cc630().Detach());
    Plot_007cc630* pPlot = kMap->GetPlot(m_sX, m_sY);
    if (!pPlot)
    {
        if (pLog)
        {
            wchar_t awcId[5] = {0};
            sprintf((char*)awcId, "%d, &d", m_sX, m_sY);
            std::string strText("Received a sync request for Plot (");
            strText += (const char*)awcId;
            strText += g_szNotHere_009beed4;
            pLog->Write(strText.c_str());
        }
        g_bBarrier_02c63dd8 = true;
    }
    else
    {
    Values_007cc630* pValues = pPlot->GetValues();
    {
    Stream_007cc630 kStream(m_acValues);
    kStream.Rewind();
    ValueList_007cc630 kList = pValues->GetListed(kStream);
    if (kList.GetSize() != 0)
    {
        std::ostringstream kText;
        int iX;
        int iY;
        pPlot->GetPosition(&iX, &iY);
        kText << "Plot out of sync. Player=" << m_iPlayer << g_szLocation_009beefc << iX << g_szComma_009beef8 << iY
              << g_szBracket_009beef4;
        if (pLog)
        {
            for (Value_007cc630** ppValue = kList.m_ppFirst; ppValue != kList.m_ppLast; ++ppValue)
            {
                Value_007cc630* pValue = *ppValue;
                if (pValue)
                {
                    std::string strText = kText.str();
                    strText += g_szNewLine_009bef20;
                    strText += pValue->Describe(m_acContext);
                    pLog->Write(strText.c_str());
                }
            }
        }
        if (g_pkHost_007cc630->GetVal() == m_iPlayer)
        {
            kStream.Rewind();
            pValues->Read(kStream);
        }
    }
    }
    pPlot->Release();
    }
}
