// Writes a description with a value of the host.
#include <stdio.h>
// src: GUESS (confidence: low) [0x009bf5f4]
extern const char g_szFormat_007bf0b0[];
// src: GUESS (confidence: low)
class Host_007bf0b0
{
public:
    // src: GUESS (confidence: low) [0x007d3750]
    int GetValue(int iKind);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_007bf0b0* g_pkHost_007bf0b0;
// src: GUESS (confidence: low)
class Object_007bf0b0
{
public:
    // src: GUESS (confidence: low) [0x007bf0b0]
    void Describe(char* szText, unsigned int uiSize);
};

void Object_007bf0b0::Describe(char* szText, unsigned int uiSize)
{
    sprintf_s(szText, uiSize, g_szFormat_007bf0b0, g_pkHost_007bf0b0->GetValue(0));
}
