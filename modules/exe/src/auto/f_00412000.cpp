// c5d-cflags: -/EHsc
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low) [0x00412000]
struct ModsDatabase_00412000
{
    unsigned char m_pad[0x3c];
    Database::Connection m_db;
};

// src: GUESS (confidence: low) [0x00412000]
struct ModsQuery_00412000
{
    unsigned char m_pad[0x4c];
    ModsDatabase_00412000* m_pDb;

    // src: GUESS (confidence: low) [0x00412000]
    bool HasModVersion(const char* szModID, int iVersion);
};

bool ModsQuery_00412000::HasModVersion(const char* szModID, int iVersion)
{
    Database::Connection& kDb = m_pDb->m_db;
    bool bResult = false;
    Database::Results kResults(0);
    if (kDb.Execute(kResults, "Select count(*) from Mods where ModID = ? and Version = ? LIMIT 1", -1))
    {
        kResults.Bind(1, szModID, -1, false);
        if (kResults.Step())
            bResult = kResults.GetInt(0) > 0;
    }
    return bResult;
}
