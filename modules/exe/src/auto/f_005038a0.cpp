// c5d-cflags: -/EHsc
// Makes the units larger or smaller, for a test.

#define MIN_005038a0(a, b) ((a) < (b) ? (a) : (b))
#define MAX_005038a0(a, b) ((a) > (b) ? (a) : (b))

// src: GUESS (confidence: low)
class Overlay_00502bf0
{
public:
    // src: GUESS (confidence: low) [0x005038a0]
    void OnScale_005038a0(const int* piLarger);
    // src: GUESS (confidence: low) [0x00502bf0]
    void UpdateCounts();

    int m_ai00[20144];       // src: GUESS (confidence: low)
    unsigned int m_uiScale;  // src: GUESS (confidence: low)
};

void Overlay_00502bf0::OnScale_005038a0(const int* piLarger)
{
    if (*piLarger != 0)
        m_uiScale = MIN_005038a0(m_uiScale + 5, 500);
    else
        m_uiScale = MAX_005038a0(m_uiScale - 5, 10);
    UpdateCounts();
}
