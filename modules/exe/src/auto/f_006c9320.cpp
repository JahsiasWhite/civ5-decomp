// Whether a global object is there and on.
// src: GUESS (confidence: low)
struct Object_006c9320
{
    char m_ac00[136];  // src: GUESS (confidence: low)
    bool m_bOn;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Object_006c9320* g_pkObject_006c9320;

// src: GUESS (confidence: low) [0x006c9320]
int IsOn_006c9320()
{
    return g_pkObject_006c9320 && g_pkObject_006c9320->m_bOn;
}
