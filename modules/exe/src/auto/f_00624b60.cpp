// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// c5d-review: noalias on the four functions that get a list of files: their bodies are elsewhere, and the compiler has to know that
// they don't keep the list's address.
#include <string>
#include <vector>
#include <string.h>
// Opens one of a package's three sets of textures: its packs, its folders without the spoken texts, the scenarios and the
// folders of the other two sets, and its single files. A set that is open already is only switched on.

// The program holds more than one copy of some texts.
// src: EXE [0x00968ba0]
extern const char g_szPaks_00968ba0[];  // "Paks"
// src: EXE [0x00968bf0]
extern const char g_szDirectory_00968bf0[];  // "Directory"
// src: EXE [0x00968bfc]
extern const char g_szMapDirectory_00968bfc[];  // "MapDirectory"
// src: EXE [0x00968c24]
extern const char g_szDirectory_00968c24[];  // "Directory"
// src: EXE [0x00968c30]
extern const char g_szMapDirectory_00968c30[];  // "MapDirectory"
// src: EXE [0x00968c40]
extern const char g_szFile_00968c40[];  // "File"
// src: EXE [0x00968c14]
extern const char g_szNames_00968c14[];  // "*.xml;*.ggxml"
// src: SDK [0x0045e060]
void FStringFree(void* pBlock);
// src: SDK [0x0045e5c0]
void* GetInitData_00624b60();

// src: GUESS (confidence: low)
struct Header_00624b60
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};

// A FireWorks text.
// src: GUESS (confidence: low)
struct Text_00624b60
{
    // src: GUESS (confidence: low)
    __forceinline Text_00624b60() { m_pszData = (char*)((Header_00624b60*)GetInitData_00624b60() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~Text_00624b60() { Release(); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_00624b60* pkHeader = (Header_00624b60*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00624b60() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_00624b60*)GetInitData_00624b60() + 1);
    }
    // src: GUESS (confidence: low) [0x00422de0]
    Text_00624b60& operator=(const char* szText);
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iUnused);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Write(unsigned int uiAt, int iLength, const char* szText, int iUnused);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_00624b60*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szMore)
    {
        const int iMore = szMore ? strlen(szMore) : 0;
        Write(GetLength(), iMore, szMore, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pcText)
    {
        Release();
        m_pszData = pcText;
    }
    // src: GUESS (confidence: low)
    char* m_pszData;
};

// Room for a text on the stack.
// src: GUESS (confidence: low)
template <int iSize> struct TextBuffer_00624b60
{
    // src: GUESS (confidence: low)
    __forceinline explicit TextBuffer_00624b60(Text_00624b60& kText)
    {
        m_sReferences = 0;
        m_sNoFree = 1;
        m_iCapacity = iSize;
        m_iLength = 0;
        m_acText[0] = 0;
        kText.Attach(m_acText);
    }
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
    char m_acText[iSize];  // src: GUESS (confidence: low)
};

// Room for a folder, for the names that are looked for and for those that are left out.
// src: GUESS (confidence: low)
struct PathBuffer_00624b60
{
    // src: GUESS (confidence: low) [0x0045da80]
    explicit PathBuffer_00624b60(Text_00624b60& kText);
    // src: GUESS (confidence: low)
    int m_ai00[0x44];
};
// src: GUESS (confidence: low)
struct NamesBuffer_00624b60
{
    // src: GUESS (confidence: low) [0x00466be0]
    explicit NamesBuffer_00624b60(Text_00624b60& kText);
    // src: GUESS (confidence: low)
    int m_ai00[0x83];
};
// src: GUESS (confidence: low)
struct SkipBuffer_00624b60
{
    // src: GUESS (confidence: low) [0x00435220]
    explicit SkipBuffer_00624b60(Text_00624b60& kText);
    // src: GUESS (confidence: low)
    int m_ai00[0x103];
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_00624b60(Text_00624b60& kText, const char* szFormat, ...);

// src: LIB
typedef std::vector<std::string> Files_00628a20;

// src: GUESS (confidence: low)
struct Place_00625ab0
{
    // src: GUESS (confidence: low)
    __forceinline Place_00625ab0() {}

    void* m_pk;  // src: GUESS (confidence: low)
};
// The strings of a list.
// src: GUESS (confidence: low)
struct Strings_00625ab0
{
    // src: GUESS (confidence: low) [0x00506da0]
    __declspec(noalias) Place_00625ab0 Erase(void* pkFirst, void* pkLast);
};
// The names of files or folders: a std::vector of strings.
// src: GUESS (confidence: low)
class Files_00624b60
{
public:
    // src: GUESS (confidence: low)
    __forceinline Files_00624b60() : m_pkFirst(0), m_pkLast(0), m_pkEnd(0) {}
    // src: GUESS (confidence: low)
    __forceinline ~Files_00624b60()
    {
        std::string* pkFirst = m_pkFirst;
        if (pkFirst)
        {
            for (std::string* pk = pkFirst, *pkLast = m_pkLast; pk != pkLast; ++pk)
                pk->~basic_string();
            FStringFree(pkFirst);
        }
    }
    // src: GUESS (confidence: low)
    __forceinline operator Files_00628a20*() { return (Files_00628a20*)this; }
    // src: GUESS (confidence: low)
    __forceinline std::string* begin() { return m_pkFirst; }
    // src: GUESS (confidence: low)
    __forceinline std::string* end() { return m_pkLast; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_pkLast - m_pkFirst; }
    // src: GUESS (confidence: low)
    __forceinline void Clear() { ((Strings_00625ab0*)this)->Erase(m_pkFirst, m_pkLast); }

private:
    int m_i00;  // src: GUESS (confidence: low)
    std::string* m_pkFirst;  // src: GUESS (confidence: low)
    std::string* m_pkLast;  // src: GUESS (confidence: low)
    std::string* m_pkEnd;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00464300]
int Create_00621160(int iFirst, int iSecond);

// src: GUESS (confidence: low)
class Unk_0046f570
{
public:
    // src: GUESS (confidence: low) [0x0046e640]
    int AddFolder(const char* szFolder, int iA, int iPriority, int iB, int iC);
    // src: GUESS (confidence: low) [0x0046e970]
    int AddFile_0046e970(const char* szFile, int iPriority);
};

// src: GUESS (confidence: low)
class Cache_00621160
{
public:
    // src: GUESS (confidence: low) [0x00621160]
    int Get(int iSlot);
    // The same as Get, but not as a call.
    // src: GUESS (confidence: low)
    __forceinline int GetHere(int iSlot)
    {
        if (m_aiValues[iSlot] == 0)
            m_aiValues[iSlot] = Create_00621160(0, 0);
        return m_aiValues[iSlot];
    }
    // src: GUESS (confidence: low)
    int m_aiValues[1];
};

// src: GUESS (confidence: low)
class Textures_00628a20
{
public:
    // src: GUESS (confidence: low) [0x006211a0]
    void SetActive(bool bOn);
    // src: GUESS (confidence: low) [0x006211d0]
    void Register(const char* szName, unsigned int uiKinds, int iPriority);
    // src: GUESS (confidence: low) [0x006223c0]
    __declspec(noalias) void AddPacks(const Files_00628a20& kPacks);
    // src: GUESS (confidence: low) [0x006227a0]
    __declspec(noalias) void SetWanted(const Files_00628a20& kPacks, bool bWanted);
    // src: GUESS (confidence: low)
    __forceinline void AddFolder(const std::string& strFolder, const char* szSkip, const char* szNames)
    {
        ((Unk_0046f570*)m_kResources.GetHere(0))->AddFolder(strFolder.c_str(), 0, 7, (int)szSkip, (int)szNames);
    }
    // src: GUESS (confidence: low)
    __forceinline void AddFile(const std::string& strFile)
    {
        ((Unk_0046f570*)m_kResources.GetHere(0))->AddFile_0046e970(strFile.c_str(), 7);
    }
    // src: GUESS (confidence: low)
    Cache_00621160 m_kResources;
    // src: GUESS (confidence: low)
    int m_i04;
};

// The names of the sets, in the order of their numbers.
// src: GUESS (confidence: low) [0x00a34174]
extern const char* g_aszSets_00a34174[];

// src: GUESS (confidence: low)
class Package_00628a20
{
public:
    // src: GUESS (confidence: low) [0x00624860]
    __declspec(noalias) int GetFiles(const char* szPath, Files_00628a20* pkFiles, unsigned int uiKind, int iSet,
                                     int iPlace,
                 void* pvSettings);
};
// src: GUESS (confidence: low)
class Package_00624b60 : public Package_00628a20
{
public:
    // src: GUESS (confidence: low) [0x00624b60]
    bool Open(unsigned int uiSet);
    // How often the package's XML has a set.
    // src: GUESS (confidence: low) [0x006216e0]
    unsigned int GetCount(int iSet, int iUnused);
    // src: GUESS (confidence: low) [0x00621d80]
    void GetPathBeside(const char* szName, Text_00624b60* pkResult) const;
    // src: GUESS (confidence: low)
    __forceinline bool Is(int iBit) const { return ((m_uiState >> iBit) & 1) != 0; }

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    const char* m_szName;
    // src: GUESS (confidence: low)
    int m_ai08[15];
    // src: GUESS (confidence: low)
    unsigned int m_uiState;
    // src: GUESS (confidence: low)
    int m_ai48[2];
    // src: GUESS (confidence: low)
    Textures_00628a20 m_akTextures[3];
};

bool Package_00624b60::Open(unsigned int uiSet)
{
    if (uiSet >= 3 || Is(6))
        return false;
    Textures_00628a20& kTextures = m_akTextures[uiSet];
    if (kTextures.m_kResources.m_aiValues[0] == 0)
    {
        Files_00624b60 kFiles;
        GetFiles(g_szPaks_00968ba0, kFiles, 0, uiSet, 0, 0);
        kTextures.AddPacks(*(Files_00628a20*)&kFiles);
        Text_00624b60 kFolder;
        PathBuffer_00624b60 kFolderBuffer(kFolder);
        GetPathBeside(0, &kFolder);
        Text_00624b60 kSkip;
        SkipBuffer_00624b60 kSkipBuffer(kSkip);
        kSkip = "*\\Sounds\\Speech\\*;*\\Scenarios\\*";
        for (unsigned int i = 0; i < 3; ++i)
        {
            if (i == uiSet)
                continue;
            kFiles.Clear();
            if (i == 2)
            {
                const unsigned int uiCount = GetCount(2, 0);
                for (unsigned int j = 0; j < uiCount; ++j)
                {
                    GetFiles("Skin/Directory", kFiles, 0, 2, j, 0);
                    GetFiles("GameplaySkin/Directory", kFiles, 0, 2, j, 0);
                }
            }
            else
            {
                GetFiles(g_szDirectory_00968bf0, kFiles, 0, i, 0, 0);
                GetFiles(g_szMapDirectory_00968bfc, kFiles, 0, i, 0, 0);
            }
            for (std::string* it = kFiles.begin(); it != kFiles.end(); ++it)
            {
                Text_00624b60 kMore;
                TextBuffer_00624b60<260> kMoreBuffer(kMore);
                Format_00624b60(kMore, ";%s\\*", it->c_str());
                kSkip += kMore.m_pszData;
            }
        }
        Text_00624b60 kNames;
        NamesBuffer_00624b60 kNamesBuffer(kNames);
        kNames.Assign(13, g_szNames_00968c14, 0);
        Files_00624b60 kFolders;
        GetFiles(g_szDirectory_00968c24, kFolders, 0, uiSet, 0, 0);
        GetFiles(g_szMapDirectory_00968c30, kFolders, 0, uiSet, 0, 0);
        if (kFolders.size() == 0 && uiSet == 0)
            ((Unk_0046f570*)kTextures.m_kResources.Get(0))->AddFolder(kFolder.m_pszData, 0, 7, (int)kSkip.m_pszData,
                                                                      (int)kNames.m_pszData);
        else
        {
            for (std::string* it = kFolders.begin(); it != kFolders.end(); ++it)
                kTextures.AddFolder(*it, kSkip.m_pszData, kNames.m_pszData);
        }
        kFiles.Clear();
        GetFiles(g_szFile_00968c40, kFiles, 0, uiSet, 0, 0);
        if (kFiles.size() != 0)
        {
            for (std::string* it = kFiles.begin(); it != kFiles.end(); ++it) 
                kTextures.AddFile(*it);
        }
        kFiles.Clear();
        const unsigned int uiCount = GetCount(2, 0);
        for (unsigned int j = 0; j < uiCount; ++j)
            GetFiles("Skin/Paks", kFiles, 0, 2, j, 0);
        kTextures.SetWanted(*(Files_00628a20*)&kFiles, false);
        Text_00624b60 kName;
        TextBuffer_00624b60<512> kNameBuffer(kName);
        Format_00624b60(kName, "%s.%s", m_szName, g_aszSets_00a34174[uiSet]);
        kTextures.Register(kName.m_pszData, 0, 0);
        return kTextures.m_kResources.m_aiValues[0] != 0;
    }
    kTextures.SetActive(true);
    return true;
}
