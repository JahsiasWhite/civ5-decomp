// c5d-cflags: -/EHsc
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low) [0x00408ff0]
struct ModsDatabase_00408ff0
{
    unsigned char m_pad[0x3c];
    Database::Connection m_db;

    // src: GUESS (confidence: low) [0x00408ff0]
    bool HasActivatedModProperty(const char* szName, const char* szValue);
};

bool ModsDatabase_00408ff0::HasActivatedModProperty(const char* szName, const char* szValue)
{
    bool bResult = false;
    Database::Results kResults(0);
    if (m_db.Execute(kResults, "select 1 from mods inner join ModProperties on Mods.ModID = ModProperties.ModID and Mods.Version = ModProperties.Version where Mods.Activated = 1 and ModProperties.Name = ? and ModProperties.Value = ? LIMIT 1", -1))
    {
        kResults.Bind(1, szName, -1, false);
        kResults.Bind(2, szValue, -1, false);
        if (kResults.Step())
            bResult = true;
    }
    return bResult;
}
