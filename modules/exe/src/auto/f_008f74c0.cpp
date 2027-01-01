// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (the one at 0x008f9426), so the linker picks the calling convention.
// c5d-review: ReadSection and ReadPointer are the functions of f_008f7010.cpp: the original has them in the same file, and they
// take registers.
// Says whether a reference in a Granny file from another platform leads to an empty type (granny_platform_convert.cpp).

// What the file says about one of its sections.
// src: GUESS (confidence: medium)
struct FileSection_008f74c0
{
    int m_ai00[3];             // src: GUESS (confidence: low)
    unsigned int m_uiSize;     // +0x0c, src: GUESS (confidence: medium)
    int m_ai10[7];             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
struct Header_008f74c0
{
    int m_ai00[3];                  // src: GUESS (confidence: low)
    unsigned int m_uiSectionsAt;    // +0x0c, from this header, src: GUESS (confidence: medium)
    unsigned int m_uiSectionCount;  // +0x10, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct File_008f74c0
{
    int m_i00;                         // src: GUESS (confidence: low)
    Header_008f74c0* m_pkHeader;       // src: GUESS (confidence: medium)
    int m_ai08[2];                     // src: GUESS (confidence: low)
    unsigned char** m_ppucSections;    // +0x10, src: GUESS (confidence: medium)
};
// A place in a file.
// src: GUESS (confidence: medium)
struct Reference_008f74c0
{
    unsigned int m_uiSection;  // src: GUESS (confidence: medium)
    unsigned int m_uiOffset;   // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct Platform_008f7010
{
    int m_i00;                    // src: GUESS (confidence: low)
    File_008f74c0* m_pkFile;      // src: GUESS (confidence: medium)
    int m_ai08[14];               // src: GUESS (confidence: low)
    int m_iPointerBytes;          // +0x40, src: GUESS (confidence: low)
    unsigned char m_ucSameOrder;  // 1 when the byte order is this machine's, src: GUESS (confidence: medium)
    int m_iPointerBits;           // src: GUESS (confidence: medium)
    int m_i4c;                    // src: GUESS (confidence: low)
    bool m_bLowHalfLast;          // src: GUESS (confidence: low)
    int m_i54;                    // src: GUESS (confidence: low)
    int m_iPointerAt;             // +0x58, src: GUESS (confidence: low)
    int m_iRestAt;                // +0x5c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Section_008f7010
{
    unsigned int m_uiFormat;      // src: GUESS (confidence: low)
    unsigned int m_uiPointer;     // src: GUESS (confidence: low)
    int m_i08;                    // src: GUESS (confidence: low)
    unsigned int m_auiRest[4];    // src: GUESS (confidence: low)
    unsigned int m_ui1c;          // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
static __forceinline unsigned int SwapBytes_008f7010(unsigned int ui)
{
    unsigned int uiPairs = ((ui & 0xff00) | (ui << 16)) << 8;
    return (((ui & 0xff0000) | (ui >> 16)) >> 8) | uiPairs;
}
// src: GUESS (confidence: medium)
static __forceinline unsigned int ReadNumber_008f7010(const unsigned char* pucFrom, unsigned char ucSameOrder)
{
    return ucSameOrder ? *(const unsigned int*)pucFrom : SwapBytes_008f7010(*(const unsigned int*)pucFrom);
}

// Reads a number where the file has a pointer: in its platform's byte order, and as wide as its pointers.
// src: GUESS (confidence: low) [0x008f6c30]
static unsigned int ReadPointer_008f7010(const unsigned char* pucFrom, const Platform_008f7010* pkPlatform)
{
    const unsigned int* puiFrom = (const unsigned int*)pucFrom;
    bool bSwap = pkPlatform->m_ucSameOrder != 1;
    if (pkPlatform->m_iPointerBits == 64)
    {
        if (pkPlatform->m_bLowHalfLast)
            return bSwap ? SwapBytes_008f7010(puiFrom[1]) : puiFrom[1];
        return bSwap ? SwapBytes_008f7010(puiFrom[0]) : puiFrom[0];
    }
    return bSwap ? SwapBytes_008f7010(puiFrom[0]) : puiFrom[0];
}

// src: GUESS (confidence: low) [0x008f7010]
static void ReadSection_008f7010(const Platform_008f7010* pkPlatform, const unsigned char* pucBase, int iOffset, Section_008f7010* pkOut)
{
    unsigned char ucSameOrder = pkPlatform->m_ucSameOrder;
    pkOut->m_uiFormat = ReadNumber_008f7010(pucBase + iOffset, ucSameOrder);
    pkOut->m_uiPointer = ReadPointer_008f7010(pucBase + pkPlatform->m_iPointerAt + iOffset, pkPlatform);
    int iRest = pkPlatform->m_iRestAt + pkPlatform->m_iPointerBytes + iOffset;
    pkOut->m_auiRest[0] = ReadNumber_008f7010(pucBase + iRest, ucSameOrder);
    pkOut->m_auiRest[1] = ReadNumber_008f7010(pucBase + iRest + 4, ucSameOrder);
    pkOut->m_auiRest[2] = ReadNumber_008f7010(pucBase + iRest + 8, ucSameOrder);
    pkOut->m_auiRest[3] = ReadNumber_008f7010(pucBase + iRest + 12, ucSameOrder);
}

// src: GUESS (confidence: medium)
static __forceinline bool IsInFile_008f74c0(const File_008f74c0* pkFile, const Reference_008f74c0* pkReference)
{
    Header_008f74c0* pkHeader = pkFile->m_pkHeader;
    return pkReference->m_uiSection < pkHeader->m_uiSectionCount
        && pkReference->m_uiOffset < ((FileSection_008f74c0*)((char*)pkHeader + pkHeader->m_uiSectionsAt))[pkReference->m_uiSection].m_uiSize;
}

// src: GUESS (confidence: medium) [0x008f74c0]
bool IsEmptyType_008f74c0(const Platform_008f7010* pkPlatform, const Reference_008f74c0* pkReference)
{
    File_008f74c0* pkFile = pkPlatform->m_pkFile;
    if (!IsInFile_008f74c0(pkFile, pkReference))
        return true;
    Section_008f7010 kType;
    ReadSection_008f7010(pkPlatform, pkFile->m_ppucSections[pkReference->m_uiSection] + pkReference->m_uiOffset, 0, &kType);
    return kType.m_uiFormat == 0;
}

// Stands in for the callers.
// src: GUESS (confidence: low)
__declspec(dllexport) bool CallIsEmptyType_008f74c0(const Platform_008f7010* pkPlatform, const Reference_008f74c0* pkReference)
{
    return IsEmptyType_008f74c0(pkPlatform, pkReference);
}

// Stands in for the other callers of ReadSection.
// src: GUESS (confidence: low)
__declspec(dllexport) unsigned int Count_008f74c0(const Platform_008f7010* pkPlatform, const unsigned char* pucBase, int iOffset)
{
    unsigned int uiSum = 0;
    for (; iOffset != 0; iOffset = pkPlatform->m_ai08[iOffset])
    {
        Section_008f7010 kSection;
        ReadSection_008f7010(pkPlatform, pucBase, iOffset, &kSection);
        uiSum += kSection.m_auiRest[0];
    }
    return uiSum;
}
