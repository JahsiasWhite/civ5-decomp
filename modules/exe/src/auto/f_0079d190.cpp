// c5d-cflags: -/EHsc -/GL
// Tells the table of tools how to make each one: a name and the function that makes the tool of that name.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Text_0045fda0
{
public:
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0079a5f0();
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Name_0079d190 : public SaveString_007975e0
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;      // src: GUESS (confidence: low)
        int m_iLength;        // src: GUESS (confidence: low)
        short m_sReferences;  // src: GUESS (confidence: low)
        short m_sNoFree;      // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline Name_0079d190(int iLength, const char* szText)
    {
        m_pszData = (char*)GetInitData_0079a5f0() + 0x0c;
        ((Text_0045fda0*)this)->Assign(iLength, szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~Name_0079d190()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_0079a5f0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_0079a5f0() + 0x0c;
    }
};
// src: GUESS (confidence: low)
class Table_0079d0e0
{
public:
    // src: GUESS (confidence: low) [0x0079d0e0]
    int& operator[](const SaveString_007975e0& kKey);
};
// src: GUESS (confidence: low)
struct Tool_0079d190;
// src: GUESS (confidence: low) [0x0079ca00]
Tool_0079d190* NewEffectsViewer_0079ca00();
// src: GUESS (confidence: low) [0x0079ca30]
Tool_0079d190* NewLandmarkEditor_0079ca30();
// src: GUESS (confidence: low) [0x0079ca60]
Tool_0079d190* NewMapGenerator_0079ca60();
// src: GUESS (confidence: low) [0x0079ca90]
Tool_0079d190* NewModDescription_0079ca90();
// src: GUESS (confidence: low) [0x0079cac0]
Tool_0079d190* NewTerrainEditor_0079cac0();
// src: GUESS (confidence: low) [0x0079caf0]
Tool_0079d190* NewUnitBuilder_0079caf0();
// src: GUESS (confidence: low) [0x0079cb20]
Tool_0079d190* NewUnitViewer_0079cb20();

// src: GUESS (confidence: low)
class Factory_0079d190
{
public:
    // src: GUESS (confidence: low) [0x0079d190]
    void Register();

    int m_i00;                // src: GUESS (confidence: low)
    Table_0079d0e0 m_kTools;  // src: GUESS (confidence: low)
};

void Factory_0079d190::Register()
{
    m_kTools[Name_0079d190(18, "NexusEffectsViewer")] = (int)&NewEffectsViewer_0079ca00;
    m_kTools[Name_0079d190(19, "NexusLandmarkEditor")] = (int)&NewLandmarkEditor_0079ca30;
    m_kTools[Name_0079d190(17, "NexusMapGenerator")] = (int)&NewMapGenerator_0079ca60;
    m_kTools[Name_0079d190(23, "NexusModDescriptionMode")] = (int)&NewModDescription_0079ca90;
    m_kTools[Name_0079d190(18, "NexusTerrainEditor")] = (int)&NewTerrainEditor_0079cac0;
    m_kTools[Name_0079d190(16, "NexusUnitBuilder")] = (int)&NewUnitBuilder_0079caf0;
    m_kTools[Name_0079d190(15, "NexusUnitViewer")] = (int)&NewUnitViewer_0079cb20;
}
