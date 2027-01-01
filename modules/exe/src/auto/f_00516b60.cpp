// c5d-cflags: -/EHsc -/GL +/GS-
// Saves a piece of the terrain: a text file that describes it, and the pictures of its heights, its kinds and its two masks.
// src: LIB (C runtime) [0x00939654]
extern "C" __declspec(dllimport) int __cdecl _access(const char* szFile, int iMode);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00516b60();
// src: GUESS (confidence: low)
struct Header_00516b60
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_00516b60
{
    // src: GUESS (confidence: low)
    __forceinline String_00516b60() { m_pszData = (char*)((Header_00516b60*)GetInitData_00516b60() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_00516b60() { Release(); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_00516b60* pkHeader = (Header_00516b60*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00516b60() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_00516b60*)GetInitData_00516b60() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pcText)
    {
        Release();
        m_pszData = pcText;
    }
    // src: GUESS (confidence: low)
    __forceinline const char* c_str() const { return m_pszData; }
    // src: GUESS (confidence: low) [0x0045f8c0]
    void __cdecl Format(const char* szFormat, ...);
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_00516b60
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit FixedBuffer_00516b60(String_00516b60& kOwner);
    int m_ai00[0x43];  // src: GUESS (confidence: low)
};
// A file that is written as text.
// src: GUESS (confidence: low)
class NamedFile_0046aa20
{
public:
    // src: GUESS (confidence: low) [0x0046aa20]
    NamedFile_0046aa20(const char* szName, int iMode, unsigned int uiFlags, int iShare);
    // src: GUESS (confidence: low) [0x00467960]
    void Close();
    int m_ai00[0x96];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_004678b0
{
public:
    // src: GUESS (confidence: low) [0x004678b0]
    void Destroy();
};
// src: GUESS (confidence: low)
struct OutFile_00516b60
{
    // src: GUESS (confidence: low)
    __forceinline OutFile_00516b60(const char* szName) : m_kFile(szName, 2, 0, 0) {}
    // src: GUESS (confidence: low)
    __forceinline ~OutFile_00516b60()
    {
        m_kFile.Close();
        ((Base_004678b0*)&m_kFile)->Destroy();
    }
    NamedFile_0046aa20 m_kFile;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Output_00483c30;
// src: GUESS (confidence: low) [0x00483c30]
int Print_00483c30(Output_00483c30* pkOutput, const char* szFormat, ...);
// The program holds some of these texts more than once.
// src: EXE [0x00956130]
extern const char g_szFormat_00956130[];
// src: EXE [0x0095613c]
extern const char g_szFormat_0095613c[];
// src: EXE [0x00956144]
extern const char g_szFormat_00956144[];
// src: EXE [0x0095614c]
extern const char g_szFormat_0095614c[];
// src: EXE [0x00956154]
extern const char g_szFormat_00956154[];
// src: EXE [0x0095615c]
extern const char g_szFormat_0095615c[];
// src: EXE [0x00956164]
extern const char g_szFormat_00956164[];
// src: EXE [0x00956168]
extern const char g_szFormat_00956168[];
// src: EXE [0x00956178]
extern const char g_szFormat_00956178[];
// src: EXE [0x00956180]
extern const char g_szFormat_00956180[];
// src: EXE [0x00956188]
extern const char g_szFormat_00956188[];
// src: EXE [0x00956190]
extern const char g_szFormat_00956190[];
// src: EXE [0x00956194]
extern const char g_szFormat_00956194[];
// The names of the folders, by kind and by size.
// src: GUESS (confidence: low) [0x00a2a550]
extern const char* const g_aszKinds_0051a0d0[28];
// src: GUESS (confidence: low) [0x00a2a5cc]
extern const char* const g_aszSizes_0051a0d0[5];
// src: GUESS (confidence: low)
struct Size_00516b60
{
    // src: GUESS (confidence: low)
    __forceinline Size_00516b60(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// One cell of a piece.
// src: GUESS (confidence: low)
struct Cell_00516b60
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetCode() const
    {
        unsigned int uiCode = m_uiValue;
        if (GetUsed() == 0)
            uiCode |= 0x80000000;
        return uiCode;
    }
    unsigned int m_uiValue;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline unsigned char GetUsed() const { return (unsigned char)(m_uiFlags >> 8); }
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Area_00515910
{
    char m_ac000[0x9c];  // src: GUESS (confidence: low)
    Cell_00516b60 m_aakCells[10][10];  // src: GUESS (confidence: low)
    char m_ac3bc[0xc];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    int m_i3cc;  // src: GUESS (confidence: low)
    unsigned int m_bSmall : 1;  // src: GUESS (confidence: low)
    unsigned int m_bB : 1;  // src: GUESS (confidence: low)
    unsigned int m_bC : 1;  // src: GUESS (confidence: low)
    int m_iHeights;  // src: GUESS (confidence: low)
    int m_iKinds;  // src: GUESS (confidence: low)
    int m_iMask;  // src: GUESS (confidence: low)
    int m_iOtherMask;  // src: GUESS (confidence: low)
    unsigned short m_us3e4;  // src: GUESS (confidence: low)
    unsigned short m_usTerrain;  // src: GUESS (confidence: low)
    unsigned short m_usSize;  // src: GUESS (confidence: low)
    char m_szName[0x40];  // src: GUESS (confidence: low)
    char m_szText[0x40];  // src: GUESS (confidence: low)
    char m_szHeights[0x40];  // src: GUESS (confidence: low)
    char m_szKinds[0x40];  // src: GUESS (confidence: low)
    char m_szMask[0x40];  // src: GUESS (confidence: low)
    char m_szOtherMask[0x40];  // src: GUESS (confidence: low)
    short m_s56a;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Terrain_00515910
{
public:
    // src: GUESS (confidence: low) [0x00515910]
    void SaveHeights(const char* szFile, const Area_00515910* pkArea);
    // src: GUESS (confidence: low) [0x00515a00]
    void SaveKinds(const char* szFile, const Area_00515910* pkArea);
    // src: GUESS (confidence: low) [0x00515ae0]
    void SaveMask(const char* szFile, bool bSmall, int iMask);
};
// src: GUESS (confidence: low)
class PieceSet_007a6540 : public Terrain_00515910
{
public:
    // src: GUESS (confidence: low) [0x00516b60]
    bool Save(int iPiece);
private:
    char m_ac000[0x154];  // src: GUESS (confidence: low)
    Area_00515910* m_pkPieces;  // src: GUESS (confidence: low)
    char m_ac158[0x50];  // src: GUESS (confidence: low)
    char m_acFolder[0x104];  // src: GUESS (confidence: low)
};
bool PieceSet_007a6540::Save(int iPiece)
{
    const Area_00515910* pkPiece = &m_pkPieces[iPiece];
    String_00516b60 strFolder;
    FixedBuffer_00516b60 kFolder(strFolder);
    String_00516b60 strText;
    FixedBuffer_00516b60 kText(strText);
    String_00516b60 strHeights;
    FixedBuffer_00516b60 kHeights(strHeights);
    String_00516b60 strKinds;
    FixedBuffer_00516b60 kKinds(strKinds);
    String_00516b60 strMask;
    FixedBuffer_00516b60 kMask(strMask);
    String_00516b60 strOtherMask;
    FixedBuffer_00516b60 kOtherMask(strOtherMask);
    strFolder.Format(g_szFormat_00956130, m_acFolder, g_aszKinds_0051a0d0[pkPiece->m_usTerrain],
        g_aszSizes_0051a0d0[pkPiece->m_usSize]);
    strText.Format(g_szFormat_0095613c, strFolder.c_str(), pkPiece->m_szText);
    strHeights.Format(g_szFormat_00956144, strFolder.c_str(), pkPiece->m_szMask);
    strKinds.Format(g_szFormat_0095614c, strFolder.c_str(), pkPiece->m_szKinds);
    strMask.Format(g_szFormat_00956154, strFolder.c_str(), pkPiece->m_szMask);
    strOtherMask.Format(g_szFormat_0095615c, strFolder.c_str(), pkPiece->m_szOtherMask);
    // Nothing is written when one of the files exists and can not be changed.
    if ((_access(strText.c_str(), 0) != -1 && _access(strText.c_str(), 2) != 0) ||
        (_access(strHeights.c_str(), 0) != -1 && _access(strHeights.c_str(), 2) != 0) ||
        (_access(strKinds.c_str(), 0) != -1 && _access(strKinds.c_str(), 2) != 0) ||
        (_access(strMask.c_str(), 0) != -1 && _access(strMask.c_str(), 2) != 0) ||
        (_access(strOtherMask.c_str(), 0) != -1 && _access(strOtherMask.c_str(), 2) != 0))
        return false;
    {
        OutFile_00516b60 kFile(strText.c_str());
        Output_00483c30* pkOut = (Output_00483c30*)&kFile;
        Print_00483c30(pkOut, g_szFormat_00956164, 4);
        Print_00483c30(pkOut, g_szFormat_00956168, pkPiece->m_szHeights, pkPiece->m_szKinds, pkPiece->m_szMask,
            pkPiece->m_szOtherMask);
        Size_00516b60 kSize(0, 0);
        if (pkPiece->m_bSmall)
            kSize = Size_00516b60(4, 4);
        else
            kSize = Size_00516b60(10, 10);
        Print_00483c30(pkOut, g_szFormat_00956178, kSize.m_iWidth, kSize.m_iHeight);
        const Cell_00516b60* const pkFirst = pkPiece->m_aakCells[0];
        for (int iX = 0; iX < kSize.m_iWidth; ++iX)
        {
            Print_00483c30(pkOut, g_szFormat_00956180, pkFirst[iX].GetCode());
            for (int iY = 1; iY < kSize.m_iHeight; ++iY)
                Print_00483c30(pkOut, g_szFormat_00956188, pkPiece->m_aakCells[iY][iX].GetCode());
            Print_00483c30(pkOut, g_szFormat_00956190);
        }
        Print_00483c30(pkOut, g_szFormat_00956194, pkPiece->m_iKind - 1, pkPiece->m_bC);
    }
    SaveHeights(strHeights.c_str(), pkPiece);
    SaveKinds(strKinds.c_str(), pkPiece);
    SaveMask(strMask.c_str(), pkPiece->m_bSmall, pkPiece->m_iMask);
    SaveMask(strOtherMask.c_str(), pkPiece->m_bSmall, pkPiece->m_iOtherMask);
    return true;
}
