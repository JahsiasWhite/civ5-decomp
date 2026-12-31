// Virtual slot 29: checks whether the turn slice is over, then runs the host's frame; the object itself isn't used.

// src: GUESS (confidence: low) [0x007caf60]
void CheckTurnSlice_007caf60();

// src: GUESS (confidence: low)
class Host_007d96b0
{
public:
    // src: GUESS (confidence: low) [0x007d96b0]
    void Frame(float fTime);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_007d96b0* g_pHost_004976c0;

// src: GUESS (confidence: low) [0x0093e8c0]
class Object_0049fb00
{
public:
    // src: GUESS (confidence: low) [0x0049fbf0]
    void UpdateHost_0049fbf0(float fTime);
};

void Object_0049fb00::UpdateHost_0049fbf0(float fTime)
{
    CheckTurnSlice_007caf60();
    g_pHost_004976c0->Frame(fTime);
}
