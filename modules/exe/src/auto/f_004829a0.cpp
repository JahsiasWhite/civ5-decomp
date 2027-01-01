// c5d-cflags: -/EHsc +/GS-
// FPakFile.cpp: opens an archive of the game's files (.fpk) and reads its list of files, in the older format (version 6)
// and in the newer one ("FPK7"). The names and the entries of the newer format are read into blocks that stay.
// c5d-review: the source file's name is in two arrays: the original has two copies of it (the file was built
// c5d-review: without string pooling), and named arrays give those copies stable names.
// c5d-review: __declspec(noinline) keeps the number readers as calls.
#include <windows.h>
#include <string.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/stat.h>

// Gives a block back to the small-block allocator; false if it isn't one of its blocks.
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// FireWorks' new and delete.
// src: SDK [0x0045e0a0]
void* operator new[](size_t uiSize, int iPool, const char* szFile, int iLine, int iAlign, int iFlags);
// src: SDK [0x0045e060]
void FStringFree(void* pBlock);

// ---- Narrow strings. ----
// src: GUESS (confidence: low)
struct Header_004829a0
{
    int m_iAllocLength;        // src: GUESS (confidence: low)
    int m_iDataLength;         // src: GUESS (confidence: low)
    unsigned short m_bLocked;  // src: GUESS (confidence: low)
    unsigned short m_bFixed;   // src: GUESS (confidence: low)
};
extern "C" Header_004829a0 s_kEmpty_0040a570;  // src: GUESS (confidence: medium) [0x060274bc]
// src: GUESS (confidence: medium) [0x060274c8]
extern char g_empty_00435a30;
// src: GUESS (confidence: low)
class Text_00422de0
{
public:
    // src: GUESS (confidence: low) [0x00422de0]
    Text_00422de0& operator=(const char* szText);
};
// src: GUESS (confidence: low)
class String_004828d0
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_004828d0() : m_pszString(&g_empty_00435a30) {}
    // src: GUESS (confidence: low)
    __forceinline ~String_004828d0()
    {
        Header_004829a0* pkData = (Header_004829a0*)m_pszString - 1;
        if (pkData && pkData != &s_kEmpty_0040a570 && !pkData->m_bFixed)
        {
            if (!TryFreeSmallObject_0045dc20(pkData))
                free(pkData);
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { *(Text_00422de0*)this = szText; }

    char* m_pszString;  // src: GUESS (confidence: low)
};
// Finds where a file of the game really is.
// src: GUESS (confidence: low)
class PathFinder_06027528
{
public:
    virtual void Slot00();                                    // src: GUESS (confidence: low)
    virtual void Slot04();                                    // src: GUESS (confidence: low)
    virtual const char* Find(const char* szPath, int iFlag);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x06027528]
extern PathFinder_06027528* g_pkPathFinder_06027528;

// ---- The order of the bytes in a number. ----
// src: GUESS (confidence: low) [0x00b41a84]
extern int g_byteOrder_00cb0ae4;
// 1 for little-endian, 2 for big-endian, found on first use (as in f_004791a0.cpp).
// src: GUESS (confidence: low)
__forceinline int GetByteOrder_004791a0()
{
    if (g_byteOrder_00cb0ae4 == 0)
    {
        union
        {
            int value;
            unsigned char bytes[4];
        } probe;
        probe.bytes[0] = 1;
        probe.bytes[1] = 0;
        probe.bytes[2] = 0;
        probe.bytes[3] = 0;
        g_byteOrder_00cb0ae4 = (probe.value == 1) ? 1 : 2;
    }
    return g_byteOrder_00cb0ae4;
}
// src: GUESS (confidence: low)
template <class T>
__forceinline void SwapIfDistinct_004829a0(T& a, T& b)
{
    if (&a != &b)
    {
        T t = a;
        a = b;
        b = t;
    }
}
// src: GUESS (confidence: medium) [0x00478a10]
void SwapBytes_0047dce0(void* pData, int iByteOrder);
// src: GUESS (confidence: low)
__forceinline void SwapInline_004829a0(void* pData, int iByteOrder)
{
    if (GetByteOrder_004791a0() != iByteOrder)
    {
        unsigned char* puc = (unsigned char*)pData;
        SwapIfDistinct_004829a0(puc[0], puc[3]);
        SwapIfDistinct_004829a0(puc[1], puc[2]);
    }
}

// ---- Files. ----
// src: GUESS (confidence: low)
class Job_0046c9c0
{
public:
    virtual void Delete();                                          // src: GUESS (confidence: low)
    virtual void Slot04();                                          // src: GUESS (confidence: low)
    virtual int Read(void* pBuffer, unsigned int uiSize);           // src: GUESS (confidence: low)
    virtual int Write(const void* pBuffer, unsigned int uiSize);    // src: GUESS (confidence: low)
    virtual int Seek(int iOffset, int iOrigin);                     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class File_0046ccc0
{
public:
    virtual ~File_0046ccc0();
    // src: GUESS (confidence: medium) [0x0046cf80]
    virtual int OpenWide(const wchar_t* szName, int iMode, unsigned int uiFlags, unsigned int uiBufferSize);
    // src: GUESS (confidence: medium) [0x0046ccc0]
    virtual int Open(const char* szName, int iMode, unsigned int uiFlags, unsigned int uiBufferSize);
    virtual int Close();                            // src: GUESS (confidence: low)
    virtual const wchar_t* GetName() const;         // src: GUESS (confidence: low)
    virtual void Slot14();                          // src: GUESS (confidence: low)
    virtual void Slot18();                          // src: GUESS (confidence: low)
    virtual void Slot1c();                          // src: GUESS (confidence: low)
    virtual unsigned int GetSize();                 // src: GUESS (confidence: low)
    virtual void Truncate(int iSize);               // src: GUESS (confidence: low)
    virtual bool IsOpen() const;                    // src: GUESS (confidence: low)
    virtual bool IsBusy() const;                    // src: GUESS (confidence: low)
    virtual void Seek(int iOffset, int iOrigin);    // src: GUESS (confidence: low)
    virtual void Slot34();                          // src: GUESS (confidence: low)
    virtual void Slot38();                          // src: GUESS (confidence: low)
    virtual void Slot3c();                          // src: GUESS (confidence: low)
    virtual void Slot40();                          // src: GUESS (confidence: low)
    virtual bool IsAtEnd();                         // src: GUESS (confidence: low)
    // src: GUESS (confidence: medium) [0x0046d2c0]
    virtual int Read(void* pBuffer, unsigned int uiSize);
    // src: GUESS (confidence: medium) [0x0046d380]
    virtual int Write(const void* pBuffer, unsigned int uiSize);

    // src: GUESS (confidence: low)
    __forceinline bool CanUse() const { return m_hFile && !IsBusy(); }
    // src: GUESS (confidence: low) [0x0046d300]
    int ReadDirect(void* pBuffer, unsigned int uiSize);
    // Read's body.
    // src: GUESS (confidence: low)
    __forceinline int ReadInline(void* pBuffer, unsigned int uiSize)
    {
        if (!CanUse())
            return 0;
        if (m_pkJob)
            return m_pkJob->Read(pBuffer, uiSize);
        return ReadDirect(pBuffer, uiSize);
    }
    // The same with the checks one after the other, which gives the order of the code where the bytes may be swapped.
    // src: GUESS (confidence: low)
    __forceinline int ReadChecked(void* pBuffer, unsigned int uiSize)
    {
        if (!m_hFile)
            return 0;
        if (IsBusy())
            return 0;
        if (m_pkJob)
            return m_pkJob->Read(pBuffer, uiSize);
        return ReadDirect(pBuffer, uiSize);
    }
    // Reads a number in the file's order of bytes; gives the number of bytes read.
    // src: GUESS (confidence: low) [0x004825d0]
    int ReadUInt(unsigned int& uiValue);
    // src: GUESS (confidence: low)
    __forceinline void SetBigEndian(bool bBigEndian) { m_iByteOrder = bBigEndian ? 2 : 1; }
    // src: GUESS (confidence: low) [0x004826f0]
    int ReadInt(int& iValue);
    // src: GUESS (confidence: low) [0x00482f10]
    int ReadByte(char& cValue);

    int m_iByteOrder;        // +0x004, src: GUESS (confidence: medium)
    HANDLE m_hFile;          // +0x008, src: GUESS (confidence: medium)
    Job_0046c9c0* m_pkJob;   // +0x00c, src: GUESS (confidence: low)
    int m_ai10[0x89];        // src: GUESS (confidence: low)
};
__declspec(noinline) int File_0046ccc0::ReadUInt(unsigned int& uiValue)
{
    if (GetByteOrder_004791a0() != m_iByteOrder)
    {
        unsigned int uiRead;
        const int iBytes = ReadChecked(&uiRead, sizeof(uiRead));
        if (iBytes != 0)
            SwapInline_004829a0(&uiRead, m_iByteOrder);
        uiValue = uiRead;
        return iBytes;
    }
    return ReadInline(&uiValue, sizeof(uiValue));
}
__declspec(noinline) int File_0046ccc0::ReadInt(int& iValue)
{
    if (GetByteOrder_004791a0() != m_iByteOrder)
    {
        int iRead;
        const int iBytes = ReadChecked(&iRead, sizeof(iRead));
        if (iBytes != 0)
            SwapBytes_0047dce0(&iRead, m_iByteOrder);
        iValue = iRead;
        return iBytes;
    }
    return ReadInline(&iValue, sizeof(iValue));
}
__declspec(noinline) int File_0046ccc0::ReadByte(char& cValue)
{
    return ReadInline(&cValue, sizeof(cValue));
}

// ---- The table of the packages' files. ----
// src: GUESS (confidence: low)
class FileSystem_0047fad0
{
public:
    // src: GUESS (confidence: low) [0x0047fad0]
    static int __stdcall FindFolder(const wchar_t* wszFolder);
};
// src: GUESS (confidence: low) [0x0047fbb0]
int AddFolder_0047fbb0(const wchar_t* wszFolder);
// src: GUESS (confidence: low)
struct Entry_004d64e0
{
    unsigned int m_uiName;   // src: GUESS (confidence: medium)
    unsigned int m_uiSize;   // +0x04, src: GUESS (confidence: medium)
    unsigned int m_uiOffset; // +0x08, src: GUESS (confidence: medium)
    unsigned int m_uiFlags;  // +0x0c, src: GUESS (confidence: low)
};
// Calls a function for each element of an array.
// src: GUESS (confidence: medium) [0x0040a770]
void __stdcall ArrayForEach_0056b480(char* ptr, int stride, int count, void (__thiscall* fn)(void*));
// src: GUESS (confidence: low) [0x0047f390]
void __fastcall ConstructEntry_0047f390(void* pEntry);
// src: GUESS (confidence: low)
class Files_00480730
{
public:
    // src: GUESS (confidence: low) [0x004807f0]
    int AddArchived(int iArchive, const char* szName, unsigned int uiSize, int iOffset, int iFlags);
    // src: GUESS (confidence: low) [0x004808a0]
    int AddEntry(const char* szName, Entry_004d64e0* pkEntry, int iFlags);
};

// The name of the source file, for the memory statistics.
// src: EXE [0x009f7b3c]
extern const char g_szEntriesFile_004829a0[] = "..\\FPakFile.cpp";
// src: EXE [0x009f7b4c]
extern const char g_szNamesFile_004829a0[] = "..\\FPakFile.cpp";

// ---- The archive. ----
// src: GUESS (confidence: low)
class Archive_00482cf0
{
public:
    // src: GUESS (confidence: low)
    enum
    {
        VERSION_6 = 6,
        TAG_FPK = 0x5f4b5046,   // "FPK_"
        TAG_FPK7 = 0x374b5046   // "FPK7"
    };
    // Opens an archive and adds its files to the table; gives their number.
    // src: GUESS (confidence: low) [0x004828d0]
    static int __stdcall Open(const char* szPath, Archive_00482cf0* pkArchive, Files_00480730* pkFiles, int iNewer);
    // src: GUESS (confidence: low) [0x004829a0]
    int ReadFiles(Files_00480730* pkFiles, int iNewer);
    // src: GUESS (confidence: low) [0x00482e30]
    int ReadHeader();

    char m_bBigEndian;         // src: GUESS (confidence: low)
    CRITICAL_SECTION m_kLock;  // +0x04, src: GUESS (confidence: medium)
    File_0046ccc0 m_kFile;     // +0x1c, src: GUESS (confidence: medium)
    unsigned int m_uiVersion;  // +0x250, src: GUESS (confidence: low)
    __int64 m_iTime;           // +0x258, src: GUESS (confidence: low)
    unsigned int m_uiTag;      // +0x260, src: GUESS (confidence: low)
    unsigned int m_uiUnk264;   // src: GUESS (confidence: low)
    unsigned int m_uiEntries;  // +0x268, src: GUESS (confidence: low)
    unsigned int m_uiNames;    // +0x26c, src: GUESS (confidence: low)
    int m_ai270[2];            // src: GUESS (confidence: low)
    Entry_004d64e0* m_akEntries;  // +0x278, src: GUESS (confidence: low)
    char* m_szNames;           // +0x27c, src: GUESS (confidence: low)
};
int __stdcall Archive_00482cf0::Open(const char* szPath, Archive_00482cf0* pkArchive, Files_00480730* pkFiles, int iNewer)
{
    int iFiles = 0;
    String_004828d0 strPath;
    if (g_pkPathFinder_06027528)
        strPath = g_pkPathFinder_06027528->Find(szPath, 0);
    else
        strPath = szPath;
    struct _stat kStat;
    if (_stat(szPath, &kStat) == 0)
        pkArchive->m_iTime = kStat.st_mtime;
    if (pkArchive->m_kFile.Open(strPath.m_pszString, 1, 0, 0) == 0)
        iFiles = pkArchive->ReadFiles(pkFiles, iNewer);
    return iFiles;
}
int Archive_00482cf0::ReadFiles(Files_00480730* pkFiles, int iNewer)
{
    int iFiles = 0;
    if (m_kFile.IsOpen() && ReadHeader() && m_uiVersion == VERSION_6)
    {
        unsigned int uiCount;
        if (m_kFile.ReadUInt(uiCount) == sizeof(uiCount))
        {
            int iFolder = -1;
            if (pkFiles)
            {
                iFolder = FileSystem_0047fad0::FindFolder(m_kFile.GetName());
                if (iFolder == -1)
                    iFolder = AddFolder_0047fbb0(m_kFile.GetName());
            }
            m_kFile.SetBigEndian(m_bBigEndian != 0);
            for (unsigned int ui = 0; ui < uiCount; ++ui)
            {
                unsigned int uiLength;
                m_kFile.ReadUInt(uiLength);
                char acName[128];
                memset(acName, 0, sizeof(acName));
                m_kFile.Read(acName, uiLength);
                m_kFile.Seek(((uiLength + 3) & ~3) - uiLength, 1);
                m_kFile.Seek(8, 1);
                unsigned int uiSize;
                m_kFile.ReadUInt(uiSize);
                unsigned int uiOffset;
                m_kFile.ReadUInt(uiOffset);
                if (!pkFiles || pkFiles->AddArchived(iFolder, acName, uiSize, uiOffset, iNewer ? 2 : 0))
                    ++iFiles;
            }
            m_kFile.SetBigEndian(false);
            return iFiles;
        }
        if (m_uiVersion == TAG_FPK7)
        {
            if (pkFiles)
                m_kFile.GetName();
            const unsigned int uiEntries = m_uiEntries;
            Entry_004d64e0* pkEntries = new (1, g_szEntriesFile_004829a0, 508, 8, 0) Entry_004d64e0[uiEntries];
            if (pkEntries)
                ArrayForEach_0056b480((char*)pkEntries, sizeof(Entry_004d64e0), uiEntries,
                                      (void (__thiscall*)(void*))ConstructEntry_0047f390);
            else
                pkEntries = 0;
            m_akEntries = pkEntries;
            char* szNames = new (1, g_szNamesFile_004829a0, 509, 8, 0) char[m_uiNames];
            if (m_kFile.Read(szNames, m_uiNames) != (int)m_uiNames)
                return 0;
            const unsigned int uiCount = m_uiEntries;
            for (unsigned int ui = 0; ui < uiCount; ++ui)
            {
                m_kFile.ReadUInt(m_akEntries[ui].m_uiName);
                m_kFile.ReadUInt(m_akEntries[ui].m_uiSize);
                m_kFile.ReadUInt(m_akEntries[ui].m_uiOffset);
                m_kFile.ReadUInt(m_akEntries[ui].m_uiFlags);
                if (pkFiles)
                {
                    iFiles += pkFiles->AddEntry(szNames + m_akEntries[ui].m_uiName, &m_akEntries[ui], iNewer ? 2 : 0);
                }
                else
                    ++iFiles;
            }
            if (pkFiles)
            {
                FStringFree(szNames);
                return iFiles;
            }
            m_szNames = szNames;
        }
        else
            return 0;
    }
    return iFiles;
}
int Archive_00482cf0::ReadHeader()
{
    if (m_kFile.ReadUInt(m_uiTag) != 4)
        return 0;
    if (m_uiTag == VERSION_6)
    {
        m_uiVersion = m_uiTag;
        int iTag;
        if (m_kFile.ReadInt(iTag) != 4 || iTag != TAG_FPK)
            return 0;
        char cUnknown;
        if (m_kFile.ReadByte(cUnknown) != 1 || cUnknown != 0)
            return 0;
        if (m_kFile.ReadByte(m_bBigEndian) != 1)
            return 0;
    }
    else
    {
        if (m_uiTag != TAG_FPK7)
            return 0;
        m_uiVersion = m_uiTag;
        if (m_kFile.ReadUInt(m_uiUnk264) != 4)
            return 0;
        if (m_kFile.ReadUInt(m_uiEntries) != 4 || m_uiEntries <= 0)
            return 0;
        if (m_kFile.ReadUInt(m_uiNames) != 4 || m_uiNames <= 0)
            return 0;
        m_kFile.Seek(8, 1);
    }
    return 1;
}

// src: GUESS (confidence: low)
int Keep_004828d0(Archive_00482cf0* pkArchive, const char* szPath, Files_00480730* pkFiles, int iNewer)
{
    return Archive_00482cf0::Open(szPath, pkArchive, pkFiles, iNewer);
}
#pragma comment(linker, "/include:?Keep_004828d0@@YAHPAVArchive_00482cf0@@PBDPAVFiles_00480730@@H@Z")
