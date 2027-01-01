// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x008f85f0), so the compiler picks the calling convention.
// Turns a block's alignment in bytes into the number of the group that a Granny section keeps it in.

// src: GUESS (confidence: low) [0x008f6610]
static int GetAlignmentGroup_008f6610(int iAlignment)
{
    switch (iAlignment)
    {
    case 2:
        return 1;
    case 4:
        return 0;
    default:
        return 2;
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) int* FindGroup_008f6610(int (*pfnGetAlignment)(int), int* piGroups, int iSection)
{
    return piGroups + iSection * 13 + GetAlignmentGroup_008f6610(pfnGetAlignment(iSection));
}
