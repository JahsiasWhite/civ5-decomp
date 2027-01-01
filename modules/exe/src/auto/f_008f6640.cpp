// c5d-review: the exported caller only stands in for the real one (0x008f93d0), so the compiler picks the calling convention.
// Frees a record of Granny's platform conversion: the three blocks of each of its items, then the record itself.

// "..\granny_platform_convert.cpp"
// src: EXE [0x009fc15c]
extern const char g_szFile_009fc15c[];
// "..\granny_platform_convert.cpp"
// src: EXE [0x009fc17c]
extern const char g_szFile_009fc17c[];
// Granny's function for freeing a block.
// src: GUESS (confidence: medium) [0x00b44854]
extern void (*g_free_00b44854)(const char* szFile, int iLine, void* pBlock);

// src: GUESS (confidence: low)
struct Item_008f6640
{
    int m_ai00[6];         // src: GUESS (confidence: low)
    void* m_apBlocks[3];   // src: GUESS (confidence: medium)
    int m_ai24[4];         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Conversion_008f6640
{
    int m_ai00[13];           // src: GUESS (confidence: low)
    int m_iItems;             // src: GUESS (confidence: medium)
    Item_008f6640* m_pkItems; // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x008f6640]
static void FreeConversion_008f6640(Conversion_008f6640* pkConversion)
{
    if (pkConversion)
    {
        for (int i = 0; i < pkConversion->m_iItems; ++i)
        {
            for (int j = 0; j < 3; ++j)
            {
                if (pkConversion->m_pkItems[i].m_apBlocks[j])
                {
                    g_free_00b44854(g_szFile_009fc15c, 239, pkConversion->m_pkItems[i].m_apBlocks[j]);
                    pkConversion->m_pkItems[i].m_apBlocks[j] = 0;
                }
            }
        }
        g_free_00b44854(g_szFile_009fc17c, 245, pkConversion);
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) bool Convert_008f6640(Conversion_008f6640* (*pfnNew)(int), bool (*pfnFill)(Conversion_008f6640*, int), int iKind)
{
    Conversion_008f6640* pkConversion = pfnNew(iKind);
    if (!pfnFill(pkConversion, iKind))
    {
        FreeConversion_008f6640(pkConversion);
        return false;
    }
    pfnFill(pkConversion, 0);
    FreeConversion_008f6640(pkConversion);
    return true;
}
