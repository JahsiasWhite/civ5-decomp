// c5d-cflags: -/EHsc
// Makes the object of f_0064df30.cpp (slot 1 of a factory; the same as f_0064c900.cpp for another class).

// FireWorks' tracked global new (size, flags, file, line, pool, sub-ID).
// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iFlags, const char* pszFile, int iLine, int iPool, int iSubID);

// The object as f_0064df30.cpp has it; only its size matters here.
// src: GUESS (confidence: low)
class Object_0064df30
{
public:
    // src: GUESS (confidence: low) [0x0064dd40]
    Object_0064df30();
    int m_aiData[42];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0096afc4]
class Factory_0064c950
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: medium) [0x0064c950]
    virtual Object_0064df30* MakeObject();
};

Object_0064df30* Factory_0064c950::MakeObject()
{
    return new (1, "g:\\buildagent\\work\\a44d3f775c9d8d84\\branches\\civ5expansion2\\fireplace\\fireworks\\FIMaker.h",
                0x2e, 0x22, 0) Object_0064df30;
}
