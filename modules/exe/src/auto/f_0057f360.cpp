// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Draws those pieces of a scene that have all wanted marks and none of the unwanted ones: first those of the models, then the
// ones that a list keeps in the order in which they have to be drawn.

// src: GUESS (confidence: low)
struct Range_0057df80
{
    int m_i00;
    unsigned short m_usMarks;   // +0x04, src: GUESS (confidence: low)
    char m_ac06[0x1a];
    unsigned int m_uiFirst;     // +0x20, src: GUESS (confidence: low)
    unsigned int m_uiEnd;       // +0x24, src: GUESS (confidence: low)
    char m_ac28[0x18];
};
// src: GUESS (confidence: low)
struct Package_0057df80;
// src: GUESS (confidence: low)
struct RangeVector_0057f360
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_pkEnd - m_pkFirst; }

    int m_i00;
    Range_0057df80* m_pkFirst;  // src: GUESS (confidence: low)
    Range_0057df80* m_pkEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Mesh_0057f360
{
    char m_ac00[0x1c];
    RangeVector_0057f360 m_kRanges;  // +0x1c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Skin_0057f360
{
    char m_ac00[0x20];
    const Range_0057df80* m_akRanges;  // +0x20, src: GUESS (confidence: low)
    char m_ac24[0xc];
    Package_0057df80* m_pkPackages;    // +0x30, src: GUESS (confidence: low)
    int m_i34;
    const char* m_pcConstants;         // +0x38, src: GUESS (confidence: low)
    int m_i3c;
    const unsigned int* m_puiMeshes;   // +0x40, src: GUESS (confidence: low)
    int m_ai44[2];
    const Mesh_0057f360* m_pkMesh;     // +0x4c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Model_0057f360
{
    char m_ac00[0x10];
    Skin_0057f360 m_kSkin;  // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Scene_005845b0
{
    char m_ac00[0xc];
    Model_0057f360** m_ppkModels;  // +0x0c, src: GUESS (confidence: low)
    unsigned int m_uiModels;       // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Sorted_0057f360
{
    const Range_0057df80* m_pkRange;  // src: GUESS (confidence: low)
    Package_0057df80* m_pkPackages;   // src: GUESS (confidence: low)
    const char* m_pcConstants;        // src: GUESS (confidence: low)
    const unsigned int* m_puiMeshes;  // src: GUESS (confidence: low)
    unsigned int m_uiMeshes;          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct SortedList_0057f360
{
    Sorted_0057f360* m_akItems;  // src: GUESS (confidence: low)
    unsigned int m_uiItems;      // src: GUESS (confidence: low)
    int m_i08;
};

// src: GUESS (confidence: low)
class Renderer_005845b0
{
public:
    // src: GUESS (confidence: low) [0x0057f360]
    void DrawPass_0057f360(const Scene_005845b0* pkScene, unsigned int uiWanted, int iPass, unsigned int uiUnwanted,
                           bool bBack,
                           short sTexture);
    // src: GUESS (confidence: low) [0x0057e1f0]
    void DrawRange_0057f360(const Range_0057df80* pkRange, Package_0057df80* pkPackages, const char* pcConstants,
                            int iPass,
                            const unsigned int* puiMeshes, unsigned int uiMeshes, bool bBack, short sTexture);

private:
    char m_ac0000[0x5fac];
    SortedList_0057f360 m_kBackToFront;  // +0x5fac, src: GUESS (confidence: low)
    SortedList_0057f360 m_kFrontToBack;  // +0x5fb8, src: GUESS (confidence: low)
};

void Renderer_005845b0::DrawPass_0057f360(const Scene_005845b0* pkScene, unsigned int uiWanted, int iPass,
                                          unsigned int uiUnwanted, bool bBack, short sTexture)
{
    const unsigned int uiModels = pkScene->m_uiModels;
    const unsigned int uiNever = uiUnwanted | 1;
    for (unsigned int ui = 0; ui < uiModels; ++ui)
    {
        const Skin_0057f360* pkSkin = &pkScene->m_ppkModels[ui]->m_kSkin;
        Package_0057df80* pkPackages = pkSkin->m_pkPackages;
        const char* pcConstants = pkSkin->m_pcConstants;
        const unsigned int* puiMeshes = pkSkin->m_puiMeshes;
        const unsigned int uiRanges = pkSkin->m_pkMesh->m_kRanges.size();
        for (unsigned int uiRange = 0; uiRange < uiRanges; ++uiRange)
        {
            const Range_0057df80* pkRange = &pkSkin->m_akRanges[uiRange];
            const unsigned int uiMarks = pkRange->m_usMarks;
            if ((uiMarks & uiWanted) == uiWanted && (uiMarks & uiNever) == 0)
                DrawRange_0057f360(pkRange, pkPackages, pcConstants, iPass, puiMeshes + pkRange->m_uiFirst,
                                   pkRange->m_uiEnd - pkRange->m_uiFirst, bBack, sTexture);
        }
    }
    const SortedList_0057f360* pkList = bBack ? &m_kBackToFront : &m_kFrontToBack;
    for (unsigned int ui = 0; ui < pkList->m_uiItems; ++ui)
    {
        const Sorted_0057f360& kItem = pkList->m_akItems[ui];
        const unsigned int uiMarks = kItem.m_pkRange->m_usMarks;
        if ((uiMarks & uiWanted) == uiWanted && (uiMarks & uiUnwanted) == 0)
            DrawRange_0057f360(kItem.m_pkRange, kItem.m_pkPackages, kItem.m_pcConstants, iPass, kItem.m_puiMeshes,
                               kItem.m_uiMeshes, bBack, sTexture);
    }
}
