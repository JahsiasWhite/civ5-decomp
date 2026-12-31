// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// What a player does with the game that the host sends for a new start: it is kept as a file, its settings are read,
// and the game starts over from it.

// Texts that the program holds more than once.
extern const char g_szSimultaneous_009a7524[];  // src: EXE [0x009a7524]
extern const char g_szDynamic_009a7544[];       // src: EXE [0x009a7544]
extern const char g_szPitboss_009a7560[];       // src: EXE [0x009a7560]

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPoolType, int iPoolTag);
// src: GUESS (confidence: low) [0x004a4a70]
const wchar_t* GetSaveFileExtension();
// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
};
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0079a5f0();
// src: GUESS (confidence: low)
class Text_0079a360
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_0079a360() { m_pszData = (char*)GetInitData_0079a5f0() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_0079a360() { ((FStringRef_0040a6b0*)this)->Release(); }

    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class WideText_0079a360
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;      // src: GUESS (confidence: low)
        int m_iLength;        // src: GUESS (confidence: low)
        short m_sReferences;  // src: GUESS (confidence: low)
        short m_sNoFree;      // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline WideText_0079a360() : m_wszText((wchar_t*)(GetInitData() + 1)) {}
    // src: GUESS (confidence: low)
    __forceinline ~WideText_0079a360()
    {
        Header* pBlock = (Header*)m_wszText - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_wszText = (wchar_t*)(GetInitData() + 1);
    }
    // src: GUESS (confidence: low) [0x004605d0]
    static Header* GetInitData();
    // src: GUESS (confidence: low) [0x00460fe0]
    void __cdecl Format(const wchar_t* szFormat, ...);

    wchar_t* m_wszText;  // src: GUESS (confidence: low)
};
// Room on the stack that a string uses for its characters.
// src: GUESS (confidence: low)
struct Room_0079a360
{
    // src: GUESS (confidence: low) [0x00464ce0]
    explicit Room_0079a360(WideText_0079a360& kText);

    int m_ai00[3];          // src: GUESS (confidence: low)
    wchar_t m_awcText[260];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Path_0079a360
{
public:
    // src: GUESS (confidence: low) [0x004d6a90]
    Path_0079a360();
    // src: GUESS (confidence: low) [0x004d6980]
    Path_0079a360(const Path_0079a360& kOther);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_0079a360();
    // src: GUESS (confidence: low) [0x004d6e90]
    void Assign(const wchar_t* wszPath);
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* wszPath);
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
    // src: GUESS (confidence: low) [0x004d69e0]
    Path_0079a360& operator=(const Path_0079a360& kOther);

    char m_ac000[0x218];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LastSave_0079a360 : public Path_0079a360
{
public:
    // src: GUESS (confidence: low) [0x004d6cf0]
    void Reset();
};
extern LastSave_0079a360 g_kLastSave_0079a360;  // src: GUESS (confidence: low) [0x02c635d0]
// src: GUESS (confidence: low)
class Stream_0079a360
{
public:
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void Rewind();  // +0x10
    // src: GUESS (confidence: low)
    virtual bool IsAtEnd();  // +0x14
    virtual void v06(); virtual void v07(); virtual void v08();
    virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c();
    // src: GUESS (confidence: low)
    virtual int GetSize();  // +0x34
    // src: GUESS (confidence: low)
    virtual void ReadAll(void* pData);  // +0x38
};
// src: GUESS (confidence: low)
class File_0079a360
{
public:
    // src: GUESS (confidence: low) [0x00484f20]
    File_0079a360();
    // src: GUESS (confidence: low) [0x00484fa0]
    ~File_0079a360();
    // src: GUESS (confidence: low) [0x00484d40]
    bool Open(const wchar_t* wszPath, int iMode, int iShare, int iFlags);
    // src: GUESS (confidence: low) [0x00484e60]
    int Write(int iSize, const void* pData);

    int m_ai00[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SaveHeader_0079a360
{
public:
    // src: GUESS (confidence: low) [0x00797b00]
    SaveHeader_0079a360();
    // src: GUESS (confidence: low) [0x00797c70]
    ~SaveHeader_0079a360();
    // src: GUESS (confidence: low) [0x007992e0]
    bool Read(Stream_0079a360& kStream);
    // src: GUESS (confidence: low) [0x00797080]
    int GetVersion() const;

    int m_ai00[33];  // src: GUESS (confidence: low)
};
// What the game's libraries hand out: whoever takes it over empties it.
// src: GUESS (confidence: low)
template <class T>
class Lent_0079a360
{
public:
    // src: GUESS (confidence: low)
    __forceinline Lent_0079a360(const Lent_0079a360& k) : m_pk(const_cast<Lent_0079a360&>(k).Take()) {}
    // src: GUESS (confidence: low)
    __forceinline ~Lent_0079a360()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Take()
    {
        T* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// The same for something that may be missing.
// src: GUESS (confidence: low)
template <class T>
class Owner_0079a360
{
public:
    // src: GUESS (confidence: low)
    __forceinline Owner_0079a360(const Lent_0079a360<T>& k) : m_pk(const_cast<Lent_0079a360<T>&>(k).Take()) {}
    // src: GUESS (confidence: low)
    __forceinline ~Owner_0079a360()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// Holds what it took over for as long as it is in use.
// src: GUESS (confidence: low)
template <class T>
class Holder_0079a360
{
public:
    // src: GUESS (confidence: low)
    __forceinline Holder_0079a360(const Lent_0079a360<T>& k) : m_pk(const_cast<Lent_0079a360<T>&>(k).Take()) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_0079a360() { m_pk->Release(); }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PreGame_0079a360
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    virtual void __stdcall v08(); virtual void __stdcall v09(); virtual void __stdcall v0a();
    virtual void __stdcall v0b(); virtual void __stdcall v0c();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSlotStatus(int iPlayer);  // +0x34
    virtual void __stdcall v0e(); virtual void __stdcall v0f(); virtual void __stdcall v10();
    virtual void __stdcall v11(); virtual void __stdcall v12(); virtual void __stdcall v13();
    virtual void __stdcall v14(); virtual void __stdcall v15(); virtual void __stdcall v16();
    virtual void __stdcall v17(); virtual void __stdcall v18(); virtual void __stdcall v19();
    virtual void __stdcall v1a(); virtual void __stdcall v1b(); virtual void __stdcall v1c();
    virtual void __stdcall v1d(); virtual void __stdcall v1e();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsReady();  // +0x7c
    virtual void __stdcall v20(); virtual void __stdcall v21(); virtual void __stdcall v22();
    virtual void __stdcall v23(); virtual void __stdcall v24(); virtual void __stdcall v25();
    virtual void __stdcall v26(); virtual void __stdcall v27(); virtual void __stdcall v28();
    virtual void __stdcall v29();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetGameType();  // +0xa8
    virtual void __stdcall v2b(); virtual void __stdcall v2c(); virtual void __stdcall v2d();
    virtual void __stdcall v2e(); virtual void __stdcall v2f();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsHotSeat();  // +0xc0
    virtual void __stdcall v31(); virtual void __stdcall v32(); virtual void __stdcall v33();
    virtual void __stdcall v34();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsResync();  // +0xd4
    virtual void __stdcall v36(); virtual void __stdcall v37(); virtual void __stdcall v38();
    virtual void __stdcall v39(); virtual void __stdcall v3a(); virtual void __stdcall v3b();
    virtual void __stdcall v3c();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSlotClaim(int iPlayer);  // +0xf4
    virtual void __stdcall v3e(); virtual void __stdcall v3f(); virtual void __stdcall v40();
    virtual void __stdcall v41(); virtual void __stdcall v42(); virtual void __stdcall v43();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSettings(void* pSettings);  // +0x110
    virtual void __stdcall v45(); virtual void __stdcall v46(); virtual void __stdcall v47();
    virtual void __stdcall v48(); virtual void __stdcall v49(); virtual void __stdcall v4a();
    virtual void __stdcall v4b(); virtual void __stdcall v4c(); virtual void __stdcall v4d();
    virtual void __stdcall v4e(); virtual void __stdcall v4f(); virtual void __stdcall v50();
    virtual void __stdcall v51(); virtual void __stdcall v52(); virtual void __stdcall v53();
    virtual void __stdcall v54(); virtual void __stdcall v55(); virtual void __stdcall v56();
    virtual void __stdcall v57(); virtual void __stdcall v58();
    // src: GUESS (confidence: low)
    virtual void __stdcall Read(Stream_0079a360* pkStream, bool bFull);  // +0x164
    virtual void __stdcall v5a(); virtual void __stdcall v5b(); virtual void __stdcall v5c();
    virtual void __stdcall v5d(); virtual void __stdcall v5e(); virtual void __stdcall v5f();
    virtual void __stdcall v60(); virtual void __stdcall v61(); virtual void __stdcall v62();
    virtual void __stdcall v63(); virtual void __stdcall v64(); virtual void __stdcall v65();
    virtual void __stdcall v66(); virtual void __stdcall v67(); virtual void __stdcall v68();
    virtual void __stdcall v69(); virtual void __stdcall v6a(); virtual void __stdcall v6b();
    virtual void __stdcall v6c(); virtual void __stdcall v6d(); virtual void __stdcall v6e();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSlotStatus(int iPlayer, int iStatus);  // +0x1bc
    virtual void __stdcall v70(); virtual void __stdcall v71(); virtual void __stdcall v72();
    virtual void __stdcall v73(); virtual void __stdcall v74(); virtual void __stdcall v75();
    virtual void __stdcall v76(); virtual void __stdcall v77(); virtual void __stdcall v78();
    virtual void __stdcall v79(); virtual void __stdcall v7a(); virtual void __stdcall v7b();
    virtual void __stdcall v7c(); virtual void __stdcall v7d(); virtual void __stdcall v7e();
    virtual void __stdcall v7f(); virtual void __stdcall v80(); virtual void __stdcall v81();
    virtual void __stdcall v82(); virtual void __stdcall v83();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetQuiet(int iQuiet);  // +0x210
    virtual void __stdcall v85(); virtual void __stdcall v86();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetOption(const char* szOption, int iValue);  // +0x21c
    virtual void __stdcall v88(); virtual void __stdcall v89();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetGameType(int iType);  // +0x228
    // src: GUESS (confidence: low)
    virtual void __stdcall SetLoading(int iLoading);  // +0x22c
    virtual void __stdcall v8c(); virtual void __stdcall v8d(); virtual void __stdcall v8e();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSlotClaim(int iPlayer, int iClaim);  // +0x23c
};
// src: GUESS (confidence: low)
class Interface_0079a360
{
public:
    virtual void __stdcall v00(); virtual void __stdcall v01();
    // src: GUESS (confidence: low)
    virtual void __stdcall Close();  // +0x8
};
// src: GUESS (confidence: low)
class Dll_0079a360
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    virtual void __stdcall v08(); virtual void __stdcall v09(); virtual void __stdcall v0a();
    virtual void __stdcall v0b(); virtual void __stdcall v0c(); virtual void __stdcall v0d();
    virtual void __stdcall v0e(); virtual void __stdcall v0f(); virtual void __stdcall v10();
    virtual void __stdcall v11(); virtual void __stdcall v12(); virtual void __stdcall v13();
    virtual void __stdcall v14(); virtual void __stdcall v15(); virtual void __stdcall v16();
    virtual void __stdcall v17(); virtual void __stdcall v18(); virtual void __stdcall v19();
    virtual void __stdcall v1a(); virtual void __stdcall v1b(); virtual void __stdcall v1c();
    virtual void __stdcall v1d(); virtual void __stdcall v1e(); virtual void __stdcall v1f();
    virtual void __stdcall v20(); virtual void __stdcall v21(); virtual void __stdcall v22();
    virtual void __stdcall v23(); virtual void __stdcall v24(); virtual void __stdcall v25();
    virtual void __stdcall v26(); virtual void __stdcall v27(); virtual void __stdcall v28();
    virtual void __stdcall v29(); virtual void __stdcall v2a(); virtual void __stdcall v2b();
    virtual void __stdcall v2c(); virtual void __stdcall v2d(); virtual void __stdcall v2e();
    virtual void __stdcall v2f(); virtual void __stdcall v30(); virtual void __stdcall v31();
    virtual void __stdcall v32(); virtual void __stdcall v33(); virtual void __stdcall v34();
    virtual void __stdcall v35(); virtual void __stdcall v36(); virtual void __stdcall v37();
    virtual void __stdcall v38(); virtual void __stdcall v39(); virtual void __stdcall v3a();
    virtual void __stdcall v3b(); virtual void __stdcall v3c(); virtual void __stdcall v3d();
    virtual void __stdcall v3e(); virtual void __stdcall v3f(); virtual void __stdcall v40();
    virtual void __stdcall v41(); virtual void __stdcall v42(); virtual void __stdcall v43();
    virtual void __stdcall v44(); virtual void __stdcall v45(); virtual void __stdcall v46();
    virtual void __stdcall v47(); virtual void __stdcall v48(); virtual void __stdcall v49();
    virtual void __stdcall v4a(); virtual void __stdcall v4b(); virtual void __stdcall v4c();
    virtual void __stdcall v4d(); virtual void __stdcall v4e(); virtual void __stdcall v4f();
    virtual void __stdcall v50(); virtual void __stdcall v51(); virtual void __stdcall v52();
    virtual void __stdcall v53(); virtual void __stdcall v54(); virtual void __stdcall v55();
    virtual void __stdcall v56(); virtual void __stdcall v57(); virtual void __stdcall v58();
    virtual void __stdcall v59(); virtual void __stdcall v5a(); virtual void __stdcall v5b();
    virtual void __stdcall v5c(); virtual void __stdcall v5d(); virtual void __stdcall v5e();
    virtual void __stdcall v5f(); virtual void __stdcall v60(); virtual void __stdcall v61();
    virtual void __stdcall v62(); virtual void __stdcall v63(); virtual void __stdcall v64();
    virtual void __stdcall v65(); virtual void __stdcall v66(); virtual void __stdcall v67();
    virtual void __stdcall v68(); virtual void __stdcall v69(); virtual void __stdcall v6a();
    virtual void __stdcall v6b(); virtual void __stdcall v6c(); virtual void __stdcall v6d();
    virtual void __stdcall v6e(); virtual void __stdcall v6f(); virtual void __stdcall v70();
    virtual void __stdcall v71(); virtual void __stdcall v72(); virtual void __stdcall v73();
    virtual void __stdcall v74();
    // src: GUESS (confidence: low)
    virtual Interface_0079a360* __stdcall GetInterface();  // +0x1d4
};
// src: GUESS (confidence: low)
class Game_0079a360
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    virtual void __stdcall v08(); virtual void __stdcall v09(); virtual void __stdcall v0a();
    virtual void __stdcall v0b(); virtual void __stdcall v0c(); virtual void __stdcall v0d();
    virtual void __stdcall v0e(); virtual void __stdcall v0f(); virtual void __stdcall v10();
    virtual void __stdcall v11(); virtual void __stdcall v12(); virtual void __stdcall v13();
    virtual void __stdcall v14(); virtual void __stdcall v15(); virtual void __stdcall v16();
    virtual void __stdcall v17(); virtual void __stdcall v18(); virtual void __stdcall v19();
    virtual void __stdcall v1a(); virtual void __stdcall v1b(); virtual void __stdcall v1c();
    virtual void __stdcall v1d(); virtual void __stdcall v1e(); virtual void __stdcall v1f();
    virtual void __stdcall v20(); virtual void __stdcall v21(); virtual void __stdcall v22();
    virtual void __stdcall v23(); virtual void __stdcall v24(); virtual void __stdcall v25();
    virtual void __stdcall v26(); virtual void __stdcall v27();
    // src: GUESS (confidence: low)
    virtual void __stdcall Reset();  // +0xa0
    virtual void __stdcall v29(); virtual void __stdcall v2a(); virtual void __stdcall v2b();
    virtual void __stdcall v2c(); virtual void __stdcall v2d(); virtual void __stdcall v2e();
    virtual void __stdcall v2f(); virtual void __stdcall v30(); virtual void __stdcall v31();
    virtual void __stdcall v32(); virtual void __stdcall v33(); virtual void __stdcall v34();
    virtual void __stdcall v35(); virtual void __stdcall v36(); virtual void __stdcall v37();
    virtual void __stdcall v38(); virtual void __stdcall v39(); virtual void __stdcall v3a();
    virtual void __stdcall v3b(); virtual void __stdcall v3c(); virtual void __stdcall v3d();
    virtual void __stdcall v3e(); virtual void __stdcall v3f();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetLoaded(int iLoaded);  // +0x100
};
// src: GUESS (confidence: low) [0x006c7ec0]
Lent_0079a360<PreGame_0079a360> CreatePreGame_0079a360();
// src: GUESS (confidence: low) [0x006c7ea0]
Lent_0079a360<Dll_0079a360> CreateDll_0079a360();
// src: GUESS (confidence: low) [0x006c7f30]
Lent_0079a360<Game_0079a360> CreateGame_0079a360();
// src: GUESS (confidence: low)
class Folders_004964f0
{
public:
    // src: GUESS (confidence: low) [0x00477420]
    const wchar_t* GetFolder(int iFolder);
};
// src: GUESS (confidence: low)
class Screen_004d0c00
{
public:
    // src: GUESS (confidence: low) [0x004c9240]
    void EndGame(bool bEnd);
};
// src: GUESS (confidence: low)
class Class_0051e6d0
{
public:
    // src: GUESS (confidence: low) [0x00665520]
    void SetVal(char cValue);
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac000[0x30];              // src: GUESS (confidence: low)
    Folders_004964f0 m_kFolders;     // src: GUESS (confidence: low)
    char m_ac031[0x8f];              // src: GUESS (confidence: low)
    Screen_004d0c00* m_pkMenu;       // +0xc0, src: GUESS (confidence: low)
    int m_ai0c4[3];                  // src: GUESS (confidence: low)
    Class_0051e6d0* m_pkLoading;     // +0xd0, src: GUESS (confidence: low)
    char m_ac0d4[0x61c];             // src: GUESS (confidence: low)
    Screen_004d0c00* m_pkScreen;     // +0x6f0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
class Settings_007afda0;
// src: GUESS (confidence: low)
class Owner_007afda0
{
public:
    // src: GUESS (confidence: low) [0x00492d00]
    Settings_007afda0* GetSettings();
};
// src: GUESS (confidence: low)
struct GameReader_0079a360
{
    // src: GUESS (confidence: low) [0x0079a5f0]
    bool ReadGame(Stream_0079a360* pkStream);

    bool m_bFirst;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NetHost_0079a360
{
public:
    // src: GUESS (confidence: low) [0x007d37d0]
    void SetTimeout_007d37d0(float fSeconds);
    // src: GUESS (confidence: low) [0x007d96b0]
    void Frame_007d96b0(float fSeconds);
};
extern NetHost_0079a360* g_pkNetHost_0079a360;  // src: GUESS (confidence: low) [0x02c712e4]
// src: GUESS (confidence: low)
class FCriticalSection
{
public:
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
};
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x004ae7e0]
    long* PushMessage71();

    int m_ai00[13];            // src: GUESS (confidence: low)
    FCriticalSection m_kLock;  // +0x34, src: GUESS (confidence: low)
    int m_ai38[5];             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageHandlers_02895780
{
    int m_iCurrent;  // src: GUESS (confidence: low)
};
extern MessageHandlers_02895780 g_kMessageHandlers_02895780;  // src: GUESS (confidence: low) [0x02895780]
extern MessageQueue_005d9d50 g_akQueues_004aed70[];           // src: GUESS (confidence: low) [0x02896388]
// src: GUESS (confidence: low)
class Starter_0079a360
{
public:
    // src: GUESS (confidence: low) [0x004adb80]
    void Start();
};
// src: GUESS (confidence: low) [0x004ad6c0]
Starter_0079a360* GetStarter_0079a360();

// src: GUESS (confidence: low)
class Settings_0079a360
{
public:
    // src: GUESS (confidence: low) [0x0079a360]
    void SaveResync(Stream_0079a360* pkStream);
    // src: GUESS (confidence: low) [0x0079a8b0]
    bool Read(Stream_0079a360* pkStream);
    // src: GUESS (confidence: low) [0x0079bc80]
    bool Restart(Stream_0079a360* pkStream);

    int m_iKind;  // src: GUESS (confidence: low)
};

void Settings_0079a360::SaveResync(Stream_0079a360* pkStream)
{
    Path_0079a360 kUnused;
    Path_0079a360 kFolder;
    Folders_004964f0& kFolders = g_pEngineOwner_0076c1c0->m_kFolders;
    kFolder.Assign(kFolders.GetFolder(5));
    WideText_0079a360 strFile;
    Room_0079a360 kRoom(strFile);
    strFile.Format(L"AutoSave_Resync%s", GetSaveFileExtension());
    Path_0079a360 kPath(kFolder);
    kPath.Append(strFile.m_wszText);
    pkStream->Rewind();
    const int iSize = pkStream->GetSize();
    if (iSize != 0)
    {
        File_0079a360 kFile;
        if (kFile.Open(kPath.c_str(), 2, 0, 0))
        {
            void* pData = operator new(iSize, 1, ".\\App\\Serialization\\cvSerializer.cpp", 0x2ae, 8, 0);
            pkStream->ReadAll(pData);
            kFile.Write(iSize, pData);
            FStringFree(pData);
            (Path_0079a360&)g_kLastSave_0079a360 = kPath;
            pkStream->Rewind();
        }
    }
}

bool Settings_0079a360::Read(Stream_0079a360* pkStream)
{
    const int iGameType = CreatePreGame_0079a360()->GetGameType();
    Settings_007afda0* pSettings = ((Owner_007afda0*)g_pEngineOwner_0076c1c0)->GetSettings();
    if (pSettings)
        CreatePreGame_0079a360()->SetSettings(pSettings);
    CreatePreGame_0079a360()->SetGameType(iGameType);
    SaveHeader_0079a360 kHeader;
    if (!kHeader.Read(*pkStream))
        return false;
    CreatePreGame_0079a360()->Read(pkStream, kHeader.GetVersion() >= 7);
    if (m_iKind != 2 && m_iKind != 3 && !pkStream->IsAtEnd())
    {
        GameReader_0079a360 kReader;
        kReader.m_bFirst = false;
        Text_0079a360 strError;
        if (m_iKind == 1)
            kReader.m_bFirst = true;
        if (!kReader.ReadGame(pkStream))
        {
            CreatePreGame_0079a360()->SetGameType(iGameType);
            return false;
        }
    }
    else
    {
        Owner_0079a360<PreGame_0079a360> pkPreGame(CreatePreGame_0079a360());
        for (int i = 0; i < 63; ++i)
        {
            pkPreGame->SetSlotStatus(i, pkPreGame->GetSlotStatus(i));
            pkPreGame->SetSlotClaim(i, pkPreGame->GetSlotClaim(i));
        }
    }
    return true;
}

bool Settings_0079a360::Restart(Stream_0079a360* pkStream)
{
    if (g_pEngineOwner_0076c1c0->m_pkScreen == g_pEngineOwner_0076c1c0->m_pkMenu)
    {
        g_pEngineOwner_0076c1c0->m_pkMenu->EndGame(true);
        CreatePreGame_0079a360()->SetQuiet(1);
    }
    g_pEngineOwner_0076c1c0->m_pkLoading->SetVal(1);
    CreateDll_0079a360()->GetInterface()->Close();
    if (!Read(pkStream))
        return false;
    Holder_0079a360<PreGame_0079a360> pkPreGame(CreatePreGame_0079a360());
    if (pkPreGame->IsHotSeat() || !pkPreGame->GetGameType())
    {
        pkPreGame->SetOption(g_szSimultaneous_009a7524, 0);
        pkPreGame->SetOption(g_szDynamic_009a7544, 0);
        pkPreGame->SetOption(g_szPitboss_009a7560, 0);
    }
    if (CreatePreGame_0079a360()->IsReady())
    {
        g_kLastSave_0079a360.Reset();
        if (CreatePreGame_0079a360()->IsResync())
            SaveResync(pkStream);
        CreatePreGame_0079a360()->SetLoading(1);
        g_pkNetHost_0079a360->SetTimeout_007d37d0(30.0f);
        g_pkNetHost_0079a360->Frame_007d96b0(0.0f);
        Holder_0079a360<Game_0079a360> pkGame(CreateGame_0079a360());
        pkGame->Reset();
        pkGame->SetLoaded(1);
        g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iCurrent].PushMessage71();
        g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iCurrent].m_kLock.Leave();
        GetStarter_0079a360()->Start();
    }
    return true;
}
