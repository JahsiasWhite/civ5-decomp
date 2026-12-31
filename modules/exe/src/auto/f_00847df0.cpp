// c5d-cflags: -/EHsc
// Sets the texture of a file resource: the one that is there already under its name, else one made from the data.
// src: GUESS (confidence: low)
class RefCounted_00843500
{
public:
    // src: GUESS (confidence: low)
    virtual ~RefCounted_00843500();

    // src: GUESS (confidence: low)
    __forceinline void AddRef() { ++m_iRefCount; }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        if (--m_iRefCount <= 0)
            delete this;
    }

    int m_iRefCount;  // src: GUESS (confidence: low), +0x04
};
// src: GUESS (confidence: low)
class Texture_008694d0
{
public:
    // src: GUESS (confidence: low) [0x008694d0]
    void Use(int iUnknown);
};
// src: GUESS (confidence: low)
struct Handle_00847540
{
    // src: GUESS (confidence: low)
    ~Handle_00847540()
    {
        if (m_pkTexture)
            m_pkTexture->Release();
    }

    RefCounted_00843500* m_pkTexture;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class RefPtr_00871ce0
{
public:
    // src: GUESS (confidence: low) [0x00843010]
    RefPtr_00871ce0& operator=(const RefPtr_00871ce0& kOther);
    // src: GUESS (confidence: low)
    __forceinline void Set(RefCounted_00843500* pkTexture)
    {
        if (m_pkTexture != pkTexture)
        {
            if (pkTexture)
                pkTexture->AddRef();
            if (m_pkTexture)
                m_pkTexture->Release();
            m_pkTexture = pkTexture;
        }
    }

    RefCounted_00843500* m_pkTexture;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Textures_00868f90
{
public:
    // src: GUESS (confidence: low) [0x00868f90]
    RefCounted_00843500* Get(const char* szName);
};
// src: GUESS (confidence: low)
class Textures_00869270
{
public:
    // src: GUESS (confidence: low) [0x00869270]
    void Set(const char* szName, class Texture_00869270* pkTexture);
};
// src: GUESS (confidence: low)
class Owner_00869480;
extern Owner_00869480 g_owner_05de5e40;  // src: GUESS (confidence: low) [0x05de5e40]
// src: GUESS (confidence: low)
struct DdsHeader_008478e0;
// src: GUESS (confidence: low) [0x008478e0]
bool IsCubeMap_008478e0(const DdsHeader_008478e0* pkData, const char* szName, int iUnknown);
// src: GUESS (confidence: low) [0x00847540]
Handle_00847540 LoadCubeMap_00847df0(const void* pvData, unsigned int uiSize, const char* szName);
// src: GUESS (confidence: low) [0x008475a0]
Handle_00847540 LoadTexture_00847df0(const void* pvData, unsigned int uiSize, const char* szName);

// src: GUESS (confidence: low)
class TextureResource_00847df0
{
public:
    // src: GUESS (confidence: low) [0x00847df0]
    bool SetData(const void* pvData, unsigned int uiSize, const char* szName, int iFlags, int iUnknown);

    int m_ai00[6];              // src: GUESS (confidence: low)
    bool m_b18;                 // src: GUESS (confidence: low)
    RefPtr_00871ce0 m_kTexture;  // src: GUESS (confidence: low)
};

bool TextureResource_00847df0::SetData(const void* pvData, unsigned int uiSize, const char* szName, int iFlags,
                                       int iUnknown)
{
    if (iFlags & 0x20000)
        m_b18 = false;
    RefCounted_00843500* pkTexture = ((Textures_00868f90&)g_owner_05de5e40).Get(szName);
    if (pkTexture)
    {
        if (iFlags & 1)
            ((Texture_008694d0*)pkTexture)->Use((int)szName);
        m_kTexture.Set(pkTexture);
        return true;
    }
    if (uiSize != 0 && pvData)
    {
        bool bCubeMap = IsCubeMap_008478e0((const DdsHeader_008478e0*)pvData, szName, 1);
        m_kTexture.Set(0);
        if (bCubeMap)
            m_kTexture = (const RefPtr_00871ce0&)LoadCubeMap_00847df0(pvData, uiSize, szName);
        else
            m_kTexture = (const RefPtr_00871ce0&)LoadTexture_00847df0(pvData, uiSize, szName);
        if (m_kTexture.m_pkTexture)
        {
            if (!(iFlags & 2))
                ((Textures_00869270&)g_owner_05de5e40).Set(szName, (Texture_00869270*)m_kTexture.m_pkTexture);
            return true;
        }
    }
    return false;
}
