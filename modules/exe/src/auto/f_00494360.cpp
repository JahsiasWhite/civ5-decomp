// c5d-cflags: -/EHsc -/GL +/GS-
// Opens a folder of the game's files, without the speech, the scenarios and whatever else the caller doesn't want.
#include <string.h>

// src: GUESS (confidence: low)
struct TextHeader_00494360
{
    int m_iRoom;      // src: GUESS (confidence: low)
    int m_iLength;    // src: GUESS (confidence: low)
    short m_sUses;    // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Text_00494360
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_00494360() { m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_00494360()
    {
        TextHeader_00494360* pkHeader = (TextHeader_00494360*)m_szText - 1;
        if (pkHeader != 0 && pkHeader != SaveString_007975e0::GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_szText = 0;
        m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x00429410]
    const Text_00494360& operator+=(const char* szText);
    // src: GUESS (confidence: low) [0x0045e510]
    void Append(const char* szText);

    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_00494360
{
public:
    // src: GUESS (confidence: low) [0x00466be0]
    FixedBuffer_00494360(Text_00494360& strOwner);

    char m_ac000[0x20c];  // src: GUESS (confidence: low)
};
// src: EXE [0x0093c224]
extern const char g_szNotWanted_0093c224[];
// src: EXE [0x0093c244]
extern const char g_szSeparator_0093c244[];
// src: EXE [0x0093c248]
extern const char g_szTables_0093c248[];
// src: EXE [0x0093c258]
extern const char g_szSeparator_0093c258[];
// src: GUESS (confidence: low) [0x00b4933d]
extern bool g_bLooseFiles_00496670;

// src: GUESS (confidence: low)
class Unk_0046f570
{
public:
    // src: GUESS (confidence: low) [0x0046e640]
    int AddFolder(const char* szFolder, int iDepth, int iFlags, int iNotWanted, int iUnopened);
};
// src: GUESS (confidence: low) [0x060274e0]
extern Unk_0046f570* g_pMainOwner_060274e0;

// src: GUESS (confidence: low)
class Application_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x00494360]
    void OpenFolders(const char* szFolder, int iFlags, const char* szNotWanted, int iUnopened);

    char m_ac0000[0x13c4];       // src: GUESS (confidence: low)
    Unk_0046f570* m_pkLowFiles;  // src: GUESS (confidence: low)
};

void Application_0049ce50::OpenFolders(const char* szFolder, int iFlags, const char* szNotWanted, int iUnopened)
{
    if (szFolder)
    {
        if (iFlags == -1)
            iFlags = g_bLooseFiles_00496670 ? 6 : 1;
        Unk_0046f570* pkFiles = g_pMainOwner_060274e0;
        Text_00494360 strNotWanted;
        FixedBuffer_00494360 kNotWanted(strNotWanted);
        strNotWanted.Assign(0x1f, g_szNotWanted_0093c224, 0);
        if (szNotWanted && strlen(szNotWanted) != 0)
        {
            if (szNotWanted[0] != ';')
                strNotWanted += g_szSeparator_0093c244;
            strNotWanted.Append(szNotWanted);
        }
        Text_00494360 strUnopened;
        FixedBuffer_00494360 kUnopened(strUnopened);
        strUnopened.Assign(0x0d, g_szTables_0093c248, 0);
        const char* szUnopened = (const char*)iUnopened;
        if (szUnopened && strlen(szUnopened) != 0)
        {
            if (szUnopened[0] != ';')
                strUnopened += g_szSeparator_0093c258;
            strUnopened.Append(szUnopened);
        }
        pkFiles->AddFolder(szFolder, 0, iFlags, (int)strNotWanted.m_szText, (int)strUnopened.m_szText);
        if (m_pkLowFiles)
            m_pkLowFiles->AddFolder(szFolder, 0, iFlags | 0x10, 0, 0);
    }
}
