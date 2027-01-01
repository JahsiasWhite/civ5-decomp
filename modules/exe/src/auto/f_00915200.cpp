// c5d-cflags: +/GL -/EHsc
// Passes a finished message on: to Granny's log file, and to the program's own callback.

// Called for each message: level, source, file, line, text and the program's own value.
// src: GUESS (confidence: medium)
typedef void (*Callback_00915200)(int iLevel, int iSource, const char* szFile, int iLine, const char* szMessage,
                                  void* pUserData);

extern "C"
{
    // src: GUESS (confidence: medium) [0x05f006a0]
    extern Callback_00915200 g_val_0606fc00;
    // src: GUESS (confidence: medium) [0x05f006a4]
    extern void* g_val_0606fc04;
}

// The log file's name; empty if there is none.
// src: GUESS (confidence: medium) [0x06027150]
extern char g_szLogFileName_06027150[];
// Off while a message is written to the log file, so that an error there isn't logged too.
// src: GUESS (confidence: medium) [0x00b48c98]
extern bool g_bLogToFile_00b48c98;
// The message that is being written, with its file and line in front.
// src: GUESS (confidence: medium) [0x05eff660]
extern char g_acMessage_05eff660[4096];

// Adds a line to the end of a file.
// src: GUESS (confidence: medium) [0x00923350]
bool AppendLine_00923350(const char* szFileName, const char* szText);

// src: GUESS (confidence: medium) [0x00915200]
void SendMessage_00915200(int iLevel, int iSource, const char* szFile, int iLine, int iTextStart)
{
    if (g_szLogFileName_06027150[0] && g_bLogToFile_00b48c98)
    {
        g_bLogToFile_00b48c98 = false;
        AppendLine_00923350(g_szLogFileName_06027150, g_acMessage_05eff660);
        g_bLogToFile_00b48c98 = true;
    }
    if (g_val_0606fc00)
        g_val_0606fc00(iLevel, iSource, szFile, iLine, &g_acMessage_05eff660[iTextStart], g_val_0606fc04);
}
