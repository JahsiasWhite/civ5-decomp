// c5d-cflags: -/EHsc -/GL +/GS-
// Gives the texture of a picture file for the user interface: the one that is there already, or a new one, together with
// the index picture that may belong to it. A file that can't be loaded gets a message and the texture that stands in for it.
#include <stdio.h>
#include <string.h>
#include "FStringA.h"

// Texts that the exe keeps apart from their twins elsewhere.
// src: EXE [0x00971fe0]
extern const char g_szText_00971fe0[];  // "BC%3x"
// src: EXE [0x00971fe8]
extern const char g_szText_00971fe8[];  // "-index"

// src: SDK [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: medium) [0x00422eb0]
bool Log_00422eb0(int iKind, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x00481440]
unsigned int StringCrc_00481440(const char* szText);
// src: SDK [0x00939960]
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void* pvWindow, const char* szText, const char* szTitle,
                                                           unsigned int uiType);

// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00560d60();
// src: GUESS (confidence: low)
struct String_00685de0
{
    __forceinline String_00685de0() { m_pszData = (char*)GetInitData_00560d60() + 0x0c; }
    ~String_00685de0();                                                // src: GUESS (confidence: low) [0x0040a6b0]
    String_00685de0& operator=(const char* szText);                    // src: GUESS (confidence: low) [0x00422de0]
    const String_00685de0& operator+=(const char* szText);             // src: GUESS (confidence: low) [0x00429410]
    void GetFileName(String_00685de0& kName, char cSeparator) const;   // src: GUESS (confidence: low) [0x0045f130]
    void SetFileName(const char* szName, char cSeparator);             // src: GUESS (confidence: low) [0x0045d900]
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_00685de0
{
public:
    explicit FixedBuffer_00685de0(String_00685de0& kOwner);  // src: GUESS (confidence: low) [0x0045da80]
    int m_ai00[0x44];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Derived_0045a1c0
{
public:
    ~Derived_0045a1c0();  // src: GUESS (confidence: low) [0x0045a1c0]
    char m_ac00[0x244];   // src: GUESS (confidence: low)
};
// A file with its contents.
// src: GUESS (confidence: low)
class __declspec(align(16)) Contents_0058c340
{
public:
    explicit Contents_0058c340(const char* szFile);  // src: GUESS (confidence: low) [0x0045d6d0]
    __forceinline ~Contents_0058c340() { Finish(); }
    int GetVal();   // src: GUESS (confidence: low) [0x0045d780]
    void Finish();  // src: GUESS (confidence: low) [0x0045d820]
    char m_ac00000[0x10010];   // src: GUESS (confidence: low)
    const void* m_pData;       // src: GUESS (confidence: low)
    Derived_0045a1c0 m_kFile;  // src: GUESS (confidence: low)
};
// The same, for the index picture: here the end of it is a function of its own.
// src: GUESS (confidence: low)
class __declspec(align(16)) Contents_00685de0
{
public:
    explicit Contents_00685de0(const char* szFile);  // src: GUESS (confidence: low) [0x0045d6d0]
    ~Contents_00685de0();                            // src: GUESS (confidence: low) [0x0045d750]
    char m_ac00000[0x10010];  // src: GUESS (confidence: low)
    const void* m_pData;      // src: GUESS (confidence: low)
    char m_ac10014[0x244];    // src: GUESS (confidence: low)
};
// A picture that was read, with the text its maker put in it.
// src: GUESS (confidence: low)
class Source_008e6c20
{
public:
    Source_008e6c20(const void* pData, unsigned int uiSize, int iKind);  // src: GUESS (confidence: low) [0x0082f580]
    ~Source_008e6c20();                                                  // src: GUESS (confidence: low) [0x0082f4f0]
    int m_ai00[2];       // src: GUESS (confidence: low)
    int m_iWidth;        // src: GUESS (confidence: low)
    int m_iHeight;       // src: GUESS (confidence: low)
    int m_ai10[5];       // src: GUESS (confidence: low)
    void* m_pPicture;    // +0x24, src: GUESS (confidence: low)
    int m_ai28[0xbb];    // src: GUESS (confidence: low)
    char m_szText[0x14]; // +0x314, src: GUESS (confidence: low)
};
// What the renderer knows of a texture.
// src: GUESS (confidence: low)
struct Record_00685de0
{
    int m_ai000[0xa3];
    int m_iWidth;     // +0x28c, src: GUESS (confidence: low)
    int m_iHeight;    // +0x290, src: GUESS (confidence: low)
    int m_ai294[2];
    int m_iBytes;     // +0x29c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    int Create(const Source_008e6c20* pkSource);     // src: GUESS (confidence: low) [0x0082c4f0]
    Record_00685de0* GetRecord(unsigned int uiTexture);  // src: GUESS (confidence: low) [0x00822900]
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
class Cache_004b8280
{
public:
    void Release(int iTexture);  // src: GUESS (confidence: low) [0x0045a540]
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;

// A texture of the user interface.
// src: GUESS (confidence: low)
struct Texture_00685de0
{
    static Texture_00685de0* Acquire();  // src: GUESS (confidence: low) [0x00664660]
    int m_ai000[2];
    char m_szFile[0x100];     // +0x008, src: GUESS (confidence: low)
    unsigned int m_uiCrc;     // +0x108, src: GUESS (confidence: low)
    int m_iIndexTexture;      // +0x10c, src: GUESS (confidence: low)
    int m_iTexture;           // +0x110, src: GUESS (confidence: low)
    int m_iHeight;            // +0x114, src: GUESS (confidence: low)
    int m_iWidth;             // +0x118, src: GUESS (confidence: low)
    float m_fScale;           // +0x11c, src: GUESS (confidence: low)
    int m_i120;               // src: GUESS (confidence: low)
    int m_i124;               // src: GUESS (confidence: low)
    int m_iBytes;             // +0x128, src: GUESS (confidence: low)
    int m_iReferences;        // +0x12c, src: GUESS (confidence: low)
    bool m_bHasIndex;         // +0x130, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_00685de0
{
    int m_ai00[3];
    unsigned int m_uiKey;          // src: GUESS (confidence: low)
    Texture_00685de0* m_pkTexture; // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iterator_00685de0
{
    Iterator_00685de0(const Iterator_00685de0& kOther) : m_pkNode(kOther.m_pkNode) {}
    Node_00685de0* m_pkNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TextureMap_00685de0
{
public:
    Iterator_00685de0 Find(const unsigned int& uiKey) const;     // src: GUESS (confidence: low) [0x00669f00]
    Texture_00685de0*& operator[](const unsigned int& uiKey);    // src: GUESS (confidence: low) [0x00678d90]
    int m_i00;
    Node_00685de0* m_pkEnd;  // src: GUESS (confidence: low)
    int m_i08;
};

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    int m_ai00[0x29];
    void* m_pvWindow;  // +0xa4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
struct GlobalState_0055bbf0
{
    Texture_00685de0* LoadTexture(const char* szFile);  // src: GUESS (confidence: low) [0x00685de0]
    char m_ac0000[0x948];
    Texture_00685de0 m_kNoTexture;     // +0x0948, src: GUESS (confidence: low)
    char m_ac0a7c[0x96e4 - 0x948 - sizeof(Texture_00685de0)];
    TextureMap_00685de0 m_kTextures;   // +0x96e4, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pData, unsigned int uiSize, unsigned int uiStart) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
// src: LIB
extern "C" __declspec(dllimport) char* __cdecl _strupr(char* szText);

// src: GUESS (confidence: low)
struct String_0067dc80 : public FStringA
{
    // src: GUESS (confidence: low)
    __forceinline String_0067dc80() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0067dc80()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x00422de0]
    void Assign(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
};
// Room for a path, lent to a string so that it needs no memory of its own.
// src: GUESS (confidence: low)
class Buffer_0067dc80
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    Buffer_0067dc80(String_0067dc80& kText);
private:
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
    int m_aiData[0x41];  // src: GUESS (confidence: low)
};

// The hash of the file name at the end of a path.
// src: GUESS (confidence: medium) [0x0067dc80]
static unsigned int HashName_0067dc80(const char* szName)
{
    if (!szName)
        return 0;
    int iLength = strlen(szName);
    if (iLength == 0)
        return 0;
    const char* szFile = szName + iLength - 1;
    while (szFile != szName)
    {
        if (*szFile == '\\' || *szFile == '/' || *szFile == ':')
        {
            ++szFile;
            break;
        }
        --szFile;
    }
    String_0067dc80 kText;
    Buffer_0067dc80 kBuffer(kText);
    kText.Assign(szFile);
    _strupr(kText.m_pszData);
    return g_kCrc32_00b48858.Update((const unsigned char*)kText.m_pszData, kText.GetLength(), 0xffffffff);
}

// src: GUESS (confidence: low) [0x00685de0]
Texture_00685de0* GlobalState_0055bbf0::LoadTexture(const char* szFile)
{
    if (szFile == 0 || strlen(szFile) == 0)
        return 0;

    unsigned int uiHash = HashName_0067dc80(szFile);
    {
        Iterator_00685de0 it = m_kTextures.Find(uiHash);
        if (it.m_pkNode != m_kTextures.m_pkEnd)
        {
            Texture_00685de0* pkFound = it.m_pkNode->m_pkTexture;
            if (pkFound)
            {
                ++pkFound->m_iReferences;
                return pkFound;
            }
        }
    }

    Contents_0058c340 kFile(szFile);
    Texture_00685de0* pkTexture = 0;
    if (kFile.m_pData)
    {
        pkTexture = Texture_00685de0::Acquire();
        if (pkTexture)
        {
            strcpy(pkTexture->m_szFile, szFile);
            pkTexture->m_uiCrc = StringCrc_00481440(szFile);
            pkTexture->m_iReferences = 0;
            pkTexture->m_iBytes = kFile.GetVal();
            pkTexture->m_bHasIndex = false;
            pkTexture->m_iIndexTexture = 0;
            pkTexture->m_i120 = 0;
            pkTexture->m_i124 = 0;

            const void* pData = kFile.m_pData;
            Source_008e6c20 kSource(pData, kFile.GetVal(), 1);
            if (kSource.m_pPicture)
            {
                pkTexture->m_iTexture = g_pkTextures_0044d0f0->Create(&kSource);
                int iScale = 0;
                sscanf(kSource.m_szText, g_szText_00971fe0, &iScale);
                if (iScale != 0)
                {
                    String_00685de0 strIndexName;
                    FixedBuffer_00685de0 kNameBuffer(strIndexName);
                    String_00685de0 strIndexFile;
                    FixedBuffer_00685de0 kFileBuffer(strIndexFile);
                    strIndexFile = szFile;
                    strIndexFile.GetFileName(strIndexName, '\\');
                    strIndexFile.SetFileName((strIndexName += g_szText_00971fe8).m_pszData, '\\');
                    Contents_00685de0 kIndexFile(strIndexFile.m_pszData);
                    if (kIndexFile.m_pData)
                    {
                        const void* pIndexData = kIndexFile.m_pData;
                        Source_008e6c20 kIndexSource(pIndexData, ((Contents_0058c340&)kIndexFile).GetVal(), 1);
                        pkTexture->m_iIndexTexture = g_pkTextures_0044d0f0->Create(&kIndexSource);
                        if (pkTexture->m_iIndexTexture)
                        {
                            Record_00685de0* pkRecord = g_pkTextures_0044d0f0->GetRecord(pkTexture->m_iIndexTexture);
                            pkTexture->m_iBytes += pkRecord->m_iBytes;
                            pkTexture->m_iWidth = pkRecord->m_iWidth * iScale;
                            pkTexture->m_iHeight = pkRecord->m_iHeight * iScale;
                            pkTexture->m_bHasIndex = true;
                        }
                    }
                }
                if (iScale == 0 || pkTexture->m_iIndexTexture == 0)
                {
                    pkTexture->m_iWidth = kSource.m_iWidth;
                    pkTexture->m_iHeight = kSource.m_iHeight;
                    pkTexture->m_iIndexTexture = pkTexture->m_iTexture;
                }
                pkTexture->m_fScale = (float)iScale;
                m_kTextures[uiHash] = pkTexture;
            }
            else
            {
                g_kCache_03fcf180.Release(pkTexture->m_iIndexTexture);
                FStringFree(pkTexture);
                pkTexture = 0;
            }
        }
    }
    if (!pkTexture)
    {
        char szMessage[0x200];
        sprintf(szMessage, "Unable to load texture [%s]", szFile);
        MessageBoxA(g_pEngineOwner_0076c1c0->m_pvWindow, szMessage, "Texture Load Error", 0x30);
        return &m_kNoTexture;
    }
    Log_00422eb0(1, "Loaded Texture %s", szFile);
    ++pkTexture->m_iReferences;
    return pkTexture;
}
