// c5d-cflags: -/GL
// c5d-review: the exported caller only stands in for the real one, so the compiler picks the calling convention.

// Copies some of the members of each element of an array to an array with another layout.
#include <string.h>

// src: GUESS (confidence: low)
struct Part_00921e40
{
    int m_iFrom;  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iStep;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00921e40]
static void CopyParts_00921e40(int iCount, char* pcTo, int iToSize, const char* pcFrom, int iFromSize, const Part_00921e40* pkParts, int iParts)
{
    if (iCount > 0)
    {
        char* pcRow = pcTo;
        const char* pcElement = pcFrom;
        int i = iCount;
        do
        {
            char* pc = pcRow;
            for (int iPart = 0; iPart < iParts; ++iPart)
            {
                if (pkParts[iPart].m_iSize)
                    memcpy(pc, pcElement + pkParts[iPart].m_iFrom, pkParts[iPart].m_iSize);
                pc += pkParts[iPart].m_iStep;
            }
            pcRow += iToSize;
            pcElement += iFromSize;
        } while (--i);
    }
}
// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) void CallCopyParts_00921e40(int iCount, char* pcTo, int iToSize, const char* pcFrom, int iFromSize, int iParts)
{
    Part_00921e40 akParts[32];
    akParts[0].m_iFrom = iCount;
    memset(pcTo, 0, iCount * iToSize);
    CopyParts_00921e40(iCount, pcTo, iToSize, pcFrom, iFromSize, akParts, iParts);
}
