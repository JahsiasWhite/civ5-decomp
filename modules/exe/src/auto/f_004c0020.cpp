// Sets the filter for a mode.
// src: GUESS (confidence: low)
struct Device_004c0020
{
    char m_ac00[132];  // src: GUESS (confidence: low)
    int m_i84;  // src: GUESS (confidence: low)
    char m_ac88[4];  // src: GUESS (confidence: low)
    int m_i8c;  // src: GUESS (confidence: low)
    char m_ac90[56];  // src: GUESS (confidence: low)
    int m_ic8;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Device_004c0020* g_pkDevice_004c0020;
// src: GUESS (confidence: low)
class Object_004c0020
{
public:
    // src: GUESS (confidence: low) [0x004c0020]
    void OnMode(int, int iMode);
};

void Object_004c0020::OnMode(int, int iMode)
{
    int iFilter;
    switch (iMode)
    {
        case 2: iFilter = 1;
        break;
        case 3: iFilter = 2;
        break;
        default: iFilter = 0;
        break;
    }
    g_pkDevice_004c0020->m_i84 = iFilter;
    g_pkDevice_004c0020->m_i8c = iFilter;
    g_pkDevice_004c0020->m_ic8 = iFilter;
}
