// Registers a handler under its name.
// src: GUESS (confidence: low) [0x0079ed40]
void Handle_0079ede0();
// src: GUESS (confidence: low) [0x009a7d14]
extern const char g_szName_0079ede0[];
// src: GUESS (confidence: low) [0x007aa5f0]
void __stdcall Register_0079ede0(const char* szName, void (*pfnHandle)());

// src: GUESS (confidence: low) [0x0079ede0]
bool RegisterHandler_0079ede0()
{
    Register_0079ede0(g_szName_0079ede0, Handle_0079ede0);
    return true;
}
