// Whether a global object is there and on.
// src: GUESS (confidence: low)
struct Object_006c9340
{
    char m_ac00[138];  // src: GUESS (confidence: low)
    bool m_bOn;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Object_006c9340* g_pkObject_006c9340;

// src: GUESS (confidence: low) [0x006c9340]
int IsOn_006c9340()
{
    return g_pkObject_006c9340 && g_pkObject_006c9340->m_bOn;
}
