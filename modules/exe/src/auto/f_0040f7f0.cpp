// c5d-cflags: +/Oy- +/GS- -/EHsc
// c5d-review: the functions named Draft_ are not finished and have no row; they stay because they call functions of this file.
// c5d-review: UseNumbers only makes the compiler count more temporaries, which decides the order of operands.
// c5d-review: volatile is on a flag that another thread changes and on the count of changes.
// c5d-review: AllocateTexts_004197c0, GrowTexts_00419700, CopyJob_00417b80 and the thread's constructor are __declspec(noinline)
// because the original calls them. The function's own variables are destroyed by hand, with the pool's part in place, where the
// thread's constructor calls the free function instead.
// Installs the downloaded mod packages in a thread of its own.
#include <windows.h>
#include "Database/Connection.h"
#include "Database/Results.h"
#include <string>
#include <malloc.h>
#include <vector>
#include <memory>
#include <new>
#include <stdlib.h>
#include <wchar.h>
#include <process.h>
#include <errno.h>

#include "FSmallObjectFree_0045dc20.h"

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: EXE [0x0045dbe0]
extern "C" void* FSBAAllocate(unsigned int uiSize);

// The files found in a folder, linked by number.
// src: GUESS (confidence: low)
struct FoundFile_0040f7f0
{
    // src: SDK
    unsigned int GetNext() const { return m_iNext; }
    unsigned int m_iNext;    // src: GUESS (confidence: low)
    int m_i04;               // src: GUESS (confidence: low)
    wchar_t m_szPath[0x104]; // src: GUESS (confidence: low)
};
// Gives an aligned block back, with the pool's part of it in place.
// src: GUESS (confidence: low)
__forceinline void FreeAligned_0040f7f0(void* pBlock)
{
    if (!TryFreeForced_0045dc20(pBlock))
        _aligned_free(pBlock);
}

// The memory of the list: a growing array and the free places in it.
// src: SDK (FFastAllocator)
struct FoundNodes_0040f7f0
{
    // src: SDK
    FoundNodes_0040f7f0() : m_uiFree(0xfffffff), m_uiUsed(0)
    {
        m_uiCount = 0;
        m_uiMax = 0;
        m_pkNodes = 0;
    }
    // src: SDK
    __forceinline ~FoundNodes_0040f7f0()
    {
        void* pkNodes = m_pkNodes;
        m_uiFree = 0xfffffff;
        m_uiCount = 0;
        m_uiUsed = 0;
        FreeAligned_0040f7f0(pkNodes);
    }
    // src: SDK
    FoundFile_0040f7f0& operator[](unsigned int ui) { return m_pkNodes[ui]; }
    unsigned int m_uiFree;          // src: SDK
    unsigned int m_uiUsed;          // src: SDK
    FoundFile_0040f7f0* m_pkNodes;  // src: SDK
    unsigned int m_uiCount;         // src: SDK
    unsigned int m_uiMax;           // src: SDK
};
// src: SDK (FFastList)
struct FoundFiles_0040f7f0
{
    // src: SDK
    __forceinline ~FoundFiles_0040f7f0() {}
    // src: SDK
    FoundFiles_0040f7f0() : m_iCount(0), m_iFirst(0xfffffff), m_iLast(0xfffffff) {}
    // src: SDK
    FoundNodes_0040f7f0& GetNodes() { return m_kNodes; }
    // src: SDK
    struct Tail
    {
        // src: SDK
        Tail(FoundFiles_0040f7f0* pkFiles) : m_pkFiles(pkFiles) {}
        FoundFiles_0040f7f0* m_pkFiles;  // src: SDK
    };
    // src: SDK
    struct BaseIterator : public std::iterator<std::bidirectional_iterator_tag, FoundFile_0040f7f0>, public Tail
    {
        // src: SDK
        BaseIterator(unsigned int ui, FoundFiles_0040f7f0* pkFiles) : m_ui(ui), Tail(pkFiles) {}
        // src: SDK
        ~BaseIterator() {}
        // src: SDK
        BaseIterator& operator++()
        {
            if (m_ui == 0xfffffff)
                m_ui = m_pkFiles->m_iFirst;
            else
                m_ui = m_pkFiles->GetNodes()[m_ui].GetNext();
            return *this;
        }
        // src: SDK
        bool operator!=(const BaseIterator& o) const { return m_ui != o.m_ui; }
        unsigned int m_ui;  // src: SDK
    };
    // src: SDK
    struct iterator : BaseIterator
    {
        // src: SDK
        iterator(unsigned int ui, FoundFiles_0040f7f0* pkFiles) : BaseIterator(ui, pkFiles) {}
        // src: SDK
        ~iterator() {}
        // src: SDK
        const wchar_t* operator*() { return m_pkFiles->GetNodes()[m_ui].m_szPath; }
    };
    // src: SDK
    iterator begin() { return iterator(m_iFirst, this); }
    // src: SDK
    iterator end() { return iterator(0xfffffff, this); }
    FoundNodes_0040f7f0 m_kNodes;  // src: SDK
    unsigned int m_iCount;         // src: SDK
    unsigned int m_iFirst;         // src: SDK
    unsigned int m_iLast;          // src: SDK
};
struct FoundFiles_0040f2b0;
// src: GUESS (confidence: low) [0x00417600]
void FindFiles_00417600(FoundFiles_0040f2b0* pkOut, const wchar_t* szFolder, const wchar_t* szPattern, int iFlags);

// The mod database with a count of its changes.
// src: GUESS (confidence: low)
struct ModDatabase_0040f2b0
{
    int m_ai00[15];                      // src: GUESS (confidence: low)
    Database::Connection m_kConnection;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline volatile long* GetChanges() { return (volatile long*)((char*)this + 0x138); }
};
// The library's shared_ptr<wchar_t>.
// src: LIB
struct SharedPath_0040f7f0
{
    // src: GUESS (confidence: low)
    wchar_t* get() const { return m_szPath; }
    wchar_t* m_szPath;                        // src: LIB
    std::tr1::_Ref_count_base* m_pkCounter;   // src: LIB
};
// src: GUESS (confidence: low)
struct Folder_0040f7f0
{
    SharedPath_0040f7f0 m_spPath;  // src: GUESS (confidence: low)
    bool m_bFirst;                 // src: GUESS (confidence: low)
};
// The game's allocator for the library's containers.
// src: SDK (FSTLAlignedAlloc)
template <class T> class Allocator_0040f110 : public std::allocator<T>
{
public:
    // src: LIB
    template <class U> struct rebind { typedef Allocator_0040f110<U> other; };
    // src: LIB
    Allocator_0040f110() {}
    // src: LIB
    template <class U> Allocator_0040f110(const Allocator_0040f110<U>&) {}
    // src: SDK [0x004126e0]
    __declspec(noinline) T* allocate(size_t uiCount)
    {
        void* pBlock = FSBAAllocate((uiCount * sizeof(T) + 3) & ~3);
        return (T*)(pBlock ? pBlock : _aligned_malloc(uiCount * sizeof(T), 4));
    }
    // src: SDK
    void deallocate(T* pBlock, size_t)
    {
        if (!TryFreeSmallObject_0045dc20(pBlock))
            _aligned_free(pBlock);
    }
};
// src: LIB
typedef std::vector<Folder_0040f7f0, Allocator_0040f110<Folder_0040f7f0>> Folders_0040f110;
// The buffers with the texts of files that somebody reads; a free place holds 0.
// src: SDK (FFastVector)
struct Buffers_0040fda0
{
    char** m_pkData;         // src: SDK
    unsigned int m_uiCount;  // src: SDK
    unsigned int m_uiMax;    // src: SDK
};
// src: GUESS (confidence: low)
class ModFolders_0040f2b0
{
public:
    // Adds a folder that is not in the list yet.
    // src: GUESS (confidence: low) [0x0040f110]
    bool Add(const wchar_t* szPath, bool bFirst);
    // src: GUESS (confidence: low) [0x0040f200]
    bool Remove(const wchar_t* szPath);
    // Installs the downloaded mods in the background.
    // src: GUESS (confidence: medium) [0x0040f7f0]
    bool InstallMods_0040f7f0();
    // src: GUESS (confidence: low)
    bool Draft_0040f7f0();

    int m_i00;                          // src: GUESS (confidence: low)
    Folders_0040f110 m_kFolders;        // src: GUESS (confidence: low)
    std::wstring m_strUnpack;           // src: GUESS (confidence: low)
    Buffers_0040fda0 m_kBuffers;        // src: GUESS (confidence: low)
    bool m_bChanged;                    // src: GUESS (confidence: low)
    volatile bool m_bInstalling;                 // src: GUESS (confidence: medium)
    int m_ai40[3];                      // src: GUESS (confidence: low)
    ModDatabase_0040f2b0* m_pkDatabase; // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004101c0]
bool IsUnchanged_004101c0(Database::Results& kQuery, const wchar_t* szPath, unsigned int uiLength);
// src: GUESS (confidence: medium) [0x00412330]
void __stdcall FreeWideTexts(std::wstring* pkTexts, unsigned int uiCount);
// src: GUESS (confidence: low)
struct WideStringArray_004196b0;
// src: GUESS (confidence: low) [0x004196b0]
void __stdcall CopyConstructStrings_004196b0(WideStringArray_004196b0* pDest, const WideStringArray_004196b0* pSource);

// A growing list of texts.
// src: SDK (FFastVector)
struct WideTexts_0040f7f0
{
    // src: SDK
    WideTexts_0040f7f0() : m_uiCount(0), m_uiMax(0), m_pkData(0) {}
    // src: SDK
    __forceinline WideTexts_0040f7f0(const WideTexts_0040f7f0& kOther);
    // src: SDK
    ~WideTexts_0040f7f0() { FreeWideTexts(m_pkData, m_uiCount); }

    std::wstring* m_pkData;  // src: SDK
    unsigned int m_uiCount;  // src: SDK
    unsigned int m_uiMax;    // src: SDK
};
// src: SDK [0x004197c0]
static __declspec(noinline) std::wstring* __stdcall AllocateTexts_004197c0(WideTexts_0040f7f0* pkThis, unsigned int uiMax)
{
    if (uiMax > 0)
    {
        const unsigned int uiBytes = uiMax * sizeof(std::wstring);
        void* pvData = FSBAAllocate((uiBytes + 3) & ~3);
        std::wstring* pkData = (std::wstring*)(pvData ? pvData : _aligned_malloc(uiBytes, 4));
        pkThis->m_uiMax = uiMax;
        return pkData;
    }
    return 0;
}
// src: SDK [0x00419700]
static __declspec(noinline) void __stdcall GrowTexts_00419700(WideTexts_0040f7f0* pkThis, unsigned int uiNeeded)
{
    const unsigned int uiOldMax = pkThis->m_uiMax;
    if (pkThis->m_uiMax == 0)
        pkThis->m_uiMax = 1;
    while (uiNeeded >= pkThis->m_uiMax)
    {
        const unsigned int uiDouble = pkThis->m_uiMax + pkThis->m_uiMax;
        if (uiDouble < pkThis->m_uiMax)
        {
            pkThis->m_uiMax = uiNeeded;
            break;
        }
        pkThis->m_uiMax = uiDouble;
    }
    const unsigned int uiMax = pkThis->m_uiMax;
    if (uiMax > 0)
    {
        const unsigned int uiBytes = uiMax * sizeof(std::wstring);
        void* pvData = FSBAAllocate((uiBytes + 3) & ~3);
        std::wstring* pkData = (std::wstring*)(pvData ? pvData : _aligned_malloc(uiBytes, 4));
        pkThis->m_uiMax = uiMax;
        if (pkData)
        {
            for (unsigned int i = 0; i < pkThis->m_uiCount; i++)
                new (&pkData[i]) std::wstring(pkThis->m_pkData[i]);
            FreeWideTexts(pkThis->m_pkData, pkThis->m_uiCount);
            pkThis->m_pkData = pkData;
            return;
        }
    }
    pkThis->m_uiMax = uiOldMax;
}
// src: SDK
__forceinline WideTexts_0040f7f0::WideTexts_0040f7f0(const WideTexts_0040f7f0& kOther) : m_uiCount(0), m_uiMax(0), m_pkData(0)
{
    m_uiCount = kOther.m_uiCount;
    m_uiMax = kOther.m_uiMax;
    if (kOther.m_uiMax)
        m_pkData = AllocateTexts_004197c0(this, kOther.m_uiMax);
    CopyConstructStrings_004196b0((WideStringArray_004196b0*)this, (const WideStringArray_004196b0*)&kOther);
}
// What to install and whom to tell about it.
// src: GUESS (confidence: medium)
struct InstallJob_0040f7f0
{
    // src: GUESS (confidence: medium) [0x00417b80]
    __declspec(noinline) InstallJob_0040f7f0(const InstallJob_0040f7f0& kOther)
        : m_kArchives(kOther.m_kArchives), m_kTarget(kOther.m_kTarget), m_kDatabase(kOther.m_kDatabase), m_pfnMessage(kOther.m_pfnMessage),
          m_pfnDone(kOther.m_pfnDone), m_iUnknown4c(kOther.m_iUnknown4c), m_pfnProgress(kOther.m_pfnProgress), m_pfnStart(kOther.m_pfnStart),
          m_pvUser(kOther.m_pvUser)
    {
    }

    WideTexts_0040f7f0 m_kArchives;  // src: GUESS (confidence: medium)
    std::wstring m_kTarget;          // +0x0c  src: GUESS (confidence: medium)
    std::wstring m_kDatabase;        // +0x28  src: GUESS (confidence: medium)
    void* m_pfnMessage;              // +0x44  src: GUESS (confidence: medium)
    void* m_pfnDone;                 // +0x48  src: GUESS (confidence: medium)
    int m_iUnknown4c;                // +0x4c  src: GUESS (confidence: medium)
    void* m_pfnProgress;             // +0x50  src: GUESS (confidence: medium)
    void* m_pfnStart;                // +0x54  src: GUESS (confidence: medium)
    void* m_pvUser;                  // +0x58  src: GUESS (confidence: medium)
};
// The same list for the function's own variables: it gives the texts back in place.
// src: GUESS (confidence: low)
struct LocalTexts_0040f7f0
{
    // src: GUESS (confidence: low)
    LocalTexts_0040f7f0()
    {
        m_uiCount = 0;
        m_uiMax = 0;
        m_pkData = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~LocalTexts_0040f7f0() { Destroy(); }
    // src: GUESS (confidence: low)
    __forceinline void Destroy()
    {
        const unsigned int uiCount = m_uiCount;
        std::wstring* const pkTexts = m_pkData;
        for (unsigned int i = 0; i < uiCount; ++i)
            pkTexts[i].~basic_string();
        FreeAligned_0040f7f0(pkTexts);
    }
    // src: GUESS (confidence: low)
    __forceinline void PushBack(const std::wstring& strText)
    {
        if (m_uiCount == m_uiMax)
            GrowTexts_00419700((WideTexts_0040f7f0*)this, m_uiMax);
        new (&m_pkData[m_uiCount]) std::wstring(strText);
        m_uiCount++;
    }

    std::wstring* m_pkData;  // src: SDK
    unsigned int m_uiCount;  // src: SDK
    unsigned int m_uiMax;    // src: SDK
};
// src: GUESS (confidence: low)
struct LocalJob_0040f7f0
{
    // src: GUESS (confidence: low)
    __forceinline LocalJob_0040f7f0() {}
    // src: GUESS (confidence: low)
    __forceinline ~LocalJob_0040f7f0() {}

    LocalTexts_0040f7f0 m_kArchives;  // src: GUESS (confidence: low)
    std::wstring m_kTarget;           // src: GUESS (confidence: low)
    std::wstring m_kDatabase;         // src: GUESS (confidence: low)
    void* m_pfnMessage;               // src: GUESS (confidence: low)
    void* m_pfnDone;                  // src: GUESS (confidence: low)
    int m_iUnknown4c;                 // src: GUESS (confidence: low)
    void* m_pfnProgress;              // src: GUESS (confidence: low)
    void* m_pfnStart;                 // src: GUESS (confidence: low)
    void* m_pvUser;                   // src: GUESS (confidence: low)
};
// Installs the mods; a copy of it runs in a thread of its own.
// src: GUESS (confidence: medium)
struct ModInstaller_0040f7f0
{
    // src: GUESS (confidence: medium)
    __forceinline ModInstaller_0040f7f0(const ModInstaller_0040f7f0& kOther) : m_pucBuffer(0), m_uiBufferSize(0), m_kJob(kOther.m_kJob) {}
    // src: GUESS (confidence: medium)
    ~ModInstaller_0040f7f0()
    {
        void* pvBuffer = m_pucBuffer;
        if (!TryFreeSmallObject_0045dc20(pvBuffer))
            free(pvBuffer);
        m_uiBufferSize = 0;
    }

    int m_iUnknown0;              // src: GUESS (confidence: medium)
    int m_iUnknown4;              // src: GUESS (confidence: medium)
    unsigned char* m_pucBuffer;   // +0x08  src: GUESS (confidence: medium)
    unsigned int m_uiBufferSize;  // +0x0c  src: GUESS (confidence: medium)
    InstallJob_0040f7f0 m_kJob;   // +0x10  src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct LocalInstaller_0040f7f0
{
    // src: GUESS (confidence: low)
    __forceinline LocalInstaller_0040f7f0(const InstallJob_0040f7f0& kJob) : m_pucBuffer(0), m_uiBufferSize(0) { new (m_aiJob) InstallJob_0040f7f0(kJob); }
    // src: GUESS (confidence: low)
    __forceinline ~LocalInstaller_0040f7f0()
    {
        void* pvBuffer = m_pucBuffer;
        if (!TryFreeForced_0045dc20(pvBuffer))
            free(pvBuffer);
        m_uiBufferSize = 0;
        ((LocalJob_0040f7f0*)m_aiJob)->m_kDatabase.~basic_string();
        ((LocalJob_0040f7f0*)m_aiJob)->m_kTarget.~basic_string();
        ((LocalJob_0040f7f0*)m_aiJob)->m_kArchives.Destroy();
    }

    int m_iUnknown0;                                     // src: GUESS (confidence: low)
    int m_iUnknown4;                                     // src: GUESS (confidence: low)
    unsigned char* m_pucBuffer;                          // src: GUESS (confidence: low)
    unsigned int m_uiBufferSize;                         // src: GUESS (confidence: low)
    int m_aiJob[sizeof(InstallJob_0040f7f0) / sizeof(int)];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium) [0x00413360]
DWORD WINAPI InstallThread_00413360(void* pvInstaller);
// src: LIB [0x004063c0]
__declspec(noreturn) void __cdecl handle_perror(int error_code, const char* aux_info);
// src: GUESS (confidence: medium) [0x004064d0]
__declspec(noreturn) void __fastcall ThrowWindowsError_0040f7f0(DWORD dwError);
// src: GUESS (confidence: medium) [0x00401a70]
void* __cdecl Allocate_00404ce0(size_t uiSize);
// A thread (the parts of TBB's tbb_thread that are used here).
// src: LIB
struct Thread_004129b0
{
    // src: LIB
    __forceinline void Start(unsigned int (__stdcall* pfnStart)(void*), void* pvClosure)
    {
        unsigned int uiThread;
        HANDLE hThread = (HANDLE)_beginthreadex(0, 0x200000, pfnStart, pvClosure, 0, &uiThread);
        if (hThread == 0)
            handle_perror(errno, "__beginthreadex");
        m_hThread = hThread;
        m_uiThread = uiThread;
    }
    // src: LIB
    __forceinline ~Thread_004129b0()
    {
        if (m_hThread)
        {
            if (!CloseHandle(m_hThread))
                ThrowWindowsError_0040f7f0(GetLastError());
        }
    }
    HANDLE m_hThread;         // src: LIB
    unsigned int m_uiThread;  // src: LIB
};
// The thread's constructor as a function of this file.
// src: LIB [0x004129b0]
static __declspec(noinline) Thread_004129b0* __stdcall StartThread_004129b0(Thread_004129b0* pkThis, ModInstaller_0040f7f0 kInstaller)
{
    void* pvCopy = Allocate_00404ce0(sizeof(ModInstaller_0040f7f0));
    ModInstaller_0040f7f0* pkCopy = pvCopy ? new (pvCopy) ModInstaller_0040f7f0(kInstaller) : 0;
    pkThis->Start((unsigned int (__stdcall*)(void*))InstallThread_00413360, pkCopy);
    return pkThis;
}
// src: GUESS (confidence: low)
struct Obj_007ca610;
// src: GUESS (confidence: low) [0x00411c30]
void SetFlag_007ca610(Obj_007ca610* pObj);
// src: GUESS (confidence: low)
struct Handle_00411c40;
// src: GUESS (confidence: low) [0x00411c40]
void RetainHandle_00411c40(Handle_00411c40* pHandle);
// src: GUESS (confidence: low) [0x00411c70]
void LogInstall_00411c70(void* pvUser, int iCode, const char* szText, int iError);
// src: GUESS (confidence: low)
struct Triple40Holder;
// src: GUESS (confidence: low) [0x00411ee0]
void SetTriple40(Triple40Holder* pHolder, int a, int b, int c);

// Only names for the compiler to number: it orders the operands of an address by these numbers, and the original's list and
// string functions, which are in line there, use up more of them than the ones in this file.
// src: GUESS (confidence: low)
__forceinline void UseNumbers_0040f7f0(int i)
{
    const int i0 = i, i1 = i0, i2 = i1, i3 = i2, i4 = i3, i5 = i4, i6 = i5, i7 = i6, i8 = i7, i9 = i8;
    const int j0 = i9, j1 = j0, j2 = j1, j3 = j2, j4 = j3, j5 = j4, j6 = j5, j7 = j6, j8 = j7, j9 = j8;
}

// src: GUESS (confidence: medium) [0x0040f7f0]
bool ModFolders_0040f2b0::Draft_0040f7f0()
{
    UseNumbers_0040f7f0(m_i00);
    UseNumbers_0040f7f0(m_i00);
    UseNumbers_0040f7f0(m_i00);
    UseNumbers_0040f7f0(m_i00);
    UseNumbers_0040f7f0(m_i00);
    UseNumbers_0040f7f0(m_i00);
    UseNumbers_0040f7f0(m_i00);
    UseNumbers_0040f7f0(m_i00);
    UseNumbers_0040f7f0(m_i00);
    const bool bInstalling = m_bInstalling;
    if (bInstalling)
        return false;
    FoundFiles_0040f7f0 kFiles;
    for (Folders_0040f110::iterator it = m_kFolders.begin(); it != m_kFolders.end(); ++it)
        FindFiles_00417600((FoundFiles_0040f2b0*)&kFiles, it->m_spPath.get(), L"*.civ5mod", 6);
    if ((unsigned int)kFiles.m_iCount > 0)
    {
        LocalJob_0040f7f0 kJob;
        kJob.m_iUnknown4c = 0;
        kJob.m_pvUser = this;
        kJob.m_pfnStart = (void*)SetFlag_007ca610;
        kJob.m_pfnDone = (void*)RetainHandle_00411c40;
        kJob.m_pfnMessage = (void*)LogInstall_00411c70;
        kJob.m_pfnProgress = (void*)SetTriple40;
        kJob.m_kTarget = m_kFolders.begin()->m_spPath.get();
        kJob.m_kDatabase = m_strUnpack.c_str();
        {
            Database::Connection& kConnection = m_pkDatabase->m_kConnection;
            Database::Results kSelect(0);
            kConnection.Execute(kSelect, "SELECT HighDateTime, LowDateTime FROM ScannedFiles WHERE FileName = ?", -1);
            Database::Results kInsert(0);
            kConnection.Execute(kInsert, "INSERT INTO ScannedFiles('FileName', 'HighDateTime', 'LowDateTime') VALUES(?,?,?)", -1);
            for (FoundFiles_0040f7f0::iterator it = kFiles.begin(); it != kFiles.end(); ++it)
            {
                const wchar_t* szPath = *it;
                const unsigned int uiLength = wcslen(szPath);
                if (!IsUnchanged_004101c0(kSelect, szPath, uiLength))
                {
                    WIN32_FILE_ATTRIBUTE_DATA kData;
                    if (GetFileAttributesExW(szPath, GetFileExInfoStandard, &kData))
                    {
                        kInsert.Bind(1, szPath, uiLength, false);
                        kInsert.Bind(2, (int)kData.ftLastWriteTime.dwHighDateTime);
                        kInsert.Bind(3, (int)kData.ftLastWriteTime.dwLowDateTime);
                        kInsert.Execute();
                        kInsert.Reset();
                    }
                    kJob.m_kArchives.PushBack(std::wstring(szPath));
                }
            }
            m_bInstalling = true;
            LocalInstaller_0040f7f0 kInstaller((const InstallJob_0040f7f0&)kJob);
            Thread_004129b0 kThread;
            StartThread_004129b0(&kThread, (const ModInstaller_0040f7f0&)kInstaller);
        }
    }
    m_bChanged = false;
    return true;
}
#pragma comment(linker, "/include:?Draft_0040f7f0@ModFolders_0040f2b0@@QAE_NXZ")
