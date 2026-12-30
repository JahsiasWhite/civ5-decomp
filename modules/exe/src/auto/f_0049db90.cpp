// c5d-cflags: -/EHsc -/GL +/GS-
// Finishes the start of the game with the command line: the viewer of the leaders, their benchmark, the viewer of the
// interface, a map to open and a script to run; without one of these, the normal screens. Then runs the first of them.
#include <string.h>
#include <vector>
#include "FStringA.h"

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every allocation goes to the
// aligned allocator with its pool tag. Only what std::set needs.
// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_type, unsigned int uAlignment = __alignof(T)>
class FSTL_Tagged_Allocator
{
public:
    typedef T value_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;

    // src: SDK
    template <typename U> struct rebind
    {
        typedef FSTL_Tagged_Allocator<U, uBlockCountT, pool_type, uAlignment> other;
    };

    // src: SDK
    FSTL_Tagged_Allocator() {}
    // src: SDK
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator&) {}
    // src: SDK
    template <typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&) {}

    // src: SDK
    pointer allocate(size_type nCount)
    {
        // Every block comes from the aligned allocator, tagged with this allocator's pool.
        const unsigned int uAlign = uAlignment ? uAlignment : __alignof(T);
        return (pointer)FireMallocAligned(sizeof(T) * nCount, uAlign, g_szFile_00a16e20, 411, pool_type, 0);
    }
    // src: SDK
    void deallocate(pointer pMemory, size_type) { FireFreeAligned(pMemory); }
    // src: SDK
    void construct(pointer pMemory, const T& rValue) { ::new (pMemory) T(rValue); }
    // src: SDK
    void destroy(pointer pObject) { pObject->~T(); }
    // src: SDK
    size_type max_size() const
    {
        const size_type nMost = (size_type)-1 / sizeof(T);
        return nMost != 0 ? nMost : 1;
    }
};

// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_typeT, unsigned int uAlignmentT,
          typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
inline bool operator==(const FSTL_Tagged_Allocator<T, uBlockCountT, pool_typeT, uAlignmentT>&,
                       const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&)
{
    return true;
}

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string (see f_007975e0); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    SaveString_007975e0(const SaveString_007975e0& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(((const Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
    }
    // src: GUESS (confidence: low)
    ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// src: GUESS (confidence: low)
typedef std::vector<SaveString_007975e0, FSTL_Tagged_Allocator<SaveString_007975e0, 0, 0> > Names_0049db90;
// src: LIB [0x0049aea0]
template <> void Names_0049db90::reserve(size_type);
// src: LIB [0x0049c350]
template <> void Names_0049db90::push_back(const SaveString_007975e0&);
namespace std {
// src: LIB [0x00499da0]
template <> void _Destroy_range(SaveString_007975e0*, SaveString_007975e0*, FSTL_Tagged_Allocator<SaveString_007975e0,
                                0, 0>&, _Nonscalar_ptr_iterator_tag);
}
// The names of the leaders to show.
// src: GUESS (confidence: low)
class LeaderNames_0049db90
{
public:
    // src: GUESS (confidence: low)
    __forceinline LeaderNames_0049db90() : m_pkFirst(0), m_pkLast(0), m_pkEnd(0) {}
    // src: GUESS (confidence: low)
    __forceinline ~LeaderNames_0049db90()
    {
        if (m_pkFirst != 0)
        {
            std::_Destroy_range(m_pkFirst, m_pkLast, m_kAllocator);
            FireFreeAligned(m_pkFirst);
        }
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize() const { return m_pkLast - m_pkFirst; }
    // src: GUESS (confidence: low)
    __forceinline Names_0049db90& Get() { return *(Names_0049db90*)this; }

    FSTL_Tagged_Allocator<SaveString_007975e0, 0, 0> m_kAllocator;  // src: GUESS (confidence: low)
    SaveString_007975e0* m_pkFirst;  // src: GUESS (confidence: low)
    SaveString_007975e0* m_pkLast;   // src: GUESS (confidence: low)
    SaveString_007975e0* m_pkEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_005019b0();
// The same text; it's given back by a call.
// src: GUESS (confidence: low)
class Text_0049db90
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Text_0049db90() { Release(); }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const FStringA::Header*)m_pszData - 1)->m_iLength; }

    char* m_pszData;  // src: GUESS (confidence: low)
};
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
    // src: GUESS (confidence: low) [0x004218f0]
    String_005019b0(const char* szText);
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
    // src: GUESS (confidence: low) [0x00460580]
    void SetLength(int iLength);
    // src: GUESS (confidence: low) [0x00460160]
    int ToInt(int iBase, bool bStrict) const;
    // src: GUESS (confidence: low) [0x0043b040]
    bool IsEqual(const char* szOther) const;
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline const char* GetData() const { return m_pszData; }
    // src: GUESS (confidence: low)
    __forceinline bool IsEmpty() const { return GetLength() == 0; }
    // src: GUESS (confidence: low)
    __forceinline const char* GetText() const { return GetLength() != 0 ? m_pszData : 0; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_005019b0& k) { Assign(k.GetLength(), k.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const Text_0049db90& k) { Assign(k.GetLength(), k.m_pszData, 0); }

    char* m_pszData;  // src: GUESS (confidence: low)
};
// Cuts a text into words.
// src: GUESS (confidence: low)
class Tokenizer_004766d0
{
public:
    // src: GUESS (confidence: low) [0x00476730]
    Tokenizer_004766d0(const char* pszText);
    // src: GUESS (confidence: low) [0x00493fd0]
    ~Tokenizer_004766d0();
    // src: GUESS (confidence: low) [0x00476770]
    String_005019b0 GetNext();
    // src: GUESS (confidence: low) [0x00476770]
    Text_0049db90 GetNextText();
    // The next word, which stays the next one.
    // src: GUESS (confidence: low) [0x00476870]
    String_005019b0 Peek();
    // src: GUESS (confidence: low) [0x00476870]
    Text_0049db90 PeekText();

    char* m_pszText;        // src: GUESS (confidence: low)
    char* m_pszSeparators;  // src: GUESS (confidence: low)
    int m_iPosition;        // src: GUESS (confidence: low)
    bool m_bDone;           // src: GUESS (confidence: low)
};
// The name of a file or a folder.
// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004d6e50]
    Path_004b2050(const wchar_t* wszPath);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b2050();
    // src: GUESS (confidence: low) [0x004d69e0]
    Path_004b2050& operator=(const Path_004b2050& k);
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* wszPart);
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();

    wchar_t m_awc[0x10c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d6d90]
Path_004b2050 MakePath_004b2050(const char* szPath);
// src: GUESS (confidence: low) [0x06027728]
extern const wchar_t* g_wszLogFolder_06027728;
// src: GUESS (confidence: low) [0x00a28454]
extern const wchar_t* g_wszLeaderLog_00a28454;
// src: GUESS (confidence: low) [0x00a253e0]
extern const char* g_aszLeaders_00a253e0[18];

// src: GUESS (confidence: low)
class Device_00785670
{
public:
    // src: GUESS (confidence: low) [0x00841a80]
    int Play(int iType, const char* szName, int iParent, int iUnknown);
    // src: GUESS (confidence: low) [0x00841a20]
    bool Load_00841a20(int iScript, int iUnknown, int iFlags);
    // src: GUESS (confidence: low)
    __forceinline void LoadScript(const char* szName) { Load_00841a20(Play(1, szName, 0, 0), -1, 0x10); }
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_00785670* g_pkDevice_00785670;
// src: GUESS (confidence: low)
struct Automation_00794f60;
// src: GUESS (confidence: low) [0x02c635b0]
extern Automation_00794f60* g_pAutomation_02c635b0;
// src: GUESS (confidence: low)
class Automation_007942b0
{
public:
    // src: GUESS (confidence: low) [0x00794dc0]
    void SetScript(int iPlace, const char* szScript);
    // src: GUESS (confidence: low) [0x00794330]
    void SetState(int iState);
    // src: GUESS (confidence: low) [0x007942b0]
    void Run(int iUnknown);
};
// The screens of the program.
// src: GUESS (confidence: low)
class Session_004be540
{
public:
    // src: GUESS (confidence: low) [0x004be540]
    Session_004be540();
    int m_ai000[0x2f0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Viewer_004bf750
{
public:
    // src: GUESS (confidence: low) [0x004bf750]
    void Open(const char* szLeader, const class Text_004bf750& kFolder, bool bOne, bool bTwo);
};
// src: GUESS (confidence: low)
class Viewer_004d60d0
{
public:
    // src: GUESS (confidence: low) [0x004d60d0]
    Viewer_004d60d0();
    int m_ai000[0x169];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Dialog_004d6130
{
public:
    // src: GUESS (confidence: low) [0x004d6390]
    Dialog_004d6130();
    // src: GUESS (confidence: low) [0x004d6130]
    void SetPath(const class Path_004d6130* pkPath);
    int m_ai000[0x8a];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PathResource_004d6c60
{
public:
    wchar_t m_awc[0x10c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_004d6190
{
public:
    // src: GUESS (confidence: low) [0x004d6190]
    PathResource_004d6c60& SetPath(const wchar_t* wszPath);
};
// src: GUESS (confidence: low)
class Object_004c2b70
{
public:
    // src: GUESS (confidence: low) [0x004c2910]
    Object_004c2b70();
    char m_ac000[0x1b8];       // src: GUESS (confidence: low)
    unsigned int m_uiBenchmark;  // +0x1b8, src: GUESS (confidence: low)
    int m_ai1bc[0x1c5];        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004d2810
{
public:
    // src: GUESS (confidence: low) [0x004d2810]
    Object_004d2810();
    char m_ac000[0x14];        // src: GUESS (confidence: low)
    unsigned int m_uiBenchmark;  // +0x14, src: GUESS (confidence: low)
    int m_ai018[0x16c];        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004badc0
{
public:
    // src: GUESS (confidence: low) [0x004bad70]
    Object_004badc0();
    int m_ai000[0x1c9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screen_004d4740
{
public:
    // src: GUESS (confidence: low) [0x004d4740]
    Screen_004d4740();
    int m_ai000[0x1f0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Unk_004d4840
{
public:
    // src: GUESS (confidence: low) [0x004d4840]
    Unk_004d4840();
    int m_ai000[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screen_004bab70
{
public:
    // src: GUESS (confidence: low) [0x004bab70]
    Screen_004bab70();
    int m_ai000[0xfc];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screen_004bac30
{
public:
    // src: GUESS (confidence: low) [0x004bac30]
    void Init(const class Names_004bac30& kNames, const class Path_004bac30& kLog, int iDuration, bool bRender,
              bool bCompression, bool bAppend,
              bool bVerbose, bool bDemo);
};
// src: GUESS (confidence: low)
class Host_00498910
{
public:
    // src: GUESS (confidence: low) [0x00498910]
    void RequestBenchmarkMap();
};
// src: GUESS (confidence: low)
class HandlerSet_0049d9f0
{
public:
    // src: GUESS (confidence: low) [0x0049d9f0]
    void RegisterHandlers();
};
// src: GUESS (confidence: low)
class Tunables_0049db90
{
public:
    virtual void Unk00();  // src: GUESS (confidence: low)
    virtual void Unk04();  // src: GUESS (confidence: low)
    virtual void Unk08();  // src: GUESS (confidence: low)
    virtual void Unk0c();  // src: GUESS (confidence: low)
    virtual void Unk10();  // src: GUESS (confidence: low)
    virtual void Unk14();  // src: GUESS (confidence: low)
};
struct EngineOwner_0076c1c0;
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
extern "C" __declspec(dllimport) unsigned int __stdcall timeBeginPeriod(unsigned int uiPeriod);
extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char* szText);
// The program holds these texts more than once.
// src: EXE [0x0093ca60]
extern const char g_szLeaderViewer_0093ca60[];
// src: EXE [0x0093ca70]
extern const char g_szFile_0093ca70[];
// src: EXE [0x0093ca84]
extern const char g_szLeaderBenchmark_0093ca84[];
// src: EXE [0x0093ca98]
extern const char g_szLeaderCompression_0093ca98[];
// src: EXE [0x0093cab4]
extern const char g_szLeaderCompression_0093cab4[];
// src: EXE [0x0093cb14]
extern const char g_szVerbose_0093cb14[];
// src: EXE [0x0093cc94]
extern const char g_szFile_0093cc94[];
// src: EXE [0x0093ccb4]
extern const char g_szFile_0093ccb4[];
// src: EXE [0x0093ccd0]
extern const char g_szFile_0093ccd0[];
// src: EXE [0x0093cce4]
extern const char g_szFile_0093cce4[];
// src: EXE [0x0093ccf8]
extern const char g_szFile_0093ccf8[];
// src: EXE [0x0093cd0c]
extern const char g_szFile_0093cd0c[];
// src: EXE [0x0093cd20]
extern const char g_szAutomation_0093cd20[];
// src: EXE [0x0093cd2c]
extern const char g_szFile_0093cd2c[];
// src: EXE [0x0093cd40]
extern const char g_szFile_0093cd40[];
// src: EXE [0x0093cd54]
extern const char g_szFile_0093cd54[];
// src: EXE [0x0093cd68]
extern const char g_szFile_0093cd68[];
// src: EXE [0x0093cd7c]
extern const char g_szFile_0093cd7c[];

// src: GUESS (confidence: low)
class Application_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x0049db90]
    int OpenScreens_0049db90(const char* szCommandLine);

    char m_ac0000[0xbc];                // src: GUESS (confidence: low)
    Screen_004d4740* m_pkMenu;          // +0xbc, src: GUESS (confidence: low)
    Object_004c2b70* m_pkGame;          // +0xc0, src: GUESS (confidence: low)
    Object_004d2810* m_pkLoad;          // +0xc4, src: GUESS (confidence: low)
    Object_004badc0* m_pkC8;            // +0xc8, src: GUESS (confidence: low)
    void* m_pkCC;                       // +0xcc, src: GUESS (confidence: low)
    int m_iD0;                          // +0xd0, src: GUESS (confidence: low)
    Unk_004d4840* m_pkNexus;            // +0xd4, src: GUESS (confidence: low)
    Session_004be540* m_pkLeaders;      // +0xd8, src: GUESS (confidence: low)
    Viewer_004d60d0* m_pkInterface;     // +0xdc, src: GUESS (confidence: low)
    Dialog_004d6130* m_pkMap;           // +0xe0, src: GUESS (confidence: low)
    Screen_004bab70* m_pkBenchmark;     // +0xe4, src: GUESS (confidence: low)
    char m_ac00e8[0x684 - 0xe8];        // src: GUESS (confidence: low)
    char m_ac0684[0xc];                 // +0x684, src: GUESS (confidence: low)
    unsigned int m_uiBenchmark;         // +0x690, src: GUESS (confidence: low)
    char m_ac0694[0x6e4 - 0x694];       // src: GUESS (confidence: low)
    Tunables_0049db90* m_pkTunables;    // +0x6e4, src: GUESS (confidence: low)
    char m_ac06e8[0x6f0 - 0x6e8];       // src: GUESS (confidence: low)
    void* m_pkShown;                    // +0x6f0, src: GUESS (confidence: low)
    void* m_pkNext;                     // +0x6f4, src: GUESS (confidence: low)
    char m_ac06f8[0x940 - 0x6f8];       // src: GUESS (confidence: low)
    unsigned int m_uiFlags;             // +0x940, src: GUESS (confidence: low)
    char m_ac0944[0x13b0 - 0x944];      // src: GUESS (confidence: low)
    bool m_bNexus;                      // +0x13b0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline bool Is_0049db90(const String_005019b0& kText, const char* szOption) { return _stricmp(kText.m_pszData,
        szOption) == 0; }

int Application_0049ce50::OpenScreens_0049db90(const char* szCommandLine)
{
    if (((Application_0049ce50*)g_pEngineOwner_0076c1c0)->m_uiFlags & 0x400)
    {
        if (g_pkDevice_00785670 != 0)
            g_pkDevice_00785670->LoadScript("ALWAYS_LOAD");
    }
    timeBeginPeriod(1);
    if (szCommandLine != 0)
    {
        Tokenizer_004766d0 kTokenizer(szCommandLine);
        String_005019b0 kWord = kTokenizer.GetNext();
        while (!kWord.IsEmpty())
        {
            if (Is_0049db90(kWord, g_szLeaderViewer_0093ca60))
            {
                kWord = kTokenizer.PeekText();
                if (kWord.GetLength() > 0 && kWord.m_pszData[0] == '-')
                    kWord.SetLength(0);
                else
                    kTokenizer.GetNextText();
                m_pkLeaders = new (1, g_szFile_0093ca70, 0xe90, 0x15, 0) Session_004be540;
                ((Viewer_004bf750*)m_pkLeaders)->Open(kWord.GetText(), *(const Text_004bf750*)m_ac0684, true, true);
                m_pkNext = m_pkLeaders;
                break;
            }
            if (Is_0049db90(kWord, g_szLeaderBenchmark_0093ca84) || Is_0049db90(kWord, g_szLeaderCompression_0093ca98))
            {
                LeaderNames_0049db90 kNames;
                int iDuration = 10;
                Path_004b2050 kLog(g_wszLogFolder_06027728);
                kLog.Append(g_wszLeaderLog_00a28454);
                bool bRender = true;
                bool bCompression = false;
                bool bAppend = false;
                bool bVerbose = false;
                bool bDemo = false;
                if (Is_0049db90(kWord, g_szLeaderCompression_0093cab4))
                    bCompression = true;
                kWord = kTokenizer.GetNextText();
                while (!kWord.IsEmpty())
                {
                    if (strcmp(kWord.m_pszData, "-logname") == 0)
                        kLog = MakePath_004b2050(kTokenizer.GetNext().GetData());
                    else if (strcmp(kWord.m_pszData, "-duration") == 0)
                    {
                        const String_005019b0 kValue = kTokenizer.GetNext();
                        iDuration = kValue.ToInt(10, false);
                    }
                    else if (strcmp(kWord.m_pszData, "-norendering") == 0)
                        bRender = false;
                    else if (strcmp(kWord.m_pszData, "-compression") == 0)
                        bCompression = true;
                    else if (kWord.IsEqual("-appendlog"))
                        bAppend = true;
                    else if (kWord.IsEqual(g_szVerbose_0093cb14))
                        bVerbose = true;
                    else if (kWord.IsEqual("-demo"))
                        bDemo = true;
                    else
                        kNames.Get().push_back((const SaveString_007975e0&)kWord);
                    kWord = kTokenizer.GetNext();
                }
                if (kNames.GetSize() == 0)
                {
                    kNames.Get().reserve(18);
                    for (unsigned int i = 0; i < 18; ++i)
                    {
                        const String_005019b0 kName(g_aszLeaders_00a253e0[i]);
                        kNames.Get().push_back((const SaveString_007975e0&)kName);
                    }
                }
                m_pkBenchmark = new (1, g_szFile_0093cc94, 0xef4, 0x15, 0) Screen_004bab70;
                ((Screen_004bac30*)m_pkBenchmark)->Init((const Names_004bac30&)kNames, (const Path_004bac30&)kLog,
                                                        iDuration, bRender, bCompression, bAppend, bVerbose, bDemo);
                m_pkNext = m_pkBenchmark;
                break;
            }
            if (Is_0049db90(kWord, "-UIViewer"))
            {
                kWord = kTokenizer.PeekText();
                if (kWord.GetLength() > 0 && kWord.m_pszData[0] == '-')
                    kWord.SetLength(0);
                else
                {
                    kTokenizer.GetNextText();
                    m_pkInterface = new (1, g_szFile_0093ccb4, 0xf06, 0x15, 0) Viewer_004d60d0;
                    Path_004b2050 kPath = MakePath_004b2050(kWord.m_pszData);
                    ((Dialog_004d6130*)m_pkInterface)->SetPath((const Path_004d6130*)&kPath);
                    m_pkNext = m_pkInterface;
                }
                break;
            }
            if (Is_0049db90(kWord, "-WBMap"))
            {
                kWord = kTokenizer.PeekText();
                if (kWord.GetLength() > 0 && kWord.m_pszData[0] == '-')
                    kWord.SetLength(0);
                else
                {
                    kTokenizer.GetNextText();
                    Path_004b2050 kPath = MakePath_004b2050(kWord.m_pszData);
                    m_pkMap = new (1, g_szFile_0093ccd0, 0xf1c, 0x15, 0) Dialog_004d6130;
                    ((Owner_004d6190*)m_pkMap)->SetPath(kPath.c_str());
                    m_pkGame = new (1, g_szFile_0093cce4, 0xf1f, 0x15, 0) Object_004c2b70;
                    m_pkLoad = new (1, g_szFile_0093ccf8, 0xf20, 0x15, 0) Object_004d2810;
                    m_pkC8 = new (1, g_szFile_0093cd0c, 0xf21, 0x15, 0) Object_004badc0;
                    m_pkNext = m_pkMap;
                }
                break;
            }
            if (Is_0049db90(kWord, g_szAutomation_0093cd20))
            {
                kWord = kTokenizer.Peek();
                if (kWord.IsEmpty() || (kWord.GetLength() > 0 && kWord.m_pszData[0] == '-'))
                    kWord.SetLength(0);
                else
                {
                    kTokenizer.GetNext();
                    ((Automation_007942b0*)g_pAutomation_02c635b0)->SetScript(0, kWord.m_pszData);
                }
            }
            kWord = kTokenizer.GetNext();
        }
    }
    if (m_pkNext == 0)
    {
        m_pkGame = new (1, g_szFile_0093cd2c, 0xf3e, 0x15, 0) Object_004c2b70;
        m_pkLoad = new (1, g_szFile_0093cd40, 0xf3f, 0x15, 0) Object_004d2810;
        m_pkC8 = new (1, g_szFile_0093cd54, 0xf40, 0x15, 0) Object_004badc0;
        m_pkMenu = new (1, g_szFile_0093cd68, 0xf41, 0x15, 0) Screen_004d4740;
        if (m_bNexus)
        {
            m_pkNexus = new (1, g_szFile_0093cd7c, 0xf45, 0x15, 0) Unk_004d4840;
            m_pkNext = m_pkNexus;
        }
        else if (m_pkShown != m_pkCC || m_pkShown == 0)
        {
            if (m_uiBenchmark & 3)
            {
                m_pkNext = m_pkMenu;
                m_pkLoad->m_uiBenchmark = m_uiBenchmark;
                m_pkGame->m_uiBenchmark = m_uiBenchmark;
                ((Host_00498910*)this)->RequestBenchmarkMap();
            }
            else
                m_pkNext = m_pkMenu;
        }
        ((Automation_007942b0*)g_pAutomation_02c635b0)->SetState(1);
        ((Automation_007942b0*)g_pAutomation_02c635b0)->Run(0);
    }
    ((HandlerSet_0049d9f0*)this)->RegisterHandlers();
    OutputDebugStringA("*****Civ5App initialization complete\n");
    m_pkTunables->Unk14();
    return 1;
}
