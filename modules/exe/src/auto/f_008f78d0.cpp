// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x008f7920), so the linker picks the calling convention.
// Adds an entry to a table of Granny's that has a fixed number of places, and puts it into the table's search tree.

// src: GUESS (confidence: low)
struct Key_008f78d0
{
    int m_iFirst;   // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Value_008f78d0
{
    int m_iFirst;   // src: GUESS (confidence: low)
    int m_iKind;    // src: GUESS (confidence: low)
    int m_iPlace;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
struct Entry_008f78d0
{
    Key_008f78d0 m_kKey;       // src: GUESS (confidence: medium)
    Value_008f78d0 m_kValue;   // src: GUESS (confidence: medium)
    Entry_008f78d0* m_pkLeft;  // src: GUESS (confidence: medium)
    unsigned int m_uiRight;    // a pointer with flags in its low bits, src: GUESS (confidence: medium)
};
struct Tree_008f7300;
// src: GUESS (confidence: medium)
struct Table_008f78d0
{
    int m_ai00[3];               // src: GUESS (confidence: low)
    Entry_008f78d0* m_akEntries; // +0x0c, src: GUESS (confidence: medium)
    int m_iMaxEntries;           // src: GUESS (confidence: medium)
    int m_iEntries;              // src: GUESS (confidence: medium)
    Tree_008f7300* m_pkTree;     // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium) [0x008f7300]
void Insert_008f7300(Tree_008f7300* pkTree, Entry_008f78d0* pkEntry);

// src: GUESS (confidence: medium) [0x008f78d0]
void AddEntry_008f78d0(Table_008f78d0* pkTable, const Key_008f78d0& kKey, const Value_008f78d0& kValue)
{
    if (pkTable->m_iEntries < pkTable->m_iMaxEntries)
    {
        Entry_008f78d0* pkEntry = &pkTable->m_akEntries[pkTable->m_iEntries++];
        pkEntry->m_kKey.m_iFirst = kKey.m_iFirst;
        pkEntry->m_kKey.m_iSecond = kKey.m_iSecond;
        pkEntry->m_kValue = kValue;
        Insert_008f7300(pkTable->m_pkTree, pkEntry);
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CallAddEntry_008f78d0(Table_008f78d0* pkTable, const Key_008f78d0* pkKey, const Value_008f78d0* pkValue)
{
    AddEntry_008f78d0(pkTable, *pkKey, *pkValue);
    return pkValue->m_iPlace + pkKey->m_iSecond;
}
