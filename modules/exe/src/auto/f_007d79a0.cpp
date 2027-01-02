// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-pch: string
// Hosts a multiplayer game: opens the network for the kind of game and, if the pre-game names a save, reads it from the
// Steam cloud or the disk, uses the content it asks for and takes over its settings.
#include <intrin.h>
#include <list>
#include <string>
#include <vector>

// src: GUESS (confidence: low)
struct Id_007d79a0
{
    int m_ai[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffer_007d79a0;
// src: GUESS (confidence: low)
class Log_007d79a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused000();
    // src: GUESS (confidence: low)
    virtual void __cdecl Write(const char* szFormat, ...);
};
// src: GUESS (confidence: low)
class Logs_007d79a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused000();
    // src: GUESS (confidence: low)
    virtual void Unused004();
    // src: GUESS (confidence: low)
    virtual void Unused008();
    // src: GUESS (confidence: low)
    virtual Log_007d79a0* GetLog(const char* szName, int iFlags, int iUnknown);
};
// src: GUESS (confidence: low) [0x00468360]
Logs_007d79a0* GetLogs_007d79a0();
// src: COMMUNITY (Steamworks SDK)
class ISteamRemoteStorage
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused000();
    // src: GUESS (confidence: low)
    virtual int FileRead(const char* szFile, void* pData, int iSize);
    // src: GUESS (confidence: low)
    virtual void Unused008();
    // src: GUESS (confidence: low)
    virtual void Unused00c();
    // src: GUESS (confidence: low)
    virtual void Unused010();
    // src: GUESS (confidence: low)
    virtual void Unused014();
    // src: GUESS (confidence: low)
    virtual bool FileExists(const char* szFile);
    // src: GUESS (confidence: low)
    virtual void Unused01c();
    // src: GUESS (confidence: low)
    virtual int GetFileSize(const char* szFile);
};
// src: EXE (import) [0x00939e4c]
extern "C" __declspec(dllimport) ISteamRemoteStorage* SteamRemoteStorage();
// A block of memory to read from.
// src: GUESS (confidence: low)
class Stream_007d79a0
{
public:
    // src: GUESS (confidence: low) [0x0047e410]
    Stream_007d79a0();
    // src: GUESS (confidence: low) [0x0047e450]
    ~Stream_007d79a0();
    // src: GUESS (confidence: low) [0x0047e6b0]
    void Open(int iSize, char* pcData, bool bOwn);
    // src: GUESS (confidence: low) [0x0048ed20]
    void* GetData() const;
    // src: GUESS (confidence: low) [0x0047e790]
    void Rewind();
    // src: GUESS (confidence: low) [0x0047e750]
    bool IsAtEnd();

    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class File_007d79a0
{
public:
    // src: GUESS (confidence: low) [0x00484f20]
    File_007d79a0();
    // src: GUESS (confidence: low) [0x00484fa0]
    ~File_007d79a0();
    // src: GUESS (confidence: low) [0x00484d40]
    bool Open(const wchar_t* wszPath, int iMode, int iShare, int iFlags);
    // src: GUESS (confidence: low) [0x00484ee0]
    unsigned int GetSize();
    // src: GUESS (confidence: low) [0x00484e10]
    unsigned int Read(unsigned int uiSize, void* pData);

    int m_ai00[6];  // src: GUESS (confidence: low)
};
// Where a save is.
// src: GUESS (confidence: low)
class Save_007d79a0
{
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Save_007d79a0();
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* GetPath() const;

    int m_ai00[0x86];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d6df0]
Save_007d79a0 FindSave_007d79a0(const char* szName);
// One piece of the content that a save asks for.
// src: GUESS (confidence: low)
class Package_007d79a0
{
public:
    // src: GUESS (confidence: low) [0x00797040]
    Id_007d79a0 GetId() const;

    int m_ai00[0x85];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SaveHeader_007d79a0
{
public:
    // src: GUESS (confidence: low) [0x00797b00]
    SaveHeader_007d79a0();
    // src: GUESS (confidence: low) [0x00797c70]
    ~SaveHeader_007d79a0();
    // src: GUESS (confidence: low) [0x007992e0]
    bool Read(Stream_007d79a0& kStream);
    // src: GUESS (confidence: low) [0x00797080]
    int GetVersion() const;
    // src: GUESS (confidence: low) [0x00797090]
    const std::vector<Package_007d79a0>& GetPackages() const;

    int m_ai00[33];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Used_007d79a0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};
// src: GUESS (confidence: low)
class PreGame_007d79a0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused030();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue034(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall ClearPackages();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused074();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused078();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused080();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused084();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused088();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused090();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused094();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused098();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0ec();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f0();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue0f4(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0fc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused100();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused104();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused108();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetSaveName();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused110();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused114();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused118();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused120();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused124();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused128();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused130();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused134();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused138();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused13c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused140();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused144();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused148();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused14c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused150();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused154();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused158();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused15c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused160();
    // src: GUESS (confidence: low)
    virtual void __stdcall ReadSettings(Stream_007d79a0* pkStream, bool bNew);
    // src: GUESS (confidence: low)
    virtual void __stdcall ReadSlots(Stream_007d79a0* pkStream, bool bNew);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused16c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused170();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused174();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused178();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused17c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused180();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused184();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused188();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused18c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused190();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused194();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused198();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused19c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetValue1bc(int iPlayer, int iValue);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetPackage(const Id_007d79a0& kId, bool bAllowed);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1ec();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1fc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused200();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused204();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused208();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused20c();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetValue210(int iValue);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused214();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused218();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused21c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused220();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused224();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused228();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused22c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused230();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused234();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetInternet(bool bInternet);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetValue23c(int iPlayer, int iValue);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused240();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused244();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused248();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetText24c(const std::string& strText);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused250();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetMapSeed(unsigned int uiSeed);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused258();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused25c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused260();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused264();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused268();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused26c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused270();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused274();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused278();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused27c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused280();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused284();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused288();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused28c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused290();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused294();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused298();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused29c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b0();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetReady(int iPlayer, int iReady);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSyncSeed(unsigned int uiSeed);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2e4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2e8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2ec();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2f0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2f4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2f8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2fc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused300();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused304();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused308();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused30c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused310();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused314();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused318();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused31c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused320();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused324();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSaveKind();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSave(const char* szName, int iKind);
    // src: GUESS (confidence: low)
    virtual Used_007d79a0* __stdcall GetUsedPackages();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused334();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetUsedPackages(int iPlayer, Used_007d79a0* pkPackages);
};
// What the game's libraries hand out: whoever takes it over empties it.
template <class T>
// src: GUESS (confidence: low)
class Lent_007d79a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Lent_007d79a0()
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
template <class T>
// src: GUESS (confidence: low)
class Handle_007d79a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Handle_007d79a0(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline Handle_007d79a0(const Lent_007d79a0<T>& k) : m_pk(const_cast<Lent_007d79a0<T>&>(k).Take()) {}
    // src: GUESS (confidence: low)
    __forceinline ~Handle_007d79a0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ec0]
Lent_007d79a0<PreGame_007d79a0> GetPreGame_007d79a0();

// src: GUESS (confidence: low)
struct Result_007d79a0
{
    int m_ai[17];  // src: GUESS (confidence: low)
};
// Built in f_00409860.cpp, so this is only declared here.
// src: LIB [0x00409860]
template <> void std::list<Result_007d79a0>::_Tidy();
// src: GUESS (confidence: low)
class Keys_007d79a0
{
public:
    // src: GUESS (confidence: low) [0x006237d0]
    Keys_007d79a0();
    // src: GUESS (confidence: low) [0x00495980]
    ~Keys_007d79a0();
    // src: GUESS (confidence: low) [0x00623800]
    void Add(const Id_007d79a0& kId);

    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Loader_007d79a0
{
public:
    // src: GUESS (confidence: low) [0x007aec20]
    bool HasPackage(const Id_007d79a0& kId);
    // src: GUESS (confidence: low) [0x007b47c0]
    bool Load(Keys_007d79a0* pkKeys, std::list<Result_007d79a0>* pkResults, int iFirst, int iSecond);
};
// src: GUESS (confidence: low)
struct Engine_007d79a0
{
    int m_ai000[687];      // src: GUESS (confidence: low)
    Loader_007d79a0 m_kLoader;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_007d79a0* g_pkEngine_007d79a0;
// src: GUESS (confidence: low)
struct Member_007d79a0
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Address_007d79a0
{
public:
    // src: GUESS (confidence: low) [0x0043ad40]
    Address_007d79a0();
    // src: GUESS (confidence: low) [0x0043ada0]
    ~Address_007d79a0();

    char m_ac00[0x20];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Net_007d79a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused000();
    // src: GUESS (confidence: low)
    virtual void Unused004();
    // src: GUESS (confidence: low)
    virtual void Unused008();
    // src: GUESS (confidence: low)
    virtual void Unused00c();
    // src: GUESS (confidence: low)
    virtual void Unused010();
    // src: GUESS (confidence: low)
    virtual void Unused014();
    // src: GUESS (confidence: low)
    virtual void Unused018();
    // src: GUESS (confidence: low)
    virtual int Host(int iNetwork, int iPort, Address_007d79a0* pkAddress, int iFlags, bool bPrivate);
    // src: GUESS (confidence: low)
    virtual void Unused020();
    // src: GUESS (confidence: low)
    virtual void Unused024();
    // src: GUESS (confidence: low)
    virtual void Unused028();
    // src: GUESS (confidence: low)
    virtual void Unused02c();
    // src: GUESS (confidence: low)
    virtual void Unused030();
    // src: GUESS (confidence: low)
    virtual void Unused034();
    // src: GUESS (confidence: low)
    virtual void Unused038();
    // src: GUESS (confidence: low)
    virtual void Unused03c();
    // src: GUESS (confidence: low)
    virtual void Unused040();
    // src: GUESS (confidence: low)
    virtual void Unused044();
    // src: GUESS (confidence: low)
    virtual void Unused048();
    // src: GUESS (confidence: low)
    virtual void Unused04c();
    // src: GUESS (confidence: low)
    virtual void Unused050();
    // src: GUESS (confidence: low)
    virtual void Unused054();
    // src: GUESS (confidence: low)
    virtual void Unused058();
    // src: GUESS (confidence: low)
    virtual void Unused05c();
    // src: GUESS (confidence: low)
    virtual void Unused060();
    // src: GUESS (confidence: low)
    virtual void Unused064();
    // src: GUESS (confidence: low)
    virtual void Unused068();
    // src: GUESS (confidence: low)
    virtual void Unused06c();
    // src: GUESS (confidence: low)
    virtual void Unused070();
    // src: GUESS (confidence: low)
    virtual void Unused074();
    // src: GUESS (confidence: low)
    virtual void Unused078();
    // src: GUESS (confidence: low)
    virtual void Unused07c();
    // src: GUESS (confidence: low)
    virtual void Unused080();
    // src: GUESS (confidence: low)
    virtual void Unused084();
    // src: GUESS (confidence: low)
    virtual void Unused088();
    // src: GUESS (confidence: low)
    virtual void Unused08c();
    // src: GUESS (confidence: low)
    virtual void Unused090();
    // src: GUESS (confidence: low)
    virtual void Unused094();
    // src: GUESS (confidence: low)
    virtual void Unused098();
    // src: GUESS (confidence: low)
    virtual void Unused09c();
    // src: GUESS (confidence: low)
    virtual void Unused0a0();
    // src: GUESS (confidence: low)
    virtual void Unused0a4();
    // src: GUESS (confidence: low)
    virtual void Unused0a8();
    // src: GUESS (confidence: low)
    virtual void Unused0ac();
    // src: GUESS (confidence: low)
    virtual void Unused0b0();
    // src: GUESS (confidence: low)
    virtual void Unused0b4();
    // src: GUESS (confidence: low)
    virtual void Unused0b8();
    // src: GUESS (confidence: low)
    virtual void Unused0bc();
    // src: GUESS (confidence: low)
    virtual void Unused0c0();
    // src: GUESS (confidence: low)
    virtual void Unused0c4();
    // src: GUESS (confidence: low)
    virtual void Unused0c8();
    // src: GUESS (confidence: low)
    virtual void Unused0cc();
    // src: GUESS (confidence: low)
    virtual void Unused0d0();
    // src: GUESS (confidence: low)
    virtual void Unused0d4();
    // src: GUESS (confidence: low)
    virtual void Unused0d8();
    // src: GUESS (confidence: low)
    virtual void Unused0dc();
    // src: GUESS (confidence: low)
    virtual void Unused0e0();
    // src: GUESS (confidence: low)
    virtual void Unused0e4();
    // src: GUESS (confidence: low)
    virtual void Unused0e8();
    // src: GUESS (confidence: low)
    virtual void Unused0ec();
    // src: GUESS (confidence: low)
    virtual void Unused0f0();
    // src: GUESS (confidence: low)
    virtual void Unused0f4();
    // src: GUESS (confidence: low)
    virtual void Unused0f8();
    // src: GUESS (confidence: low)
    virtual void Unused0fc();
    // src: GUESS (confidence: low)
    virtual void Unused100();
    // src: GUESS (confidence: low)
    virtual void Unused104();
    // src: GUESS (confidence: low)
    virtual void Unused108();
    // src: GUESS (confidence: low)
    virtual void Unused10c();
    // src: GUESS (confidence: low)
    virtual void Unused110();
    // src: GUESS (confidence: low)
    virtual void Unused114();
    // src: GUESS (confidence: low)
    virtual void Unused118();
    // src: GUESS (confidence: low)
    virtual void Unused11c();
    // src: GUESS (confidence: low)
    virtual void Unused120();
    // src: GUESS (confidence: low)
    virtual Member_007d79a0* GetLocal();
};
// A text made from a plain one.
// src: GUESS (confidence: low)
class Text_007d79a0 : public std::string
{
public:
    // src: GUESS (confidence: low) [0x00493020]
    Text_007d79a0(const char* szText);
};
// src: GUESS (confidence: low)
class NameText_007d79a0 : public std::string
{
public:
    // src: GUESS (confidence: low) [0x006c8f80]
    bool IsEmptyOrNull() const;
};
// src: EXE [0x009c0eca]
extern const char g_szEmpty_009c0eca[];
// src: EXE [0x009c0ecb]
extern const char g_szEmpty_009c0ecb[];
// src: GUESS (confidence: low) [0x007d35d0]
void LoadAsserts_007d79a0();
// src: GUESS (confidence: low)
class Session_007d79a0
{
public:
    // src: GUESS (confidence: low) [0x007d79a0]
    int Host(int iKind);
    // src: GUESS (confidence: low) [0x007d36a0]
    void OpenNet();
    // src: GUESS (confidence: low) [0x007d7090]
    void Disconnect(int iReason);
    // src: GUESS (confidence: low)
    __forceinline int GetLocalPlayer() const { return m_pkNet ? m_pkNet->GetLocal()->m_iPlayer : -1; }

    Net_007d79a0* m_pkNet;     // src: GUESS (confidence: low)
    char m_ac004[0x144];  // src: GUESS (confidence: low)
    bool m_bNetwork;      // src: GUESS (confidence: low)
};

int Session_007d79a0::Host(int iKind)
{
    int eResult = 4;
    GetLogs_007d79a0()->GetLog("init_host.log", 0, 0)->Write("Multiplayer Init(Host)\n");
    if (m_pkNet == 0)
    {
        OpenNet();
        if (m_pkNet)
        {
            const bool bPrivate = iKind == 3 || iKind == 4;
            Address_007d79a0 kAddress;
            int iNetwork = 0;
            if (iKind == 1)
            {
                iNetwork = 1;
                LoadAsserts_007d79a0();
            }
            else if (iKind == 2 || iKind == 3 || iKind == 4)
            {
                iNetwork = 2;
                LoadAsserts_007d79a0();
            }
            eResult = m_pkNet->Host(iNetwork, 0xf268, &kAddress, 0, bPrivate);
            if (eResult == 1)
            {
                m_bNetwork = iKind != 0;
                if (m_bNetwork)
                {
                    bool bHasSave;
                    bool bRead = false;
                    bool bLoaded = false;
                    SaveHeader_007d79a0 kHeader;
                    Stream_007d79a0 kStream;
                    {
                        Handle_007d79a0<PreGame_007d79a0> kPreGame(GetPreGame_007d79a0());
                        bHasSave = !static_cast<const NameText_007d79a0&>(kPreGame->GetSaveName()).IsEmptyOrNull();
                        if (bHasSave)
                        {
                            const std::string strName = kPreGame->GetSaveName();
                            if (kPreGame->GetSaveKind() == 1)
                            {
                                ISteamRemoteStorage* pkStorage = SteamRemoteStorage();
                                if (pkStorage->FileExists(strName.c_str()))
                                {
                                    const int iSize = pkStorage->GetFileSize(strName.c_str());
                                    kStream.Open(iSize, 0, true);
                                    if (pkStorage->FileRead(strName.c_str(), kStream.GetData(), iSize) == iSize)
                                        bRead = true;
                                }
                            }
                            else
                            {
                                File_007d79a0 kFile;
                                Save_007d79a0 kSave = FindSave_007d79a0(strName.c_str());
                                if (kFile.Open(kSave.GetPath(), 1, 0, 0))
                                {
                                    const unsigned int uiSize = kFile.GetSize();
                                    kStream.Open(uiSize, 0, true);
                                    if (kFile.Read(uiSize, kStream.GetData()) == uiSize)
                                        bRead = true;
                                }
                            }
                            if (bRead && kHeader.Read(kStream))
                            {
                                kPreGame->ReadSlots(&kStream, kHeader.GetVersion() >= 7);
                                bLoaded = true;
                            }
                        }
                    }
                    if (bLoaded)
                    {
                        Keys_007d79a0 kKeys;
                        {
                            Handle_007d79a0<PreGame_007d79a0> kPreGame(GetPreGame_007d79a0());
                            kPreGame->ClearPackages();
                            const std::vector<Package_007d79a0>& kPackages = kHeader.GetPackages();
                            for (std::vector<Package_007d79a0>::const_iterator it = kPackages.begin(); it != kPackages.end(); ++it)
                            {
                                Loader_007d79a0& kLoader = g_pkEngine_007d79a0->m_kLoader;
                                if (kLoader.HasPackage(it->GetId()))
                                {
                                    kKeys.Add(it->GetId());
                                    kPreGame->SetPackage(it->GetId(), true);
                                }
                            }
                            Handle_007d79a0<Used_007d79a0> kUsed(kPreGame->GetUsedPackages());
                            kPreGame->SetUsedPackages(GetLocalPlayer(), kUsed.m_pk);
                        }
                        Loader_007d79a0& kLoader = g_pkEngine_007d79a0->m_kLoader;
                        std::list<Result_007d79a0> kResults;
                        kLoader.Load(&kKeys, &kResults, 1, 0);
                        Handle_007d79a0<PreGame_007d79a0> kPreGame(GetPreGame_007d79a0());
                        kStream.Rewind();
                        if (kHeader.Read(kStream))
                        {
                            const std::string strName = GetPreGame_007d79a0()->GetSaveName();
                            const int iSaveKind = GetPreGame_007d79a0()->GetSaveKind();
                            kPreGame->ReadSettings(&kStream, kHeader.GetVersion() >= 7);
                            if (kStream.IsAtEnd())
                            {
                                kPreGame->SetSave(g_szEmpty_009c0eca, 0);
                                kPreGame->SetMapSeed((unsigned int)__rdtsc() | 0x1000);
                                kPreGame->SetSyncSeed(~(unsigned int)__rdtsc() | 0x1000);
                            }
                            else
                            {
                                const char* szName = strName.c_str();
                                kPreGame->SetSave(szName, iSaveKind);
                            }
                            kPreGame->SetInternet(iNetwork == 2);
                            kPreGame->SetValue210(0);
                            for (int i = 0; i < 64; ++i)
                            {
                                kPreGame->SetValue1bc(i, kPreGame->GetValue034(i));
                                kPreGame->SetValue23c(i, kPreGame->GetValue0f4(i));
                                kPreGame->SetReady(i, 0);
                            }
                        }
                    }
                    else if (bHasSave)
                    {
                        Handle_007d79a0<PreGame_007d79a0> kPreGame(GetPreGame_007d79a0());
                        const Text_007d79a0 strText(g_szEmpty_009c0ecb);
                        kPreGame->SetText24c(strText);
                    }
                }
            }
            else
                Disconnect(1);
        }
    }
    return eResult;
}
