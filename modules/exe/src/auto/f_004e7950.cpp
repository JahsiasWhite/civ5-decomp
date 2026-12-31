// c5d-cflags: -/EHsc
// Makes the instance of a timed trigger.

// src: SDK [0x0045e0a0]
void* operator new(unsigned int nSize, int nAlignment, const char* szFile, int nLine, int nPoolType, int nPoolTag);
// src: EXE [0x009515b0]
extern const char g_szFile_009515b0[];
class Source_008592c0;  // src: GUESS (confidence: low)
// src: GUESS (confidence: low)
class Object_008592c0
{
public:
    // src: GUESS (confidence: low) [0x008592c0]
    Object_008592c0(Source_008592c0* pkSource, int iKey);

    int m_ai00[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TriggerInstancer_004e7950
{
public:
    // src: GUESS (confidence: low) [0x004e7950]
    Object_008592c0* Make(int iUnused, Source_008592c0* pkSource, unsigned short usKey);
};

Object_008592c0* TriggerInstancer_004e7950::Make(int, Source_008592c0* pkSource, unsigned short usKey)
{
    return new (1, g_szFile_009515b0, 29, 34, 0) Object_008592c0(pkSource, usKey);
}
