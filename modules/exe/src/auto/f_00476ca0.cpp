// c5d-cflags: -/EHsc +/GS-
// c5d-review: the exported caller only stands in for the real one (0x00476bc0), so the linker picks the calling convention.
// It has an 8-byte aligned frame, as the real one does. ReadFile is static because the original passes its object on the stack.
// Reads the version that is stored in a program file.
#include <windows.h>
#include <stdlib.h>
#include <string.h>
#include "FSmallObjectAllocator.h"

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFree_00476ca0(void* pBlock);

// What stands before a string's characters.
// src: SDK (FString.h)
struct StringData_00476ca0
{
    int m_iAllocLength;        // src: SDK (FString.h)
    int m_iDataLength;         // src: SDK (FString.h)
    unsigned short m_bLocked;  // src: SDK (FString.h)
    unsigned short m_bFixed;   // src: SDK (FString.h)
};
// src: SDK [0x060274cc]
extern "C" StringData_00476ca0 s_FStringWInitData;
// The characters of an empty wide string.
// src: GUESS (confidence: medium) [0x060274d8]
extern wchar_t g_wszEmpty_00489900[];
// src: GUESS (confidence: medium) [0x060274c8]
extern char g_empty_00435a30;

// Texts that the exe has more than once.
extern const wchar_t g_szExe_009f85d4[];    // L".exe", src: EXE [0x009f85d4]
extern const wchar_t g_szExe_009f85e0[];    // L".exe", src: EXE [0x009f85e0]
extern const char g_szRoot_009f8600[];      // "\\", src: EXE [0x009f8600]
extern const char g_szNumbers_009f8604[];   // "%d.%d.%d.%d", src: EXE [0x009f8604]
extern const char g_szOpen_009f8654[];      // " (", src: EXE [0x009f8654]
extern const char g_szClose_009f8658[];     // ")", src: EXE [0x009f8658]

// The wide string as the file that cuts out a file name's extension knows it.
// src: GUESS (confidence: low)
class String_0045e270
{
public:
    // src: SDK (FString.h) [0x004607c0]
    void GetExtension(String_0045e270& kOut) const;
};
// FireWorks' wide string (FStringW), with only what this file needs.
// src: GUESS (confidence: low)
class WideString_00476ca0
{
public:
    // src: SDK (FString.h)
    __forceinline WideString_00476ca0() { m_pszString = g_wszEmpty_00489900; }
    // src: SDK (FString.h)
    __forceinline ~WideString_00476ca0()
    {
        StringData_00476ca0* pkData = (StringData_00476ca0*)m_pszString - 1;
        if (pkData && pkData != &s_FStringWInitData && !pkData->m_bFixed)
        {
            if (!TryFree_00476ca0(pkData))
                free(pkData);
        }
    }
    // src: SDK (FString.h) [0x0045e2e0]
    const WideString_00476ca0& operator=(const wchar_t* lpszSource);
    // src: SDK (FString.h) [0x00461930]
    const WideString_00476ca0& Append(const wchar_t* lpszSource);
    // src: SDK (FString.h)
    __forceinline void GetExtension(WideString_00476ca0& kOut) const
    {
        ((const String_0045e270*)this)->GetExtension((String_0045e270&)kOut);
    }
    // src: SDK (FString.h)
    __forceinline const wchar_t* c_str() const { return m_pszString; }

private:
    wchar_t* m_pszString;  // src: SDK (FString.h)
};
// A text buffer that stands in for a string's own.
// src: SDK (FString.h)
struct Buffer_00476ca0
{
    // src: SDK (FString.h) [0x00464ce0]
    Buffer_00476ca0(WideString_00476ca0& kString);
    StringData_00476ca0 m_kData;  // src: SDK (FString.h)
    wchar_t m_awcText[260];       // src: SDK (FString.h)
};

// FireWorks' narrow string (FStringA), under the name it has in the file with GetBracketed.
// src: GUESS (confidence: medium)
class String_0040a570
{
public:
    // src: GUESS (confidence: medium) [0x0040a570]
    String_0040a570(const String_0040a570& kOther);

protected:
    __forceinline String_0040a570() : m_pszData(&g_empty_00435a30) {}
    char* m_pszData;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
class String_0045e860 : public String_0040a570
{
public:
    __forceinline String_0045e860() {}
    __forceinline String_0045e860(const String_0045e860& kOther) : String_0040a570(kOther) {}
    // src: SDK (FString.h) [0x0040a6b0]
    ~String_0045e860();
    // src: SDK (FString.h) [0x00422d30]
    const String_0045e860& operator=(const String_0045e860& kOther);
    // src: SDK (FString.h) [0x00422de0]
    const String_0045e860& operator=(const char* lpszSource);
    // src: SDK (FString.h) [0x00422d90]
    const String_0045e860& operator+=(const String_0045e860& kOther);
    // src: SDK (FString.h) [0x00429410]
    const String_0045e860& operator+=(const char* lpszSource);
    // src: SDK (FString.h) [0x0045f8c0]
    void __cdecl Format(const char* lpszFormat, ...);
    // src: SDK (FString.h) [0x0042dc50]
    void Empty();
    // The text between the next pair of brackets; moves the place behind it, or sets it to -1.
    // src: GUESS (confidence: low) [0x0045e9d0]
    String_0045e860 GetBracketed(int& iPlace) const;
    // src: SDK (FString.h)
    __forceinline const char* c_str() const { return m_pszData; }
    // src: SDK (FString.h)
    __forceinline bool IsEmpty() const { return ((const StringData_00476ca0*)m_pszData - 1)->m_iDataLength == 0; }
};

// Memory from the small-block pools, or from the C library when they have none for the size.
// src: GUESS (confidence: medium)
__forceinline void* FMalloc_00476ca0(size_t uiSize)
{
    FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
    void* pBlock = NULL;
    if (pkAllocator && !pkAllocator->m_bDisabled && pkAllocator->GetAllocatorForSize(uiSize))
        pBlock = pkAllocator->Allocate(uiSize);
    if (!pBlock)
        pBlock = malloc(uiSize);
    return pBlock;
}
// src: GUESS (confidence: medium)
__forceinline void FFree_00476ca0(void* pBlock)
{
    if (!TryFree_00476ca0(pBlock))
        free(pBlock);
}

// A program's version: the four numbers, the build's name and both as text.
// src: EXE (the source file's name, FVersionInfo.cpp)
class FVersionInfo
{
public:
    // src: GUESS (confidence: medium) [0x00476ca0]
    static void __stdcall ReadFile(FVersionInfo* pkThis, const wchar_t* szFile);

    unsigned short m_usMajor;       // src: GUESS (confidence: medium)
    unsigned short m_usMinor;       // src: GUESS (confidence: medium)
    unsigned short m_usRevision;    // src: GUESS (confidence: medium)
    unsigned short m_usBuild;       // src: GUESS (confidence: medium)
    String_0045e860 m_strBuild;     // src: GUESS (confidence: medium)
    String_0045e860 m_strVersion;   // src: GUESS (confidence: medium)
};

void __stdcall FVersionInfo::ReadFile(FVersionInfo* pkThis, const wchar_t* szFile)
{
    if (szFile == NULL)
        return;
    WideString_00476ca0 strFile;
    Buffer_00476ca0 kFileBuffer(strFile);
    WideString_00476ca0 strExtension;
    Buffer_00476ca0 kExtensionBuffer(strExtension);
    strFile = szFile;
    strFile.GetExtension(strExtension);
    if (_wcsicmp(strExtension.c_str(), g_szExe_009f85d4) != 0)
        strFile.Append(g_szExe_009f85e0);

    DWORD dwHandle;
    const DWORD dwSize = GetFileVersionInfoSizeW(strFile.c_str(), &dwHandle);
    if (dwSize != 0)
    {
        void* pData = FMalloc_00476ca0(dwSize);
        if (pData != NULL && GetFileVersionInfoW(strFile.c_str(), dwHandle, dwSize, pData))
        {
            VS_FIXEDFILEINFO* pkInfo;
            UINT uiLength;
            if (VerQueryValueA(pData, g_szRoot_009f8600, (void**)&pkInfo, &uiLength))
            {
                pkThis->m_usMajor = HIWORD(pkInfo->dwFileVersionMS);
                pkThis->m_usMinor = LOWORD(pkInfo->dwFileVersionMS);
                pkThis->m_usRevision = HIWORD(pkInfo->dwFileVersionLS);
                pkThis->m_usBuild = LOWORD(pkInfo->dwFileVersionLS);
                pkThis->m_strVersion.Format(g_szNumbers_009f8604, pkThis->m_usMajor, pkThis->m_usMinor,
                    pkThis->m_usRevision, pkThis->m_usBuild);
                pkThis->m_strBuild.Empty();

                unsigned short* pusTranslation;
                if (VerQueryValueA(pData, "\\VarFileInfo\\Translation", (void**)&pusTranslation, &uiLength) && uiLength >= 4)
                {
                    String_0045e860 strBlock;
                    strBlock.Format("\\StringFileInfo\\%04x%04x\\FileVersion", pusTranslation[0],
                        pusTranslation[1]);
                    char* szVersion;
                    if (VerQueryValueA(pData, strBlock.c_str(), (void**)&szVersion, &uiLength))
                    {
                        pkThis->m_strBuild = szVersion;
                        int iPlace = 0;
                        pkThis->m_strBuild = pkThis->m_strBuild.GetBracketed(iPlace);
                        if (!pkThis->m_strBuild.IsEmpty())
                        {
                            pkThis->m_strVersion += g_szOpen_009f8654;
                            pkThis->m_strVersion += pkThis->m_strBuild;
                            pkThis->m_strVersion += g_szClose_009f8658;
                        }
                    }
                }
            }
        }
        FFree_00476ca0(pData);
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void Caller_00476ca0(FVersionInfo* pkInfo, const wchar_t** apszFiles, int iFile, const void** ppOut)
{
    __declspec(align(8)) const void* apPlaces[2];
    apPlaces[0] = pkInfo;
    apPlaces[1] = apszFiles;
    FVersionInfo::ReadFile(pkInfo, apszFiles[iFile]);
    ppOut[0] = apPlaces[0];
    ppOut[1] = *(const void**)apPlaces;
    ppOut[2] = apPlaces;
}
