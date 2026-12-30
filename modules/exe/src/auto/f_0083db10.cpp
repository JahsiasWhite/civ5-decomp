// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
#include <string.h>

// src: GUESS (confidence: medium) [0x009c8e38]
extern const char g_szGr2_0083db10[];  // ".gr2"
// src: GUESS (confidence: medium) [0x009c8e40]
extern const char g_szDge_0083db10[];  // ".dge"

// Whether a file extension is one of the two that Granny models use.
// src: GUESS (confidence: low) [0x0083db10]
int IsModelExtension_0083db10(const char** pszExtension)
{
    if (_stricmp(*pszExtension, g_szGr2_0083db10) == 0 || _stricmp(*pszExtension, g_szDge_0083db10) == 0)
        return 1;
    return 0;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CallIsModelExtension_0083db10(const char** pszExtension)
{
    return IsModelExtension_0083db10(pszExtension);
}
