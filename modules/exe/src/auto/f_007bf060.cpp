// Writes a description with a value of the host.
#include <stdio.h>
// src: GUESS (confidence: low) [0x009bf5d8]
extern const char g_szFormat_007bf060[];
// src: GUESS (confidence: low) [0x02c63de4]
extern int g_iIndex_007bf060;
// src: GUESS (confidence: low)
class Host_007bf060
{
public:
    // src: GUESS (confidence: low) [0x007d3750]
    int GetValue(int iKind);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_007bf060* g_pkHost_007bf060;
// src: GUESS (confidence: low)
class Object_007bf060
{
public:
    // src: GUESS (confidence: low) [0x007bf060]
    void Describe(char* szText, unsigned int uiSize);
};

void Object_007bf060::Describe(char* szText, unsigned int uiSize)
{
    sprintf_s(szText, uiSize, g_szFormat_007bf060, g_iIndex_007bf060 + 1, g_pkHost_007bf060->GetValue(0));
}
