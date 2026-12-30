// c5d-cflags: -/EHsc -/GL
// c5d-review: noinline keeps the step that empties a table a call, as in the original.
// Puts the collected sound records into one of the audio manager's tables: empties the table, notes each record's new
// place (table number and index) under its name, and keeps the record's address.
#include <map>

// src: SDK [0x0045e0a0]
void* operator new[](unsigned int uiBytes, int iAlign, const char* szFile, int iLine, int iPool, int iTag);

// "..\FAudioMgrLoader.cpp"
// src: EXE [0x009d0604]
extern const char g_szFile_009d0604[];

typedef std::map<unsigned int, int> PlaceMap_00876a20;
// src: LIB [0x00788c50]
template <> std::pair<PlaceMap_00876a20::iterator, bool> PlaceMap_00876a20::_Mybase::insert(const PlaceMap_00876a20::value_type&);
// src: LIB [0x00680680]
template <> PlaceMap_00876a20::iterator PlaceMap_00876a20::_Mybase::erase(PlaceMap_00876a20::_Mybase::const_iterator);

// src: GUESS (confidence: low)
struct Record_00876a20
{
    int m_iPlace;  // src: GUESS (confidence: low)
    int m_ai04[4];  // src: GUESS (confidence: low)
    unsigned int m_uiName;  // src: GUESS (confidence: low), +0x14
};
// src: GUESS (confidence: low)
struct Table_00876a20
{
    // src: GUESS (confidence: low) [0x0086c9e0]
    void Clear();
    int m_iTable;  // src: GUESS (confidence: low)
    int m_ai04[8];  // src: GUESS (confidence: low)
    Record_00876a20** m_ppkRecords;  // src: GUESS (confidence: low), +0x24
    unsigned int m_uiRecords;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Records_00879360
{
public:
    int m_i00;  // src: GUESS (confidence: low)
    int* m_pFirst;  // src: GUESS (confidence: low)
    int* m_pLast;  // src: GUESS (confidence: low)
    int* m_pEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Input_00879360
{
    // src: GUESS (confidence: low) [0x0086cba0]
    Table_00876a20* FindTable(unsigned int uiTable);
    // src: GUESS (confidence: low) [0x00873d40]
    Table_00876a20* GetTable(int iTable);

    char m_pad0000[0x402c];  // src: GUESS (confidence: low)
    PlaceMap_00876a20 m_kPlaces;  // src: GUESS (confidence: low), +0x402c
};
// src: GUESS (confidence: low)
struct Output_00879360;

// Forgets every place in one table.
// src: GUESS (confidence: low) [0x008769b0]
static __declspec(noinline) void RemoveTable_008769b0(PlaceMap_00876a20& kPlaces, int iTable)
{
    PlaceMap_00876a20::iterator it = kPlaces.begin();
    while (it != kPlaces.end())
    {
        if ((((unsigned int)it->second >> 16) & 0xffff) == iTable)
            it = kPlaces.erase(it);
        else
            ++it;
    }
}
// src: GUESS (confidence: low) [0x00876a20]
bool Write_00876a20(Input_00879360* pInput, const Records_00879360* pRecords, Output_00879360* pOutput)
{
    const int iIndex = (int)pOutput;
    Table_00876a20* pkTable = pInput->FindTable(iIndex);
    if (!pkTable)
    {
        if (iIndex == -1)
            pkTable = pInput->GetTable(iIndex);
        if (!pkTable)
            return false;
    }
    const int iTable = pkTable->m_iTable;
    pkTable->Clear();
    pkTable->m_uiRecords = pRecords->m_pLast - pRecords->m_pFirst;
    pkTable->m_ppkRecords = new (1, g_szFile_009d0604, 0x289, 0xc, 0) Record_00876a20*[pkTable->m_uiRecords];
    if (!pkTable->m_ppkRecords)
        return false;
    int* pkRecord = pRecords->m_pFirst;
    unsigned int ui = 0;
    PlaceMap_00876a20& kPlaces = pInput->m_kPlaces;
    RemoveTable_008769b0(kPlaces, iTable);
    for (; pkRecord != pRecords->m_pLast; ++pkRecord)
    {
        Record_00876a20* const pkItem = (Record_00876a20*)*pkRecord;
        const unsigned int uiPlace = (pkTable->m_iTable << 16) | (ui & 0xffff);
        std::pair<PlaceMap_00876a20::iterator, bool> kResult = kPlaces.insert(PlaceMap_00876a20::value_type(pkItem->m_uiName, uiPlace));
        if (!kResult.second)
        {
            if ((unsigned short)(uiPlace >> 16) != (unsigned short)((unsigned int)kResult.first->second >> 16))
                kResult.first->second = uiPlace;
        }
        pkItem->m_iPlace = uiPlace;
        pkTable->m_ppkRecords[ui] = pkItem;
        ++ui;
    }
    return true;
}
