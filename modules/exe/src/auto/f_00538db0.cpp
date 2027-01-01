// c5d-cflags: -/EHsc -/GL
// Where a ray meets the ground of a terrain cell: the cell's sphere first, then two triangles for every tile.

// src: GUESS (confidence: low)
struct TilePoint_0050d2b0
{
    // src: GUESS (confidence: low)
    __forceinline TilePoint_0050d2b0() { m_x = m_y = 0; }
    int m_x;  // src: GUESS (confidence: low)
    int m_y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Vec3_00835190
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00835190() { x = 0.0f; y = 0.0f; z = 0.0f; }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
bool HitSphere_00835190(const Vec3_00835190& kCenter, float fRadius, const Vec3_00835190& kPos,
                        const Vec3_00835190& kDir, Vec3_00835190* pkHit, float* pfDist);
// src: GUESS (confidence: low)
extern "C" int __stdcall D3DXIntersectTri(const Vec3_00835190* p0, const Vec3_00835190* p1, const Vec3_00835190* p2,
                                          const Vec3_00835190* pkPos, const Vec3_00835190* pkDir, float* pfU,
                                              float* pfV, float* pfDist);

// src: GUESS (confidence: low)
class TileLayer_0050d490
{
public:
    // src: GUESS (confidence: low)
    float GetValue(const TilePoint_0050d2b0& kPoint);
};

// src: GUESS (confidence: low)
struct Map_00538db0
{
    int m_ai0[335];  // src: GUESS (confidence: low)
    TileLayer_0050d490* m_pkTiles;  // src: GUESS (confidence: low)
    int m_ai540[1372];  // src: GUESS (confidence: low)
    float m_f1AB0;  // src: GUESS (confidence: low)
    float m_f1AB4;  // src: GUESS (confidence: low)
    int m_ai1AB8[3];  // src: GUESS (confidence: low)
    float m_f1AC4;  // src: GUESS (confidence: low)
    float m_f1AC8;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class TerrainCell_00538db0
{
public:
    // src: GUESS (confidence: low)
    bool Pick_00538db0(const Vec3_00835190& kPos, const Vec3_00835190& kDir, Vec3_00835190* pkHit,
                       TilePoint_0050d2b0* pkTile, float* pfDist) const;
    int m_ai0[53];  // src: GUESS (confidence: low)
    int m_iD4;  // src: GUESS (confidence: low)
    int m_iD8;  // src: GUESS (confidence: low)
    int m_iDC;  // src: GUESS (confidence: low)
    int m_iE0;  // src: GUESS (confidence: low)
    int m_aiE4[16];  // src: GUESS (confidence: low)
    Vec3_00835190 m_k124;  // src: GUESS (confidence: low)
    float m_f130;  // src: GUESS (confidence: low)
    int m_ai134[2];  // src: GUESS (confidence: low)
    Map_00538db0* m_pkMap;  // src: GUESS (confidence: low)
};

bool TerrainCell_00538db0::Pick_00538db0(const Vec3_00835190& kPos, const Vec3_00835190& kDir, Vec3_00835190* pkHit,
                                         TilePoint_0050d2b0* pkTile, float* pfDist) const
{
    float fSphere;
    if (!HitSphere_00835190(m_k124, m_f130, kPos, kDir, 0, &fSphere))
        return false;
    if (fSphere > *pfDist)
        return false;
    float fBest = *pfDist;
    bool bHit = false;
    TilePoint_0050d2b0 kT;
    float fU;
    float fV;
    float fDist;
    for (int i = 0; i < m_iD8 - 1; ++i)
    {
        for (int j = 0; j < m_iD4 - 1; ++j)
        {
            const int iX = m_iDC + i;
            const int iY = m_iE0 + j;
            Vec3_00835190 ak[2][2];
            for (int n = 0; n < 2; ++n)
            {
                for (int m = 0; m < 2; ++m)
                {
                    kT.m_x = iX + n;
                    kT.m_y = iY + m;
                    ak[n][m].x = kT.m_x * m_pkMap->m_f1AC4 - m_pkMap->m_f1AB0;
                    ak[n][m].y = kT.m_y * m_pkMap->m_f1AC8 - m_pkMap->m_f1AB4;
                    ak[n][m].z = m_pkMap->m_pkTiles->GetValue(kT);
                }
            }
            if (D3DXIntersectTri(&ak[0][0], &ak[1][0], &ak[0][1], &kPos, &kDir, &fU, &fV, &fDist) && fDist < fBest)
            {
                pkHit->x = kPos.x + kDir.x * fDist;
                pkHit->y = kPos.y + kDir.y * fDist;
                fBest = fDist;
                pkTile->m_x = iX;
                pkTile->m_y = iY;
                bHit = true;
            }
            if (D3DXIntersectTri(&ak[1][0], &ak[1][1], &ak[0][1], &kPos, &kDir, &fU, &fV, &fDist) && fDist < fBest)
            {
                pkHit->x = kPos.x + kDir.x * fDist;
                pkHit->y = kPos.y + kDir.y * fDist;
                fBest = fDist;
                pkTile->m_x = iX;
                pkTile->m_y = iY;
                bHit = true;
            }
        }
    }
    if (!bHit)
        return false;
    *pfDist = fBest;
    return true;
}
