// c5d-cflags: -/EHsc
// Sets up the pieces of the terrain: keeps the colours of the kinds and the folder, then loads all of the pieces.
#include <string.h>

// src: GUESS (confidence: low)
class Terrain_00515910
{
public:
    // src: GUESS (confidence: low) [0x0051ab90]
    void Load_0051ab90(const char* szFolder, const unsigned int* puiColours, unsigned int uiColours);
    // src: GUESS (confidence: low) [0x0051a470]
    void LoadPieces_0051a470(const char* szFolder);

    char m_ac000[0x10];               // src: GUESS (confidence: low)
    unsigned int m_auiColours[0x40];  // src: GUESS (confidence: low)
    unsigned int m_uiColours;         // src: GUESS (confidence: low)
    char m_ac114[0x94];               // src: GUESS (confidence: low)
    char m_szFolder[0x104];           // src: GUESS (confidence: low)
};

void Terrain_00515910::Load_0051ab90(const char* szFolder, const unsigned int* puiColours, unsigned int uiColours)
{
    memcpy(m_auiColours, puiColours, uiColours * sizeof(unsigned int));
    m_uiColours = uiColours;
    strcpy(m_szFolder, szFolder);
    LoadPieces_0051a470(szFolder);
}
