// c5d-cflags: -/EHsc -/GL
// Registers a sound file: checks the path and keeps the name under its hash. Gives the hash back.

// src: GUESS (confidence: low)
class AssetPaths_00625db0
{
public:
    // src: GUESS (confidence: low) [0x00625db0]
    bool CheckPathMacros(const char* szText, unsigned int* puiCount);
};
// src: GUESS (confidence: low)
class Paths_0064ab90;
// src: GUESS (confidence: low) [0x02bf5140]
extern Paths_0064ab90 g_kPaths_0064ab90;
// src: GUESS (confidence: low) [0x0086d2f0]
int HashName_0086d2f0(const char* szName);
// src: GUESS (confidence: low)
class Names_0064ab90
{
public:
    // src: GUESS (confidence: low) [0x00481750]
    void Add(unsigned int uiHash, const char* szText);
};
// src: GUESS (confidence: low)
class Sounds_0078fbb0
{
public:
    // src: GUESS (confidence: low) [0x0078fbb0]
    unsigned int Register(const char* szFile);

    int m_ai000[0x2bc];       // src: GUESS (confidence: low)
    Names_0064ab90 m_kNames;  // src: GUESS (confidence: low)
};

unsigned int Sounds_0078fbb0::Register(const char* szFile)
{
    unsigned int uiHash = 0;
    if (szFile)
    {
        unsigned int uiCount;
        ((AssetPaths_00625db0&)g_kPaths_0064ab90).CheckPathMacros(szFile, &uiCount);
        uiHash = HashName_0086d2f0(szFile);
        if (uiCount != 0)
            m_kNames.Add(uiHash, szFile);
    }
    return uiHash;
}
