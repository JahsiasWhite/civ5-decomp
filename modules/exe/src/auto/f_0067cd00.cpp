// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// The name under which the UI manager shows up in a log.

// src: EXE [0x00972064]
extern const char g_szUI_00972064[];
// src: GUESS (confidence: low)
struct LogBuf77d020;
// src: GUESS (confidence: low) [0x0077d020]
void f_0077d020(LogBuf77d020** ppLog, const char* szFormat, ...);
// src: GUESS (confidence: low)
class UIManager_0067c9e0
{
public:
    // src: GUESS (confidence: low) [0x0067cd00]
    void PrintName(LogBuf77d020** ppLog);
};
// src: GUESS (confidence: low) [0x0067cd00]
void UIManager_0067c9e0::PrintName(LogBuf77d020** ppLog)
{
    f_0077d020(ppLog, g_szUI_00972064);
}
