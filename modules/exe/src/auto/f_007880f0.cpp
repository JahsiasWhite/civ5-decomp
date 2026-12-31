// c5d-cflags: -/EHsc -/GL
// A handler of the panel: plays the sounds of the city if they are switched on.

// src: GUESS (confidence: low)
class Ambience_00786150
{
public:
    // src: GUESS (confidence: low) [0x00786150]
    void PlayCity();
};
// src: GUESS (confidence: low)
class HandlerSet_0078cbb0
{
public:
    // src: GUESS (confidence: low) [0x007880f0]
    void OnEvent_007880f0(int iArg);

    char m_ac00[0x52];   // src: GUESS (confidence: low)
    bool m_bCity;        // src: GUESS (confidence: low)
};

void HandlerSet_0078cbb0::OnEvent_007880f0(int iArg)
{
    if (m_bCity)
        ((Ambience_00786150*)this)->PlayCity();
}
