// c5d-cflags: -/EHsc
// Marks the state that this object looks after as changed.

// src: GUESS (confidence: low)
struct State_005b86c0
{
    char m_ac00[0x1a];  // src: GUESS (confidence: low)
    bool m_bChanged;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Watcher_005b86c0
{
public:
    // src: GUESS (confidence: low) [0x005b86c0]
    void OnChange(int iArg);

    int m_ai00[13];  // src: GUESS (confidence: low)
    State_005b86c0* m_pkState;  // src: GUESS (confidence: low)
};

void Watcher_005b86c0::OnChange(int)
{
    m_pkState->m_bChanged = true;
}
