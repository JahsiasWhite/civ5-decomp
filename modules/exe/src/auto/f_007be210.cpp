// Passes a fixed value on to the host.
// src: GUESS (confidence: low)
class Host_007be210
{
public:
    // src: GUESS (confidence: low) [0x007d30c0]
    void Call(int iValue);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_007be210* g_pkHost_007be210;

// src: GUESS (confidence: low) [0x007be210]
void __stdcall Call_007be210(int)
{
    g_pkHost_007be210->Call(1);
}
