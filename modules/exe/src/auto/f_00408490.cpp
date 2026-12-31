// c5d-cflags: -/EHsc +/GS- +/Oy-
// c5d-review: the exported caller only stands in for the real one (0x00407f90), so the linker picks the calling convention.
// Opens the mods database at a path. A missing one, or one of another version, is deleted and made anew.
#include <windows.h>
#include "FMemory.h"
#include "Database/Connection.h"
#include "Database/Results.h"

// Takes the messages of the mods database.
// src: GUESS (confidence: medium) [0x00a15fa0]
class ModsLogger_00408490 : public Database::IDatabaseLogger
{
public:
    // src: GUESS (confidence: medium) [0x0040a700]
    virtual ~ModsLogger_00408490();
    // src: GUESS (confidence: medium) [0x00414a80]
    virtual void LogMessage(const char* szMessage, int iLevel);
};

// src: GUESS (confidence: low)
class ModsDatabase_00407f90
{
public:
    // src: GUESS (confidence: medium) [0x00408490]
    bool OpenDatabase(const wchar_t* wszPath);
    unsigned char m_pad[0x3c];
    Database::Connection m_kDatabase;  // +0x3c, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct ModsDatabase_00408610;
// Makes the database's file and its tables.
// src: GUESS (confidence: low) [0x00408610]
bool __stdcall CreateModsDatabase_00408610(ModsDatabase_00408610* pMods, const wchar_t* wszPath);

bool ModsDatabase_00407f90::OpenDatabase(const wchar_t* wszPath)
{
    bool bCreate = true;
    m_kDatabase.SetLogger(FNEW(ModsLogger_00408490));
    if (GetFileAttributesW(wszPath) != INVALID_FILE_ATTRIBUTES)
    {
        char szPath[256] = {0};
        WideCharToMultiByte(CP_UTF8, 0, wszPath, -1, szPath, sizeof(szPath), NULL, NULL);
        if (m_kDatabase.Open(szPath, 0x10002))
        {
            Database::Results kResults(0);
            if (m_kDatabase.Execute(kResults, "SELECT Value from ModSystemSettings where Name = 'Version'", -1)
                && kResults.Step() && kResults.GetInt(0) == 14)
            {
                bCreate = false;
            }
            else
            {
                kResults.Release();
                m_kDatabase.Close();
            }
        }
    }
    if (bCreate)
    {
        if (!DeleteFileW(wszPath) && GetLastError() != ERROR_FILE_NOT_FOUND)
            return false;
        if (!CreateModsDatabase_00408610((ModsDatabase_00408610*)this, wszPath))
            return false;
    }
    return true;
}

// src: GUESS (confidence: low)
__declspec(dllexport) bool OpenCaller_00408490(ModsDatabase_00407f90* pMods, const wchar_t* wszPath)
{
    return pMods->OpenDatabase(wszPath);
}
