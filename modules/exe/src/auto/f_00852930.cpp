// c5d-cflags: -/EHsc
// Makes an instance of the asset.
#include "Base_008508a0.h"

// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low) [0x009cb4c0]
extern const char g_szFile_00852930[];
// src: GUESS (confidence: low)
class Object_00852930
{
public:
    // src: GUESS (confidence: low) [0x00852930]
    Base_008508a0* Create();
};

Base_008508a0* Object_00852930::Create()
{
    return new (1, g_szFile_00852930, 0x55a, 28, 0) Base_008508a0(this, 1);
}
