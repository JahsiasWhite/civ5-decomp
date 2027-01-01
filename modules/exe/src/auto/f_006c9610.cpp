// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-review: UseNumbers only makes the compiler count more temporaries, which decides the order of the operands in an address.

// The name of the game's source file; the original holds it twice.
// src: EXE [0x00984d3c]
extern const char g_szFile_00984d3c[];
// src: EXE [0x00984e8c]
extern const char g_szFile_00984e8c[];

// Only names for the compiler to number: it orders the operands of an address by these numbers, and the original's accessors,
// which are in line there, use up more of them than the ones in this file.
// src: GUESS (confidence: low)
__forceinline void UseNumbers_006c9610(int i)
{
    const int i0 = i, i1 = i0, i2 = i1, i3 = i2, i4 = i3, i5 = i4, i6 = i5, i7 = i6, i8 = i7, i9 = i8;
    const int j0 = i9, j1 = j0, j2 = j1, j3 = j2, j4 = j3, j5 = j4, j6 = j5, j7 = j6, j8 = j7, j9 = j8;
}
// src: GUESS (confidence: low)
__forceinline void UseManyNumbers_006c9610(int i)
{
    UseNumbers_006c9610(i);
    UseNumbers_006c9610(i);
    UseNumbers_006c9610(i);
    UseNumbers_006c9610(i);
    UseNumbers_006c9610(i);
}

// Makes the tables of what stands on each plot and looks up the types that have a look of their own.
// The engine's operator new: size, count, file, line and two memory options.
// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Rules_006c9610
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02c();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetInfoTypeForString(const char* szType, bool bHide);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused074();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused078();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused080();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused084();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused088();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused090();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused094();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused098();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0ec();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0fc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused100();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused104();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused108();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused110();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused114();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused118();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused120();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetNumResourceInfos();
};
// src: GUESS (confidence: low)
template <class T> struct Lent_006c9610
{
    // src: GUESS (confidence: low)
    __forceinline ~Lent_006c9610()
    {
        if (m_pk != 0)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Detach()
    {
        T* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
Lent_006c9610<Rules_006c9610> CreateRules_006c9610();
// src: GUESS (confidence: low) [0x00697c30]
int GetStage_006c9610();

// src: GUESS (confidence: low)
class EngineUtility_006c9610
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused000();
    // src: GUESS (confidence: low)
    virtual void Unused004();
    // src: GUESS (confidence: low)
    virtual void Initialize(int iPlots);
    char m_ac04[0x10];  // src: GUESS (confidence: low)
    int m_bVisible;  // src: GUESS (confidence: low)
    int m_iPlots;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline static void Free(short*& psTable)
    {
        FStringFree(psTable);
        psTable = 0;
    }
    short* m_psFirst;  // src: GUESS (confidence: low)
    short* m_psSecond;  // src: GUESS (confidence: low)
    short m_sFur;  // src: GUESS (confidence: low)
    short m_sOil;  // src: GUESS (confidence: low)
    short m_sAluminum;  // src: GUESS (confidence: low)
    short m_sCoal;  // src: GUESS (confidence: low)
    short m_sGems;  // src: GUESS (confidence: low)
    short m_sGold;  // src: GUESS (confidence: low)
    short m_sIron;  // src: GUESS (confidence: low)
    short m_sMarble;  // src: GUESS (confidence: low)
    short m_sUranium;  // src: GUESS (confidence: low)
    short m_sNoResource;  // src: GUESS (confidence: low)
    short m_sFarm;  // src: GUESS (confidence: low)
    short m_sTradingPost;  // src: GUESS (confidence: low)
    short m_sMarsh;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006c9610]
void EngineUtility_006c9610::Initialize(int iPlots)
{
    UseManyNumbers_006c9610(0);
    UseManyNumbers_006c9610(0);
    UseManyNumbers_006c9610(0);
    if (m_psFirst)
        Free(m_psFirst);
    if (m_psSecond)
        Free(m_psSecond);
    m_bVisible = GetStage_006c9610() != 14;
    m_iPlots = iPlots;
    if (m_iPlots > 0)
    {
        if (m_psFirst == 0)
            m_psFirst = new (1, g_szFile_00984d3c, 268, 45, 0) short[m_iPlots * 5];
        if (m_psSecond == 0)
            m_psSecond = new (1, g_szFile_00984e8c, 273, 45, 0) short[m_iPlots * 5];
        for (int i = 0; i < m_iPlots; ++i)
        {
            for (int j = 0; j < 5; ++j)
            {
                m_psFirst[i * 5 + j] = -1;
                m_psSecond[i * 5 + j] = -1;
            }
        }
    }
    Rules_006c9610* pRules = CreateRules_006c9610().Detach();
    m_sFur = (short)pRules->GetInfoTypeForString("RESOURCE_FUR", true);
    m_sOil = (short)pRules->GetInfoTypeForString("RESOURCE_OIL", true);
    m_sAluminum = (short)pRules->GetInfoTypeForString("RESOURCE_ALUMINUM", true);
    m_sCoal = (short)pRules->GetInfoTypeForString("RESOURCE_COAL", true);
    m_sGems = (short)pRules->GetInfoTypeForString("RESOURCE_GEMS", true);
    m_sGold = (short)pRules->GetInfoTypeForString("RESOURCE_GOLD", true);
    m_sIron = (short)pRules->GetInfoTypeForString("RESOURCE_IRON", true);
    m_sMarble = (short)pRules->GetInfoTypeForString("RESOURCE_MARBLE", true);
    m_sUranium = (short)pRules->GetInfoTypeForString("RESOURCE_URANIUM", true);
    m_sNoResource = (short)pRules->GetNumResourceInfos();
    m_sFarm = (short)pRules->GetInfoTypeForString("IMPROVEMENT_FARM", true);
    m_sTradingPost = (short)pRules->GetInfoTypeForString("IMPROVEMENT_TRADING_POST", true);
    m_sMarsh = (short)pRules->GetInfoTypeForString("FEATURE_MARSH", true);
    pRules->Release();
}
