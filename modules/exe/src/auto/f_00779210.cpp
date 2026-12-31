// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Lua: copies the newest automatic save into one of the ten places for saves that the player has in the Steam cloud,
// and writes into a log what became of it.
#include <string.h>
#include "LuaApi.h"

// Texts that the program holds more than once.
extern const char g_szLogName_009a094c[];  // src: EXE [0x009a094c]
extern const char g_szAttempt_009a095c[];  // src: EXE [0x009a095c]
extern const char g_szCloudSave_009a09a8[];  // src: EXE [0x009a09a8]
extern const char g_szFileName_009a09c0[];  // src: EXE [0x009a09c0]
extern const char g_szQuotaMet_009a09d8[];  // src: EXE [0x009a09d8]
extern const char g_szNoQuota_009a09fc[];  // src: EXE [0x009a09fc]
extern const char g_szNoStorage_009a0a24[];  // src: EXE [0x009a0a24]
extern const char g_szNoStream_009a0a50[];  // src: EXE [0x009a0a50]
extern const char g_szSuccess_009a0aec[];  // src: EXE [0x009a0aec]
extern const char g_szFailure_009a0af8[];  // src: EXE [0x009a0af8]
extern const char g_szInvalidSlot_009a0ad8[];  // src: EXE [0x009a0ad8]
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new[](unsigned int uiSize, const char* szFile, int iLine, int iPoolType, int iPoolTag);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x004af290]
void Format_007747f0(char* szTo, const char* szFormat, ...);
// src: GUESS (confidence: low)
class PreGame_00779210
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
    virtual void __stdcall v2f();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsHotSeat();  // +0xc0
    virtual void __stdcall v31(); virtual void __stdcall v32(); virtual void __stdcall v33();
    virtual void __stdcall v34();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsMultiplayer();  // +0xd4
};
// What the functions that find an object give back: the caller lets it go, or takes it over.
// src: GUESS (confidence: low)
template <class T>
class Lent_00779210
{
public:
    // src: GUESS (confidence: low)
    Lent_00779210(const Lent_00779210& k);
    // src: GUESS (confidence: low)
    __forceinline ~Lent_00779210()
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
// Holds what it took over for as long as it is in use.
// src: GUESS (confidence: low)
template <class T>
class Holder_00779210
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_00779210(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline Holder_00779210(const Lent_00779210<T>& k) : m_pk(const_cast<Lent_00779210<T>&>(k).Take()) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_00779210() { m_pk->Release(); }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ec0]
Lent_00779210<PreGame_00779210> CreatePreGame_00779210();
// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004d6a90]
    Path_004b2050();
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b2050();
    // src: GUESS (confidence: low) [0x004d69e0]
    Path_004b2050& operator=(const Path_004b2050& kOther);
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
    int m_ai000[0x86];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0079bf00]
Path_004b2050 FindNewestSave_0079bf00();
// src: GUESS (confidence: low) [0x0079c100]
Path_004b2050 FindNewestSave_0079c100();
// src: GUESS (confidence: low)
class LogFile_0042f320
{
public:
    virtual void Write(const char* szFormat, ...);  // src: GUESS (confidence: low)
    virtual void V01();                             // src: GUESS (confidence: low)
    virtual void V02();                             // src: GUESS (confidence: low)
    virtual void Error(const char* szFormat, ...);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LogFileMgr_0042f320
{
public:
    virtual void Unused00();  // src: GUESS (confidence: low)
    virtual void Unused01();  // src: GUESS (confidence: low)
    virtual void Unused02();  // src: GUESS (confidence: low)
    virtual LogFile_0042f320* GetLog(const char* szName, int iFlags, int iUnknown);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00468360]
LogFileMgr_0042f320* GetLogFileMgr_0042f320();
// src: GUESS (confidence: low)
class File_0046cc20
{
public:
    // src: GUESS (confidence: low) [0x0046cc20]
    File_0046cc20(const wchar_t* szName, int iMode, int i2, int i3);
    virtual void V00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00461dd0]
    int OpenWide(const wchar_t* wszName, int iMode, unsigned int uiFirst, unsigned int uiSecond);
    // src: GUESS (confidence: low) [0x00464630]
    int Read(void* pTo, unsigned int uiSize);
    // src: GUESS (confidence: low) [0x00482880]
    int GetSize() const;

    int m_ai04[0x8c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class File_00779210 : public File_0046cc20
{
public:
    // src: GUESS (confidence: low)
    __forceinline File_00779210() : File_0046cc20(0, 1, 0, 0)
    {
        m_i238 = 0;
        m_i23c = 0;
        m_i234 = 0;
    }
    // src: GUESS (confidence: low) [0x0045a1c0]
    ~File_00779210();
    virtual void V00();  // src: GUESS (confidence: low)

    int m_i234;  // src: GUESS (confidence: low)
    int m_i238;  // src: GUESS (confidence: low)
    int m_i23c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ISteamRemoteStorage
{
public:
    // src: GUESS (confidence: low)
    virtual bool FileWrite(const char* szFile, const void* pData, int iSize);  // +0x0
    virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06();
    virtual void v07();
    // src: GUESS (confidence: low)
    virtual int GetFileSize(const char* szFile);  // +0x20
    virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c();
    // src: GUESS (confidence: low)
    virtual bool GetQuota(int* piTotal, int* piAvailable);  // +0x34
};
// src: LIB (Steam)
extern "C" __declspec(dllimport) ISteamRemoteStorage* SteamRemoteStorage();

// src: EXE [0x00779210]
int lCopyLastAutoSaveToSteamCloud(lua_State* L)
{
    bool bDone = false;
    int iSlot = lua_tointeger(L, 1);
    Path_004b2050 kPath;
    if (CreatePreGame_00779210()->IsMultiplayer())
        kPath = FindNewestSave_0079bf00();
    else if (!CreatePreGame_00779210()->IsHotSeat())
        kPath = FindNewestSave_0079c100();
    const wchar_t* wszPath = kPath.c_str();
    if (wszPath && (int)wcslen(wszPath) > 0)
    {
        LogFile_0042f320* pkLog = GetLogFileMgr_0042f320()->GetLog(g_szLogName_009a094c, 0, 0);
        pkLog->Write(g_szAttempt_009a095c, iSlot);
        if (iSlot >= 1 && iSlot <= 10)
        {
            File_00779210 kFile;
            if (kFile.OpenWide(wszPath, 1, 0, 0) == 0)
            {
                unsigned int uiSize = kFile.GetSize();
                if (uiSize != 0 && uiSize <= 0x400000)
                {
                    char* pData = new (".\\App\\LuaSupport\\cvLuaSteamLibrary.cpp", 473, 8, 0) char[uiSize];
                    if (pData)
                    {
                        if (kFile.Read(pData, uiSize) == uiSize)
                        {
                            char acName[64] = "";
                            Format_007747f0(acName, g_szCloudSave_009a09a8, iSlot);
                            pkLog->Write(g_szFileName_009a09c0, acName);
                            ISteamRemoteStorage* pkStorage = SteamRemoteStorage();
                            if (pkStorage)
                            {
                                int iTotal = 0;
                                int iAvailable = 0;
                                if (pkStorage->GetQuota(&iTotal, &iAvailable))
                                {
                                    int iExisting = pkStorage->GetFileSize(acName);
                                    if (iExisting - uiSize + iAvailable > 0)
                                        bDone = pkStorage->FileWrite(acName, pData, uiSize);
                                    else
                                        pkLog->Error(g_szQuotaMet_009a09d8);
                                }
                                else
                                    pkLog->Error(g_szNoQuota_009a09fc);
                            }
                            else
                                pkLog->Error(g_szNoStorage_009a0a24);
                        }
                        else
                            pkLog->Error(g_szNoStream_009a0a50);
                        FStringFree(pData);
                    }
                    else
                        pkLog->Error("Unable to allocate file buffer (%i)", uiSize);
                }
                else
                    pkLog->Error("File is an unusual size (%i)", uiSize);
            }
            else
                pkLog->Error("Unable to open source file");
        }
        else
            pkLog->Error(g_szInvalidSlot_009a0ad8, iSlot);
        pkLog->Write(bDone ? g_szSuccess_009a0aec : g_szFailure_009a0af8);
        lua_pushboolean(L, bDone);
    }
    else
        lua_pushboolean(L, false);
    return 1;
}
