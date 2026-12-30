// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
#include <string>
#include <vector>
#include <memory>
// Loads the interface's skins of both kinds (front end and in game) that a package brings along: texture folders,
// single files, a style file and a color file.

// The program holds more than one copy of some texts.
// src: EXE [0x00969364]
extern const char g_szDirectory_00969364[];
// src: EXE [0x00969370]
extern const char g_szPaks_00969370[];
// src: EXE [0x00969388]
extern const char g_szFile_00969388[];
// src: EXE [0x00969398]
extern const char g_szColor_00969398[];
// src: EXE [0x009693a0]
extern const char g_szSet_009693a0[];
// src: EXE [0x009693a4]
extern const char g_szPlatform_009693a4[];
// src: SDK [0x0045e060]
void FStringFree(void* pBlock);
// src: SDK [0x0045e5c0]
void* GetInitData_00628a20();

// src: GUESS (confidence: low)
struct Header_00628a20
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};

// A FireWorks text.
// src: GUESS (confidence: low)
struct Text_00628a20
{
    // src: GUESS (confidence: low)
    __forceinline Text_00628a20() { m_pszData = (char*)((Header_00628a20*)GetInitData_00628a20() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~Text_00628a20() { Release(); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_00628a20* pkHeader = (Header_00628a20*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00628a20() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_00628a20*)GetInitData_00628a20() + 1);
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
template <int iSize> struct TextBuffer_00628a20
{
    // src: GUESS (confidence: low)
    __forceinline explicit TextBuffer_00628a20(Text_00628a20& kText)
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

// src: GUESS (confidence: low) [0x0045f8c0]
void Format_00628a20(Text_00628a20& kText, const char* szFormat, ...);

// src: LIB
typedef std::vector<std::string> Files_00628a20;

// src: GUESS (confidence: low)
class Package_00628a20
{
public:
    // src: GUESS (confidence: low) [0x00624860]
    int GetFiles(const char* szPath, Files_00628a20* pkFiles, unsigned int uiKind, int iSet, int iPlace,
                 void* pvSettings);
    // src: GUESS (confidence: low)
    int m_ai00[19];
    // src: GUESS (confidence: low)
    int m_iPriority;
};

// src: GUESS (confidence: low)
class Resources_00628a20
{
public:
    // src: GUESS (confidence: low) [0x0046e640]
    int AddFolder(int iUnused, const char* szFolder, int iPriority, int iKind, int iFlags, const char* szFiles);
    // src: GUESS (confidence: low) [0x0046e970]
    int AddFile(int iUnused, const char* szFile, int iKind);
};

// Whether the texture reader looks for scaled pictures, as far as this shows.
// src: GUESS (confidence: low)
class Reader_00628a20
{
public:
    // src: GUESS (confidence: low) [0x0046f5d0]
    void SetFlag(bool bOn);
};
// src: GUESS (confidence: low) [0x060274e0]
extern Reader_00628a20* g_pkReader_060274e0;

// The textures of one skin.
// src: GUESS (confidence: low)
class Textures_00628a20
{
public:
    // src: GUESS (confidence: low) [0x00621150]
    bool IsLoaded() const;
    // src: GUESS (confidence: low) [0x00621160]
    Resources_00628a20* Get();
    // src: GUESS (confidence: low) [0x00621190]
    bool IsActive() const;
    // src: GUESS (confidence: low) [0x006211a0]
    void SetActive(bool bOn);
    // src: GUESS (confidence: low) [0x006211d0]
    void Register(const char* szName, unsigned int uiKinds, int iPriority);
    // src: GUESS (confidence: low) [0x006223c0]
    void AddPacks(const Files_00628a20& kPacks);
    // src: GUESS (confidence: low)
    int m_ai00[2];
};

// src: GUESS (confidence: low)
struct Option_00628a20
{
    // src: GUESS (confidence: low)
    const char* m_szName;
    // src: GUESS (confidence: low)
    const char* m_szValue;
};

// src: GUESS (confidence: low)
class Options_00628a20
{
public:
    // src: GUESS (confidence: low) [0x00621ad0]
    Option_00628a20* Find(const char* szName) const;
    // src: GUESS (confidence: low)
    __forceinline const char* GetValue(const char* szName) const
    {
        const Option_00628a20* pkOption = Find(szName);
        return pkOption ? pkOption->m_szValue : 0;
    }
    // src: GUESS (confidence: low)
    int m_ai00[3];
};

// src: GUESS (confidence: low)
class Object_00628a20;
// A file's path with two shared objects.
// src: GUESS (confidence: low)
struct Path_00628a20
{
    char m_ac000[0x208];  // src: GUESS (confidence: low)
    std::tr1::shared_ptr<Object_00628a20> m_kFirst;  // src: GUESS (confidence: low)
    std::tr1::shared_ptr<Object_00628a20> m_kSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d6d90]
Path_00628a20 MakePath_00628a20(const char* szFile);

// src: GUESS (confidence: low)
class XmlNode_00628a20
{
public:
    // src: GUESS (confidence: low) [0x0047a680]
    void Clear();
    int m_ai00[2];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class XmlDocument_00628a20
{
public:
    // src: GUESS (confidence: low) [0x00479920]
    void Close();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlNode_00628a20* pkRoot) const;
    int m_ai00[3];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Style_00628a20
{
    // src: GUESS (confidence: low) [0x004d6cf0]
    void Reset();
    int m_ai000[0x86];  // src: GUESS (confidence: low)
    XmlDocument_00628a20 m_kDocument;  // src: GUESS (confidence: low)
    XmlNode_00628a20 m_kRoot;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Colors_00628a20
{
    // src: GUESS (confidence: low) [0x004d6cf0]
    void Reset();
    // src: GUESS (confidence: low) [0x006282a0]
    bool Load(const char* szFile);
    int m_ai000[0x8c];  // src: GUESS (confidence: low)
};

// The names of the kinds of skins.
// src: GUESS (confidence: low) [0x00a34524]
extern const char* g_aszKinds_006295b0[2];
// An empty text and what follows it.
// src: GUESS (confidence: low) [0x009690fa]
extern const char g_szNoPlatform_009690fa[];
// src: GUESS (confidence: low) [0x009690fb]
extern const char g_szNoSet_009690fb[];

// src: GUESS (confidence: low)
class Skins_00628a20
{
public:
    // src: GUESS (confidence: low) [0x00628a20]
    bool Load(int iOnly);

private:
    // src: GUESS (confidence: low)
    Package_00628a20* m_pkPackage;
    // src: GUESS (confidence: low)
    int m_iPlace;
    // src: GUESS (confidence: low)
    Textures_00628a20 m_akTextures[2];
    // src: GUESS (confidence: low)
    Options_00628a20 m_kOptions;
    // src: GUESS (confidence: low)
    bool m_abChanged[2];
    // src: GUESS (confidence: low)
    Style_00628a20 m_akStyles[2];
    // src: GUESS (confidence: low)
    Colors_00628a20 m_akColors[2];
};

bool Skins_00628a20::Load(int iOnly)
{
    bool bChanged = false;
    for (int iKind = 0; iKind < 2; ++iKind)
    {
        if (iOnly == -1 || iOnly == iKind)
        {
            Textures_00628a20& kTextures = m_akTextures[iKind];
            if (!kTextures.IsLoaded())
            {
                Files_00628a20 kFolders;
                Text_00628a20 kPath;
                TextBuffer_00628a20<256> kPathBuffer(kPath);
                Format_00628a20(kPath, "%s/%s", g_aszKinds_006295b0[iKind], g_szDirectory_00969364);
                m_pkPackage->GetFiles(kPath.m_pszData, &kFolders, 0, 2, m_iPlace, 0);
                Files_00628a20 kPacks;
                Format_00628a20(kPath, "%s/%s", g_aszKinds_006295b0[iKind], g_szPaks_00969370);
                m_pkPackage->GetFiles(kPath.m_pszData, &kPacks, 0, 2, m_iPlace, 0);
                if (kFolders.size() != 0 || kPacks.size() != 0)
                {
                    kTextures.AddPacks(kPacks);
                    for (Files_00628a20::iterator it = kFolders.begin(); it != kFolders.end(); ++it)
                        kTextures.Get()->AddFolder(0, it->c_str(), 0, 7, 0, "*.xml;*.ggxml");
                }
                Files_00628a20 kFiles;
                Format_00628a20(kPath, "%s/%s", g_aszKinds_006295b0[iKind], g_szFile_00969388);
                m_pkPackage->GetFiles(kPath.m_pszData, &kFiles, 0x80, 2, m_iPlace, 0);
                if (kFiles.size() != 0)
                {
                    for (Files_00628a20::iterator it = kFiles.begin(); it != kFiles.end(); ++it)
                        kTextures.Get()->AddFile(0, it->c_str(), 7);
                }
                kFiles.clear();
                Format_00628a20(kPath, "%s/%s", g_aszKinds_006295b0[iKind], "Style");
                m_pkPackage->GetFiles(kPath.m_pszData, &kFiles, 0x80, 2, m_iPlace, 0);
                if (kFiles.size() != 0)
                {
                    Style_00628a20& kStyle = m_akStyles[iKind];
                    kStyle.m_kDocument.Close();
                    kStyle.m_kRoot.Clear();
                    kStyle.Reset();
                    g_pkReader_060274e0->SetFlag(false);
                    for (Files_00628a20::iterator it = kFiles.begin(); it != kFiles.end(); ++it)
                    {
                        if (kStyle.m_kDocument.Load(it->c_str()))
                        {
                            MakePath_00628a20(it->c_str());
                            kStyle.m_kDocument.GetRoot(&kStyle.m_kRoot);
                            break;
                        }
                    }
                    g_pkReader_060274e0->SetFlag(true);
                }
                kFiles.clear();
                Format_00628a20(kPath, "%s/%s", g_aszKinds_006295b0[iKind], g_szColor_00969398);
                m_pkPackage->GetFiles(kPath.m_pszData, &kFiles, 0x80, 2, m_iPlace, 0);
                if (kFiles.size() != 0)
                {
                    Colors_00628a20& kColors = m_akColors[iKind];
                    kColors.Reset();
                    g_pkReader_060274e0->SetFlag(false);
                    for (Files_00628a20::iterator it = kFiles.begin(); it != kFiles.end(); ++it)
                    {
                        if (kColors.Load(it->c_str()))
                            break;
                    }
                    g_pkReader_060274e0->SetFlag(true);
                }
                Text_00628a20 kName;
                TextBuffer_00628a20<512> kNameBuffer(kName);
                const char* szSet = m_kOptions.GetValue(g_szSet_009693a0);
                const char* szPlatform = m_kOptions.GetValue(g_szPlatform_009693a4);
                const char* szKind = iKind == 1 ? "Frontend" : "In-Game";
                Format_00628a20(kName, "%s.%s.%s", szSet ? szSet : g_szNoSet_009690fb,
                                szPlatform ? szPlatform : g_szNoPlatform_009690fa, szKind);
                kTextures.Register(kName.m_pszData, 0xfcfce8f9, m_pkPackage->m_iPriority);
                m_abChanged[iKind] = true;
                bChanged = true;
            }
            else if (!kTextures.IsActive())
            {
                kTextures.SetActive(true);
                m_abChanged[iKind] = true;
                bChanged = true;
            }
            if (iOnly != -1)
                break;
        }
    }
    return bChanged;
}
