// c5d-cflags: -/EHsc -/GL +/GS-
// What the game does for the actions that a mod's description names: finding the mod's DLL, and changing the databases
// from a file of the mod.
#include <string.h>
#include <windows.h>
#include "Database/Connection.h"
#include "Database/Results.h"

// Texts that the game has more than once.
// src: EXE [0x009ac568]
extern const char g_szOnGetDLLPath_009ac568[];
// src: EXE [0x009ac608]
extern const char g_szOnModActivated_009ac608[];
// src: EXE [0x009ac62c]
extern const char g_szXml_009ac62c[];
// src: EXE [0x009ac634]
extern const char g_szSql_009ac634[];

// src: GUESS (confidence: low)
class Obj_00414960
{
public:
    // src: GUESS (confidence: low) [0x00414960]
    unsigned int GetValue() const;
};
// src: GUESS (confidence: low)
class Obj_0048d4a0
{
public:
    // src: GUESS (confidence: low) [0x0048d4a0]
    unsigned int GetValue() const;
};
// src: GUESS (confidence: low)
class ValueAt4_00414970
{
public:
    // src: GUESS (confidence: low) [0x00414970]
    unsigned int Get(int iIndex) const;
};
// The mod that acts, its version and the texts of its action.
// src: GUESS (confidence: low)
class ActionValues_007b6880
{
public:
    // src: GUESS (confidence: low)
    __forceinline const char* GetMod() const { return (const char*)((const Obj_00414960*)this)->GetValue(); }
    // src: GUESS (confidence: low)
    __forceinline int GetVersion() const { return ((const Obj_0048d4a0*)this)->GetValue(); }
    // src: GUESS (confidence: low)
    __forceinline const char* GetText(int iText) const { return (const char*)((const ValueAt4_00414970*)this)->Get(iText); }
};
// src: GUESS (confidence: low)
struct PathResource_004d6c60
{
    // src: GUESS (confidence: low) [0x00496290]
    ~PathResource_004d6c60();
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* GetPath() const;

    char m_ac000[0x218];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d6df0]
PathResource_004d6c60 MakePath_004d6df0(const char* szPath);
// src: GUESS (confidence: low)
class Record_004d6980
{
};
// src: GUESS (confidence: low)
class RecordOwner_007aeba0
{
public:
    // src: GUESS (confidence: low) [0x007aeba0]
    bool SetRecord(const Record_004d6980& kRecord);
};
// src: GUESS (confidence: low)
class ModsDatabase_00408170
{
public:
    char m_ac000[0x3c];              // src: GUESS (confidence: low)
    Database::Connection m_kDatabase;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class DLLAction_007b6880
{
public:
    // src: GUESS (confidence: low) [0x007b6880]
    bool Run(ModsDatabase_00408170* pkMods, const char* szEvent, const ActionValues_007b6880& kValues);

    int m_i00;                       // src: GUESS (confidence: low)
    RecordOwner_007aeba0* m_pOwner;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Timer_007b6880
{
public:
    // src: GUESS (confidence: low) [0x004d6fc0]
    Timer_007b6880(const char* szName, int iKind);
    // src: GUESS (confidence: low) [0x004d7080]
    ~Timer_007b6880();

    char m_ac000[0x120];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004ac940]
void FormatBuffer256(char* szBuffer, const char* szFormat, ...);
// src: GUESS (confidence: low)
struct Archive_007b6a20
{
};
// src: GUESS (confidence: low)
class Loader_007b6a20
{
public:
    // src: GUESS (confidence: low) [0x007b6a20]
    bool Load(Archive_007b6a20* pArchive, int iMod, int iFile, const wchar_t* szFile);
};
// src: GUESS (confidence: low)
struct Record_007b6ad0
{
};
// src: GUESS (confidence: low)
class SqlWriter_007b6ad0
{
public:
    // src: GUESS (confidence: low) [0x007b6ad0]
    bool Write(Record_007b6ad0* pRecord, int iMod, int iFile, int iName);
};
// src: GUESS (confidence: low)
class Loader_007b6d00
{
public:
    // src: GUESS (confidence: low) [0x007b6d00]
    bool Load(ModsDatabase_00408170* pkMods, const char* szMod, int iVersion, const wchar_t* szFile);
};
// src: GUESS (confidence: low)
class Loader_007b6de0
{
public:
    // src: GUESS (confidence: low) [0x007b6de0]
    bool Load(ModsDatabase_00408170* pkMods, const char* szMod, int iVersion, const wchar_t* szFile);
};
// src: GUESS (confidence: low)
class DatabaseAction_007b6b60
{
public:
    // src: GUESS (confidence: low) [0x007b6b60]
    bool Run(ModsDatabase_00408170* pkMods, const char* szEvent, const ActionValues_007b6880& kValues);
};
// src: GUESS (confidence: low)
class UserDataAction_007b6eb0
{
public:
    // src: GUESS (confidence: low) [0x007b6eb0]
    bool Run(ModsDatabase_00408170* pkMods, const char* szEvent, const ActionValues_007b6880& kValues);
};

bool DLLAction_007b6880::Run(ModsDatabase_00408170* pkMods, const char* szEvent, const ActionValues_007b6880& kValues)
{
    const char* szMod = kValues.GetMod();
    int iVersion = kValues.GetVersion();
    const char* szFile = kValues.GetText(0);
    if (strcmp(szEvent, g_szOnGetDLLPath_009ac568) == 0)
    {
        PathResource_004d6c60 kFile = MakePath_004d6df0(szFile);
        Database::Results kResults;
        if (pkMods->m_kDatabase.Execute(kResults,
            "SELECT EvaluatedPath FROM ModFiles where ModID = ? and Version = ? and Path = ? LIMIT 1", -1))
        {
            kResults.Bind(1, szMod, -1, false);
            kResults.Bind(2, iVersion);
            kResults.Bind(3, kFile.GetUtf8Path(), -1, false);
            if (kResults.Step())
            {
                PathResource_004d6c60 kPath = MakePath_004d6df0(kResults.GetText(0));
                return m_pOwner->SetRecord((const Record_004d6980&)kPath);
            }
        }
    }
    return false;
}

bool DatabaseAction_007b6b60::Run(ModsDatabase_00408170* pkMods, const char* szEvent,
                                  const ActionValues_007b6880& kValues)
{
    const char* szMod = kValues.GetMod();
    int iVersion = kValues.GetVersion();
    const char* szFile = kValues.GetText(0);
    unsigned int uiLength = strlen(szFile);
    if (uiLength < 4)
        return false;
    const char* szExtension = szFile + uiLength - 4;
    char acName[256] = {0};
    FormatBuffer256(acName, "Update Database - %s", szFile);
    Timer_007b6880 kTimer(acName, 0);
    wchar_t awcFile[256] = {0};
    MultiByteToWideChar(CP_UTF8, 0, szFile, -1, awcFile, 256);
    if (_strnicmp(szExtension, ".xml", 4) == 0)
        return ((Loader_007b6a20*)this)->Load((Archive_007b6a20*)pkMods, (int)szMod, iVersion, awcFile);
    if (_strnicmp(szExtension, ".sql", 4) == 0)
        return ((SqlWriter_007b6ad0*)this)->Write((Record_007b6ad0*)pkMods, (int)szMod, iVersion, (int)awcFile);
    return false;
}

bool UserDataAction_007b6eb0::Run(ModsDatabase_00408170* pkMods, const char* szEvent,
                                  const ActionValues_007b6880& kValues)
{
    const char* szMod = kValues.GetMod();
    int iVersion = kValues.GetVersion();
    const char* szFile = kValues.GetText(0);
    if (strcmp(szEvent, g_szOnModActivated_009ac608) == 0 || strcmp(szEvent, "OnCreateModUserData") == 0)
    {
        unsigned int uiLength = strlen(szFile);
        if (uiLength >= 4)
        {
            const char* szExtension = szFile + uiLength - 4;
            wchar_t awcFile[256] = {0};
            MultiByteToWideChar(CP_UTF8, 0, szFile, -1, awcFile, 256);
            if (_strnicmp(szExtension, g_szXml_009ac62c, 4) == 0)
                return ((Loader_007b6d00*)this)->Load(pkMods, szMod, iVersion, awcFile);
            if (_strnicmp(szExtension, g_szSql_009ac634, 4) == 0)
                return ((Loader_007b6de0*)this)->Load(pkMods, szMod, iVersion, awcFile);
        }
    }
    return false;
}
