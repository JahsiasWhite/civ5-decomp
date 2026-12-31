// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-review: volatile on the flag that says the mods are to be looked for again: another thread sets it.
// Looks for the mods again once nothing else is running.
// src: GUESS (confidence: low)
class Progress_00767890
{
public:
    // src: GUESS (confidence: low) [0x0040fd70]
    bool Get(int* piFirst, int* piSecond, int* piThird);
};
// src: GUESS (confidence: low)
class ModFolders_0040f2b0
{
public:
    // src: GUESS (confidence: low) [0x0040f2b0]
    int FindMods();
};
// src: GUESS (confidence: low)
class Timer_004a5ad0
{
public:
    // src: GUESS (confidence: low) [0x004d6fc0]
    Timer_004a5ad0(const char* szName, int iParent);
    // src: GUESS (confidence: low) [0x004d7080]
    ~Timer_004a5ad0();
    int m_ai00[0x48];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_007b0850
{
public:
    // src: GUESS (confidence: low) [0x007b0850]
    void OnUpdate_007b0850(int iUnused);
    char m_ac000[0x13c];         // src: GUESS (confidence: low)
    ModFolders_0040f2b0 m_kFolders;  // src: GUESS (confidence: low)
    char m_ac13d[0x2f7];         // src: GUESS (confidence: low)
    volatile bool m_bSearched;   // src: GUESS (confidence: low)
};

void Object_007b0850::OnUpdate_007b0850(int)
{
    const bool bSearch = m_bSearched;
    if (bSearch)
    {
        int iFirst = 0;
        int iSecond;
        int iThird;
        const bool bBusy = ((Progress_00767890&)m_kFolders).Get(&iFirst, &iSecond, &iThird);
        if (!bBusy)
        {
            m_bSearched = bBusy;
            Timer_004a5ad0 kTimer("Rediscover Mods", 0);
            m_kFolders.FindMods();
        }
    }
}
