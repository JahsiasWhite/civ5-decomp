// Flips one of the view's options.
// src: GUESS (confidence: low)
class View_004bb570
{
public:
    // src: GUESS (confidence: low) [0x0057d810]
    void Update(bool bFirst, bool bSecond, bool bThird, int iFourth, int iFifth);
};
// src: GUESS (confidence: low) [0x00c27d40]
extern View_004bb570 g_kView_004bb570;
// src: GUESS (confidence: low) [0x00c2dd28]
extern bool g_bFirst_004bb570;
// src: GUESS (confidence: low) [0x00c2dd29]
extern bool g_bSecond_004bb570;
// src: GUESS (confidence: low) [0x00c2dd2a]
extern bool g_bThird_004bb570;
// src: GUESS (confidence: low) [0x00c2dd1c]
extern bool g_bFourth_004bb570;
// src: GUESS (confidence: low)
class Object_004bb570
{
public:
    // src: GUESS (confidence: low) [0x004bb570]
    void OnEvent(int, int);
};

void Object_004bb570::OnEvent(int, int)
{
    g_kView_004bb570.Update(!g_bFirst_004bb570, g_bSecond_004bb570, g_bThird_004bb570, g_bFourth_004bb570, 0);
}
