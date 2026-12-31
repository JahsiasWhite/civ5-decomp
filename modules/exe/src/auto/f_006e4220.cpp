// c5d-cflags: -/EHsc -/GL
// Hands on a message with the checksum of its name.
#include <string.h>

// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* data, unsigned int length, unsigned int crc) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
// src: GUESS (confidence: low)
__forceinline unsigned int HashText_006e4220(const char* szText)
{
    return g_kCrc32_00b48858.Update((const unsigned char*)szText, szText ? strlen(szText) : 0, 0xffffffff);
}

// src: GUESS (confidence: low)
class Listener_006e4220
{
public:
    virtual void v00();   // src: GUESS (confidence: low)
    virtual void HandleHash(unsigned int uiName, int iFirst, int iSecond, int iThird);   // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x006e4220]
    virtual void HandleName(const char* szName, int iFirst, int iSecond, int iThird);
};

void Listener_006e4220::HandleName(const char* szName, int iFirst, int iSecond, int iThird)
{
    HandleHash(HashText_006e4220(szName), iFirst, iSecond, iThird);
}
