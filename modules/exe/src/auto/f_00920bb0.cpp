// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real ones, so the linker picks the calling convention.
// c5d-review: iUnused is never read, and the stand-in's local is aligned to 8 bytes with its address going outside: the
// original saves its registers before the check, as for an 8-byte aligned frame; these stand for what the compiler dropped.
// Gives the root object of a loaded Granny file and its type (granny_file.cpp).

// "Result"
// src: EXE [0x00a0401c]
extern const char g_szResult_00a0401c[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a04024]
extern const char g_szNullFormat_00a04024[];
// "granny_file.cpp"
// src: EXE [0x00a04044]
extern const char g_szFile_00a04044[];

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);

// A place in a file: a section and an offset into it.
// src: GUESS (confidence: medium)
struct Reference_00920bb0
{
    int m_iSection;  // src: GUESS (confidence: medium)
    int m_iOffset;   // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Header_00920bb0
{
    int m_ai00[5];                    // src: GUESS (confidence: low)
    Reference_00920bb0 m_kRootType;   // +0x14, src: GUESS (confidence: medium)
    Reference_00920bb0 m_kRoot;       // +0x1c, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct File_00920bb0
{
    int m_i00;                    // src: GUESS (confidence: low)
    Header_00920bb0* m_pkHeader;  // src: GUESS (confidence: medium)
    int m_ai08[2];                // src: GUESS (confidence: low)
    char** m_ppcSections;         // +0x10, src: GUESS (confidence: medium)
};
// An object with its type.
// src: GUESS (confidence: medium)
struct Variant_00920bb0
{
    void* m_pType;    // src: GUESS (confidence: medium)
    void* m_pObject;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
static __forceinline void* Resolve_00920bb0(const File_00920bb0* pkFile, const Reference_00920bb0* pkAt)
{
    return pkFile->m_ppcSections[pkAt->m_iSection] + pkAt->m_iOffset;
}

// src: GUESS (confidence: medium) [0x00920bb0]
void GetRoot_00920bb0(const File_00920bb0* pkFile, Variant_00920bb0* pkResult)
{
    __declspec(align(8)) int iUnused = 0;
    if (pkResult == 0)
    {
        Report_00915270(3, 17, g_szFile_00a04044, 880, g_szNullFormat_00a04024, g_szResult_00a0401c);
        return;
    }
    pkResult->m_pType = Resolve_00920bb0(pkFile, &pkFile->m_pkHeader->m_kRootType);
    pkResult->m_pObject = Resolve_00920bb0(pkFile, &pkFile->m_pkHeader->m_kRoot);
}

// Stands in for the callers.
// src: GUESS (confidence: low)
__declspec(dllexport) void* GetRootObject_00920bb0(const File_00920bb0* pkFile, void (*pfnUse)(Variant_00920bb0*))
{
    __declspec(align(8)) Variant_00920bb0 kRoot;
    pfnUse(&kRoot);
    GetRoot_00920bb0(pkFile, &kRoot);
    pfnUse(&kRoot);
    return kRoot.m_pObject;
}
