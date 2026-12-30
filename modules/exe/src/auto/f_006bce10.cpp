// c5d-cflags: -/EHsc -/GL
// Shuts a panel down: gives back the meshes of its frames, borders and texts, with the texts' fonts, and its texture.
#include <vector>

// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    unsigned int ReleaseHandle(int iHandle);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern HandleUser_0082a0e0* g_pkRenderer_006bce10;
// src: GUESS (confidence: low)
class Object_00561410;
// src: GUESS (confidence: low)
class Owner_00681c50
{
public:
    // src: GUESS (confidence: low) [0x00681c50]
    void Release(Object_00561410* pkObject);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Owner_00681c50* g_pkUI_006bce10;
// src: GUESS (confidence: low)
struct Text_006bce10
{
    int m_iMesh;  // src: GUESS (confidence: low)
    Object_00561410* m_pkFont;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Texture_006bce10
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low)
    virtual void Release();
};
// src: GUESS (confidence: low)
class Panel_004bb170
{
public:
    // src: GUESS (confidence: low) [0x006bce10]
    void Shut_006bce10();

    char m_ac00[0x40];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;               // src: GUESS (confidence: low), +0x40
    char m_ac44[0x80];  // src: GUESS (confidence: low)
    Texture_006bce10* m_pkTexture;        // src: GUESS (confidence: low), +0xc4
    int m_ic8;  // src: GUESS (confidence: low)
    int m_icc;                            // src: GUESS (confidence: low), +0xcc
    int m_aaiFrames[6][3];                // src: GUESS (confidence: low), +0xd0
    int m_aiBorders[3];                   // src: GUESS (confidence: low), +0x118
    std::vector<Text_006bce10> m_kTexts;  // src: GUESS (confidence: low), +0x124
    char m_ac134[0x34];  // src: GUESS (confidence: low)
    short m_s168;                         // src: GUESS (confidence: low), +0x168
    short m_s16a;  // src: GUESS (confidence: low)
    short m_s16c;  // src: GUESS (confidence: low)
    short m_s16e;  // src: GUESS (confidence: low)
    int m_i170;                           // src: GUESS (confidence: low), +0x170
};

void Panel_004bb170::Shut_006bce10()
{
    m_uiFlags = (m_uiFlags & 0xff7fffff) | 0x09000000;
    m_s168 = -1;
    m_s16c = -1;
    m_s16a = 0;
    m_icc = 0;
    m_i170 = 0;
    for (int i = 0; i < 6; ++i)
    {
        for (int j = 0; j < 3; ++j)
        {
            if (m_aaiFrames[i][j] != 0)
                g_pkRenderer_006bce10->ReleaseHandle(m_aaiFrames[i][j]);
            m_aaiFrames[i][j] = 0;
        }
    }
    for (int i = 0; i < 3; ++i)
    {
        if (m_aiBorders[i] != 0)
            g_pkRenderer_006bce10->ReleaseHandle(m_aiBorders[i]);
        m_aiBorders[i] = 0;
    }
    for (std::vector<Text_006bce10>::iterator pkText = m_kTexts.begin(); pkText != m_kTexts.end(); ++pkText)
    {
        if (pkText->m_iMesh != -1)
            g_pkRenderer_006bce10->ReleaseHandle(pkText->m_iMesh);
        if (pkText->m_pkFont != 0)
            g_pkUI_006bce10->Release(pkText->m_pkFont);
    }
    m_kTexts.clear();
    if (m_pkTexture != 0)
        m_pkTexture->Release();
    m_pkTexture = 0;
}
