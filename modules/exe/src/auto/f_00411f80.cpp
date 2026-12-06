// c5d-cflags: -/EHsc
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low) [0x00411f80]
struct ModsDatabase_00411f80
{
    unsigned char m_pad[0x3c];
    Database::Connection m_db;
};

// src: GUESS (confidence: low) [0x00411f80]
struct ModsQuery_00411f80
{
    unsigned char m_pad[0x4c];
    ModsDatabase_00411f80* m_pDb;

    // src: GUESS (confidence: low) [0x00411f80]
    bool HasMod(const char* szModID);
};

bool ModsQuery_00411f80::HasMod(const char* szModID)
{
    Database::Connection& kDb = m_pDb->m_db;
    bool bResult = false;
    Database::Results kResults(0);
    if (kDb.Execute(kResults, "Select count(*) from Mods where ModID = ? LIMIT 1", -1))
    {
        kResults.Bind(1, szModID, -1, false);
        if (kResults.Step())
            bResult = kResults.GetInt(0) > 0;
    }
    return bResult;
}
