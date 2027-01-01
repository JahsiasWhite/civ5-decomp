// c5d-review: the exported caller only stands in for the real one (0x00485280), so the linker picks the calling convention. Its
// aligned local gives it an 8-byte aligned frame, which the original's stack layout shows.
// Reads a table from comma-separated text. The first pass counts the rows and columns, the second one fills the cells with
// offsets into a copy of the text and ends the text of each cell with a zero.
#include <stdlib.h>
#include <string.h>
#include "FSmallObjectAllocator.h"

// FireWorks' operator new: small blocks from the small-object allocator, the rest from malloc.
// src: GUESS (confidence: low)
__forceinline void* FireMalloc_00485360(size_t uiSize)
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

// FireWorks' narrow string (FString.h); only what this file needs.
// src: SDK (FString.h)
class String_00485360
{
public:
    // src: SDK (FString.h)
    int GetLength() const { return ((const int*)m_pszString)[-2]; }
    // src: SDK (FString.h)
    const char* c_str() const { return m_pszString; }

private:
    const char* m_pszString;  // src: SDK (FString.h)
};

// The table under the name that f_004850f0.cpp gives it.
// src: GUESS (confidence: low)
class Value_004850f0
{
public:
    // src: GUESS (confidence: low) [0x004850f0]
    void Reset();
};

// A table read from comma-separated text.
// src: GUESS (confidence: low)
struct StringGrid_00485160
{
    // src: GUESS (confidence: medium) [0x00485360]
    int Parse(const String_00485360& strText);
    // src: GUESS (confidence: low) [0x004856a0]
    void AllocateCells();
    // src: GUESS (confidence: medium)
    void SetCell(int iRow, int iColumn, int iOffset)
    {
        const int iCell = m_usNumColumns * iRow + iColumn;
        switch (m_ucCellSize)
        {
        case 1:
            ((unsigned char*)m_pCells)[iCell] = (unsigned char)iOffset;
            break;
        case 2:
            ((unsigned short*)m_pCells)[iCell] = (unsigned short)iOffset;
            break;
        case 4:
            ((unsigned int*)m_pCells)[iCell] = iOffset;
            break;
        }
    }

    bool m_bNullIfMissing;          // +0x00, src: GUESS (confidence: low)
    char m_pad01[1];
    unsigned short m_usNumRows;     // +0x02, src: GUESS (confidence: low)
    unsigned short m_usNumColumns;  // +0x04, src: GUESS (confidence: low)
    char m_pad06[2];
    char* m_pStrings;               // +0x08, src: GUESS (confidence: low)
    unsigned int m_uiStringsSize;   // +0x0c, src: GUESS (confidence: low)
    int m_iBufferSize;              // +0x10, src: GUESS (confidence: medium)
    char m_pad14[2];
    unsigned char m_ucCellSize;     // +0x16, src: GUESS (confidence: low)
    char m_pad17[1];
    void* m_pCells;                 // +0x18, src: GUESS (confidence: low)
};

int StringGrid_00485160::Parse(const String_00485360& strText)
{
    ((Value_004850f0*)this)->Reset();
    m_uiStringsSize = strText.GetLength();
    // Offset 0 stands for an empty cell, so the text starts at 1.
    m_pStrings = (char*)FireMalloc_00485360(m_uiStringsSize + 2);
    strncpy(m_pStrings + 1, strText.c_str(), m_uiStringsSize);
    m_pStrings[m_uiStringsSize + 1] = 0;
    m_pStrings[0] = 0;
    for (int iPass = 0; iPass < 2; ++iPass)
    {
        bool bQuoted = false;
        const bool bCount = iPass == 0;
        int i = 1;
        const int iEnd = m_uiStringsSize + 1;
        int iColumn = 0;
        int iRow = 0;
        if (!bCount)
        {
            AllocateCells();
            SetCell(0, 0, 1);
        }
        for (; i < iEnd; ++i)
        {
            if (m_pStrings[i] == '"')
            {
                if (!bCount)
                {
                    m_pStrings[i] = 0;
                    if (!bQuoted)
                        SetCell(iRow, iColumn, i + 1);
                }
                bQuoted = !bQuoted;
            }
            else if (m_pStrings[i] == ',' && !bQuoted)
            {
                ++iColumn;
                if (!bCount)
                {
                    SetCell(iRow, iColumn, i + 1);
                    m_pStrings[i] = 0;
                }
            }
            else if (m_pStrings[i] == '\n' && !bQuoted)
            {
                if (!bCount)
                {
                    for (int iMissing = iColumn + 1; iMissing < m_usNumColumns; ++iMissing)
                        SetCell(iRow, iMissing, -1);
                }
                else
                    m_usNumColumns = __max(m_usNumColumns, iColumn + 1);
                iColumn = 0;
                ++iRow;
                // Empty lines are skipped: the next row starts after the last of them.
                while (i < iEnd && m_pStrings[i] == '\n')
                {
                    if (!bCount)
                    {
                        m_pStrings[i] = 0;
                        SetCell(iRow, 0, i + 1);
                    }
                    ++i;
                }
                if (i < iEnd)
                    --i;
            }
            if (m_pStrings[i] == '\r')
                m_pStrings[i] = '\n';
        }
        if (bCount)
        {
            m_usNumColumns = __max(m_usNumColumns, iColumn + 1);
            m_usNumRows = iRow + 1;
        }
    }
    m_iBufferSize = m_uiStringsSize + 2;
    if (m_usNumRows != 0 && m_usNumColumns != 0)
        return 1;
    return 0;
}

// src: GUESS (confidence: low)
void UseGrid_00485360(const void** ppUsed);
// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) int CallParse_00485360(StringGrid_00485160* pGrid, const String_00485360* pText)
{
    __declspec(align(8)) const void* apUsed[2];
    apUsed[0] = pGrid;
    apUsed[1] = pText;
    UseGrid_00485360(apUsed);
    return pGrid->Parse(*pText);
}
