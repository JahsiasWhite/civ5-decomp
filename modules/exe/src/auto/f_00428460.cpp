// Writes a description of the object.
#include <stdio.h>
// src: GUESS (confidence: low) [0x00a179f8]
extern const char g_szFormat_00428460[];
// src: GUESS (confidence: low)
class Object_00428460
{
public:
    // src: GUESS (confidence: low) [0x00428460]
    void Describe(char* szText, int);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    unsigned short m_us30;  // src: GUESS (confidence: low)
    char m_ac32[514];  // src: GUESS (confidence: low)
    unsigned short m_us234;  // src: GUESS (confidence: low)
    char m_ac236[2];  // src: GUESS (confidence: low)
    double m_d238;  // src: GUESS (confidence: low)
};

void Object_00428460::Describe(char* szText, int)
{
    sprintf(szText, g_szFormat_00428460, m_us30, m_us234, m_d238);
}
