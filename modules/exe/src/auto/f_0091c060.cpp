// Sets a curve's times and its numbers.
#include <string.h>
// src: GUESS (confidence: low)
struct Curve_0091c060
{
    char m_ac00[2];  // src: GUESS (confidence: low)
    short m_sDegree;  // src: GUESS (confidence: low)
    int m_iTimes;  // src: GUESS (confidence: low)
    void* m_pvTimes;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    void* m_pvNumbers;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_0091c060
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Curve_0091c060* m_pkCurve;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0091c060]
void Set_0091c060(Object_0091c060* pkTo, int iTimes, int iSize, const void* pvTimes, const void* pvNumbers)
{
    Curve_0091c060* pkNew = pkTo->m_pkCurve;
    memcpy(pkNew->m_pvTimes, pvTimes, iTimes * 4);
    memcpy(pkNew->m_pvNumbers, pvNumbers, iTimes * iSize * 4);
}
