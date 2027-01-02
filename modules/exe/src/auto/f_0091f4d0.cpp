// c5d-cflags: +/GL -/EHsc
// c5d-review: Export the wrapper so LTCG sees its call before choosing the file argument register.
#include "File_00920c90.h"

// src: GUESS (confidence: medium) [0x00920b40]
int FindSection_00920b40(const File_00920c90* pkFile, unsigned int uiAddress);

// src: GUESS (confidence: medium) [0x0091f4d0]
__declspec(dllexport) int FindSection_0091f4d0(const File_00920c90* pkFile, unsigned int uiAddress)
{
    return FindSection_00920b40(pkFile, uiAddress);
}
