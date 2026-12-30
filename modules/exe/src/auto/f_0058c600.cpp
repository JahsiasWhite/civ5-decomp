// c5d-cflags: -/EHsc -/GL +/GS-
// Loads a picture of 32 by 32 by 32 colors that changes the colors of a scene: into the given texture or into a new one.
#include <string.h>
// src: GUESS (confidence: low)
struct Header_0058c600
{
    // src: GUESS (confidence: low)
    int m_iRoom;
    // src: GUESS (confidence: low)
    int m_iLength;
    // src: GUESS (confidence: low)
    short m_sReferences;
    // src: GUESS (confidence: low)
    short m_sNoFree;
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Text_0058c600
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_0058c600() { m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_0058c600()
    {
        Header_0058c600* pkHeader = (Header_0058c600*)m_szText - 1;
        if (pkHeader != 0 && pkHeader != SaveString_007975e0::GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_szText = 0;
        m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c;
    }

    // src: GUESS (confidence: low)
    char* m_szText;
};
// src: GUESS (confidence: low) [0x0045e5d0]
Text_0058c600 Format_0058c600(int iKind, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Notifier_0058c600
{
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(const Text_0058c600& strText);

    // src: GUESS (confidence: low)
    int m_i0;
};
// src: GUESS (confidence: low) [0x00c27d00]
extern Notifier_0058c600 g_kNotifier_0058c600;
// src: GUESS (confidence: low)
class File_0055b3c0
{
public:
    // src: GUESS (confidence: low)
    virtual void Func00();
    // src: GUESS (confidence: low)
    virtual void Func04();
    // src: GUESS (confidence: low)
    virtual void Func08();
    // src: GUESS (confidence: low)
    virtual void Func0c();
    // src: GUESS (confidence: low)
    virtual void Func10();
    // src: GUESS (confidence: low)
    virtual void Func14();
    // src: GUESS (confidence: low)
    virtual void Func18();
    // src: GUESS (confidence: low)
    virtual void Func1c();
    // src: GUESS (confidence: low)
    virtual unsigned int GetSize();
    // src: GUESS (confidence: low)
    virtual void Func24();
    // src: GUESS (confidence: low)
    virtual bool IsOpen();
    // src: GUESS (confidence: low) [0x0045a1c0]
    ~File_0055b3c0();

    // src: GUESS (confidence: low)
    int m_ai04[0x90];
};
// src: GUESS (confidence: low)
class __declspec(align(16)) Contents_0055b3c0
{
public:
    // src: GUESS (confidence: low) [0x0045d6d0]
    explicit Contents_0055b3c0(const char* szFile);
    // src: GUESS (confidence: low)
    __forceinline ~Contents_0055b3c0() { Finish(); }
    // src: GUESS (confidence: low) [0x0045d820]
    void Finish();
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize()
    {
        if (m_kFile.IsOpen())
            return m_kFile.GetSize();
        return m_pcData ? ((unsigned int*)m_pcData)[-1] : 0;
    }

    // src: GUESS (confidence: low)
    char m_ac00000[0x10010];
    // src: GUESS (confidence: low)
    char* m_pcData;
    // src: GUESS (confidence: low)
    File_0055b3c0 m_kFile;
};
// src: GUESS (confidence: low)
class Picture_0055b3c0
{
public:
    // src: GUESS (confidence: low) [0x0082f580]
    Picture_0055b3c0(const void* pvData, unsigned int uiSize, int iKind);
    // src: GUESS (confidence: low) [0x0082f020]
    Picture_0055b3c0(int iFormat, int iA, int iWidth, int iHeight, int iB, int iDepth, int iC, int iD, int iE);
    // src: GUESS (confidence: low)
    __forceinline ~Picture_0055b3c0() { FreeBuffer(); }
    // src: GUESS (confidence: low) [0x0082f4f0]
    void FreeBuffer();

    // src: GUESS (confidence: low)
    int m_ai000[17];
    // src: GUESS (confidence: low)
    void* m_pvPixels;
    // src: GUESS (confidence: low)
    int m_ai048[0xb8];
};
// src: GUESS (confidence: low)
class Textures_0058c600
{
public:
    // src: GUESS (confidence: low) [0x008250d0]
    void Link(int iTexture, Picture_0055b3c0* pkPicture, int iFlags);
    // src: GUESS (confidence: low) [0x0082c4f0]
    int Create(const Picture_0055b3c0* pkPicture);

    // src: GUESS (confidence: low)
    int m_i00;
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0058c600* g_pkTextures_0058c600;
// src: GUESS (confidence: low)
class Owner_0058c600
{
public:
    // src: GUESS (confidence: low) [0x0058c600]
    bool LoadColors(const char* szFile, int* piTexture);

    // src: GUESS (confidence: low)
    int m_i00;
};

// src: GUESS (confidence: low)
bool Owner_0058c600::LoadColors(const char* szFile, int* piTexture)
{
    Contents_0055b3c0 kContents(szFile);
    if (kContents.GetSize())
    {
        Picture_0055b3c0 kPicture(kContents.m_pcData, kContents.GetSize(), 0x21);
        Picture_0055b3c0 kColors(0x1c, 1, 0x20, 0x20, 0x20, 1, 0, 0, 0);
        memcpy(kColors.m_pvPixels, kPicture.m_pvPixels, 0x20000);
        if (*piTexture)
            g_pkTextures_0058c600->Link(*piTexture, &kColors, 0);
        else
            *piTexture = g_pkTextures_0058c600->Create(&kColors);
        return true;
    }
    g_kNotifier_0058c600.Notify(Format_0058c600(1, "Failed to load colorkey texture named: '%s'", szFile));
    return false;
}
