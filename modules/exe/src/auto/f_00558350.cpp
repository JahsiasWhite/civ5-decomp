// c5d-cflags: -/EHsc -/GL
// Gives a city piece's record its textures: two of its own, the picture of the era, and the shared ones. Clears them
// all if the piece has no texture list.

// src: GUESS (confidence: low) [0x008477c0]
unsigned short LoadTexture_008477c0(const char* szFile, int iFlags, int iUnused);
// The file names: two for all pieces and one for each era.
// src: GUESS (confidence: low) [0x00a2b558]
extern const char* g_szFirst_00a2b558;
// src: GUESS (confidence: low) [0x00a2b55c]
extern const char* g_szSecond_00a2b55c;
// src: GUESS (confidence: low) [0x00a2b560]
extern const char* g_aszIcons_00a2b560[4];
// src: GUESS (confidence: low) [0x00c26864]
extern unsigned short g_usTexture_00c26864;
// src: GUESS (confidence: low) [0x00c16438]
extern unsigned short g_usTexture_00c16438;
// src: GUESS (confidence: low) [0x00c2685c]
extern unsigned short g_usTexture_00c2685c;
// src: GUESS (confidence: low) [0x00c26860]
extern unsigned short g_usTexture_00c26860;
// src: GUESS (confidence: low) [0x00c16410]
extern unsigned short g_usTexture_00c16410;

// src: GUESS (confidence: low)
class Counted_008ec7d0
{
public:
    // src: GUESS (confidence: low) [0x00852260]
    bool HasCount() const;
};
// src: GUESS (confidence: low)
class ParamSource_00852380
{
public:
    // src: GUESS (confidence: low) [0x008524a0]
    int FindTexture(int iSlot);
};
// src: GUESS (confidence: low)
struct Entry_00851380
{
    int m_iKey;                      // src: GUESS (confidence: low)
    ParamSource_00852380 m_kParams;  // +0x04, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_00851380
{
public:
    // src: GUESS (confidence: low) [0x00851380]
    Entry_00851380* Find(int iKey);
};
// src: GUESS (confidence: low)
class Mesh_004fc630;
// src: GUESS (confidence: low)
struct Record_005c4020
{
    char m_ac00[0x18];                 // src: GUESS (confidence: low)
    unsigned short m_ausTextures[16];  // +0x18, src: GUESS (confidence: low)
    char m_ac38[0x14];                 // src: GUESS (confidence: low)
    unsigned short m_ausFlags[16];     // +0x4c, src: GUESS (confidence: low)
    char m_ac6c[0x10];                 // src: GUESS (confidence: low)
    unsigned char m_ucTextures;        // +0x7c, src: GUESS (confidence: low)
    unsigned char m_uc7d;              // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_00559ce0
{
public:
    // src: GUESS (confidence: low) [0x00558350]
    void SetUpMaterial_00558350(Mesh_004fc630* pMesh, Record_005c4020* pMaterial);
    char m_ac0000[0x15dc];  // src: GUESS (confidence: low)
    unsigned int m_uiEra;   // +0x15dc, src: GUESS (confidence: low)
};

void Renderer_00559ce0::SetUpMaterial_00558350(Mesh_004fc630* pMesh, Record_005c4020* pMaterial)
{
    ParamSource_00852380* const pkParams = &((Table_00851380*)this)->Find((int)pMesh)->m_kParams;
    if (pkParams && ((Counted_008ec7d0*)pkParams)->HasCount())
    {
        pMaterial->m_ucTextures = 0;
        for (unsigned int i = 0; i < 2; ++i)
        {
            const char* const szTexture = (const char*)pkParams->FindTexture(i);
            if (szTexture == 0)
            {
                pMaterial->m_ausFlags[i] = 0;
                pMaterial->m_ausTextures[i] = 0;
            }
            else
            {
                pMaterial->m_ausFlags[i] = 0;
                pMaterial->m_ausTextures[i] = LoadTexture_008477c0(szTexture, 0x20000, 0);
                if (pMaterial->m_ausTextures[i] == 0)
                    pMaterial->m_ausTextures[i] = LoadTexture_008477c0("Assets\\Buildings\\City\\black.dds", 0x20000,
                            0);
                pMaterial->m_ucTextures = i + 1;
            }
        }
        unsigned int uiEra = m_uiEra;
        if (uiEra >= 4)
            uiEra = 3;
        const char* const szIcon = g_aszIcons_00a2b560[uiEra];
        pMaterial->m_ausTextures[2] = LoadTexture_008477c0(szIcon, 0x20000, 0);
        pMaterial->m_ausFlags[2] = 2;
        pMaterial->m_ausTextures[3] = LoadTexture_008477c0(g_szSecond_00a2b55c, 0x20000, 0);
        pMaterial->m_ausFlags[3] = 2;
        pMaterial->m_ausTextures[4] = LoadTexture_008477c0(g_szFirst_00a2b558, 0x20000, 0);
        pMaterial->m_ausFlags[4] = 2;
        pMaterial->m_ausTextures[5] = g_usTexture_00c26864;
        pMaterial->m_ausFlags[5] = 0;
        pMaterial->m_ausTextures[6] = g_usTexture_00c16438;
        pMaterial->m_ausFlags[6] = 5;
        pMaterial->m_ausTextures[7] = g_usTexture_00c2685c;
        pMaterial->m_ausFlags[7] = 0;
        pMaterial->m_ausTextures[8] = g_usTexture_00c26860;
        pMaterial->m_ausFlags[8] = 0;
        pMaterial->m_ausTextures[9] = g_usTexture_00c16410;
        pMaterial->m_ausFlags[9] = 5;
        pMaterial->m_ausFlags[0] = 2;
        pMaterial->m_ausFlags[1] = 2;
        pMaterial->m_ucTextures = 10;
        pMaterial->m_uc7d = 0;
        for (unsigned int i = 10; i < 16; ++i)
        {
            pMaterial->m_ausFlags[i] = 0;
            pMaterial->m_ausTextures[i] = 0;
        }
    }
    else
    {
        for (unsigned int i = 0; i < 16; ++i)
        {
            pMaterial->m_ausFlags[i] = 0;
            pMaterial->m_ausTextures[i] = 0;
        }
        pMaterial->m_ucTextures = 0;
        pMaterial->m_uc7d = 0;
    }
}
