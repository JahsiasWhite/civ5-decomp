// c5d-cflags: -/EHsc -/GL
// Gets the forests ready: their buffers, their settings, the models and the tiles.
struct Buffers_004dd3c0;
// src: GUESS (confidence: low)
class Renderer_004dd3c0
{
public:
    // src: GUESS (confidence: low) [0x00823180]
    Buffers_004dd3c0* CreateBuffers(int iVertices, int iIndices, int iBytes, int iFlags);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004dd3c0* g_pkTextures_0044d0f0;

// src: GUESS (confidence: low)
class Pool_00599d70
{
public:
    // src: GUESS (confidence: low) [0x00599d70]
    void Init();
};
// src: GUESS (confidence: low)
class Forests_00596410
{
public:
    // src: GUESS (confidence: low) [0x00596410]
    void ReadSettings();
};
// src: GUESS (confidence: low)
class FeatureArt_00595910
{
public:
    // src: GUESS (confidence: low) [0x00595910]
    void SetDefaultFileNames();
};
// src: GUESS (confidence: low)
class Layout_00599ee0
{
public:
    // src: GUESS (confidence: low) [0x00599080]
    void MakeMeshes_00599080();
};
// src: GUESS (confidence: low)
class Forest_00597d00
{
public:
    // src: GUESS (confidence: low) [0x00597d00]
    void LoadTiles();
};

// src: GUESS (confidence: low)
struct List_0059b710
{
    int m_iData;   // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int m_iMax;    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_00599de0
{
public:
    // src: GUESS (confidence: low) [0x0059b710]
    void Start_0059b710();
    // The original doesn't pass the object: the function doesn't use it.
    // src: GUESS (confidence: low) [0x0059b3b0]
    static void LoadModels_0059b710();

private:
    Buffers_004dd3c0* m_pkBuffers;  // +0x00, src: GUESS (confidence: low)
    List_0059b710 m_akLists[3];     // +0x04, src: GUESS (confidence: low)
    char m_ac28[0x190];
    Pool_00599d70 m_kPool;          // +0x1b8, src: GUESS (confidence: low)
};

void Object_00599de0::Start_0059b710()
{
    m_pkBuffers = g_pkTextures_0044d0f0->CreateBuffers(0x4000, 0x2000, 0x100000, 0);
    m_kPool.Init();
    int* const piThird = &m_akLists[2].m_iCount;
    m_akLists[0].m_iCount = 0;
    m_akLists[1].m_iCount = 0;
    *piThird = 0;
    ((Forests_00596410*)this)->ReadSettings();
    ((FeatureArt_00595910*)this)->SetDefaultFileNames();
    LoadModels_0059b710();
    ((Layout_00599ee0*)this)->MakeMeshes_00599080();
    ((Forest_00597d00*)this)->LoadTiles();
}
