// c5d-review: the exported caller only stands in for the real one (0x00485360), so the linker picks the calling convention.
// c5d-review: __forceinline, because the original has the allocation helper in line here, and this file's copy must not give way to another's.
// Makes room for the cells of a table read from comma-separated text. A cell holds an offset into
// the text, so its size (1, 2 or 4 bytes) depends on how long the text is.
#include <string.h>
#include "FSmallObjectAllocator.h"

// FireWorks' operator new: small blocks from the small-object allocator, the rest from malloc.
// src: GUESS (confidence: low)
__forceinline void* FireMalloc_004856a0(size_t uiSize)
{
    if (uiSize == 0)
        uiSize = 1;
    FSmallObjectAllocator* pAllocator = GetSmallObjectAllocator(1);
    void* p;
    if (!pAllocator || pAllocator->m_bDisabled || !pAllocator->GetAllocatorForSize(uiSize)
        || !(p = pAllocator->Allocate(uiSize)))
        p = malloc(uiSize);
    return p;
}

// FireWorks' operator new[] with the place it is called from.
// src: GUESS (confidence: medium) [0x0045e0a0]
void* operator new[](size_t uiSize, int iType, const char* szFile, int iLine, int iPool, int iTag);

// This file's name, "..\\FCSVFile.cpp". The exe holds a copy for each place that uses it.
// src: EXE [0x009f7aa0]
extern "C" const char aFile_009f7aa0[];
// src: EXE [0x009f7ab0]
extern "C" const char aFile_009f7ab0[];

// A table read from comma-separated text.
// src: GUESS (confidence: low)
struct StringGrid_00485160
{
    // src: GUESS (confidence: low) [0x004856a0]
    void AllocateCells();

    // src: GUESS (confidence: low)
    bool m_bNullIfMissing;              // +0x00
    char m_pad01[1];
    // src: GUESS (confidence: low)
    unsigned short m_usNumRows;         // +0x02
    // src: GUESS (confidence: low)
    unsigned short m_usNumColumns;      // +0x04
    char m_pad06[2];
    // src: GUESS (confidence: low)
    char* m_pStrings;                   // +0x08
    // src: GUESS (confidence: low)
    unsigned int m_uiStringsSize;       // +0x0c
    char m_pad10[6];
    // src: GUESS (confidence: low)
    unsigned char m_ucCellSize;         // +0x16
    char m_pad17[1];
    // src: GUESS (confidence: low)
    void* m_pCells;                     // +0x18
};

void StringGrid_00485160::AllocateCells()
{
    if (m_usNumColumns > 0)
    {
        unsigned int uiNumCells = m_usNumRows * m_usNumColumns;
        if (m_uiStringsSize < 0x100)
        {
            m_pCells = FireMalloc_004856a0(uiNumCells);
            m_ucCellSize = 1;
        }
        else if (m_uiStringsSize < 0x10000)
        {
            m_pCells = new (1, aFile_009f7aa0, 0x234, 2, 0) unsigned short[uiNumCells];
            m_ucCellSize = 2;
        }
        else
        {
            m_pCells = new (1, aFile_009f7ab0, 0x239, 2, 0) unsigned int[uiNumCells];
            m_ucCellSize = 4;
        }
        memset(m_pCells, 0, m_ucCellSize * uiNumCells);
    }
}

// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) void CallAllocateCells_004856a0(StringGrid_00485160* pGrid)
{
    pGrid->AllocateCells();
}
