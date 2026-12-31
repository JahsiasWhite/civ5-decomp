// c5d-cflags: -/arch:SSE2 +/arch:SSE -/EHsc -/GL
// Draws a thing with one or two pictures, in the mode that it keeps itself: fills in the shader's numbers and puts it
// in the queue.
// src: GUESS (confidence: low)
struct Vector2_006c3960
{
    // src: GUESS (confidence: low)
    __forceinline Vector2_006c3960() {}
    // src: GUESS (confidence: low)
    __forceinline Vector2_006c3960(float fX, float fY) : m_fX(fX), m_fY(fY) {}

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector4_006c3960
{
    // src: GUESS (confidence: low)
    __forceinline Vector4_006c3960() {}
    // src: GUESS (confidence: low)
    __forceinline Vector4_006c3960(float fX, float fY, float fZ, float fW) : m_fX(fX), m_fY(fY), m_fZ(fZ), m_fW(fW) {}
    // src: GUESS (confidence: low)
    __forceinline void Set(float fX, float fY, float fZ, float fW)
    {
        m_fX = fX;
        m_fY = fY;
        m_fZ = fZ;
        m_fW = fW;
    }
    // src: GUESS (confidence: low)
    __forceinline Vector4_006c3960& operator=(const Vector4_006c3960& k)
    {
        Set(k.m_fX, k.m_fY, k.m_fZ, k.m_fW);
        return *this;
    }

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    float m_fW;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Numbers_006c3960
{
    int m_ai[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Picture_006c3960
{
    float m_fScale;  // src: GUESS (confidence: low)
    char m_ac04[0xc];  // src: GUESS (confidence: low)
    float m_fMaximum;  // src: GUESS (confidence: low), +0x10
    char m_ac14[0xc];  // src: GUESS (confidence: low)
    Vector2_006c3960 m_kFirst;     // src: GUESS (confidence: low), +0x20
    char m_ac28[8];  // src: GUESS (confidence: low)
    Vector2_006c3960 m_kSecond;    // src: GUESS (confidence: low), +0x30
    char m_ac38[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Data_006c3960
{
    Vector4_006c3960 m_kPlace;  // src: GUESS (confidence: low)
    Vector4_006c3960 m_kEdge;      // src: GUESS (confidence: low), +0x10
    Vector4_006c3960 m_kTint;  // src: GUESS (confidence: low)
    Numbers_006c3960 m_kNumbers;  // src: GUESS (confidence: low), +0x30
    char m_ac40[0xc];  // src: GUESS (confidence: low)
    float m_fUnknownA;  // src: GUESS (confidence: low), +0x4c
    float m_fUnknownC;  // src: GUESS (confidence: low)
    float m_fUnknownB;  // src: GUESS (confidence: low)
    char m_ac58[8];  // src: GUESS (confidence: low)
    Vector4_006c3960 m_kRect;  // src: GUESS (confidence: low), +0x60
    Picture_006c3960 m_ak[2];  // src: GUESS (confidence: low), +0x70
};
// src: GUESS (confidence: low)
struct Image_006c3960
{
    char m_ac000[0x10c];  // src: GUESS (confidence: low)
    int m_iFirst;    // src: GUESS (confidence: low), +0x10c
    int m_iSecond;  // src: GUESS (confidence: low)
    char m_ac114[8];  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low), +0x11c
};
// src: GUESS (confidence: low)
struct Record_006c3960
{
    char m_ac000[0x28c];  // src: GUESS (confidence: low)
    unsigned int m_uiWidth;  // src: GUESS (confidence: low), +0x28c
    unsigned int m_uiHeight;  // src: GUESS (confidence: low)
    char m_ac294[0x20];  // src: GUESS (confidence: low)
    int m_iFormat;           // src: GUESS (confidence: low), +0x2b4
};
// src: GUESS (confidence: low)
class Textures_006c3960
{
public:
    // src: GUESS (confidence: low) [0x00822900]
    const Record_006c3960* GetRecord(int iTexture);
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);

    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_006c3960* g_pkTextures_006c3960;
// src: GUESS (confidence: low) [0x0082ee30]
int GetBits_006c3960(int iFormat);
// src: GUESS (confidence: low)
class Log_006c3960
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    void Report();
    // src: GUESS (confidence: low) [0x007e14d0]
    Data_006c3960* Allocate(void* pBuffer);

    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Owner_006c3960
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_ai08[3];  // src: GUESS (confidence: low)
    Log_006c3960* m_pkLog;  // src: GUESS (confidence: low), +0x14
};
// src: GUESS (confidence: low)
class Queue_006c3960
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void PushEntry(int iHandle, int iUnknown, short sFlags);

    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct State_006c3960
{
    char m_ac000[0x5e8];  // src: GUESS (confidence: low)
    Owner_006c3960* m_pkOwner;  // src: GUESS (confidence: low), +0x5e8
    char m_ac5ec[0x104];  // src: GUESS (confidence: low)
    Queue_006c3960* m_pkQueue;  // src: GUESS (confidence: low), +0x6f0
};
// src: GUESS (confidence: low) [0x02c5941c]
extern State_006c3960* g_pkState_006c3960;
// src: GUESS (confidence: low)
class Batch_006c3960;
// src: GUESS (confidence: low)
class Drawable_006c3960
{
public:
    // src: GUESS (confidence: low) [0x006c3960]
    void Draw(Batch_006c3960* pkBatch, const Vector2_006c3960& kSize, const float& fUnknownA, const float& fUnknownB,
              const float& fUnknownC);
    // src: GUESS (confidence: low) [0x006c3690]
    unsigned int BuildRecord41(void* pRecords);

    int m_i00;  // src: GUESS (confidence: low)
    Vector4_006c3960 m_kTint;            // src: GUESS (confidence: low), +0x04
    Numbers_006c3960 m_kNumbers;  // src: GUESS (confidence: low), +0x14
    float m_f24;  // src: GUESS (confidence: low)
    float m_f28;  // src: GUESS (confidence: low)
    int m_ai2c[4];  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
    unsigned short m_usFlags;     // src: GUESS (confidence: low), +0x40
    unsigned short m_us42;  // src: GUESS (confidence: low)
    Image_006c3960* m_pkImage0;   // src: GUESS (confidence: low), +0x44
    Image_006c3960* m_pkImage1;  // src: GUESS (confidence: low)
    int m_i4c;  // src: GUESS (confidence: low)
    Vector4_006c3960 m_kEdge;            // src: GUESS (confidence: low), +0x50
};

void Drawable_006c3960::Draw(Batch_006c3960* pkBatch, const Vector2_006c3960& kSize, const float& fUnknownA,
                             const float& fUnknownB, const float& fUnknownC)
{
    Data_006c3960* pkData = g_pkState_006c3960->m_pkOwner->m_pkLog->Allocate(g_pkState_006c3960->m_pkQueue);
    pkData->m_kPlace.Set(m_f24, m_f28, kSize.m_fX, kSize.m_fY);
    pkData->m_kEdge = m_kEdge;
    pkData->m_kNumbers = m_kNumbers;
    pkData->m_kTint = m_kTint;
    pkData->m_fUnknownA = fUnknownA;
    pkData->m_fUnknownC = fUnknownC;
    pkData->m_fUnknownB = fUnknownB;
    unsigned int uiHandle = BuildRecord41(0);
    if (!uiHandle)
        return;
    if (m_pkImage0)
    {
        const Record_006c3960* pkFirst = g_pkTextures_006c3960->GetRecord(m_pkImage0->m_iFirst);
        const Record_006c3960* pkSecond = g_pkTextures_006c3960->GetRecord(m_pkImage0->m_iSecond);
        if (!pkFirst || !pkSecond)
        {
            g_pkState_006c3960->m_pkOwner->m_pkLog->Report();
            return;
        }
        pkData->m_ak[0].m_fScale = m_pkImage0->m_fScale;
        pkData->m_ak[0].m_fMaximum = (float)((1 << GetBits_006c3960(pkFirst->m_iFormat)) - 1);
        pkData->m_ak[0].m_kFirst = Vector2_006c3960((float)pkFirst->m_uiWidth, (float)pkFirst->m_uiHeight);
        pkData->m_ak[0].m_kSecond = Vector2_006c3960((float)pkSecond->m_uiWidth, (float)pkSecond->m_uiHeight);
    }
    else
        pkData->m_ak[0].m_fScale = 0.0f;
    if (m_pkImage1)
    {
        const Record_006c3960* pkFirst = g_pkTextures_006c3960->GetRecord(m_pkImage1->m_iFirst);
        const Record_006c3960* pkSecond = g_pkTextures_006c3960->GetRecord(m_pkImage1->m_iSecond);
        if (!pkFirst || !pkSecond)
        {
            g_pkState_006c3960->m_pkOwner->m_pkLog->Report();
            return;
        }
        pkData->m_ak[1].m_fScale = m_pkImage1->m_fScale;
        pkData->m_ak[1].m_fMaximum = (float)((1 << GetBits_006c3960(pkFirst->m_iFormat)) - 1);
        pkData->m_ak[1].m_kFirst = Vector2_006c3960((float)pkFirst->m_uiWidth, (float)pkFirst->m_uiHeight);
        pkData->m_ak[1].m_kSecond = Vector2_006c3960((float)pkSecond->m_uiWidth, (float)pkSecond->m_uiHeight);
    }
    g_pkState_006c3960->m_pkOwner->m_pkLog->Report();
    g_pkState_006c3960->m_pkQueue->PushEntry(uiHandle, g_pkState_006c3960->m_pkOwner->m_i04, m_usFlags);
    g_pkTextures_006c3960->ReleaseHandle(uiHandle);
}
