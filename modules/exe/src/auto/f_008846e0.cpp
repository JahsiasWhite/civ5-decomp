// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// Opens a sound's file with the sound system, going by the ending of the file's name.
// c5d-review: noalias on GetInitData and on the FixedBuffer constructor only sets the order of stores and loads around the calls.

#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Text_004892e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_004892e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_004892e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    __declspec(noalias) static void* GetInitData();
};
// src: GUESS (confidence: low)
struct FixedBuffer_004892e0
{
    // src: GUESS (confidence: low) [0x004892e0]
    __declspec(noalias) FixedBuffer_004892e0(Text_004892e0& kText);

    int m_ai00[3];    // src: GUESS (confidence: low)
    char m_ac[0x10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_008849f0
{
public:
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FStringRef_0045ecf0
{
public:
    // src: GUESS (confidence: low) [0x0045ecf0]
    void GetExtension(FStringRef_0045ecf0* pExtension, char cSeparator) const;
};
// src: GUESS (confidence: low)
class SoundSystem_008846e0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual int Open(int iKind, const String_008849f0& strFile, int iData, const char* szExtension);
};
// src: GUESS (confidence: low)
struct Engine_008846e0
{
    // src: GUESS (confidence: low)
    static SoundSystem_008846e0* GetSystem();
    char m_ac00[0x9c];  // src: GUESS (confidence: low)
    SoundSystem_008846e0* m_pSystem;  // +0x9c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_008846e0* g_pEngine_008846e0;
// src: GUESS (confidence: low)
__forceinline SoundSystem_008846e0* Engine_008846e0::GetSystem()
{
    return g_pEngine_008846e0->m_pSystem;
}
// src: GUESS (confidence: low) [0x00422eb0]
bool AssertMsg_008863b0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low)
struct Version_008846e0
{
    int m_iData;  // src: GUESS (confidence: low)
    int m_i04;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sound_008849f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline int GetData(int iVersion) const { return m_akVersions[iVersion].m_iData; }
    // src: GUESS (confidence: low) [0x008846e0]
    bool Read(int iFlags, const String_008849f0& strFile, int iVersion);
private:
    int m_ai00[2];                // src: GUESS (confidence: low)
    Version_008846e0 m_akVersions[19];  // +0x08, src: GUESS (confidence: low)
    int m_iHandle;                // +0xa0, src: GUESS (confidence: low)
};
bool Sound_008849f0::Read(int iFlags, const String_008849f0& strFile, int iVersion)
{
    Text_004892e0 strExtension;
    FixedBuffer_004892e0 kBuffer(strExtension);
    ((const FStringRef_0045ecf0&)strFile).GetExtension((FStringRef_0045ecf0*)&strExtension, '\\');
    int iHandle = Engine_008846e0::GetSystem()->Open((char)iFlags ? 3 : 2, strFile, GetData(iVersion),
                                                     strExtension.m_pszData);
    if (iHandle == -1)
    {
        AssertMsg_008863b0(2, "Could not initialize sound handle.");
        return false;
    }
    m_iHandle = iHandle;
    return true;
}
