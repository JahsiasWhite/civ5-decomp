// c5d-cflags: -/EHsc
// c5d-review: noalias on Find only decides which registers the compiler hands out.
// Gives out the textures of a cache by their file names; a texture that is older than the last change is loaded again.
#include <string.h>

// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const char* pcData, unsigned int uiSize, unsigned int uiCrc) const;
};
extern Crc32_00830890 g_kCrc32_00b48858;  // src: GUESS (confidence: low) [0x00b48858]
// src: GUESS (confidence: low)
class RefTable_00706290
{
public:
    // src: GUESS (confidence: low) [0x004e3000]
    int AddRef(int iTexture);
};
// src: GUESS (confidence: low)
class Cache_004b8280;
extern Cache_004b8280 g_kCache_03fcf180;  // src: GUESS (confidence: low) [0x03fcf180]
// src: GUESS (confidence: low)
class Textures_00829030
{
public:
    // src: GUESS (confidence: low) [0x00829030]
    void Reload(const char* szFile, int iTexture);
    // src: GUESS (confidence: low) [0x0082c5e0]
    int Load(const char* szFile);
};
// src: GUESS (confidence: low)
class Textures_0044d0f0;
extern Textures_0044d0f0* g_pkTextures_0044d0f0;  // src: GUESS (confidence: low) [0x02ea1430]
// src: GUESS (confidence: low) [0x004620b0]
bool FileExists_0087f420(const char* szFile);

// src: GUESS (confidence: low)
struct Texture_0085e320
{
    int m_iTexture;    // src: GUESS (confidence: low)
    float m_fChanged;  // src: GUESS (confidence: low)
};
// The textures by the checksums of their names.
// src: GUESS (confidence: low)
class TextureMap_0085e320
{
public:
    // src: GUESS (confidence: low)
    struct Node
    {
        Node* m_apkLinks[2];  // src: GUESS (confidence: low)
        unsigned int m_uiName;  // src: GUESS (confidence: low)
        Texture_0085e320 m_kTexture;  // src: GUESS (confidence: low), +0x0c
    };
    // src: GUESS (confidence: low)
    struct Iterator
    {
        // src: GUESS (confidence: low)
        Iterator(Node* pkNode) : m_pkNode(pkNode) {}
        Node* m_pkNode;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low) [0x005a2210]
    __declspec(noalias) Iterator Find(const unsigned int& ruiName);
    // src: GUESS (confidence: low)
    __forceinline Node* FindNode(const unsigned int& ruiName)
    {
        Iterator it = Find(ruiName);
        return it.m_pkNode;
    }
    // src: GUESS (confidence: low) [0x0085dd20]
    Texture_0085e320& operator[](const unsigned int& ruiName);

    int m_ai00[2];   // src: GUESS (confidence: low)
    Node* m_pkHead;  // src: GUESS (confidence: low)
    int m_ai0c[7];   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class TextureCache_0085e320
{
public:
    // src: GUESS (confidence: low) [0x0085e320]
    int GetTexture(const char* szFile, bool bReload);

    char m_ac000[0x19c];              // src: GUESS (confidence: low)
    TextureMap_0085e320 m_kTextures;  // +0x19c, src: GUESS (confidence: low)
    char m_ac1c4[0x50];               // src: GUESS (confidence: low)
    float m_fLastChange;              // +0x214, src: GUESS (confidence: low)
};

int TextureCache_0085e320::GetTexture(const char* szFile, bool bReload)
{
    if (szFile)
    {
        unsigned int uiName = g_kCrc32_00b48858.Update(szFile, strlen(szFile), 0xffffffff);
        TextureMap_0085e320::Node* pkNode = m_kTextures.FindNode(uiName);
        if (pkNode != m_kTextures.m_pkHead)
        {
            if (bReload && m_fLastChange > pkNode->m_kTexture.m_fChanged)
            {
                ((Textures_00829030*)g_pkTextures_0044d0f0)->Reload(szFile, pkNode->m_kTexture.m_iTexture);
                pkNode->m_kTexture.m_fChanged = m_fLastChange;
            }
            ((RefTable_00706290&)g_kCache_03fcf180).AddRef(pkNode->m_kTexture.m_iTexture);
            return pkNode->m_kTexture.m_iTexture;
        }
        if (FileExists_0087f420(szFile))
        {
            Texture_0085e320& rkTexture = m_kTextures[uiName];
            rkTexture.m_iTexture = ((Textures_00829030*)g_pkTextures_0044d0f0)->Load(szFile);
            rkTexture.m_fChanged = m_fLastChange;
            return rkTexture.m_iTexture;
        }
    }
    return 0;
}
