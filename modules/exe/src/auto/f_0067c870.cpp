// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Asks for the displays that form a group with a display adapter: first how many there are, then the displays themselves,
// in a block that the caller has to free.
#include <stdlib.h>
#include <string.h>

// src: GUESS (confidence: low)
struct GroupInfo_007f81f0
{
    int m_ai00[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct DisplayInfo_007f81f0
{
    int m_ai00[11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007f81f0]
int GetDisplayGroup_007f81f0(int iAdapter, GroupInfo_007f81f0* pkGroup, int* piDisplays,
                             DisplayInfo_007f81f0** ppkDisplays);

// src: GUESS (confidence: low) [0x0067c870]
int GetGroupedDisplays_0067c870(int iAdapter, GroupInfo_007f81f0* pkGroup, int* piDisplays,
                                DisplayInfo_007f81f0** ppkDisplays)
{
    if (pkGroup != 0 && piDisplays != 0 && ppkDisplays != 0 && *ppkDisplays == 0)
    {
        memset(pkGroup, 0, sizeof(*pkGroup));
        int iResult = GetDisplayGroup_007f81f0(iAdapter, 0, piDisplays, 0);
        if (*piDisplays != 0 && iResult == 1)
        {
            *ppkDisplays = (DisplayInfo_007f81f0*)malloc(*piDisplays * sizeof(DisplayInfo_007f81f0));
            if (!*ppkDisplays)
                iResult = 0;
            else
            {
                memset(*ppkDisplays, 0, *piDisplays * sizeof(DisplayInfo_007f81f0));
                iResult = GetDisplayGroup_007f81f0(iAdapter, pkGroup, piDisplays, ppkDisplays);
            }
        }
        return iResult;
    }
    return 0;
}
