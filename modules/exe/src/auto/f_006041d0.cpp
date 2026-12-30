// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Gets a screen ready: its two cameras, its messages, the corners of a square and the names of the smoke over damaged cities.
// src: GUESS (confidence: low)
struct IntMatrix_00562a20
{
    // src: GUESS (confidence: low)
    int m_aai[4][4];
};
// src: GUESS (confidence: low)
struct HexPlacement_006642d0
{
    // src: GUESS (confidence: low) [0x00664480]
    IntMatrix_00562a20 GetInverseMatrix() const;
    // src: GUESS (confidence: low) [0x006644b0]
    IntMatrix_00562a20 GetMatrix() const;

    // src: GUESS (confidence: low)
    int m_ai00[7];
};
// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pData, unsigned int uiSize, unsigned int uiCrc) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
// src: GUESS (confidence: low)
template <unsigned int uiSize> inline unsigned int Hash_006041d0(const char (&acText)[uiSize]) { return g_kCrc32_00b48858.Update((const unsigned char*)acText, uiSize - 1, 0xffffffff); }

// The game holds these two names three times each; the copies that come first are named here.
// src: EXE [0x00967334]
extern const char g_szSmoke_00967334[45];
// src: EXE [0x00967364]
extern const char g_szSmoke_00967364[45];
// src: EXE [0x009673c4]
extern const char g_szSmoke_009673c4[44];
// src: EXE [0x009673f0]
extern const char g_szSmoke_009673f0[44];

// src: GUESS (confidence: low)
class Poster_00601430
{
public:
    // src: GUESS (confidence: low) [0x00601d60]
    void Start_00601d60();
};
// src: GUESS (confidence: low)
class HandlerSet_00603e40
{
public:
    // src: GUESS (confidence: low) [0x00603e40]
    void RegisterHandlers();
};
// src: GUESS (confidence: low)
class Grids_005fc010
{
public:
    // src: GUESS (confidence: low) [0x005fc010]
    void Clear();
};
// src: GUESS (confidence: low)
struct Vector2_006041d0
{
    // src: GUESS (confidence: low)
    Vector2_006041d0() {}
    // src: GUESS (confidence: low)
    Vector2_006041d0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};
// src: GUESS (confidence: low)
struct Camera_006041d0
{
    // src: GUESS (confidence: low)
    __forceinline void Update()
    {
        m_kView = m_kPlace.GetInverseMatrix();
        m_kProjection = m_kPlace.GetMatrix();
    }

    // src: GUESS (confidence: low)
    IntMatrix_00562a20 m_kView;
    // src: GUESS (confidence: low)
    IntMatrix_00562a20 m_kProjection;
    // src: GUESS (confidence: low)
    HexPlacement_006642d0 m_kPlace;
    // src: GUESS (confidence: low)
    bool m_bReady;
};
// src: GUESS (confidence: low)
class Screen_006041d0
{
public:
    // src: GUESS (confidence: low) [0x006041d0]
    void Initialize();

    // src: GUESS (confidence: low)
    char m_ac000000[0x454];
    // src: GUESS (confidence: low)
    Poster_00601430 m_kPoster;
    // src: GUESS (confidence: low)
    char m_ac000455[0x7f223];
    // src: GUESS (confidence: low)
    int m_iReady;
    // src: GUESS (confidence: low)
    unsigned int m_auiSmoke[9];
    // src: GUESS (confidence: low)
    char m_ac07f6a0[0x4898];
    // src: GUESS (confidence: low)
    Camera_006041d0 m_kFirst;
    // src: GUESS (confidence: low)
    char m_ac083fd8[0x1fc04];
    // src: GUESS (confidence: low)
    Camera_006041d0 m_kSecond;
    // src: GUESS (confidence: low)
    char m_ac0a3c7c[0xbe818];
    // src: GUESS (confidence: low)
    Vector2_006041d0 m_akCorners[4];
};

// src: GUESS (confidence: low) [0x006041d0]
void Screen_006041d0::Initialize()
{
    m_kFirst.Update();
    m_kSecond.Update();
    m_kFirst.m_bReady = true;
    m_kSecond.m_bReady = true;
    m_kPoster.Start_00601d60();
    ((HandlerSet_00603e40*)this)->RegisterHandlers();
    m_akCorners[0] = Vector2_006041d0(16.0f, -16.0f);
    m_akCorners[1] = Vector2_006041d0(-16.0f, -16.0f);
    m_akCorners[2] = Vector2_006041d0(-16.0f, 16.0f);
    m_akCorners[3] = Vector2_006041d0(16.0f, 16.0f);
    m_auiSmoke[0] = Hash_006041d0("ART_DEF_VEFFECT_CITY_DAMAGED_SMOKE_FIRST_01");
    m_auiSmoke[1] = Hash_006041d0("ART_DEF_VEFFECT_CITY_DAMAGED_SMOKE_FIRST_02");
    m_auiSmoke[2] = Hash_006041d0("ART_DEF_VEFFECT_CITY_DAMAGED_SMOKE_FIRST_03");
    m_auiSmoke[3] = Hash_006041d0(g_szSmoke_00967334);
    m_auiSmoke[4] = Hash_006041d0(g_szSmoke_00967364);
    m_auiSmoke[5] = Hash_006041d0("ART_DEF_VEFFECT_CITY_DAMAGED_SMOKE_SECOND_01");
    m_auiSmoke[6] = Hash_006041d0(g_szSmoke_009673c4);
    m_auiSmoke[7] = Hash_006041d0(g_szSmoke_009673f0);
    m_auiSmoke[8] = Hash_006041d0("ART_DEF_VEFFECT_CITY_DAMAGED_SMOKE_THIRD_01");
    ((Grids_005fc010*)this)->Clear();
    m_iReady = 1;
}
