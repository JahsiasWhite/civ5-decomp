// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real ones (0x009214e0, 0x00921640), so the linker picks the calling convention.
// Reads the mixed-marshalling fixups of one section of a Granny file into a new array (granny_file.cpp).

// "Array"
// src: EXE [0x00a03700]
extern const char g_szArray_00a03700[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a03708]
extern const char g_szNullFormat_00a03708[];
// "..\\granny_file.cpp"
// src: EXE [0x00a03728]
extern const char g_szFile_00a03728[];
// "..\\granny_file.cpp"
// src: EXE [0x00a0373c]
extern const char g_szFile_00a0373c[];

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
struct Reader_00920df0
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: medium)
    int (*m_pfnRead)(Reader_00920df0* pkReader, int iFrom, int iBytes, void* pTo);
};
// What the file says about one of its sections.
// src: GUESS (confidence: medium)
struct Section_00920df0
{
    int m_ai00[9];            // src: GUESS (confidence: low)
    int m_iMarshallOffset;    // +0x24, src: GUESS (confidence: medium)
    int m_iMarshallFixups;    // +0x28, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct MarshallFixup_00920df0
{
    unsigned int m_aui00[4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
static __forceinline int ReadAt_00920df0(Reader_00920df0* pkReader, int iFrom, int iBytes, void* pTo)
{
    return pkReader->m_pfnRead(pkReader, iFrom, iBytes, pTo);
}

// src: GUESS (confidence: medium) [0x00920df0]
bool ReadMarshallFixups_00920df0(Reader_00920df0* pkReader, const Section_00920df0* pkSection, bool bReverse, MarshallFixup_00920df0** ppkArray)
{
    if (ppkArray == 0)
    {
        Report_00915270(3, 17, g_szFile_00a03728, 172, g_szNullFormat_00a03708, g_szArray_00a03700);
        return false;
    }
    if (pkSection->m_iMarshallFixups == 0)
    {
        *ppkArray = 0;
        return true;
    }
    MarshallFixup_00920df0* pkArray = (MarshallFixup_00920df0*)g_pfnAllocate_00b447c4(g_szFile_00a0373c, 181, 4,
        pkSection->m_iMarshallFixups * sizeof(MarshallFixup_00920df0));
    if (pkArray)
    {
        const int iBytes = pkSection->m_iMarshallFixups * sizeof(MarshallFixup_00920df0);
        if (ReadAt_00920df0(pkReader, pkSection->m_iMarshallOffset, iBytes, pkArray) == iBytes && bReverse)
            Reverse32_008fb980((iBytes + 3) & ~3, pkArray);
    }
    *ppkArray = pkArray;
    return pkArray != 0;
}

// Stands in for the callers.
// src: GUESS (confidence: low)
__declspec(dllexport) void* ReadFixups_00920df0(Reader_00920df0* pkReader, const Section_00920df0* pkSection, bool bReverse, void (*pfnUse)(MarshallFixup_00920df0**))
{
    MarshallFixup_00920df0* apkArray[2];
    pfnUse(apkArray);
    if (ReadMarshallFixups_00920df0(pkReader, pkSection, bReverse, apkArray))
        pfnUse(apkArray);
    return apkArray[0];
}
