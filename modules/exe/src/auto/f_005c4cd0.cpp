// c5d-cflags: -/EHsc -/GL
// Finds the last model that suits a request best. -1 when there is none, -2 when the one there is has no file.

// src: GUESS (confidence: low)
struct UnkBitset256_005c3c90;
// src: GUESS (confidence: low)
struct Model_005c4e00
{
    char m_ac0000[0x1754];
    int m_iKind;    // +0x1754, src: GUESS (confidence: low)
    int m_iType;    // +0x1758, src: GUESS (confidence: low)
    int m_iEra;     // +0x175c, src: GUESS (confidence: low)
    int m_iState;   // +0x1760, src: GUESS (confidence: low)
    int m_iId;      // +0x1764, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PathRef_005c3650
{
public:
    // src: GUESS (confidence: low) [0x005c3650]
    bool IsFileNameEmpty() const;
};
// src: GUESS (confidence: low)
class Owner_005c4610
{
public:
    // src: GUESS (confidence: low) [0x005c4610]
    int CheckId(UnkBitset256_005c3c90* pBits);
};
// src: GUESS (confidence: low)
struct Entry_005c4e00
{
    Model_005c4e00* m_pModel;  // src: GUESS (confidence: low)
    int m_iHandle;            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_005c4e00
{
    Entry_005c4e00* m_pEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline int GetHandle_005c4cd0(Entry_005c4e00& kEntry)
{
    if (!((PathRef_005c3650&)kEntry).IsFileNameEmpty())
        return kEntry.m_iHandle;
    return -2;
}
// src: GUESS (confidence: low)
class Finder_005c4e00
{
public:
    // src: GUESS (confidence: low) [0x005c4cd0]
    int Find(int iKind, int iType, int iEra, int iState, UnkBitset256_005c3c90* pBits, List_005c4e00* pModels);
};

int Finder_005c4e00::Find(int iKind, int iType, int iEra, int iState, UnkBitset256_005c3c90* pBits,
                          List_005c4e00* pModels)
{
    if (iKind < 0)
    {
        for (int i = (int)pModels->m_uiSize - 1; i >= 0; --i)
        {
            Entry_005c4e00& kEntry = pModels->m_pEntries[i];
            if (kEntry.m_pModel->m_iKind == iType
                && (kEntry.m_pModel->m_iEra <= iEra || kEntry.m_pModel->m_iEra == 0 || iEra == 0))
            {
                return GetHandle_005c4cd0(kEntry);
            }
        }
    }
    else
    {
        int iBest = -1;
        int iBestCheck = 0;
        for (int i = (int)pModels->m_uiSize - 1; i >= 0; --i)
        {
            Entry_005c4e00& kEntry = pModels->m_pEntries[i];
            Model_005c4e00* pModel = kEntry.m_pModel;
            if (pModel->m_iKind == iKind && (pModel->m_iType == iType || pModel->m_iType == -2)
                && (pModel->m_iEra <= iEra || pModel->m_iEra == 0 || iEra == 0)
                && (pModel->m_iState == iState || pModel->m_iState == 1 || iState == 1))
            {
                const int iCheck = ((Owner_005c4610&)kEntry).CheckId(pBits);
                if (iCheck > 0 && (iBest == -1 || iBestCheck < iCheck))
                {
                    iBest = i;
                    iBestCheck = iCheck;
                }
            }
        }
        if (iBest != -1)
            return GetHandle_005c4cd0(pModels->m_pEntries[iBest]);
    }
    return -1;
}
