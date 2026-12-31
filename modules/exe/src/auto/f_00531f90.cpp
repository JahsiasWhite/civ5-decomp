// c5d-cflags: -/EHsc -/GL
// Finds the nearest thing on a line, among the objects that can be picked, and its place and number.
#include <float.h>
// src: GUESS (confidence: low)
struct Vec3_00531f90
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_00531f90
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_00531f90
{
    // src: GUESS (confidence: low)
Pair_00531f90() { m_iY = 0; m_iX = 0; }
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00538db0
{
public:
    // src: GUESS (confidence: low) [0x00538db0]
    bool Pick(const Vec3_00531f90& kFrom, const Vec3_00531f90& kTo, Place_00531f90& kPlace, Pair_00531f90& kPair, float& fDistance);
    char m_ac000[0x328];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Scene_00531f90
{
public:
    // src: GUESS (confidence: low) [0x00531f90]
    bool Pick(Vec3_00531f90 kFrom, Vec3_00531f90 kTo, Place_00531f90& kPlace, Pair_00531f90& kPair, float& fDistance);
private:
    char m_ac0000[0x1ae0];  // src: GUESS (confidence: low)
    Object_00538db0** m_apkObjects;  // src: GUESS (confidence: low)
    char m_ac1ae4[0x834];  // src: GUESS (confidence: low)
    unsigned int m_uiObjects;  // src: GUESS (confidence: low)
};

bool Scene_00531f90::Pick(Vec3_00531f90 kFrom, Vec3_00531f90 kTo, Place_00531f90& kPlace, Pair_00531f90& kPair, float& fDistance)
{
    fDistance = FLT_MAX;
    for (unsigned int i = 0; i < m_uiObjects; ++i)
    {
        if (m_apkObjects[i]->m_iKind != 1 && m_apkObjects[i]->m_iKind != 2)
        {
            Place_00531f90 kThisPlace;
            Pair_00531f90 kThisPair;
            if (m_apkObjects[i]->Pick(kFrom, kTo, kThisPlace, kThisPair, fDistance))
            {
                kPlace = kThisPlace;
                kPair = kThisPair;
            }
        }
    }
    if (fDistance != FLT_MAX)
        return true;
    return false;
}
