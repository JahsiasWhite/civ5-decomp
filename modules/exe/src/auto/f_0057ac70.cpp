// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Fills the shader constants of the lights: those that the light builder picks, and neutral ones in
// the places that stay free; without a builder all of them are neutral.
#include <float.h>
#include <string.h>

// src: GUESS (confidence: low)
struct Vec4_0057ac70
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_0057ac70() {}
    // src: GUESS (confidence: low)
    __forceinline Vec4_0057ac70(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Vec3_0057ac70
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0057ac70(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Constants_0057ac70
{
    Vec4_0057ac70 m_akPointPlaces[4];     // +0x000, src: GUESS (confidence: low)
    Vec4_0057ac70 m_akPointFalloffs[4];   // +0x040, src: GUESS (confidence: low)
    Vec4_0057ac70 m_akPointColours[4];    // +0x080, src: GUESS (confidence: low)
    Vec4_0057ac70 m_akUnkC0[2];           // +0x0c0, src: GUESS (confidence: low)
    Vec4_0057ac70 m_akSunPlaces[3];       // +0x0e0, src: GUESS (confidence: low)
    Vec4_0057ac70 m_akSunScales[3];       // +0x110, src: GUESS (confidence: low)
    Vec4_0057ac70 m_akSunColours[3];      // +0x140, src: GUESS (confidence: low)
    Vec4_0057ac70 m_akSunShadows[3];      // +0x170, src: GUESS (confidence: low)
    Vec4_0057ac70 m_akSunDirections[3];   // +0x1a0, src: GUESS (confidence: low)
    Vec4_0057ac70 m_akSpotPlaces[4];      // +0x1d0, src: GUESS (confidence: low)
    Vec4_0057ac70 m_akSpotDirections[4];  // +0x210, src: GUESS (confidence: low)
    Vec4_0057ac70 m_akSpotColours[4];     // +0x250, src: GUESS (confidence: low)
    Vec4_0057ac70 m_akSpotShadows[4];     // +0x290, src: GUESS (confidence: low)
    Vec4_0057ac70 m_akSpotScales[4];      // +0x2d0, src: GUESS (confidence: low)
    Vec4_0057ac70 m_akSpotFalloffs[4];    // +0x310, src: GUESS (confidence: low)
    Vec3_0057ac70 m_kCounts;              // +0x350, src: GUESS (confidence: low)
};

// Where the builder puts the lights, and how many it found of each kind.
// src: GUESS (confidence: low)
struct Result_0056dcc0
{
    unsigned int m_uiMaxPoints;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxSpots;   // src: GUESS (confidence: low)
    unsigned int m_uiMaxSuns;    // src: GUESS (confidence: low)
    unsigned int m_uiPoints;     // src: GUESS (confidence: low)
    unsigned int m_uiSpots;      // src: GUESS (confidence: low)
    unsigned int m_uiSuns;       // src: GUESS (confidence: low)

    Vec4_0057ac70* m_akPointPlaces;     // src: GUESS (confidence: low)
    Vec4_0057ac70* m_akPointColours;    // src: GUESS (confidence: low)
    Vec4_0057ac70* m_akPointFalloffs;   // src: GUESS (confidence: low)
    Vec4_0057ac70* m_akPointExtras;     // src: GUESS (confidence: low)
    int* m_aiPointA;                    // src: GUESS (confidence: low)
    int* m_aiPointB;                    // src: GUESS (confidence: low)

    Vec4_0057ac70* m_akSunDirections;   // src: GUESS (confidence: low)
    Vec4_0057ac70* m_akSunPlaces;       // src: GUESS (confidence: low)
    Vec4_0057ac70* m_akSunScales;       // src: GUESS (confidence: low)
    Vec4_0057ac70* m_akSunColours;      // src: GUESS (confidence: low)
    Vec4_0057ac70* m_akSunShadows;      // src: GUESS (confidence: low)
    int* m_aiSunA;                      // src: GUESS (confidence: low)
    int* m_aiSunB;                      // src: GUESS (confidence: low)

    Vec4_0057ac70* m_akSpotPlaces;      // src: GUESS (confidence: low)
    Vec4_0057ac70* m_akSpotDirections;  // src: GUESS (confidence: low)
    Vec4_0057ac70* m_akSpotFalloffs;    // src: GUESS (confidence: low)
    Vec4_0057ac70* m_akSpotScales;      // src: GUESS (confidence: low)
    Vec4_0057ac70* m_akSpotColours;     // src: GUESS (confidence: low)
    Vec4_0057ac70* m_akSpotShadows;     // src: GUESS (confidence: low)
    int* m_aiSpotA;                     // src: GUESS (confidence: low)
    int* m_aiSpotB;                     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Builder_0056dcc0
{
public:
    // src: GUESS (confidence: low) [0x0056dcc0]
    void Build(Result_0056dcc0* pkResult, bool bA, bool bB);
};

// src: GUESS (confidence: low) [0x0057ac70]
void __stdcall FillLights_0057ac70(Constants_0057ac70* pkConstants, Builder_0056dcc0* pkBuilder, int iMode)
{
    if (pkBuilder)
    {
        Vec4_0057ac70 akPointExtras[4];
        int aiPointA[4];
        int aiPointB[4];
        int aiSunA[3];
        int aiSunB[3];
        int aiSpotA[4];
        int aiSpotB[4];
        Result_0056dcc0 kResult;
        kResult.m_akPointPlaces = pkConstants->m_akPointPlaces;
        kResult.m_akPointFalloffs = pkConstants->m_akPointFalloffs;
        kResult.m_akPointColours = pkConstants->m_akPointColours;
        kResult.m_akPointExtras = akPointExtras;
        kResult.m_akSunColours = pkConstants->m_akSunColours;
        kResult.m_akSunShadows = pkConstants->m_akSunShadows;
        kResult.m_akSunDirections = pkConstants->m_akSunDirections;
        kResult.m_akSunPlaces = pkConstants->m_akSunPlaces;
        kResult.m_akSunScales = pkConstants->m_akSunScales;
        kResult.m_akSpotFalloffs = pkConstants->m_akSpotFalloffs;
        kResult.m_akSpotColours = pkConstants->m_akSpotColours;
        kResult.m_akSpotShadows = pkConstants->m_akSpotShadows;
        kResult.m_akSpotPlaces = pkConstants->m_akSpotPlaces;
        kResult.m_akSpotScales = pkConstants->m_akSpotScales;
        kResult.m_akSpotDirections = pkConstants->m_akSpotDirections;
        kResult.m_aiSunA = aiSunA;
        kResult.m_aiPointA = aiPointA;
        kResult.m_aiSpotA = aiSpotA;
        kResult.m_aiSunB = aiSunB;
        kResult.m_aiPointB = aiPointB;
        kResult.m_aiSpotB = aiSpotB;
        kResult.m_uiMaxPoints = 4;
        kResult.m_uiMaxSuns = 3;
        kResult.m_uiMaxSpots = 4;
        pkBuilder->Build(&kResult, iMode == 2, iMode != 1);

        for (unsigned int i = kResult.m_uiPoints; i < 4; ++i)
        {
            pkConstants->m_akPointPlaces[i] = Vec4_0057ac70(0.0f, 0.0f, 0.0f, 0.0f);
            pkConstants->m_akPointColours[i] = Vec4_0057ac70(0.0f, 0.0f, 0.0f, 0.0f);
            pkConstants->m_akPointFalloffs[i] = Vec4_0057ac70(0.0f, 0.0f, FLT_MAX, FLT_MAX);
        }
        for (unsigned int i = kResult.m_uiSuns; i < 3; ++i)
        {
            pkConstants->m_akSunDirections[i] = Vec4_0057ac70(0.0f, 0.0f, 0.0f, 0.0f);
            pkConstants->m_akSunColours[i] = Vec4_0057ac70(0.0f, 0.0f, 0.0f, 0.0f);
            pkConstants->m_akSunShadows[i] = Vec4_0057ac70(0.0f, 0.0f, 0.0f, 0.0f);
            pkConstants->m_akSunScales[i] = Vec4_0057ac70(1.0f, 0.0f, 0.0f, 1.0f);
            pkConstants->m_akSunPlaces[i] = Vec4_0057ac70(0.0f, 0.0f, 0.0f, 0.0f);
        }
        for (unsigned int i = kResult.m_uiSpots; i < 4; ++i)
        {
            pkConstants->m_akSpotPlaces[i] = Vec4_0057ac70(0.0f, 0.0f, 0.0f, 0.0f);
            pkConstants->m_akSpotColours[i] = Vec4_0057ac70(0.0f, 0.0f, 0.0f, 0.0f);
            pkConstants->m_akSpotShadows[i] = Vec4_0057ac70(0.0f, 0.0f, 0.0f, 0.0f);
            pkConstants->m_akSpotScales[i] = Vec4_0057ac70(1.0f, 0.0f, 0.0f, -1.0f);
            pkConstants->m_akSpotDirections[i] = Vec4_0057ac70(0.0f, 0.0f, 0.0f, 0.0f);
            pkConstants->m_akSpotFalloffs[i] = Vec4_0057ac70(0.0f, 0.0f, FLT_MAX, FLT_MAX);
        }
        pkConstants->m_kCounts.x = (float)kResult.m_uiPoints;
        pkConstants->m_kCounts.y = (float)kResult.m_uiSuns;
        pkConstants->m_kCounts.z = (float)kResult.m_uiSpots;
    }
    else
    {
        memset(pkConstants->m_akPointPlaces, 0, sizeof(pkConstants->m_akPointPlaces));
        memset(pkConstants->m_akPointColours, 0, sizeof(pkConstants->m_akPointColours));
        for (int i = 0; i < 4; ++i)
            pkConstants->m_akPointFalloffs[i] = Vec4_0057ac70(0.0f, 0.0f, FLT_MAX, FLT_MAX);
        memset(pkConstants->m_akPointPlaces, 0, sizeof(pkConstants->m_akPointPlaces));
        for (int i = 0; i < 3; ++i)
        {
            pkConstants->m_akSunDirections[i] = Vec4_0057ac70(0.0f, 0.0f, 0.0f, 0.0f);
            pkConstants->m_akSunColours[i] = Vec4_0057ac70(0.0f, 0.0f, 0.0f, 0.0f);
            pkConstants->m_akSunShadows[i] = Vec4_0057ac70(0.0f, 0.0f, 0.0f, 0.0f);
            pkConstants->m_akSunScales[i] = Vec4_0057ac70(1.0f, 0.0f, 0.0f, 1.0f);
            pkConstants->m_akSunPlaces[i] = Vec4_0057ac70(0.0f, 0.0f, 0.0f, 0.0f);
        }
        for (int i = 0; i < 4; ++i)
        {
            pkConstants->m_akSpotPlaces[i] = Vec4_0057ac70(0.0f, 0.0f, 0.0f, 0.0f);
            pkConstants->m_akSpotColours[i] = Vec4_0057ac70(0.0f, 0.0f, 0.0f, 0.0f);
            pkConstants->m_akSpotShadows[i] = Vec4_0057ac70(0.0f, 0.0f, 0.0f, 0.0f);
            pkConstants->m_akSpotScales[i] = Vec4_0057ac70(1.0f, 0.0f, 0.0f, -1.0f);
            pkConstants->m_akSpotDirections[i] = Vec4_0057ac70(0.0f, 0.0f, 0.0f, 0.0f);
            pkConstants->m_akSpotFalloffs[i] = Vec4_0057ac70(0.0f, 0.0f, FLT_MAX, FLT_MAX);
        }
        pkConstants->m_kCounts = Vec3_0057ac70(0.0f, 0.0f, 0.0f);
    }
}
