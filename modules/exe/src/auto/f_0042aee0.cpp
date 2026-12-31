// Gives an empty text.
extern "C" __declspec(dllimport) void* __cdecl SteamMatchmaking();  // src: GUESS (confidence: low)
// src: GUESS (confidence: low) [0x00a13f97]
extern const char g_szEmpty_0042aee0[];
// src: GUESS (confidence: low)
class Text_0042aee0
{
public:
    // src: GUESS (confidence: low) [0x004218f0]
    Text_0042aee0(const char* szText);
    // src: GUESS (confidence: low)
    Text_0042aee0(const Text_0042aee0& kOther);
private:
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0042aee0
{
public:
    // src: GUESS (confidence: low) [0x0042aee0]
    Text_0042aee0 GetText(int);
};

Text_0042aee0 Object_0042aee0::GetText(int)
{
    SteamMatchmaking();
    return Text_0042aee0(g_szEmpty_0042aee0);
}
