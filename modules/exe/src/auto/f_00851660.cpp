// c5d-cflags: -/EHsc -/GL
// Gives a material its textures: those its effect names, or, where one is missing, the ones of the default material.
#include <string.h>

// src: GUESS (confidence: low) [0x008477c0]
unsigned short LoadTexture_008477c0(const char* szFile, int iFlags, int iUnused);

// src: GUESS (confidence: low)
struct Id_00851660 { __forceinline Id_00851660(unsigned short a) : u(a) {} unsigned short u; };
// src: GUESS (confidence: low)
struct Textures_00851660
{
    unsigned short m_ausTextures[26];  // src: GUESS (confidence: low)
    unsigned short m_ausSecond[24];  // src: GUESS (confidence: low)
    unsigned char m_uc64;  // src: GUESS (confidence: low)
    unsigned char m_ac65[0x13];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned char m_ucCount;  // +0x78, src: GUESS (confidence: low)
    unsigned char m_uc79;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Material_004fc630
{
    int m_ai00[6];  // src: GUESS (confidence: low)
    Textures_00851660 m_kTextures;  // +0x18, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TextureNames_00851660
{
    int m_ai00[3];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    const char** m_ppszNames;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_00851660
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline TextureNames_00851660* const& GetNames() const { return m_pNames; }
    TextureNames_00851660* m_pNames;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Mesh_004fc630
{
public:
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iParts;  // src: GUESS (confidence: low)
    Part_00851660* m_pParts;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ParamSource_00852380
{
public:
    // src: GUESS (confidence: low) [0x008524a0]
    int FindTexture(int iTexture);
};
// src: GUESS (confidence: low)
class Counted_008ec7d0
{
public:
    // src: GUESS (confidence: low) [0x00852260]
    bool HasCount() const;
};
// src: GUESS (confidence: low)
struct Entry_00851380
{
    int m_i00;  // src: GUESS (confidence: low)
    ParamSource_00852380 m_kSource;  // +0x04, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_00851380
{
public:
    // src: GUESS (confidence: low) [0x00851380]
    Entry_00851380* Find(int iId);
    // src: GUESS (confidence: low) [0x00851660]
    void SetUpMaterial_00851660(Mesh_004fc630* pMesh, Material_004fc630* pMaterial);
private:
    int m_ai00[162];  // src: GUESS (confidence: low)
    Textures_00851660* m_pDefault;  // +0x288, src: GUESS (confidence: low)
};
void Table_00851380::SetUpMaterial_00851660(Mesh_004fc630* pMesh, Material_004fc630* pMaterial)
{
    if (!(pMaterial && pMesh))
        return;
    ParamSource_00852380* pSource = &Find((int)pMesh)->m_kSource;
    if (pSource && ((Counted_008ec7d0*)pSource)->HasCount())
    {
        pMaterial->m_kTextures.m_uc64 = 0;
        for (unsigned int i = 0; 16 > i; ++i)
        {
            const char* szFile = (const char*)pSource->FindTexture(i);
            if (szFile && strlen(szFile))
            {
                pMaterial->m_kTextures.m_ausSecond[i] = 0;
                pMaterial->m_kTextures.m_ausTextures[i] = LoadTexture_008477c0(szFile, 0x20000, 0);
                pMaterial->m_kTextures.m_uc64 = 1 + i;
            }
            else
            {
                pMaterial->m_kTextures.m_ausSecond[i] = 0;
                pMaterial->m_kTextures.m_ausTextures[i] = 0;
            }
        }
        if (m_pDefault)
        {
            for (unsigned int j = 0; j < m_pDefault->m_ucCount; ++j)
            {
                if (j >= pMaterial->m_kTextures.m_uc64 || !pMaterial->m_kTextures.m_ausTextures[j])
                {
                    pMaterial->m_kTextures.m_ausSecond[j] = m_pDefault->m_ausSecond[j];
                    pMaterial->m_kTextures.m_ausTextures[j] = m_pDefault->m_ausTextures[j];
                }
            }
            const unsigned char& kucDefault = m_pDefault->m_ucCount;
            pMaterial->m_kTextures.m_uc64 = pMaterial->m_kTextures.m_uc64 > m_pDefault->m_ucCount ? pMaterial->m_kTextures.m_uc64 : kucDefault;
        }
    }
    else if (m_pDefault)
    {
        if (pMesh->m_iParts > 0)
        {
            Part_00851660* const& pPart = pMesh->m_pParts;
            TextureNames_00851660* pNames = pPart->GetNames();
            if (pNames && pNames->m_ppszNames)
            {
                const char* const szFile = *pNames->m_ppszNames;
                const Id_00851660 k(LoadTexture_008477c0(szFile, 0x20000, 0));
                m_pDefault->m_ausTextures[0] = k.u;
                m_pDefault->m_ausSecond[0] = 0;
            }
        }
        { const Textures_00851660* pFrom = m_pDefault; Textures_00851660* pTo = &pMaterial->m_kTextures; *pTo = *pFrom; }
    }
}
