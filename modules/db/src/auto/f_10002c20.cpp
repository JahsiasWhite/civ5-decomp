// c5d-cflags: -/EHsc +/GS- -/GL
#include "Database/Connection.h"
#include "Database/Results.h"
#include "sqlite3_api.h"

// src: GUESS [0x10001b20] (confidence: high)
int FormatBuf_10001b20(char* dst, const char* fmt, ...);

// src: GUESS (confidence: low)
class ConnectionExt_10002900 {
public:
    // src: GUESS [0x10002900] (confidence: medium)
    bool CheckCode(int code);

    // Reads through these two accessors, not the members directly, give the original's
    // register order in PrepareCommand below.
    // src: GUESS (confidence: medium)
    sqlite3* GetDatabase() const { return m_pDb; }
    // src: GUESS (confidence: medium)
    Database::IDatabaseLogger* GetLogger() const { return m_pLogger; }
    // src: GUESS (confidence: medium)
    void LogMessage(const char* szMessage) const {
        if (GetLogger() != 0) {
            GetLogger()->LogMessage(szMessage, 0);
        }
    }
    // src: GUESS (confidence: medium)
    void LogError(const char* szMessage) const {
        if (GetLogger() != 0) {
            GetLogger()->LogMessage(szMessage, 2);
        }
    }

private:
    // src: GUESS (confidence: high)
    sqlite3* m_pDb;             // +0x00
    char m_pad04[0x74];         // +0x04
    // src: GUESS (confidence: high)
    Database::IDatabaseLogger* m_pLogger; // +0x78
};

// Compiles SQL text into the command's statement; true when it is ready to run.
// src: GUESS [0x10002c20] (confidence: high)
bool PrepareCommand_10002c20(Database::Command* pCmd, const char* szSQL, int iLength) {
    ConnectionExt_10002900* pConnection = (ConnectionExt_10002900*)pCmd->connection;
    if (pConnection != 0) {
        if (pCmd->stmt == 0) {
            int iCode = sqlite3_prepare_v2(pConnection->GetDatabase(), szSQL, iLength, &pCmd->stmt, 0);
            if (((ConnectionExt_10002900*)pCmd->connection)->CheckCode(iCode) && pCmd->stmt != 0) {
                return true;
            }
            char szMessage[512];
            FormatBuf_10001b20(szMessage, "In Query - %s", szSQL);
            ((ConnectionExt_10002900*)pCmd->connection)->LogMessage(szMessage);
        } else {
            pConnection->LogError("Command must be released prior to reuse.");
        }
    }
    return false;
}
