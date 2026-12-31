// c5d-cflags: -/EHsc -/GL
// Calls the handler of a command that has no arguments.

// src: GUESS (confidence: low)
struct CommandArgs_0079da40;

// src: GUESS (confidence: low) [0x0079db30]
void __stdcall InvokeCommand_0079db30(void* pfnHandler, CommandArgs_0079da40* pArgs)
{
    ((void (__stdcall*)())pfnHandler)();
}
