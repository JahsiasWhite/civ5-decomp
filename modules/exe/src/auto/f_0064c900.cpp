// c5d-cflags: -/EHsc
// Makes a cvSoundEffectTrigger (slot 1 of the factory whose object size is in f_0064c9a0.cpp).

// FireWorks' tracked global new (size, flags, file, line, pool, sub-ID).
// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iFlags, const char* pszFile, int iLine, int iPool, int iSubID);

// The cvSoundEffectTrigger, as f_0064daa0.cpp has it; only its size matters here.
// src: GUESS (confidence: low)
class Object_0064daa0
{
public:
    // src: GUESS (confidence: low) [0x0064d840]
    Object_0064daa0();
    int m_aiData[42];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0096afa8]
class Factory_0064c900
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: medium) [0x0064c900]
    virtual Object_0064daa0* MakeObject();
};

Object_0064daa0* Factory_0064c900::MakeObject()
{
    return new (1, "g:\\buildagent\\work\\a44d3f775c9d8d84\\branches\\civ5expansion2\\fireplace\\fireworks\\FIMaker.h",
                0x2e, 0x22, 0) Object_0064daa0;
}
