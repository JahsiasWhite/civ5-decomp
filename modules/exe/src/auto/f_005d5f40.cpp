// c5d-cflags: -/EHsc -/GL
// Gives the strategic view's scene the twenty colours that it tells things apart by.

// src: GUESS (confidence: low) [0x00a2dd08]
extern const unsigned int g_auiColours_00a2dd08[20];

// src: GUESS (confidence: low)
struct Colour_005d5f40
{
    // src: GUESS (confidence: low)
    __forceinline Colour_005d5f40() : r(0.0f), g(0.0f), b(0.0f) {}
    // src: GUESS (confidence: low)
    __forceinline void Set(unsigned int ui)
    {
        r = (unsigned char)(ui >> 24);
        g = (unsigned char)(ui >> 16);
        b = (unsigned char)(ui >> 8);
    }
    // src: GUESS (confidence: low)
    __forceinline void operator/=(float f)
    {
        r /= f;
        g /= f;
        b /= f;
    }

    float r;  // src: GUESS (confidence: low)
    float g;  // src: GUESS (confidence: low)
    float b;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Scene_005dbc10
{
public:
    // src: GUESS (confidence: low) [0x00459970]
    void SetColours_00459970(const Colour_005d5f40* pkColours, unsigned int uiCount);
};
// src: GUESS (confidence: low)
class Banners_005dbc10
{
public:
    // src: GUESS (confidence: low) [0x005d5f40]
    void SetColours_005d5f40();

private:
    char m_ac0000[0x28];      // src: GUESS (confidence: low)
    Scene_005dbc10 m_kScene;  // src: GUESS (confidence: low)
};

void Banners_005dbc10::SetColours_005d5f40()
{
    Colour_005d5f40 akColours[20];
    for (unsigned int ui = 0; ui < 20; ++ui)
    {
        akColours[ui].Set(g_auiColours_00a2dd08[ui]);
        akColours[ui] /= 255.0f;
    }
    m_kScene.SetColours_00459970(akColours, 20);
}
