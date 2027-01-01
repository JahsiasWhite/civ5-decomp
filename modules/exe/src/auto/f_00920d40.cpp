// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real ones (0x00921640, 0x009219d0), so the linker picks the calling convention.
// Reads the pointer fixups of one section of a Granny file into a new array (granny_file.cpp).

// "Array"
// src: EXE [0x00a03750]
extern const char g_szArray_00a03750[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a03758]
extern const char g_szNullFormat_00a03758[];
// "..\\granny_file.cpp"
// src: EXE [0x00a03778]
extern const char g_szFile_00a03778[];
// "..\\granny_file.cpp"
// src: EXE [0x00a0378c]
extern const char g_szFile_00a0378c[];

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);

// Granny's function for allocating a block.
// src: GUESS (confidence: medium) [0x00b447c4]
extern void* (*g_pfnAllocate_00b447c4)(const char* szFile, int iLine, int iAlignment, int iSize);
// src: GUESS (confidence: medium) [0x008fb980]
void Reverse32_008fb980(int iBytes, void* pData);

// What a file is read through.
// src: GUESS (confidence: medium)
struct Reader_00920d40
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: medium)
    int (*m_pfnRead)(Reader_00920d40* pkReader, int iFrom, int iBytes, void* pTo);
};
// What the file says about one of its sections.
// src: GUESS (confidence: medium)
struct Section_00920d40
{
    int m_ai00[7];            // src: GUESS (confidence: low)
    int m_iFixupsOffset;      // +0x1c, src: GUESS (confidence: medium)
    int m_iFixups;            // +0x20, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct PointerFixup_009063f0
{
    unsigned int m_uiFromOffset;  // src: GUESS (confidence: medium)
    unsigned int m_uiToSection;   // src: GUESS (confidence: medium)
    unsigned int m_uiToOffset;    // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
static __forceinline int ReadAt_00920d40(Reader_00920d40* pkReader, int iFrom, int iBytes, void* pTo)
{
    return pkReader->m_pfnRead(pkReader, iFrom, iBytes, pTo);
}

// src: GUESS (confidence: medium) [0x00920d40]
bool ReadPointerFixups_00920d40(Reader_00920d40* pkReader, const Section_00920d40* pkSection, bool bReverse, PointerFixup_009063f0** ppkArray)
{
    if (ppkArray == 0)
    {
        Report_00915270(3, 17, g_szFile_00a03778, 200, g_szNullFormat_00a03758, g_szArray_00a03750);
        return false;
    }
    if (pkSection->m_iFixups == 0)
    {
        *ppkArray = 0;
        return true;
    }
    PointerFixup_009063f0* pkArray = (PointerFixup_009063f0*)g_pfnAllocate_00b447c4(g_szFile_00a0378c, 208, 4,
        pkSection->m_iFixups * sizeof(PointerFixup_009063f0));
    if (pkArray)
    {
        const int iBytes = pkSection->m_iFixups * sizeof(PointerFixup_009063f0);
        if (ReadAt_00920d40(pkReader, pkSection->m_iFixupsOffset, iBytes, pkArray) == iBytes && bReverse)
            Reverse32_008fb980((iBytes + 3) & ~3, pkArray);
    }
    *ppkArray = pkArray;
    return pkArray != 0;
}

// Stands in for the callers.
// src: GUESS (confidence: low)
__declspec(dllexport) void* ReadFixups_00920d40(Reader_00920d40* pkReader, const Section_00920d40* pkSection, bool bReverse, void (*pfnUse)(PointerFixup_009063f0**))
{
    PointerFixup_009063f0* apkArray[2];
    pfnUse(apkArray);
    if (ReadPointerFixups_00920d40(pkReader, pkSection, bReverse, apkArray))
        pfnUse(apkArray);
    return apkArray[0];
}
