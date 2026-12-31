// Gives the size of a memory file.
// src: GUESS (confidence: low) [0x00915270]
void Report_009008d0(int iKind, int iModule, const char* szFile, int iLine, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x00a015c8]
extern const char g_szFile_009008d0[];
// src: GUESS (confidence: low) [0x00a015a8]
extern const char g_szNull_009008d0[];
// src: GUESS (confidence: low) [0x00a015a0]
extern const char g_szName_009008d0[];
// src: GUESS (confidence: low)
struct Reader_009008d0
{
    char m_ac00[12];  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x009008d0]
bool GetSize_009008d0(const Reader_009008d0* pkReader, int* piSize)
{
    if (!piSize)
    {
        Report_009008d0(3, 17, g_szFile_009008d0, 62, g_szNull_009008d0, g_szName_009008d0);
        return false;
    }
    *piSize = pkReader->m_iSize;
    return true;
}
