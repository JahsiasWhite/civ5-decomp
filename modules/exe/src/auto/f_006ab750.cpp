// Makes the object's vertex buffer anew.
// src: GUESS (confidence: low)
class Textures_006ab750
{
public:
    // src: GUESS (confidence: low) [0x0082c280]
    int CreateBuffer(int iStride, int iKind, int iCount);
};
// src: GUESS (confidence: low)
struct Game_006ab750
{
    char m_ac00[1768];  // src: GUESS (confidence: low)
    int m_iVertices;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Game_006ab750* g_pkGame_006ab750;
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_006ab750* g_pkTextures_006ab750;
// src: GUESS (confidence: low)
class Object_006ab750
{
public:
    // src: GUESS (confidence: low) [0x006ab750]
    void Create();
    // src: GUESS (confidence: low) [0x006aaf10]
    void Update();
    // src: GUESS (confidence: low) [0x0069a930]
    void UpdateLayout();
private:
    char m_ac00[276];  // src: GUESS (confidence: low)
    int m_iBuffer;  // src: GUESS (confidence: low)
};

void Object_006ab750::Create()
{
    m_iBuffer = g_pkTextures_006ab750->CreateBuffer(10, 4, g_pkGame_006ab750->m_iVertices);
    Update();
    UpdateLayout();
}
