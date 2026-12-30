// c5d-cflags: -/EHsc +/GS-
// c5d-review: the string's destructor is __forceinline because the original has its body inside these functions, and
// the body of 0x0045ebe0 is repeated here as it gets its arguments in registers.
// The game's file packages: adds all files that fit a pattern, or a folder with the packages in it.
#include <windows.h>
#include <string.h>
#include <stdlib.h>

// Gives a block back to the small-block allocator; false if it isn't one of its blocks.
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// The shared empty text.
// src: GUESS (confidence: medium) [0x060274c8]
extern char g_empty_00435a30;

// src: GUESS (confidence: low)
struct Header_0046e640
{
    int m_iAllocLength;  // src: GUESS (confidence: low)
    int m_iDataLength;  // src: GUESS (confidence: low)
    unsigned short m_bLocked;  // src: GUESS (confidence: low)
    unsigned short m_bFixed;  // src: GUESS (confidence: low)
};
extern "C" Header_0046e640 s_kEmpty_0040a570;  // src: GUESS (confidence: medium) [0x060274bc]

// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
};
// src: GUESS (confidence: low)
class CountedString_0046f5e0
{
public:
    // src: GUESS (confidence: low) [0x00422de0]
    void Assign(const char* szText);
};
// src: GUESS (confidence: low)
class String_00422d30
{
public:
    // src: GUESS (confidence: low) [0x00422d30]
    String_00422d30& operator=(const String_00422d30& kOther);
};
// src: GUESS (confidence: low)
class Text_0045fda0
{
public:
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iOffset);
};

// src: GUESS (confidence: low)
class String_0040a570
{
public:
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
};
// src: GUESS (confidence: low)
class String_0078e3e0
{
public:
    // src: SDK (FString.h) [0x00429410]
    const String_0078e3e0& operator+=(const char* szText);
};
// src: GUESS (confidence: low)
class FStringRef_0045ec50
{
public:
    // src: GUESS (confidence: low) [0x0045ef70]
    void GetFolderWithDrive(FStringRef_0045ec50* pstrFolder, char cSlash) const;
};
// src: GUESS (confidence: low)
class String_0045eee0
{
public:
    // src: GUESS (confidence: low) [0x0045eee0]
    void GetFileName(String_0045eee0& strName, char cSlash) const;
};
// src: GUESS (confidence: low)
class String_004637e0
{
public:
    // src: GUESS (confidence: low) [0x00461a30]
    void FixPath(bool bFirst, bool bSecond);
};

// FireWorks' narrow string (FStringA in FString.h); declared here with only what this file needs.
// src: SDK (FString.h)
class FStringA_0046e640
{
public:
    // src: SDK (FString.h)
    __forceinline FStringA_0046e640() : m_pszString(&g_empty_00435a30) {}
    // src: SDK (FString.h) [0x004218f0]
    FStringA_0046e640(const char* szText);
    // src: SDK (FString.h)
    __forceinline ~FStringA_0046e640()
    {
        Header_0046e640* pkData = GetData();
        if (pkData && pkData != &s_kEmpty_0040a570 && !pkData->m_bFixed)
        {
            if (!TryFreeSmallObject_0045dc20(pkData))
                free(pkData);
        }
        m_pszString = &g_empty_00435a30;
    }
    // src: SDK (FString.h)
    FStringA_0046e640& operator=(const FStringA_0046e640& kOther)
    {
        (String_00422d30&)*this = (const String_00422d30&)kOther;
        return *this;
    }
    // src: SDK (FString.h)
    FStringA_0046e640& operator=(const char* szText)
    {
        ((CountedString_0046f5e0*)this)->Assign(szText);
        return *this;
    }
    // src: SDK (FString.h)
    int GetLength() const { return GetData()->m_iDataLength; }
    // src: SDK (FString.h)
    void Empty()
    {
        if (GetData()->m_iDataLength != 0)
        {
            m_pszString[0] = 0;
            GetData()->m_iDataLength = 0;
        }
    }
    // src: SDK (FString.h)
    int Find(char cWanted) const
    {
        if (GetLength() > 0)
        {
            const char* szFound = strchr(m_pszString, cWanted);
            if (szFound)
                return szFound - m_pszString;
        }
        return -1;
    }
    // src: SDK (FString.h)
    void Replace(char cOld, char cNew)
    {
        char* pcEnd = m_pszString + GetLength();
        for (char* pc = m_pszString; pc < pcEnd; ++pc)
        {
            if (*pc == cOld)
                *pc = cNew;
        }
    }
    // The first characters of the text.
    // src: SDK (FString.h)
    void Left(FStringA_0046e640& strResult, int iCount) const
    {
        if (iCount < 0)
            iCount = 0;
        const int iLength = GetLength();
        if (iCount > iLength)
            iCount = iLength;
        if (iLength < 0)
            iCount = 0;
        if (iCount == iLength)
            (String_00422d30&)strResult = (const String_00422d30&)*this;
        else
            ((Text_0045fda0&)strResult).Assign(iCount, m_pszString, 0);
    }
    // The drive of a path, with its colon.
    // src: SDK (FString.h) [0x0045ebe0]
    void ExtractDriveLetter(FStringA_0046e640& strDrive) const;
    // src: SDK (FString.h)
    __forceinline void Concat(int iText, const char* szText)
    {
        const int iOldLength = GetLength();
        if (iText > 0 && szText)
        {
            const int iNewLength = iOldLength + iText;
            if (iNewLength > iOldLength)
            {
                ((String_0040a570*)this)->Reserve(iNewLength);
                m_pszString[GetLength()] = 0;
            }
            memmove(m_pszString + iOldLength, szText, iText);
        }
    }
    // src: SDK (FString.h)
    void Append(const char* szText) { Concat(szText ? strlen(szText) : 0, szText); }
    // src: SDK (FString.h)
    void operator+=(const char* szText) { *(String_0078e3e0*)this += szText; }
    // src: SDK (FString.h)
    void SetFixedBuffer(Header_0046e640* pkData)
    {
        ((FStringRef_0040a6b0*)this)->Release();
        m_pszString = (char*)(pkData + 1);
    }
    // src: SDK (FString.h)
    operator const char*() const { return m_pszString; }

private:
    // src: SDK (FString.h)
    Header_0046e640* GetData() const { return (Header_0046e640*)m_pszString - 1; }

    // src: SDK (FString.h)
    char* m_pszString;
};

void FStringA_0046e640::ExtractDriveLetter(FStringA_0046e640& strDrive) const
{
    const int iColon = Find(':');
    if (iColon != -1)
        Left(strDrive, iColon + 1);
    else
        strDrive.Empty();
}

// Room for a string's text next to the string.
// src: SDK (FString.h)
template <int nLENGTH>
class FStringAFixedBuffer_0046e640
{
public:
    // src: SDK (FString.h)
    FStringAFixedBuffer_0046e640(FStringA_0046e640& str)
    {
        m_kData.m_bLocked = 0;
        m_kData.m_bFixed = 1;
        m_kData.m_iAllocLength = nLENGTH;
        m_kData.m_iDataLength = 0;
        m_szStringBuffer[0] = 0;
        str.SetFixedBuffer(&m_kData);
    }

private:
    Header_0046e640 m_kData;         // src: SDK (FString.h)
    char m_szStringBuffer[nLENGTH];  // src: SDK (FString.h)
};

// Everything a search finds that is no ordinary file.
// src: GUESS (confidence: low)
enum { uiNOT_FILES_0046e640 = FILE_ATTRIBUTE_DIRECTORY | FILE_ATTRIBUTE_HIDDEN | FILE_ATTRIBUTE_SYSTEM };
// "FPK"
// src: GUESS (confidence: low) [0x009f8c78]
extern const char g_szFPK_009f8c78[];

// src: GUESS (confidence: low)
struct String_004650c0;
// src: GUESS (confidence: low)
class Vector_004650c0
{
public:
    // src: GUESS (confidence: low) [0x004650c0]
    void push_back(const String_004650c0& kText);

    int m_i00;  // src: GUESS (confidence: low)
    FStringA_0046e640* m_pkFirst;  // src: GUESS (confidence: low)
    FStringA_0046e640* m_pkLast;   // src: GUESS (confidence: low)
    FStringA_0046e640* m_pkEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Package_0046e640
{
    // src: GUESS (confidence: low) [0x0046e490]
    int OpenPacked(const char* szFile, int iPriority);
    // src: GUESS (confidence: low) [0x0046e640]
    void AddFolder(const char* szFolder, int iUnused, int iPriority, int iDeep, int iKind);
    // src: GUESS (confidence: low) [0x0046e970]
    int AddFile_0046e970(const char* szPath, int iPriority);
    // src: GUESS (confidence: low) [0x0047fc20]
    void AddFiles_0047fc20(const char* szFolder, int iPriority, int iDeep, int iKind);

    char m_ac00[0x68];  // src: GUESS (confidence: low)
    Vector_004650c0 m_kPrefixes;  // +0x68, src: GUESS (confidence: low)
    char m_ac78[0x11];  // src: GUESS (confidence: low)
    bool m_bEnabled;              // +0x89, src: GUESS (confidence: low)
};

// Adds one file; if it is itself a package, opens that too. Gives the number of files added.
// src: GUESS (confidence: low) [0x0046ec90]
int __stdcall AddPlainFile_0046ec90(Package_0046e640* pOwner, const char* szPath, int iPriority);

int Package_0046e640::AddFile_0046e970(const char* szPath, int iPriority)
{
    int iFiles = 0;
    FStringA_0046e640 strPath;
    FStringAFixedBuffer_0046e640<MAX_PATH> kPathBuffer(strPath);
    FStringA_0046e640 strFolder;
    FStringAFixedBuffer_0046e640<MAX_PATH> kFolderBuffer(strFolder);
    FStringA_0046e640 strName;
    FStringAFixedBuffer_0046e640<MAX_PATH> kNameBuffer(strName);
    strPath = szPath;
    strPath.Replace('/', '\\');
    ((FStringRef_0045ec50&)strPath).GetFolderWithDrive((FStringRef_0045ec50*)&strFolder, '\\');
    ((String_0045eee0&)strPath).GetFileName((String_0045eee0&)strName, '\\');
    if (strName.Find('*') >= 0)
    {
        WIN32_FIND_DATAA kFound;
        HANDLE hFind = FindFirstFileA(strPath, &kFound);
        if (hFind != INVALID_HANDLE_VALUE)
        {
            do
            {
                if (!(kFound.dwFileAttributes & uiNOT_FILES_0046e640))
                {
                    FStringA_0046e640 strFile;
                    FStringAFixedBuffer_0046e640<MAX_PATH> kFileBuffer(strFile);
                    strFile = strFolder;
                    strFile += kFound.cFileName;
                    iFiles += AddPlainFile_0046ec90(this, strFile, iPriority);
                }
            } while (FindNextFileA(hFind, &kFound));
            FindClose(hFind);
        }
    }
    else
    {
        iFiles = AddPlainFile_0046ec90(this, strPath, iPriority);
    }
    return iFiles;
}

void Package_0046e640::AddFolder(const char* szFolder, int, int iPriority, int iDeep, int iKind)
{
    FStringA_0046e640 strFile;
    FStringAFixedBuffer_0046e640<MAX_PATH> kFileBuffer(strFile);
    FStringA_0046e640 strPath;
    FStringAFixedBuffer_0046e640<MAX_PATH> kPathBuffer(strPath);
    FStringA_0046e640 strDrive;
    FStringAFixedBuffer_0046e640<MAX_PATH> kDriveBuffer(strDrive);
    strPath = szFolder;
    ((String_004637e0&)strPath).FixPath(false, true);
    strPath.ExtractDriveLetter(strDrive);
    {
        FStringA_0046e640 strPrefix(szFolder);
        m_kPrefixes.push_back((const String_004650c0&)strPrefix);
    }
    if (strPath && *strPath)
        AddFiles_0047fc20(strPath, iPriority, iDeep, iKind);
    const int iLength = strPath.GetLength();
    strPath += "*.";
    strPath += g_szFPK_009f8c78;
    WIN32_FIND_DATAA kFound;
    HANDLE hFind = FindFirstFileA(strPath, &kFound);
    if (hFind != INVALID_HANDLE_VALUE)
    {
        do
        {
            if (!(kFound.dwFileAttributes & uiNOT_FILES_0046e640))
            {
                strPath.Left(strFile, iLength);
                strFile.Append(kFound.cFileName);
                OpenPacked(strFile, iPriority);
            }
        } while (FindNextFileA(hFind, &kFound));
        FindClose(hFind);
    }
}
