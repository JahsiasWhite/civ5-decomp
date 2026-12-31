// c5d-cflags: -/EHsc -/GL
// Writes a Lua error to Lua's log.

// src: GUESS (confidence: low)
class LogFile_004a0ea0
{
public:
    // src: GUESS (confidence: low) [0x00468160]
    void WriteText(const char* szText);
};
// src: GUESS (confidence: low)
class LogFileMgr_0042f320
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual LogFile_004a0ea0* GetLog(const char* szName, int iUnk1, int iUnk2);
};
// src: GUESS (confidence: medium) [0x00468360]
LogFileMgr_0042f320* GetLogFileMgr_0042f320();

// src: GUESS (confidence: low)
struct LuaMessage_00776170
{
    const char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaLogger_00776170
{
public:
    // src: GUESS (confidence: low) [0x00776170]
    void OnMessage(const LuaMessage_00776170& kMessage);
};

void LuaLogger_00776170::OnMessage(const LuaMessage_00776170& kMessage)
{
    const char* szText = kMessage.m_szText;
    GetLogFileMgr_0042f320()->GetLog("Lua.log", 0, 0)->WriteText(szText);
}
