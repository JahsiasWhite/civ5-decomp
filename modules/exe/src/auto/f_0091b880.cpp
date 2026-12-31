// Copies a curve's header, its times and its numbers.
#include <string.h>
// src: GUESS (confidence: low)
struct Curve_0091b880
{
    char m_ac00[2];  // src: GUESS (confidence: low)
    short m_sDegree;  // src: GUESS (confidence: low)
    int m_iTimes;  // src: GUESS (confidence: low)
    void* m_pvTimes;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    void* m_pvNumbers;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_0091b880
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Curve_0091b880* m_pkCurve;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0091b880]
void Copy_0091b880(Object_0091b880* pkTo, const Object_0091b880* pkFrom)
{
    Curve_0091b880* pkNew = pkTo->m_pkCurve;
    Curve_0091b880* pkOld = pkFrom->m_pkCurve;
    pkNew->m_sDegree = pkOld->m_sDegree;
    memcpy(pkNew->m_pvTimes, pkOld->m_pvTimes, pkNew->m_iTimes * 4);
    memcpy(pkNew->m_pvNumbers, pkOld->m_pvNumbers, pkNew->m_iCount * 2);
}
