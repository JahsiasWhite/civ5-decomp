// c5d-cflags: -/EHsc
// The code the application ends with, for those who only know the engine.

// src: GUESS (confidence: low)
class Application_00492620
{
public:
    // src: GUESS (confidence: low) [0x00492d10]
    int GetExitCode();
};
// src: GUESS (confidence: medium)
struct EngineOwner_0076c1c0;
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;  // src: GUESS (confidence: high) [0x00b49338]

// src: GUESS (confidence: low)
class Engine_0049fba0
{
public:
    // src: GUESS (confidence: low) [0x0049fba0]
    int GetExitCode();
};

int Engine_0049fba0::GetExitCode()
{
    return ((Application_00492620*)g_pEngineOwner_0076c1c0)->GetExitCode();
}
