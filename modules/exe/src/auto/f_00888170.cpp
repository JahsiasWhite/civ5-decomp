// c5d-cflags: -/EHsc -/GL +/GS-
// Opens a sound file that is played while it is read: takes a free stream of the kind asked for, gives it the data
// of the file and opens it in the sound library.
#include "FStringA.h"

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low)
class FStringRef_0040a6b0 : public FStringA
{
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
};
// The string of this function. It is let go by hand, because the original does it in two ways.
// src: GUESS (confidence: low)
struct Name_00888170
{
    // src: GUESS (confidence: low)
    __forceinline Name_00888170() { m_pszData = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        FStringA::Header* pBlock = (FStringA::Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != SaveString_007975e0::GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)SaveString_007975e0::GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline void ReleaseWithCall() { ((FStringRef_0040a6b0*)this)->Release(); }

    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Text_00423ec0;
// src: GUESS (confidence: low)
struct FixedBuffer_00423ec0
{
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit FixedBuffer_00423ec0(Text_00423ec0& kText);

    int m_ai00[3];       // src: GUESS (confidence: low)
    char m_acText[256];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Data_00888170
{
public:
    virtual void V00();  // src: GUESS (confidence: low)
    virtual void V01();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual int Open(const char* szName, int iMode, int iFirst, int iSecond);
};
// src: GUESS (confidence: low)
struct Sound_00888080
{
    bool m_bFree;           // src: GUESS (confidence: low)
    void* m_hStream;        // src: GUESS (confidence: low)
    Data_00888170 m_kData;  // src: GUESS (confidence: low)
    int m_i0c;              // src: GUESS (confidence: low)
    int m_iAddress;         // src: GUESS (confidence: low)
    char m_ac14[0x238];     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x008893f0]
void* OpenStream_009237f0(void* pDriver, const char* const* pszName, int iMode);
// src: GUESS (confidence: low) [0x00888ca0]
const char* GetLastError_00888ca0();
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);

// src: GUESS (confidence: low)
class FAudioSystemMiles_00885a50
{
public:
    virtual void V00();  // src: GUESS (confidence: low)
    virtual void V01();  // src: GUESS (confidence: low)
    virtual void V02();  // src: GUESS (confidence: low)
    virtual void V03();  // src: GUESS (confidence: low)
    virtual void V04();  // src: GUESS (confidence: low)
    virtual void V05();  // src: GUESS (confidence: low)
    virtual void V06();  // src: GUESS (confidence: low)
    virtual void V07();  // src: GUESS (confidence: low)
    virtual void V08();  // src: GUESS (confidence: low)
    virtual void V09();  // src: GUESS (confidence: low)
    virtual void V10();  // src: GUESS (confidence: low)
    virtual void V11();  // src: GUESS (confidence: low)
    virtual void V12();  // src: GUESS (confidence: low)
    virtual void V13();  // src: GUESS (confidence: low)
    virtual void V14();  // src: GUESS (confidence: low)
    virtual void V15();  // src: GUESS (confidence: low)
    virtual void V16();  // src: GUESS (confidence: low)
    virtual void V17();  // src: GUESS (confidence: low)
    virtual void V18();  // src: GUESS (confidence: low)
    virtual void V19();  // src: GUESS (confidence: low)
    virtual void V20();  // src: GUESS (confidence: low)
    virtual void V21();  // src: GUESS (confidence: low)
    virtual void V22();  // src: GUESS (confidence: low)
    virtual void V23();  // src: GUESS (confidence: low)
    virtual void V24();  // src: GUESS (confidence: low)
    virtual void V25();  // src: GUESS (confidence: low)
    virtual void V26();  // src: GUESS (confidence: low)
    virtual void V27();  // src: GUESS (confidence: low)
    virtual void V28();  // src: GUESS (confidence: low)
    virtual void V29();  // src: GUESS (confidence: low)
    virtual void V30();  // src: GUESS (confidence: low)
    virtual void V31();  // src: GUESS (confidence: low)
    virtual void V32();  // src: GUESS (confidence: low)
    virtual void V33();  // src: GUESS (confidence: low)
    virtual void V34();  // src: GUESS (confidence: low)
    virtual void V35();  // src: GUESS (confidence: low)
    virtual void V36();  // src: GUESS (confidence: low)
    virtual void V37();  // src: GUESS (confidence: low)
    virtual void V38();  // src: GUESS (confidence: low)
    virtual void V39();  // src: GUESS (confidence: low)
    virtual void V40();  // src: GUESS (confidence: low)
    virtual void V41();  // src: GUESS (confidence: low)
    virtual void V42();  // src: GUESS (confidence: low)
    virtual void V43();  // src: GUESS (confidence: low)
    virtual void V44();  // src: GUESS (confidence: low)
    virtual void V45();  // src: GUESS (confidence: low)
    virtual void V46();  // src: GUESS (confidence: low)
    virtual void V47();  // src: GUESS (confidence: low)
    virtual void V48();  // src: GUESS (confidence: low)
    virtual void V49();  // src: GUESS (confidence: low)
    virtual void V50();  // src: GUESS (confidence: low)
    virtual void V51();  // src: GUESS (confidence: low)
    virtual void V52();  // src: GUESS (confidence: low)
    virtual void V53();  // src: GUESS (confidence: low)
    virtual void V54();  // src: GUESS (confidence: low)
    virtual void V55();  // src: GUESS (confidence: low)
    virtual void V56();  // src: GUESS (confidence: low)
    virtual void V57();  // src: GUESS (confidence: low)
    virtual void V58();  // src: GUESS (confidence: low)
    virtual void V59();  // src: GUESS (confidence: low)
    virtual void V60();  // src: GUESS (confidence: low)
    virtual void V61();  // src: GUESS (confidence: low)
    virtual void V62();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00885d40]
    virtual int TakeIndex(int iType);
    // src: GUESS (confidence: low) [0x008875f0]
    virtual void FreeIndex(int iType, int iIndex);
    // The body is a plain function in f_00888080.cpp, but the call passes the object.
    // src: GUESS (confidence: low) [0x00888080]
    void MakeName_00888080(SaveString_007975e0& strName, Sound_00888080* pSound, const char* szExtension);
    // src: GUESS (confidence: low) [0x00888170]
    int InitStream(int iType, const void* pData, unsigned int uiSize, const char* szName);

    char m_ac04[0x34];              // src: GUESS (confidence: low)
    void* m_hDriver;                // src: GUESS (confidence: low)
    char m_ac3c[0x20];              // src: GUESS (confidence: low)
    Sound_00888080* m_pk2DStreams;  // src: GUESS (confidence: low)
    Sound_00888080* m_pk3DStreams;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00888170]
int FAudioSystemMiles_00885a50::InitStream(int iType, const void* pData, unsigned int uiSize, const char* szName)
{
    Name_00888170 strName;
    FixedBuffer_00423ec0 kRoom((Text_00423ec0&)strName);
    const FStringA* pkFile = (const FStringA*)pData;
    if (iType != 2 && iType != 3)
    {
        strName.Release();
        return -1;
    }
    if (pkFile == 0 || ((const int*)pkFile->m_pszData)[-2] == 0)
    {
        Log_00422eb0(1, "No stream filename specified, can't init stream handle.");
        strName.Release();
        return -1;
    }
    int iIndex = TakeIndex(iType);
    if (iIndex != -1)
    {
        Sound_00888080* pSound = 0;
        if (iType == 2)
            pSound = &m_pk2DStreams[iIndex];
        else if (iType == 3)
            pSound = &m_pk3DStreams[iIndex];
        const char* szOpen = pkFile->m_pszData;
        if (pSound->m_kData.Open(szOpen, 1, 0, 0) == 0 && pSound->m_iAddress != 0)
        {
            MakeName_00888080((SaveString_007975e0&)strName, pSound, szName);
            void* hDriver = m_hDriver;
            pSound->m_hStream = OpenStream_009237f0(hDriver, &strName.m_pszData, 0);
            if (pSound->m_hStream == 0)
            {
                const char* szFile = pkFile->m_pszData;
                Log_00422eb0(2, "Could not setup 2D stream '%s' with handleId %d: %s", szFile, iIndex,
                             GetLastError_00888ca0());
                FreeIndex(iType, iIndex);
            }
            else
            {
                pSound->m_bFree = false;
                strName.ReleaseWithCall();
                return iIndex;
            }
        }
    }
    strName.ReleaseWithCall();
    return -1;
}
