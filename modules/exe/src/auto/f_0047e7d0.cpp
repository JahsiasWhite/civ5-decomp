// Copies the object's bytes out.
#include <string.h>
// src: GUESS (confidence: low)
class Object_0047e7d0
{
public:
    // src: GUESS (confidence: low) [0x0047e7d0]
    void CopyTo(void* pvTo);
private:
    char m_ac00[24];  // src: GUESS (confidence: low)
    char* m_pcBegin;  // src: GUESS (confidence: low)
    char* m_pcEnd;  // src: GUESS (confidence: low)
};

void Object_0047e7d0::CopyTo(void* pvTo)
{
    memcpy(pvTo, m_pcBegin, m_pcEnd - m_pcBegin);
}
