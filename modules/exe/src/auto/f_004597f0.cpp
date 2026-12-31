// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Loads a list of pictures into the strategic view and gives the old ones back.

// src: GUESS (confidence: low)
class Textures_0044d0f0;
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
};
// src: GUESS (confidence: low)
class Cache_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Release(int iTexture);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;

// src: GUESS (confidence: low)
struct Picture_00459e00
{
    unsigned int m_uiMesh;     // src: GUESS (confidence: low)
    unsigned int m_uiTexture;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline Picture_00459e00() : m_uiMesh(0xffffffff), m_uiTexture(0xffffffff) {}
    // src: GUESS (confidence: low)
    __forceinline void operator=(const Picture_00459e00& k)
    {
        m_uiMesh = k.m_uiMesh;
        m_uiTexture = k.m_uiTexture;
    }

    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        if (m_uiMesh != 0xffffffff)
        {
            ((HandleUser_0082a0e0*)g_pkTextures_0044d0f0)->ReleaseHandle(m_uiMesh);
            if (m_uiTexture > 0)
                g_kCache_03fcf180.Release(m_uiTexture);
            *this = Picture_00459e00();
        }
    }
};
// src: GUESS (confidence: low)
class Pictures_00459e00
{
public:
    // src: GUESS (confidence: low) [0x00459e00]
    static bool __stdcall Load(Pictures_00459e00* pkPictures, const char* szFile, unsigned int uiType,
                               Picture_00459e00* pkPicture, bool bWrap);
};

// src: GUESS (confidence: low)
class Pictures_005d7e90
{
public:
    // src: GUESS (confidence: low) [0x004597f0]
    void SetThird(const char** aszFiles, unsigned int uiCount);

    char m_ac0000[0x10b8];           // src: GUESS (confidence: low)
    Picture_00459e00 m_akFirst[5];   // src: GUESS (confidence: low)
    Picture_00459e00 m_akSecond[5];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Picture_00459e00 m_akThird[5];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004597f0]
void Pictures_005d7e90::SetThird(const char** aszFiles, unsigned int uiCount)
{
    for (unsigned int i = 0; i < uiCount; ++i)
    {
        m_akThird[i].Release();
        Pictures_00459e00::Load((Pictures_00459e00*)this, aszFiles[i], 0x81, &m_akThird[i], false);
    }
}
