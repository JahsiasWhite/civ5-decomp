// Makes the sound engine.
#include <stddef.h>

// The engine's own operator new: takes a pool and says who asked for the memory.
// src: GUESS (confidence: medium) [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* pszFile, int iLine, int iAlign, int iFlags);

// The sound engine.
// src: GUESS (confidence: medium)
class AudioManager_0086e740
{
public:
    // src: GUESS (confidence: medium) [0x00783ad0]
    AudioManager_0086e740();

private:
    char m_ac0000[0x4280];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium) [0x05efc9b0]
extern AudioManager_0086e740* g_pkAudio_0084a800;

// src: GUESS (confidence: low)
class Object_0049fb00
{
public:
    // Virtual slot 41.
    // src: GUESS (confidence: medium) [0x0049fd50]
    void CreateAudio_0049fd50();
};

void Object_0049fb00::CreateAudio_0049fd50()
{
    AudioManager_0086e740* pkAudio = new (1, ".\\App\\Civ5AppIFace.cpp", 446, 0x15, 0) AudioManager_0086e740;
    g_pkAudio_0084a800 = pkAudio;
}
