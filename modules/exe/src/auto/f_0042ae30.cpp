// Asks for the matchmaking interface and gives nothing.
extern "C" __declspec(dllimport) void* __cdecl SteamMatchmaking();  // src: GUESS (confidence: low)
// src: GUESS (confidence: low)
class Object_0042ae30
{
public:
    // src: GUESS (confidence: low) [0x0042ae30]
    int Get(int);
};

int Object_0042ae30::Get(int)
{
    SteamMatchmaking();
    return 0;
}
