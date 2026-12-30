// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast -/GL
// Lays a Bezier curve through the control points of an emitter out as a row of points, with the step from each point to
// the next and the length of the whole curve.
#include <math.h>
// src: GUESS (confidence: low)
struct Vec3_00805440
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};
// src: GUESS (confidence: low)
struct Curve_00805440
{
    // src: GUESS (confidence: low)
    int m_iPoints;
    // src: GUESS (confidence: low)
    float m_fLength;
    // src: GUESS (confidence: low)
    Vec3_00805440* m_pkPoints;
    // src: GUESS (confidence: low)
    Vec3_00805440* m_pkSteps;
};
// src: GUESS (confidence: low)
struct Emitter_00805440
{
    // src: GUESS (confidence: low)
    char m_ac000[0x174];
    // src: GUESS (confidence: low)
    int m_iControls;
    // src: GUESS (confidence: low)
    Vec3_00805440* m_pkControls;
    // src: GUESS (confidence: low)
    Curve_00805440* m_pkCurve;
};
// src: GUESS (confidence: low) [0x00809630]
void* AllocBlock_008a35a0(unsigned int size, int unused1, int unused2, unsigned int* heap);
// src: GUESS (confidence: low) [0x02c72cbc]
extern int* g_2c72cbc;
// src: GUESS (confidence: low) [0x00805440]
void LayOutCurve_00805440(Emitter_00805440* pkEmitter)
{
    float fStep;
    int iK;
    int iNkn;
    float fShareNow;
    int iOrder;
    int iAbove;
    int iTotalOut;
    float fOther;
    float fFraction;
    int iFirstLeft;
    int i;
    Curve_00805440* pkOut;
    float fMuk;
    Vec3_00805440 kTotal;
    Vec3_00805440 p;
    fFraction = 0.0f;
    pkOut = pkEmitter->m_pkCurve;
    pkOut->m_pkPoints = (Vec3_00805440*)AllocBlock_008a35a0(pkOut->m_iPoints * sizeof(Vec3_00805440), 0, 0,
        (unsigned int*)g_2c72cbc);
    pkOut->m_pkSteps = (Vec3_00805440*)AllocBlock_008a35a0(pkOut->m_iPoints * sizeof(Vec3_00805440), 0, 0,
        (unsigned int*)g_2c72cbc);
    iTotalOut = pkOut->m_iPoints;
    iOrder = pkEmitter->m_iControls - 1;
    // The comma only sets the order the compiler, not optimising, reads the two pointers in.
    pkOut->m_pkPoints[0].x = (0, pkEmitter->m_pkControls[0].x);
    pkOut->m_pkPoints[0].y = (0, pkEmitter->m_pkControls[0].y);
    pkOut->m_pkPoints[0].z = (0, pkEmitter->m_pkControls[0].z);
    pkOut->m_fLength = 0.0f;
    for (i = 1; i < iTotalOut; ++i)
    {
        kTotal.x = 0.0f;
        kTotal.y = 0.0f;
        kTotal.z = 0.0f;
        fFraction = (float)i / iTotalOut;
        fMuk = 1.0f;
        fOther = (float)pow((double)(1.0f - fFraction), (double)iOrder);
        for (iK = 0; iK <= iOrder; ++iK)
        {
            iAbove = iOrder;
            iFirstLeft = iK;
            iNkn = iOrder - iK;
            fShareNow = fMuk * fOther;
            fMuk *= fFraction;
            fOther /= 1.0f - fFraction;
            while (iAbove >= 1)
            {
                fShareNow *= iAbove;
                --iAbove;
                if (iFirstLeft > 1)
                {
                    fShareNow /= iFirstLeft;
                    --iFirstLeft;
                }
                if (iNkn > 1)
                {
                    fShareNow /= iNkn;
                    --iNkn;
                }
            }
            p.x = pkEmitter->m_pkControls[iK].x;
            p.y = pkEmitter->m_pkControls[iK].y;
            p.z = pkEmitter->m_pkControls[iK].z;
            kTotal.x += p.x * fShareNow;
            kTotal.y += p.y * fShareNow;
            kTotal.z += p.z * fShareNow;
        }
        pkOut->m_pkPoints[i].x = kTotal.x;
        pkOut->m_pkPoints[i].y = kTotal.y;
        pkOut->m_pkPoints[i].z = kTotal.z;
        pkOut->m_pkSteps[i].x = kTotal.x - pkOut->m_pkPoints[i - 1].x;
        pkOut->m_pkSteps[i].y = kTotal.y - pkOut->m_pkPoints[i - 1].y;
        pkOut->m_pkSteps[i].z = kTotal.z - pkOut->m_pkPoints[i - 1].z;
        fStep = (float)sqrt((double)(pkOut->m_pkSteps[i].x * pkOut->m_pkSteps[i].x + pkOut->m_pkSteps[i].y * pkOut->m_pkSteps[i].y + pkOut->m_pkSteps[i].z * pkOut->m_pkSteps[i].z));
        pkOut->m_fLength = fStep + pkOut->m_fLength;
    }
}
