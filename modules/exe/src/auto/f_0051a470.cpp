// c5d-cflags: -/EHsc +/GS- -/GL
// Loads every picture table of the terrain: goes through the folders of each kind and size, makes a set for each file
// found, and adds one more set for a missing tile.
#include <string.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class String_0051a470
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0051a470() { m_szText = (char*)GetInitData() + 12; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0051a470() { Reset(); }
    // Gives the text up.
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        void* pBlock = m_szText - 12;
        if (pBlock != 0 && pBlock != GetInitData() && ((short*)pBlock)[5] == 0)
            FStringFree(pBlock);
        m_szText = 0;
        m_szText = (char*)GetInitData() + 12;
    }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(strlen(szText), szText, 0); }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0051a470(String_0051a470& strText, const char* szFormat, ...);

// Characters for a string, made by the function in the program.
// src: GUESS (confidence: low)
struct PathBuffer_0051a470
{
    // src: GUESS (confidence: low) [0x0045da80]
    PathBuffer_0051a470(String_0051a470& strText);
    int m_ai[0x44];  // src: GUESS (confidence: low)
};
// The same, made in place.
// src: GUESS (confidence: low)
struct FileBuffer_0051a470
{
    // src: GUESS (confidence: low)
    __forceinline FileBuffer_0051a470(String_0051a470& kString)
    {
        m_sRefs = 0;
        m_sNoFree = 1;
        m_iCapacity = 0x104;
        m_iLength = 0;
        m_acText[0] = 0;
        kString.Reset();
        kString.m_szText = m_acText;
    }

    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sRefs;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
    char m_acText[0x104];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class TempHeap_0051a470
{
public:
    // src: GUESS (confidence: low) [0x00476b80]
    int Contains(void* pBlock) const;
    // src: GUESS (confidence: low) [0x00476b30]
    void Release(void* pBlock);
};
// src: GUESS (confidence: low) [0x004769c0]
TempHeap_0051a470* GetTempHeap_0051a470();
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_0051a470(void* pBlock);

// src: GUESS (confidence: low)
class Buffer_0051a470
{
public:
    // src: GUESS (confidence: low) [0x005154c0]
    void Reset();
    // src: GUESS (confidence: low)
    __forceinline void Free()
    {
        void* pBlock = m_pData;
        TempHeap_0051a470* pkHeap = GetTempHeap_0051a470();
        if (pkHeap->Contains(pBlock))
            pkHeap->Release(pBlock);
        else
            FreeAligned_0051a470(pBlock);
        m_pData = 0;
        m_bOwned = false;
        m_uiSize = 0;
        m_uiCapacity = 0;
    }

    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    bool m_bOwned;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PieceSet_0051a470
{
public:
    // src: GUESS (confidence: low) [0x00516790]
    PieceSet_0051a470();
    // Makes a set in place.
    // src: GUESS (confidence: low)
    static __forceinline void* operator new(unsigned int uiSize, void* p) { return p; }
    char m_ac000[0x3bc];  // src: GUESS (confidence: low)
    int m_iIndex;              // src: GUESS (confidence: low), +0x3bc
    char m_ac3c0[0x18];  // src: GUESS (confidence: low)
    int m_iPicture;            // src: GUESS (confidence: low), +0x3d8
    char m_ac3dc[8];  // src: GUESS (confidence: low)
    short m_sCount;            // src: GUESS (confidence: low), +0x3e4
    char m_ac3e6[0x186];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PieceSets_0051a470
{
public:
    // src: GUESS (confidence: low) [0x00519f00]
    void GrowSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline PieceSet_0051a470* AddNew()
    {
        const unsigned int uiAt = m_uiSize;
        if (uiAt == m_uiCapacity)
            GrowSize(uiAt + 1);
        m_uiSize = uiAt + 1;
        return new (&m_pkData[uiAt]) PieceSet_0051a470;
    }

    PieceSet_0051a470* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};

// One picture: the material of each point.
// src: GUESS (confidence: low)
struct Picture_0051a470
{
    unsigned char m_aucPoints[128][128];  // src: GUESS (confidence: low)
    int m_ai4000[2];  // src: GUESS (confidence: low)
};

// src: SDK (WINDOWS)
struct FindData_0051a470
{
    unsigned long dwFileAttributes;  // src: GUESS (confidence: low)
    unsigned long m_aulTimes[6];  // src: GUESS (confidence: low)
    unsigned long m_aulSizes[2];  // src: GUESS (confidence: low)
    unsigned long m_aulReserved[2];  // src: GUESS (confidence: low)
    char cFileName[260];  // src: GUESS (confidence: low)
    char cAlternateFileName[14];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
extern "C" {
// src: SDK (WINDOWS)
__declspec(dllimport) void* __stdcall FindFirstFileA(const char* lpFileName, FindData_0051a470* lpFindFileData);
// src: SDK (WINDOWS)
__declspec(dllimport) int __stdcall FindNextFileA(void* hFindFile, FindData_0051a470* lpFindFileData);
// src: SDK (WINDOWS)
__declspec(dllimport) int __stdcall FindClose(void* hFindFile);
}

// The names of the folders.
// src: GUESS (confidence: low) [0x00a2a550]
extern const char* const g_aszKinds_0051a0d0[28];
// src: GUESS (confidence: low) [0x00a2a5cc]
extern const char* const g_aszSizes_0051a0d0[5];
// These texts, "%s\\%s\\%s", "%s\\*.csv" and "%s\\%s", are in the program several times.
// src: GUESS (confidence: low) [0x009560f8]
extern const char g_szThree_009560f8[];
// src: GUESS (confidence: low) [0x00956104]
extern const char g_szTables_00956104[];
// src: GUESS (confidence: low) [0x00956110]
extern const char g_szTwo_00956110[];
// src: GUESS (confidence: low) [0x00956128]
extern const char g_szTwo_00956128[];

// src: GUESS (confidence: low)
class Terrain_00515910
{
public:
    // src: GUESS (confidence: low) [0x0051a470]
    void LoadPieces_0051a470(const char* szPath);
    // src: GUESS (confidence: low) [0x005183b0]
    void LoadTable(const String_0051a470& strFile, const String_0051a470& strName, int iKind, int iSize,
                   PieceSet_0051a470* pkSet);

    Buffer_0051a470 m_kBuffer;  // src: GUESS (confidence: low)
    unsigned int m_auiColours[0x40];  // src: GUESS (confidence: low), +0x10
    unsigned int m_uiColours;         // src: GUESS (confidence: low), +0x110
    char m_ac114[0x40];  // src: GUESS (confidence: low)
    PieceSets_0051a470 m_kSets;      // src: GUESS (confidence: low), +0x154
    char m_ac160[0x30];  // src: GUESS (confidence: low)
    Picture_0051a470* m_pkPictures;  // src: GUESS (confidence: low), +0x190
};

void Terrain_00515910::LoadPieces_0051a470(const char* szPath)
{
    m_kBuffer.Reset();
    String_0051a470 strFolder;
    PathBuffer_0051a470 kFolderBuffer(strFolder);
    String_0051a470 strSearch;
    PathBuffer_0051a470 kSearchBuffer(strSearch);
    for (unsigned int uiKind = 0; uiKind < 28; ++uiKind)
    {
        for (unsigned int uiSize = 0; uiSize < 5; ++uiSize)
        {
            Format_0051a470(strFolder, g_szThree_009560f8, szPath, g_aszKinds_0051a0d0[uiKind],
                            g_aszSizes_0051a0d0[uiSize]);
            Format_0051a470(strSearch, g_szTables_00956104, strFolder.m_szText);
            FindData_0051a470 kFound;
            void* hFind = FindFirstFileA(strSearch.m_szText, &kFound);
            if (hFind != (void*)-1)
            {
                do
                {
                    String_0051a470 strFile;
                    FileBuffer_0051a470 kFileBuffer(strFile);
                    String_0051a470 strName;
                    FileBuffer_0051a470 kNameBuffer(strName);
                    strName = kFound.cFileName;
                    Format_0051a470(strFile, g_szTwo_00956110, strFolder.m_szText, strName.m_szText);
                    PieceSet_0051a470* pkSet = m_kSets.AddNew();
                    pkSet->m_iIndex = m_kSets.m_uiSize - 1;
                    LoadTable(strFile, strName, uiKind, uiSize, pkSet);
                } while (FindNextFileA(hFind, &kFound));
                FindClose(hFind);
            }
        }
    }
    PieceSet_0051a470* pkMissing = m_kSets.AddNew();
    pkMissing->m_iIndex = m_kSets.m_uiSize - 1;
    String_0051a470 strMissingFile;
    FileBuffer_0051a470 kMissingFileBuffer(strMissingFile);
    String_0051a470 strMissingName;
    FileBuffer_0051a470 kMissingNameBuffer(strMissingName);
    strMissingName = "missing_hex.csv";
    Format_0051a470(strMissingFile, g_szTwo_00956128, szPath, strMissingName.m_szText);
    LoadTable(strMissingFile, strMissingName, 28, 0, pkMissing);
    Picture_0051a470& kPicture = m_pkPictures[pkMissing->m_iPicture];
    for (unsigned int uiY = 0; uiY < 128; ++uiY)
    {
        for (unsigned int uiX = 0; uiX < 128; ++uiX)
            kPicture.m_aucPoints[uiY][uiX] = (unsigned char)(m_uiColours - 1);
    }
    pkMissing->m_sCount = 0;
    m_kBuffer.Free();
}
