// Moves the menu's zoom one step.
// src: GUESS (confidence: low)
class Object_0051bc70
{
public:
    // src: GUESS (confidence: low) [0x0051bc70]
    void OnZoom(int iDirection, int);
    // src: GUESS (confidence: low) [0x0051b800]
    void Update();
};
// src: GUESS (confidence: low) [0x00c164c8]
extern unsigned int g_uiZoom_0051bc70;

void Object_0051bc70::OnZoom(int iDirection, int)
{
    int iStep = 1;
    if (iDirection == -1)
        iStep = -1;
    unsigned int uiZoom = g_uiZoom_0051bc70 + iStep;
    if (uiZoom < 1)
        uiZoom = 1;
    g_uiZoom_0051bc70 = uiZoom;
    Update();
}
