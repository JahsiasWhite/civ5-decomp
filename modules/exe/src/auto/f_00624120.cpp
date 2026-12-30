// c5d-cflags: -/EHsc -/GL +/GS-
#include <string>
#include <string.h>
#include <new>
// Adds the file that a package's XML names to a list of files, or all files of the package's folder that have this name.

// src: SDK [0x0045e060]
void FStringFree(void* pBlock);
// src: SDK [0x0045e5c0]
void* GetInitData_00624120();

// src: GUESS (confidence: low)
struct Header_00624120
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};

// A FireWorks text.
// src: GUESS (confidence: low)
struct Text_00624120
{
    // src: GUESS (confidence: low)
    __forceinline Text_00624120() { m_pszData = (char*)((Header_00624120*)GetInitData_00624120() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~Text_00624120() { Release(); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_00624120* pkHeader = (Header_00624120*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00624120() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_00624120*)GetInitData_00624120() + 1);
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iUnused);
    // src: GUESS (confidence: low)
    __forceinline Text_00624120& operator=(const char* szText)
    {
        Assign(szText ? strlen(szText) : 0, szText, 0);
        return *this;
    }
    // src: GUESS (confidence: low) [0x0045ec50]
    void GetFolder(Text_00624120* pkFolder, char cSeparator) const;
    // src: GUESS (confidence: low) [0x0045eee0]
    void GetFileName(Text_00624120& kName, char cSeparator) const;
    // src: GUESS (confidence: low) [0x0045e650]
    bool IsEqual(const char* szOther, int iUnused) const;
    // src: GUESS (confidence: low) [0x0045f600]
    int Replace(char cOld, char cNew);
    // src: GUESS (confidence: low) [0x0045fd50]
    void TakeFrom(Text_00624120& kOther);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_00624120*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    char* m_pszData;
};

// A text whose room is given back with a call.
// src: GUESS (confidence: low)
struct PathOwner_00624120
{
    // src: GUESS (confidence: low)
    __forceinline PathOwner_00624120() { m_pszData = (char*)((Header_00624120*)GetInitData_00624120() + 1); }
    // src: GUESS (confidence: low) [0x0040a6b0]
    ~PathOwner_00624120();
    // src: GUESS (confidence: low)
    __forceinline operator Text_00624120&() { return *(Text_00624120*)this; }
    // src: GUESS (confidence: low)
    char* m_pszData;
};
// Room for a folder or a file.
// src: GUESS (confidence: low)
struct PathBuffer_00624120
{
    // src: GUESS (confidence: low) [0x0045da80]
    explicit PathBuffer_00624120(Text_00624120& kText);
    // src: GUESS (confidence: low)
    int m_ai00[0x44];
};
// src: GUESS (confidence: low)
struct NameBuffer_00624120
{
    // src: GUESS (confidence: low) [0x00621a70]
    explicit NameBuffer_00624120(Text_00624120& kText);
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
    char m_acText[0x105];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004605d0]
void* GetWideInitData_00624120();
// src: GUESS (confidence: low)
struct WidePath_00624120
{
    // src: GUESS (confidence: low)
    __forceinline WidePath_00624120() { m_pwszText = (wchar_t*)((char*)GetWideInitData_00624120() + 0x0c); }
    // src: GUESS (confidence: low) [0x004442d0]
    ~WidePath_00624120();
    // src: GUESS (confidence: low) [0x00461680]
    void CopyTo(Text_00624120* pkText) const;
    // src: GUESS (confidence: low)
    wchar_t* m_pwszText;
};
// src: GUESS (confidence: low)
struct WideBuffer_00624120
{
    // src: GUESS (confidence: low) [0x00464ce0]
    explicit WideBuffer_00624120(WidePath_00624120& kPath);
    int m_ai00[3];  // src: GUESS (confidence: low)
    wchar_t m_awText[260];  // src: GUESS (confidence: low)
};

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// A file or folder that a search found.
// src: GUESS (confidence: low)
struct FoundFile_00624120
{
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrev;  // src: GUESS (confidence: low)
    char* m_pszName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FoundFiles_00624120
{
public:
    // src: GUESS (confidence: low)
    __forceinline FoundFiles_00624120()
    {
        m_uiRoom = 0;
        m_uiUnused = 0;
        m_pkFiles = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~FoundFiles_00624120()
    {
        FoundFile_00624120* pkFiles = m_pkFiles;
        Destroy(pkFiles, m_uiRoom);
        FireFreeAligned(pkFiles);
    }
    // src: GUESS (confidence: low) [0x00464c30]
    void Destroy(FoundFile_00624120* pkFiles, unsigned int uiCount);
    FoundFile_00624120* m_pkFiles;  // src: GUESS (confidence: low)
    unsigned int m_uiRoom;  // src: GUESS (confidence: low)
    unsigned int m_uiUnused;  // src: GUESS (confidence: low)
};
// A list whose elements lie in one array.
// src: GUESS (confidence: low)
class FoundList_00624120
{
public:
    // src: GUESS (confidence: low)
    enum { NONE = 0x0fffffff };
    // src: GUESS (confidence: low)
    __forceinline FoundList_00624120() : m_uiFree(NONE), m_uiUsed(0), m_uiCount(0), m_uiFirst(NONE), m_uiLast(NONE) {}
    // src: GUESS (confidence: low)
    __forceinline ~FoundList_00624120()
    {
        m_uiFree = NONE;
        m_kFiles.Destroy(m_kFiles.m_pkFiles, m_kFiles.m_uiRoom);
        m_kFiles.m_uiRoom = 0;
        m_uiUsed = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetNext(unsigned int uiAt) const
    {
        return uiAt == NONE ? m_uiFirst : m_kFiles.m_pkFiles[uiAt].m_uiNext;
    }

    unsigned int m_uiFree;  // src: GUESS (confidence: low)
    unsigned int m_uiUsed;  // src: GUESS (confidence: low)
    FoundFiles_00624120 m_kFiles;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004635d0]
int FindFiles_004635d0(const char* szFolder, FoundList_00624120* pkFound, const char* szNames, int iFlags);

// src: GUESS (confidence: low)
class TextVector_0048fcd0
{
public:
    // src: GUESS (confidence: low) [0x0048fcd0]
    void Resize(unsigned int uiSize);
    int m_i00;  // src: GUESS (confidence: low)
    Text_00624120* m_pkFirst;  // src: GUESS (confidence: low)
    Text_00624120* m_pkLast;  // src: GUESS (confidence: low)
    Text_00624120* m_pkEnd;  // src: GUESS (confidence: low)
};
// The names of the files in a folder.
// src: GUESS (confidence: low)
class Owner_0046a960
{
public:
    // src: GUESS (confidence: low) [0x0046a960]
    Owner_0046a960(int iSize, int iFlags);
    void* m_pvTable;  // src: GUESS (confidence: low)
    TextVector_0048fcd0 m_kNames;  // src: GUESS (confidence: low)
    int m_iFlags;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Entry_00624120
{
    // src: GUESS (confidence: low) [0x0047f3a0]
    void GetPath(WidePath_00624120& kPath) const;
    int m_ai00[2];  // src: GUESS (confidence: low)
    int m_iPacked;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00462a00]
const Entry_00624120* FindEntry_00624120(const char* szFile, int iA, int iB, int iC);

// src: GUESS (confidence: low)
class Resources_00624120
{
public:
    // src: GUESS (confidence: low) [0x0046ef50]
    const Entry_00624120* FindEntry(const char* szFile, void** ppvArchive, int iFlags);
    char m_ac00[0x89];  // src: GUESS (confidence: low)
    bool m_bOpen;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Textures_00624120
{
    // src: GUESS (confidence: low) [0x00621160]
    Resources_00624120* Get(int iSlot);
    Resources_00624120* m_pkResources;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct StringList_004b36e0
{
    // src: GUESS (confidence: low) [0x0040cf80]
    void push_back(const std::string& strNew);
};

// src: GUESS (confidence: low)
class Package_00624120
{
public:
    // src: GUESS (confidence: low) [0x00624120]
    int AddFiles(const char* szFile, StringList_004b36e0* pkFiles, unsigned int uiKind, int iSet);
    // src: GUESS (confidence: low) [0x00621d80]
    void GetPathBeside(const char* szName, Text_00624120* pkResult) const;

private:
    Text_00624120 m_kFile;  // src: GUESS (confidence: low)
    int m_ai04[19];  // src: GUESS (confidence: low)
    Textures_00624120 m_akTextures[3];  // src: GUESS (confidence: low)
    Owner_0046a960* m_pkFolder;  // src: GUESS (confidence: low)
};

int Package_00624120::AddFiles(const char* szFile, StringList_004b36e0* pkFiles, unsigned int uiKind, int iSet)
{
    Text_00624120 kFile;
    PathBuffer_00624120 kFileBuffer(kFile);
    kFile = szFile;
    int iFiles = 0;
    if (kFile.GetLength() > 0)
    {
        if (uiKind & 8)
        {
            if (m_pkFolder == 0)
            {
                Text_00624120 kFolder;
                m_kFile.GetFolder(&kFolder, '\\');
                FoundList_00624120 kFound;
                FindFiles_004635d0(kFolder.m_pszData, &kFound, "*.*", 6);
                if (kFound.m_uiCount != 0)
                {
                    m_pkFolder = new Owner_0046a960(kFound.m_uiCount, 1);
                    m_pkFolder->m_kNames.Resize(kFound.m_uiCount);
                    int i = 0;
                    for (unsigned int uiAt = kFound.m_uiFirst; uiAt != FoundList_00624120::NONE; uiAt = kFound.GetNext(uiAt))
                    {
                        m_pkFolder->m_kNames.m_pkFirst[i].TakeFrom(*(Text_00624120*)&kFound.m_kFiles.m_pkFiles[uiAt].m_pszName);
                        ++i;
                    }
                }
                else
                    m_pkFolder = new Owner_0046a960(0, 1);
            }
            if (m_pkFolder)
            {
                for (Text_00624120* it = m_pkFolder->m_kNames.m_pkFirst; it != m_pkFolder->m_kNames.m_pkLast; ++it)
                {
                    Text_00624120 kName;
                    NameBuffer_00624120 kNameBuffer(kName);
                    it->GetFileName(kName, '\\');
                    if (kName.IsEqual(szFile, 0))
                    {
                        if (pkFiles)
                        {
                            std::string strFile(it->m_pszData);
                            pkFiles->push_back(strFile);
                        }
                        ++iFiles;
                    }
                }
            }
        }
        else
        {
            if (pkFiles)
            {
                const Entry_00624120* pkEntry = 0;
                if (uiKind & 0x80)
                {
                    if (iSet == -1)
                    {
                        // The set isn't the one that is counted: all three times the same wrong place is looked at.
                        for (int i = 0; i < 3; ++i)
                        {
                            if (m_akTextures[iSet].m_pkResources && m_akTextures[iSet].m_pkResources->m_bOpen)
                            {
                                pkEntry = m_akTextures[iSet].Get(0)->FindEntry(kFile.m_pszData, 0, 1);
                                if (pkEntry)
                                    break;
                            }
                        }
                    }
                    else if (m_akTextures[iSet].m_pkResources && m_akTextures[iSet].m_pkResources->m_bOpen)
                        pkEntry = m_akTextures[iSet].Get(0)->FindEntry(kFile.m_pszData, 0, 1);
                }
                else
                    pkEntry = FindEntry_00624120(kFile.m_pszData, 0, 1, 0);
                if (pkEntry)
                {
                    if (pkEntry->m_iPacked == 0)
                    {
                        WidePath_00624120 kPath;
                        WideBuffer_00624120 kPathBuffer(kPath);
                        pkEntry->GetPath(kPath);
                        kPath.CopyTo(&kFile);
                    }
                    kFile.Replace('/', '\\');
                    pkFiles->push_back(std::string(kFile.m_pszData));
                }
                else
                {
                    PathOwner_00624120 kPath;
                    PathBuffer_00624120 kPathBuffer(kPath);
                    GetPathBeside(kFile.m_pszData, &(Text_00624120&)kPath);
                    ((Text_00624120&)kPath).Replace('/', '\\');
                    pkFiles->push_back(std::string(kPath.m_pszData));
                }
            }
            iFiles = 1;
        }
    }
    return iFiles;
}
