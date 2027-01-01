// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real ones, so the linker picks the calling convention.
// Turns the offsets in one section of a loaded Granny file into pointers (granny_file.cpp).

// "File.Header"
// src: EXE [0x00a037a0]
extern const char g_szHeader_00a037a0[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a037ac]
extern const char g_szNullFormat_00a037ac[];
// "..\\granny_file.cpp"
// src: EXE [0x00a037cc]
extern const char g_szFile_00a037cc[];
// "SectionIndex"
// src: EXE [0x00a037e0]
extern const char g_szSectionIndex_00a037e0[];
// "%s %d is out of range [0, %d)"
// src: EXE [0x00a037f0]
extern const char g_szRangeFormat_00a037f0[];
// "..\\granny_file.cpp"
// src: EXE [0x00a03810]
extern const char g_szFile_00a03810[];
// "PointerFixupArray"
// src: EXE [0x00a03824]
extern const char g_szFixups_00a03824[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a03838]
extern const char g_szNullFormat_00a03838[];
// "..\\granny_file.cpp"
// src: EXE [0x00a03858]
extern const char g_szFile_00a03858[];

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);

// src: GUESS (confidence: medium)
struct PointerFixup_009063f0
{
    unsigned int m_uiFromOffset;  // src: GUESS (confidence: medium)
    unsigned int m_uiToSection;   // src: GUESS (confidence: medium)
    unsigned int m_uiToOffset;    // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium) [0x009063f0]
void FixUpPointers_009063f0(unsigned int uiCount, const PointerFixup_009063f0* pkFixups, char* const* ppcSections, char* pcSection);

// What the file says about one of its sections.
// src: GUESS (confidence: medium)
struct Section_00920c90
{
    int m_ai00[8];                  // src: GUESS (confidence: low)
    unsigned int m_uiFixups;        // +0x20, src: GUESS (confidence: medium)
    int m_ai24[2];                  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
struct Header_00920c90
{
    int m_ai00[3];           // src: GUESS (confidence: low)
    int m_iSectionsOffset;   // +0x0c, from the header's start, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct File_00920c90
{
    int m_i00;                    // src: GUESS (confidence: low)
    Header_00920c90* m_pkHeader;  // src: GUESS (confidence: medium)
    int m_i08;                    // src: GUESS (confidence: low)
    int m_iSections;              // src: GUESS (confidence: medium)
    char** m_ppcSections;         // +0x10, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
static __forceinline Section_00920c90* GetSections_00920c90(Header_00920c90* pkHeader)
{
    return (Section_00920c90*)((char*)pkHeader + pkHeader->m_iSectionsOffset);
}

// src: GUESS (confidence: medium) [0x00920c90]
void FixUpSection_00920c90(File_00920c90* pkFile, int iSection, const PointerFixup_009063f0* pkFixups)
{
    Header_00920c90* pkHeader = pkFile->m_pkHeader;
    if (pkHeader == 0)
    {
        Report_00915270(3, 17, g_szFile_00a037cc, 264, g_szNullFormat_00a037ac, g_szHeader_00a037a0);
        return;
    }
    const int iSections = pkFile->m_iSections;
    if (!(iSection >= 0 && iSection < iSections))
    {
        Report_00915270(3, 17, g_szFile_00a03810, 265, g_szRangeFormat_00a037f0, g_szSectionIndex_00a037e0, iSection, iSections);
        return;
    }
    const Section_00920c90* pkSection = GetSections_00920c90(pkFile->m_pkHeader);
    pkSection += iSection;
    const Section_00920c90& kSection = *pkSection;
    if (kSection.m_uiFixups)
    {
        if (pkFixups == 0)
        {
            Report_00915270(3, 17, g_szFile_00a03858, 274, g_szNullFormat_00a03838, g_szFixups_00a03824);
            return;
        }
        FixUpPointers_009063f0(kSection.m_uiFixups, pkFixups, pkFile->m_ppcSections, pkFile->m_ppcSections[iSection]);
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void FixUpAll_00920c90(File_00920c90* pkFile, const PointerFixup_009063f0** ppkFixups, void (*pfnUse)(int*))
{
    int aiLocal[2];
    pfnUse(aiLocal);
    for (int i = 0; i < pkFile->m_iSections; ++i)
        FixUpSection_00920c90(pkFile, i, ppkFixups[i]);
}
