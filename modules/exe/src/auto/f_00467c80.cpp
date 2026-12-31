// Tells whether logging is on. The flag is global, so the log manager itself isn't read.

// src: GUESS (confidence: low) [0x00b41b2f]
extern bool g_bPending_00468420;

// src: SDK
class FLogFileMgr
{
public:
    // src: SDK [0x00467c80]
    bool IsLoggingEnabled();
};

bool FLogFileMgr::IsLoggingEnabled()
{
    return g_bPending_00468420;
}
