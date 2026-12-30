// c5d-cflags: -/EHsc -/GL +/GS-
// Reads the game's command line: memory tracking, the Nexus tool, the leader viewer, the benchmarks with their parts,
// packing the terrain into a library, the server and the hosting without a player. Then loads the settings and puts the
// ones that a benchmark always uses in their place.
#include <ctype.h>
#include <stdlib.h>
#include <string.h>

// The program holds more than one copy of some texts.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_005019b0();
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// src: GUESS (confidence: low)
class String_005019b0
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };
    // src: GUESS (confidence: low)
    __forceinline String_005019b0() { m_pszData = (char*)GetInitData_005019b0() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_005019b0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_005019b0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_005019b0() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline bool IsEmpty() const { return GetLength() == 0; }

    char* m_pszData;  // src: GUESS (confidence: low)
};
// The same text; it's given back by a call.
// src: GUESS (confidence: low)
class Text_004977e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_004977e0() { m_pszData = (char*)GetInitData_005019b0() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_004977e0() { Release(); }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low) [0x00422d30]
    Text_004977e0& Copy(const Text_004977e0& kOther);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const String_005019b0::Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline bool IsEmpty() const { return GetLength() == 0; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const Text_004977e0& k) { Assign(k.GetLength(), k.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_005019b0& k) { Assign(k.GetLength(), k.m_pszData, 0); }

    char* m_pszData;  // src: GUESS (confidence: low)
};
// Rooms for texts on the stack; their constructors are functions of their own.
// src: GUESS (confidence: low)
struct LongBuffer_004977e0
{
    // src: GUESS (confidence: low) [0x00466be0]
    LongBuffer_004977e0(Text_004977e0& kText);
    int m_ai00[0x83];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffer_004977e0
{
    // src: GUESS (confidence: low) [0x00423ec0]
    Buffer_004977e0(Text_004977e0& kText);
    int m_ai00[0x43];  // src: GUESS (confidence: low)
};
// Cuts a text into words.
// src: GUESS (confidence: low)
class Tokenizer_004766d0
{
public:
    // src: GUESS (confidence: low) [0x00476730]
    Tokenizer_004766d0(const char* pszText);
    // src: GUESS (confidence: low) [0x004766d0]
    Tokenizer_004766d0(const char* pszText, const char* pszSeparators);
    // src: GUESS (confidence: low) [0x00493fd0]
    ~Tokenizer_004766d0();
    // src: GUESS (confidence: low) [0x00476770]
    String_005019b0 GetNext();
    // src: GUESS (confidence: low) [0x00476770]
    Text_004977e0 GetNextText();
    // The next word, which stays the next one.
    // src: GUESS (confidence: low) [0x00476870]
    String_005019b0 Peek();
    // src: GUESS (confidence: low) [0x00476870]
    Text_004977e0 PeekText();

    char* m_pszText;        // src: GUESS (confidence: low)
    char* m_pszSeparators;  // src: GUESS (confidence: low)
    int m_iPosition;        // src: GUESS (confidence: low)
    bool m_bDone;           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FMemTracker
{
public:
    int m_i00;            // src: GUESS (confidence: low)
    char m_c04;           // src: GUESS (confidence: low)
    bool m_bOn;           // +0x05, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004715e0]
FMemTracker* GetMemTracker();
// src: GUESS (confidence: low)
class Class_00472800
{
public:
    // src: GUESS (confidence: low) [0x00472800]
    void ClearBits(unsigned int uiBits);
};
// src: GUESS (confidence: low)
struct NamedEntry_00472530
{
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Unk_00472530
{
public:
    // src: GUESS (confidence: low) [0x00472530]
    NamedEntry_00472530* FindEntry(const char* szName);
};
// src: GUESS (confidence: low)
class UnkWatchList_00472580
{
public:
    // src: GUESS (confidence: low) [0x00472580]
    void AddUnique(int iId);
};
// src: GUESS (confidence: low)
struct UnkObj_004727d0
{
    // src: GUESS (confidence: low) [0x004727d0]
    void SetFlag_004727d0(char cFlag);
    // src: GUESS (confidence: low) [0x004725e0]
    void Apply_004725e0();
};
// src: GUESS (confidence: low) [0x00b4933c]
extern bool g_bNoMemTracker_00496670;
// src: GUESS (confidence: low) [0x00495930]
void InitManager_00495930();
// src: GUESS (confidence: low)
class Manager_00495930
{
public:
    // src: GUESS (confidence: low) [0x0079cd70]
    void Connect_0079cd70(const char* szAddress, unsigned int uiPort);
};
// src: GUESS (confidence: low) [0x00b4a438]
extern Manager_00495930* g_pManager_00b4a438;
// src: GUESS (confidence: low) [0x007d3440]
char* GetData_007d3440();
// src: GUESS (confidence: low)
class Pool_005208d0
{
public:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b9bb90]
extern Pool_005208d0 g_kObject_00b9bb90;
// src: GUESS (confidence: low)
class Library_004977e0
{
public:
    // src: GUESS (confidence: low) [0x005207c0]
    void Build(const char* szFrom, const char* szTo, bool bTell);
};
// src: GUESS (confidence: low)
class Object_004763c0
{
public:
    // src: GUESS (confidence: low) [0x004763c0]
    Object_004763c0();
    int m_ai00[0x11];  // src: GUESS (confidence: low)
};
class TunableRegistry_005e1200;
// src: GUESS (confidence: low) [0x005e1200]
void RegisterMiniMapTunables_005e1200(TunableRegistry_005e1200* pkRegistry);
// src: GUESS (confidence: low) [0x004d6420]
int ReturnThree_004d6420();
// src: GUESS (confidence: low) [0x004b61a0]
void ReadSettings_004b61a0();
// src: GUESS (confidence: low) [0x004b50d0]
void ReadGraphicsSettings_004b50d0();
// src: GUESS (confidence: low)
class App_00496670
{
public:
    // src: GUESS (confidence: low) [0x00496670]
    void ReadConfig();
};
struct EngineOwner_0076c1c0;
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
struct Mode_00492e90
{
    unsigned int m_uiWidth;   // src: GUESS (confidence: low)
    unsigned int m_uiHeight;  // src: GUESS (confidence: low)
    int m_ai08[6];            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02cd2d8c]
extern unsigned int g_uiModes_00492e90;
// src: GUESS (confidence: low) [0x02cd2d90]
extern Mode_00492e90 g_akModes_00492e90[];
// src: GUESS (confidence: low) [0x00c1653c]
extern int g_srcC_00c1653c;
// src: GUESS (confidence: low) [0x00c27220]
extern int g_srcD_00c27220;
// src: GUESS (confidence: low) [0x00c27224]
extern int g_srcE_00c27224;
// src: GUESS (confidence: low) [0x00c16532]
extern bool g_bLinearize_00c16532;
// src: GUESS (confidence: low) [0x00c16538]
extern bool g_bFullscreen_00494d50;
// The settings that a benchmark has values of its own for.
// src: GUESS (confidence: low) [0x00c164f8]
extern unsigned int g_uiMaxTexture_00c164f8;
// src: GUESS (confidence: low) [0x00c164f4]
extern unsigned int g_uiMaxHeight_00c164f4;
// src: GUESS (confidence: low) [0x00c164f0]
extern unsigned int g_uiMaxNormal_00c164f0;
// src: GUESS (confidence: low) [0x00c16504]
extern int g_iAll_00531130;
// src: GUESS (confidence: low) [0x00c16550]
extern int g_pending_00c16550;
// src: GUESS (confidence: low) [0x00c1654c]
extern int g_pending_00c1654c;
// src: GUESS (confidence: low) [0x00c16548]
extern int g_pending_00c16548;
// src: GUESS (confidence: low) [0x00c16544]
extern int g_pending_00c16544;
// src: GUESS (confidence: low) [0x00c16540]
extern int g_pending_00c16540;
// src: GUESS (confidence: low) [0x00c16524]
extern int g_pending_00c16524;
// src: GUESS (confidence: low) [0x00c16520]
extern int g_pending_00c16520;
// src: GUESS (confidence: low) [0x00c1651c]
extern int g_pending_00c1651c;
// src: GUESS (confidence: low) [0x00c16518]
extern int g_pending_00c16518;
// src: GUESS (confidence: low) [0x00c16514]
extern unsigned int g_uiAnisotropy_00c16514;
// src: GUESS (confidence: low) [0x00c16510]
extern unsigned int g_uiMipFilter_00c16510;
// src: GUESS (confidence: low) [0x00c1650c]
extern int g_pending_00c1650c;
// src: GUESS (confidence: low) [0x00c164ec]
extern unsigned int g_uiMaxDetail_00c164ec;
// src: GUESS (confidence: low) [0x00c164fc]
extern unsigned int g_uiShadows_00c164fc;
// src: GUESS (confidence: low) [0x00c164d8]
extern int g_iTessellation_00c164d8;
// src: GUESS (confidence: low) [0x00c164e4]
extern unsigned int g_uiBlockHeight_00c164e4;
// src: GUESS (confidence: low) [0x00c164e0]
extern unsigned int g_uiBlockSide_00c164e0;
// src: GUESS (confidence: low) [0x00c164dc]
extern unsigned int g_uiBlockWidth_00c164dc;
// src: GUESS (confidence: low) [0x00c16534]
extern unsigned int g_uiSamples_00c16534;
// The program holds these texts more than once.
// src: EXE [0x0093b7ec]
extern const char g_szFile_0093b7ec[];
// src: EXE [0x0093b874]
extern const char g_szNexus_0093b874[];
// src: EXE [0x0093b888]
extern const char g_szLeaderViewer_0093b888[];
// src: EXE [0x0093b8d4]
extern const char g_szUnits_0093b8d4[];
// src: EXE [0x0093b8dc]
extern const char g_szLandmarks_0093b8dc[];
// src: EXE [0x0093b858]
extern const char g_szNotPoolFilter_0093b858[];

// src: GUESS (confidence: low)
class Application_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x004977e0]
    int ReadCommandLine_004977e0(const char* szCommandLine);

    char m_ac0000[0x690];              // src: GUESS (confidence: low)
    unsigned int m_uiBenchmark;        // +0x690, src: GUESS (confidence: low)
    char m_ac0694[0x6e4 - 0x694];      // src: GUESS (confidence: low)
    Object_004763c0* m_pkTunables;     // +0x6e4, src: GUESS (confidence: low)
    char m_ac06e8[0x938 - 0x6e8];      // src: GUESS (confidence: low)
    unsigned int m_uiFlags;            // +0x938, src: GUESS (confidence: low)
    char m_ac093c[0x13b0 - 0x93c];     // src: GUESS (confidence: low)
    bool m_bNexus;                     // +0x13b0, src: GUESS (confidence: low)
    bool m_bLeaderViewer;              // +0x13b1, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline bool Is_004977e0(const Text_004977e0& kText, const char* szOption) { return _stricmp(kText.m_pszData,
        szOption) == 0; }

int Application_0049ce50::ReadCommandLine_004977e0(const char* szCommandLine)
{
    m_pkTunables = new (1, g_szFile_0093b7ec, 0x8d1, 0x15, 0) Object_004763c0;
    if (m_pkTunables == 0)
        return 0;
    if (szCommandLine != 0)
    {
        Tokenizer_004766d0 kTokenizer(szCommandLine);
        Text_004977e0 kWord;
        LongBuffer_004977e0 kWordBuffer(kWord);
        kWord = kTokenizer.GetNext();
        while (!kWord.IsEmpty())
        {
            if (Is_004977e0(kWord, "-MemTracker"))
            {
                g_bNoMemTracker_00496670 = true;
                kWord = kTokenizer.Peek();
                if (GetMemTracker() != 0)
                {
                    while (!kWord.IsEmpty() && kWord.m_pszData[0] != '-')
                    {
                        kTokenizer.GetNext();
                        if (Is_004977e0(kWord, "On"))
                            GetMemTracker()->m_bOn = true;
                        else if (Is_004977e0(kWord, "Off"))
                            GetMemTracker()->m_bOn = false;
                        else if (Is_004977e0(kWord, "NoCallStacks"))
                            ((Class_00472800*)GetMemTracker())->ClearBits(0x10);
                        else if (Is_004977e0(kWord, "NoDeallocations"))
                            ((Class_00472800*)GetMemTracker())->ClearBits(2);
                        else if (Is_004977e0(kWord, "NoLocations"))
                            ((Class_00472800*)GetMemTracker())->ClearBits(4);
                        else if (Is_004977e0(kWord, "PoolFilter") || Is_004977e0(kWord, "!PoolFilter"))
                        {
                            const bool bAllBut = Is_004977e0(kWord, g_szNotPoolFilter_0093b858);
                            kWord = kTokenizer.PeekText();
                            if (!kWord.IsEmpty() && kWord.m_pszData[0] != '-')
                            {
                                Tokenizer_004766d0 kPools(kWord.m_pszData, ";");
                                Text_004977e0 kPool;
                                Buffer_004977e0 kPoolBuffer(kPool);
                                kPool.Copy(kPools.GetNextText());
                                while (!kPool.IsEmpty())
                                {
                                    if (isdigit((unsigned char)kPool.m_pszData[0]))
                                    {
                                        const int iPool = atoi(kPool.m_pszData);
                                        if (iPool >= 0)
                                            ((UnkWatchList_00472580*)GetMemTracker())->AddUnique(iPool);
                                    }
                                    else
                                    {
                                        NamedEntry_00472530* pkEntry = ((Unk_00472530*)GetMemTracker())->FindEntry(kPool.m_pszData);
                                        if (pkEntry != 0)
                                            ((UnkWatchList_00472580*)GetMemTracker())->AddUnique(pkEntry->m_iId);
                                    }
                                    kPool = kPools.GetNext();
                                }
                                ((UnkObj_004727d0*)GetMemTracker())->SetFlag_004727d0(bAllBut);
                                ((UnkObj_004727d0*)GetMemTracker())->Apply_004725e0();
                            }
                        }
                        kWord = kTokenizer.Peek();
                    }
                }
            }
            else if (Is_004977e0(kWord, "-Automation"))
            {
            }
            else if (Is_004977e0(kWord, g_szNexus_0093b874))
            {
                unsigned int uiPort = 4319;
                kWord = kTokenizer.Peek();
                if (!kWord.IsEmpty() && kWord.m_pszData[0] != '-')
                {
                    kTokenizer.GetNextText();
                    uiPort = (unsigned short)atoi(kWord.m_pszData);
                }
                m_bNexus = true;
                InitManager_00495930();
                g_pManager_00b4a438->Connect_0079cd70("127.0.0.1", uiPort);
            }
            else if (Is_004977e0(kWord, g_szLeaderViewer_0093b888) || Is_004977e0(kWord,
                    "-LeaderBenchmark") || Is_004977e0(kWord, "-LeaderCompressionBenchmark"))
                m_bLeaderViewer = true;
            else if (Is_004977e0(kWord, "-benchmark"))
                m_uiBenchmark |= 1;
            else if (Is_004977e0(kWord, g_szUnits_0093b8d4))
                m_uiBenchmark |= 2;
            else if (Is_004977e0(kWord, g_szLandmarks_0093b8dc))
                m_uiBenchmark |= 4;
            else if (Is_004977e0(kWord, "lategameview"))
                m_uiBenchmark |= 8;
            else if (Is_004977e0(kWord, "GPU"))
                m_uiBenchmark |= 0x10;
            else if (Is_004977e0(kWord, "FullRender"))
                m_uiBenchmark = (m_uiBenchmark & ~0xe0) | 0x20;
            else if (Is_004977e0(kWord, "NoShadow"))
                m_uiBenchmark = (m_uiBenchmark & ~0xe0) | 0x40;
            else if (Is_004977e0(kWord, "CPU"))
                m_uiBenchmark = (m_uiBenchmark & ~0xe0) | 0x80;
            else if (Is_004977e0(kWord, "-TerrainCompaction"))
            {
                Text_004977e0 kFrom;
                LongBuffer_004977e0 kFromBuffer(kFrom);
                kFrom = kTokenizer.GetNextText();
                Text_004977e0 kTo;
                LongBuffer_004977e0 kToBuffer(kTo);
                kTo = kTokenizer.GetNextText();
                int iTell = 0;
                kWord = kTokenizer.PeekText();
                if (!kWord.IsEmpty() && Is_004977e0(kWord, "-verbose"))
                {
                    kTokenizer.GetNextText();
                    iTell = 1;
                }
                ((Library_004977e0*)&g_kObject_00b9bb90)->Build(kFrom.m_pszData, kTo.m_pszData, iTell != 0);
                exit(0);
            }
            else if (Is_004977e0(kWord, "-server"))
                GetData_007d3440()[0] = 1;
            else if (Is_004977e0(kWord, "-autohost"))
                GetData_007d3440()[1] = 1;
            kWord = kTokenizer.GetNext();
        }
    }
    if (ReturnThree_004d6420() != 3)
        m_uiBenchmark |= 3;
    ReadSettings_004b61a0();
    ReadGraphicsSettings_004b50d0();
    if (((Application_0049ce50*)g_pEngineOwner_0076c1c0)->m_bNexus)
        g_bLinearize_00c16532 = false;
    if (m_uiBenchmark & 1)
    {
        ((Application_0049ce50*)g_pEngineOwner_0076c1c0)->m_uiFlags |= 0x4000;
        g_uiAnisotropy_00c16514 = 10;
        if (!(m_uiBenchmark & 8))
        {
            g_uiMaxTexture_00c164f8 = 0x400;
            g_uiMaxHeight_00c164f4 = 0x400;
            g_uiMaxNormal_00c164f0 = 0x400;
            g_iAll_00531130 = 1;
            g_pending_00c16550 = 0;
            g_pending_00c1654c = 3;
            g_pending_00c16548 = 0;
            g_pending_00c16544 = 0;
            g_pending_00c16540 = 1;
            g_pending_00c16524 = 1;
            g_pending_00c16520 = 0;
            g_pending_00c1651c = 3;
            g_pending_00c16518 = 0;
            g_uiAnisotropy_00c16514 = 1;
            g_uiMipFilter_00c16510 = 0;
            g_pending_00c1650c = 2;
            g_uiMaxDetail_00c164ec = 0;
            g_uiShadows_00c164fc = 0;
            g_iTessellation_00c164d8 = 0;
            g_uiBlockHeight_00c164e4 = 256;
            g_uiBlockSide_00c164e0 = 256;
            g_uiBlockWidth_00c164dc = 256;
            g_uiSamples_00c16534 = 1;
        }
        const unsigned int uiModes = g_uiModes_00492e90;
        unsigned int uiWidest = 0;
        unsigned int uiBest = uiModes;
        for (unsigned int i = 0; i < uiModes; ++i)
        {
            const Mode_00492e90& kMode = g_akModes_00492e90[i];
            const unsigned int uiWidth = kMode.m_uiWidth;
            if (uiWidth <= (unsigned int)g_srcD_00c27220 && uiWidth > uiWidest && uiWidth * 10 / 16 == kMode.m_uiHeight)
            {
                uiWidest = uiWidth;
                uiBest = i;
            }
        }
        if (uiBest < uiModes)
        {
            const Mode_00492e90& kMode = g_akModes_00492e90[uiBest];
            g_srcC_00c1653c = uiBest;
            g_srcD_00c27220 = kMode.m_uiWidth;
            g_srcE_00c27224 = kMode.m_uiHeight;
        }
    }
    if (m_bNexus)
        g_bFullscreen_00494d50 = false;
    ((App_00496670*)this)->ReadConfig();
    RegisterMiniMapTunables_005e1200((TunableRegistry_005e1200*)m_pkTunables);
    return 1;
}
