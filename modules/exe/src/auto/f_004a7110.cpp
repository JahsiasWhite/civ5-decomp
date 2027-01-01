// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// c5d-review: __declspec(noalias) on AddRuleFiles_004a6bf0 stands in for its body. In the original that function is in the same
// file, so the compiler knew that it doesn't keep the list's address. With its body here this matches without the trick.
// Makes the game's own database anew: the tables from the script in the game's files, then the art of the units, the
// strategic view and the landmarks, then the rules. What files went in, and when they were last changed, is noted in
// it too, so that the next start can tell whether it is still current. At the end it is saved to the cache folder.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <list>
#include <memory>
#include <string>
#include <vector>
#include "Database/BinaryIO.h"
#include "Database/Connection.h"
#include "Database/Results.h"

// The game's files hold these texts more than once.
// src: EXE [0x00943320]
extern const char g_szUnitMembers_00943320[];
// src: EXE [0x0094334c]
extern const char g_szUnits_0094334c[];
// src: EXE [0x00943374]
extern const char g_szUnitMemberTemplates_00943374[];
// src: EXE [0x009433a8]
extern const char g_szUnitArtDefines_009433a8[];
// src: EXE [0x009433b8]
extern const char g_szInsertFile_009433b8[];
// src: EXE [0x009433f0]
extern const char g_szFeature_009433f0[];
// src: EXE [0x009433f8]
extern const char g_szFeatures_009433f8[];
// src: EXE [0x00943418]
extern const char g_szImprovement_00943418[];
// src: EXE [0x00943424]
extern const char g_szImprovements_00943424[];
// src: EXE [0x00943448]
extern const char g_szResource_00943448[];
// src: EXE [0x00943454]
extern const char g_szResources_00943454[];
// src: EXE [0x00943474]
extern const char g_szTerrain_00943474[];
// src: EXE [0x0094347c]
extern const char g_szTerrains_0094347c[];
// src: EXE [0x0094349c]
extern const char g_szUnit_0094349c[];
// src: EXE [0x009434a4]
extern const char g_szUnits_009434a4[];
// src: EXE [0x009434c0]
extern const char g_szInsertFile_009434c0[];
// src: EXE [0x009434f8]
extern const char g_szLandmarks_009434f8[];
// src: EXE [0x00943528]
extern const char g_szLandmarkTypes_00943528[];
// src: EXE [0x0094355c]
extern const char g_szLandmarkDefines_0094355c[];
// src: EXE [0x009435c0]
extern const wchar_t g_wszDatabase_009435c0[];

namespace Database
{
class XMLSerializer  // src: EXE (import of CvGameDatabase)
{
public:
    __declspec(dllimport) XMLSerializer(Connection& kConnection);  // src: EXE [0x00939088]
    __declspec(dllimport) ~XMLSerializer();                        // src: EXE [0x00939094]
    __declspec(dllimport) bool Load(const wchar_t* szName);        // src: EXE [0x00939064]
    char m_ac000[0x338];  // src: GUESS (confidence: low)
};
}
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: medium) [0x0040a120]
void FormatBuffer512_0068a250(char* buffer, const char* format, ...);
// src: GUESS (confidence: low)
class FileSystem_0086a750
{
public:
    virtual void Unk00();
    virtual void Unk04();
    virtual void Unk08();
    virtual void Unk0c();
    virtual void Unk10();
    virtual void Unk14();
    // src: GUESS (confidence: medium)
    virtual int LoadFile(const wchar_t* szPath, void** ppData, int* piSize, int iFlags);
    // src: GUESS (confidence: medium)
    virtual int LoadFile_1c(const char* szPath, void** ppData, int* piSize, int iFlags);
};
// src: GUESS (confidence: low) [0x0047df40]
FileSystem_0086a750* GetFileSystem_0047df40();

// src: GUESS (confidence: low)
struct Target_004a7980;
// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004d6e50]
    Path_004b2050(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x004d6980]
    Path_004b2050(const Path_004b2050& kPath);
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();

    wchar_t m_wszPath[0x104];
    std::tr1::shared_ptr<Target_004a7980> m_pFirst;   // +0x208, src: GUESS (confidence: low)
    std::tr1::shared_ptr<Target_004a7980> m_pSecond;  // +0x210, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d6d90]
Path_004b2050 MakePath_004b2050(const char* szPath);
template <> inline void std::allocator<Path_004b2050>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}
// A list of texts.
// src: GUESS (confidence: low)
class Strings_004a7980 : public std::vector<std::string>
{
public:
    // src: GUESS (confidence: low) [0x0040cf80]
    void Add(const std::string& strText);
};
template <> inline void std::allocator<std::string>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}

// src: GUESS (confidence: low)
class XmlDocument_004fed30
{
public:
    // src: GUESS (confidence: low) [0x004798e0]
    ~XmlDocument_004fed30();

    void* m_ap[3];  // src: GUESS (confidence: low)
};
// Gives the list's protected node type a public name.
// src: GUESS (confidence: low)
struct ListNode_004a7110 : std::_List_nod<XmlDocument_004fed30, std::allocator<XmlDocument_004fed30> >
{
    typedef _Node Node;
};
template <> inline void std::allocator<ListNode_004a7110::Node>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}
// src: GUESS (confidence: low)
typedef std::list<XmlDocument_004fed30> Documents_004a7110;
// src: GUESS (confidence: low)
struct DocumentBox_004aba00
{
    void* m_ap[3];  // src: GUESS (confidence: low)
};
// The function's own name with the full types is too long for the linker's tools.
class FileNames_00626ac0;
class DocumentList_00626ac0;
// src: GUESS (confidence: low) [0x00626ac0]
int LoadDocuments_00626ac0(const FileNames_00626ac0& kFiles, DocumentList_00626ac0* pDocuments);
// src: GUESS (confidence: low) [0x00625240]
void CollectFiles_00625240(const char* szType, std::vector<std::string>* pkNames, int iUnknown, const void* pkGuid,
                           int iFlags);

// src: GUESS (confidence: low)
class UnitArtWriter_004a8380
{
public:
    // src: GUESS (confidence: low) [0x004a8380]
    UnitArtWriter_004a8380(Database::Connection* pDb);
    // src: GUESS (confidence: low) [0x004ab6d0]
    bool WriteMembers(std::list<XmlDocument_004fed30>& kDocuments);
    // src: GUESS (confidence: low) [0x004aba00]
    bool AddMembers(std::list<DocumentBox_004aba00>& kDocuments);

    Database::Connection* m_pDb;                        // +0x000, src: GUESS (confidence: low)
    Database::Results m_kInsertUnitInfo;                // +0x004, src: GUESS (confidence: low)
    Database::Results m_kInsertUnitInfoMemberInfo;      // +0x044, src: GUESS (confidence: low)
    Database::Results m_kInsertUnitMemberInfo;          // +0x084, src: GUESS (confidence: low)
    Database::Results m_kInsertUnitMemberCombat;        // +0x0c4, src: GUESS (confidence: low)
    Database::Results m_kInsertUnitMemberCombatWeapon;  // +0x104, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004a5200]
bool LoadStrategicViewArt_004a5200(Database::Connection* pConnection, const char* szFile, const char* szTileType);
// src: GUESS (confidence: low) [0x004a5e80]
void LoadLandmarkArt_004a5e80(const std::vector<std::string>& kFiles, Database::Connection* pConnection);
// See the review line at the top.
// src: GUESS (confidence: low) [0x004a6bf0]
__declspec(noalias) void AddRuleFiles_004a6bf0(std::vector<Path_004b2050>& kPaths);

// src: GUESS (confidence: low)
struct TextHeader_004a7110
{
    int m_iCapacity;      // src: GUESS (confidence: low)
    int m_iLength;        // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;      // src: GUESS (confidence: low)
};
// The game's narrow text: a pointer to its characters, with a small header just before them.
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);

    // src: GUESS (confidence: low)
    __forceinline SaveString_007975e0(const SaveString_007975e0& kOther)
    {
        m_pText = (char*)GetInitData() + 0x0c;
        Assign(kOther.GetLength(), kOther.m_pText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~SaveString_007975e0()
    {
        TextHeader_004a7110* pkHeader = (TextHeader_004a7110*)m_pText - 1;
        if (pkHeader != 0 && pkHeader != GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pText = 0;
        m_pText = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const TextHeader_004a7110*)m_pText - 1)->m_iLength; }

    char* m_pText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Version_004a7110
{
    // src: GUESS (confidence: low)
    __forceinline Version_004a7110(const Version_004a7110& kOther)
        : m_usMajor(kOther.m_usMajor), m_usMinor(kOther.m_usMinor), m_usPatch(kOther.m_usPatch),
          m_usBuild(kOther.m_usBuild), m_strFirst(kOther.m_strFirst), m_strSecond(kOther.m_strSecond)
    {
    }
    unsigned short m_usMajor;         // src: GUESS (confidence: low)
    unsigned short m_usMinor;         // src: GUESS (confidence: low)
    unsigned short m_usPatch;         // src: GUESS (confidence: low)
    unsigned short m_usBuild;         // src: GUESS (confidence: low)
    SaveString_007975e0 m_strFirst;   // +0x08, src: GUESS (confidence: low)
    SaveString_007975e0 m_strSecond;  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Folders_004964f0
{
public:
    // src: GUESS (confidence: low) [0x00477420]
    const wchar_t* GetFolder(int iFolder);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low)
    __forceinline Folders_004964f0& GetFolders() { return m_kFolders; }
    // src: GUESS (confidence: low)
    __forceinline const Version_004a7110& GetVersion() const { return m_kVersion; }

    int m_ai000[12];              // src: GUESS (confidence: low)
    Folders_004964f0 m_kFolders;  // +0x030, src: GUESS (confidence: low)
    char m_ac034[0x2c];           // src: GUESS (confidence: low)
    Version_004a7110 m_kVersion;  // +0x060, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low) [0x00b4f468]
extern bool g_flag_00ccef38;

class PathW_004a4db0;
// src: GUESS (confidence: low) [0x004a4db0]
bool StoreFileTime_004a4db0(Database::Results& kInsert, PathW_004a4db0& kPath);
// The same as the function above, in place. (The original calls it for the units' files and has it in place twice.)
// src: GUESS (confidence: low)
static __forceinline void NoteFile(Database::Results& kInsert, Path_004b2050& kPath)
{
    ULARGE_INTEGER uiTime;
    uiTime.HighPart = 0;
    uiTime.LowPart = 0;
    WIN32_FILE_ATTRIBUTE_DATA kData;
    if (GetFileAttributesExW(kPath.c_str(), GetFileExInfoStandard, &kData))
    {
        uiTime.HighPart = kData.ftLastWriteTime.dwHighDateTime;
        uiTime.LowPart = kData.ftLastWriteTime.dwLowDateTime;
    }
    kInsert.Bind(1, kPath.c_str(), true);
    kInsert.Bind(2, (__int64)uiTime.QuadPart);
    kInsert.Execute();
    kInsert.Reset();
}

// src: GUESS (confidence: low) [0x004a7110]
bool CreateCoreDatabase_004a7110(Database::Connection* pConnection)
{
    int iSize = 0;
    void* pScript = 0;
    if (GetFileSystem_0047df40()->LoadFile_1c("Assets/SQL/Civ5EngineDatabaseSchema.sql", &pScript, &iSize, 0) == 0 &&
        pScript != 0)
    {
        pConnection->ExecuteMultiple((const char*)pScript, iSize);
        FStringFree(pScript);
        pScript = 0;
    }
    {
        Strings_004a7980 kNames;
        {
            std::string strName(g_szUnitMembers_00943320);
            kNames.Add(strName);
        }
        {
            std::string strName(g_szUnits_0094334c);
            kNames.Add(strName);
        }
        {
            std::string strName(g_szUnitMemberTemplates_00943374);
            kNames.Add(strName);
        }
        CollectFiles_00625240(g_szUnitArtDefines_009433a8, &kNames, 1, 0, -1);
        UnitArtWriter_004a8380 kWriter(pConnection);
        Documents_004a7110 kDocuments;
        LoadDocuments_00626ac0((const FileNames_00626ac0&)kNames, (DocumentList_00626ac0*)&kDocuments);
        kWriter.WriteMembers(kDocuments);
        kWriter.AddMembers((std::list<DocumentBox_004aba00>&)kDocuments);
        Database::Results kInsert(0);
        pConnection->Execute(kInsert, g_szInsertFile_009433b8, -1);
        for (std::vector<std::string>::iterator it = kNames.begin(); it != kNames.end(); ++it)
        {
            Path_004b2050 kPath = MakePath_004b2050(it->c_str());
            StoreFileTime_004a4db0(kInsert, (PathW_004a4db0&)kPath);
        }
    }
    LoadStrategicViewArt_004a5200(pConnection, g_szFeatures_009433f8, g_szFeature_009433f0);
    LoadStrategicViewArt_004a5200(pConnection, g_szImprovements_00943424, g_szImprovement_00943418);
    LoadStrategicViewArt_004a5200(pConnection, g_szResources_00943454, g_szResource_00943448);
    LoadStrategicViewArt_004a5200(pConnection, g_szTerrains_0094347c, g_szTerrain_00943474);
    LoadStrategicViewArt_004a5200(pConnection, g_szUnits_009434a4, g_szUnit_0094349c);
    Database::Results kInsert(0);
    pConnection->Execute(kInsert, g_szInsertFile_009434c0, -1);
    {
        Strings_004a7980 kNames;
        {
            std::string strName(g_szLandmarks_009434f8);
            kNames.Add(strName);
        }
        {
            std::string strName(g_szLandmarkTypes_00943528);
            kNames.Add(strName);
        }
        CollectFiles_00625240(g_szLandmarkDefines_0094355c, &kNames, 1, 0, -1);
        LoadLandmarkArt_004a5e80(kNames, pConnection);
        for (std::vector<std::string>::iterator it = kNames.begin(); it != kNames.end(); ++it)
        {
            Path_004b2050 kPath = MakePath_004b2050(it->c_str());
            NoteFile(kInsert, kPath);
        }
    }
    std::vector<Path_004b2050> kFiles;
    AddRuleFiles_004a6bf0(kFiles);
    Database::XMLSerializer kSerializer(*pConnection);
    for (std::vector<Path_004b2050>::iterator it = kFiles.begin(); it != kFiles.end(); ++it)
    {
        if (!kSerializer.Load(it->c_str()))
        {
            char szMessage[512] = {0};
            FormatBuffer512_0068a250(szMessage, "Failed to read gameplay xml! - %s", it->GetUtf8Path());
        }
        NoteFile(kInsert, *it);
    }
    {
        Database::Results kVersionInsert(0);
        if (pConnection->Execute(kVersionInsert, "Insert into ApplicationInfo(Version) values(?)", -1))
        {
            Version_004a7110 kVersion(g_pEngineOwner_0076c1c0->GetVersion());
            kVersionInsert.Bind(1, kVersion.m_strSecond.m_pText, kVersion.m_strSecond.GetLength(), false);
            kVersionInsert.Execute();
            kVersionInsert.Reset();
        }
    }
    pConnection->Vacuum();
    pConnection->Analyze();
    g_flag_00ccef38 = false;
    Path_004b2050 kPath(g_pEngineOwner_0076c1c0->GetFolders().GetFolder(0x13));
    kPath.Append(g_wszDatabase_009435c0);
    Database::BinaryIO kFile(kPath.GetUtf8Path());
    return kFile.Save(*pConnection);
}
