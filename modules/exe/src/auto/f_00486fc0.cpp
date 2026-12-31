// Whether a global object is there and on.
// src: GUESS (confidence: low)
struct Object_00486fc0
{
    char m_ac00[137];  // src: GUESS (confidence: low)
    bool m_bOn;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060274e0]
extern Object_00486fc0* g_pkObject_00486fc0;

// src: GUESS (confidence: low) [0x00486fc0]
int IsOn_00486fc0()
{
    return g_pkObject_00486fc0 && g_pkObject_00486fc0->m_bOn;
}
