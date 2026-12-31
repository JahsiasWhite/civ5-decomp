// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2
// The terrain piece editor's side of the link to the Nexus tools: the messages it sends, and what it does when Nexus
// asks
// for something (choosing a tool, marking and saving pieces, leaving the editor).
#include <string.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_007a6540();
// FireWorks' text class, with what this file needs of it.
// src: GUESS (confidence: low)
class String_007a6540
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;  // src: GUESS (confidence: low)
        int m_iLength;    // src: GUESS (confidence: low)
        short m_sRefs;    // src: GUESS (confidence: low)
        short m_sNoFree;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline String_007a6540() { m_pszData = (char*)GetInitData_007a6540() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_007a6540()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_007a6540() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_007a6540() + 0x0c;
    }
    // src: GUESS (confidence: low)
    const char* c_str() const { return m_pszData; }

    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_007a6540(String_007a6540& strTo, const char* szFormat, ...);
// Room for 256 characters that a text uses instead of a block of its own.
// src: GUESS (confidence: low)
class Buffer_007a6540
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit Buffer_007a6540(String_007a6540& strTo);

    int m_aiHeader[3];     // src: GUESS (confidence: low)
    char m_acData[0x100];  // src: GUESS (confidence: low)
};

struct Buffer_0079d6f0;  // src: GUESS (confidence: low)
// src: GUESS (confidence: low)
struct PacketWriter_0079d6f0
{
    // src: GUESS (confidence: low) [0x004220a0]
    PacketWriter_0079d6f0(Buffer_0079d6f0* pBuffer, unsigned short usSize);
    // src: GUESS (confidence: low)
    ~PacketWriter_0079d6f0() { Flush(); }
    // src: GUESS (confidence: low) [0x00420b70]
    bool WriteString(const char* szText);
    // src: GUESS (confidence: low) [0x004220e0]
    void Flush();
    // src: GUESS (confidence: low)
    void Write(const int& value)
    {
        if (m_uiRemaining >= sizeof(value))
        {
            *(int*)m_pcCurrent = value;
            m_uiRemaining -= sizeof(value);
            m_pcCurrent += sizeof(value);
        }
    }

    char* m_pcCurrent;         // src: GUESS (confidence: low)
    int m_i04;                 // src: GUESS (confidence: low)
    unsigned int m_uiRemaining;  // src: GUESS (confidence: low)
    int m_i0c;                 // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class HexVector_007a6540
{
public:
    // src: GUESS (confidence: low)
    HexVector_007a6540(int iX, int iY) : m_iX(iX), m_iY(iY), m_iZ(-(iX + iY)) {}

    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Piece_007a6540
{
    char m_ac000[0x3c8];           // src: GUESS (confidence: low)
    int m_iKind;                   // src: GUESS (confidence: low)
    int m_i3cc;                    // src: GUESS (confidence: low)
    unsigned int m_bSmall : 1;     // src: GUESS (confidence: low)
    unsigned int m_bModified : 1;  // src: GUESS (confidence: medium)
    unsigned int m_bPublished : 1;  // src: GUESS (confidence: medium)
    unsigned int m_uiFlags : 29;   // src: GUESS (confidence: low)
    int m_iHeights;                // src: GUESS (confidence: low)
    int m_iBlends;                 // src: GUESS (confidence: low)
    char m_ac3dc[0xe];             // src: GUESS (confidence: low)
    char m_szName[0x182];          // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct SmallHeights_007a6540
{
    char m_ac0000[0x8008];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct SmallBlends_007a6540
{
    char m_ac0000[0x4008];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct LargeHeights_007a6540
{
    char m_ac00000[0x80008];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct LargeBlends_007a6540
{
    char m_ac00000[0x40008];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PieceSet_007a6540
{
public:
    // src: GUESS (confidence: low) [0x00516b60]
    bool Save(int iPiece);

    char m_ac000[0x154];                  // src: GUESS (confidence: low)
    Piece_007a6540* m_akPieces;           // src: GUESS (confidence: low)
    unsigned int m_uiPieces;              // src: GUESS (confidence: low)
    int m_i15c;                           // src: GUESS (confidence: low)
    SmallHeights_007a6540* m_akSmallHeights;  // src: GUESS (confidence: low)
    int m_ai164[2];                       // src: GUESS (confidence: low)
    LargeHeights_007a6540* m_akLargeHeights;  // src: GUESS (confidence: low)
    int m_ai170[8];                       // src: GUESS (confidence: low)
    SmallBlends_007a6540* m_akSmallBlends;    // src: GUESS (confidence: low)
    int m_ai194[2];                       // src: GUESS (confidence: low)
    LargeBlends_007a6540* m_akLargeBlends;    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class RenderItem_007a57a0
{
public:
    // src: GUESS (confidence: low) [0x007a57a0]
    void Rebuild_007a5870(int iValue);

    int m_ai00[5];    // src: GUESS (confidence: low)
    bool m_bVisible;  // src: GUESS (confidence: low)
};
// The picture of the piece that is being edited.
// src: GUESS (confidence: low)
class PieceScene_007a5870
{
public:
    // src: GUESS (confidence: low) [0x007a5830]
    void SetHeight(int iHeight);
    // src: GUESS (confidence: low) [0x007a5870]
    void SetTool(int iTool);
    // src: GUESS (confidence: low) [0x007a6760]
    void ReadBack(void* pHeights, void* pBlends);

    char m_ac00000[0x524];        // src: GUESS (confidence: low)
    RenderItem_007a57a0 m_kBrush;  // src: GUESS (confidence: low)
    char m_ac0053c[0xc];          // src: GUESS (confidence: low)
    bool m_bBrush;                // src: GUESS (confidence: low)
    char m_ac0054c[0x10];         // src: GUESS (confidence: low)
    float m_fHeight;              // src: GUESS (confidence: low)
    char m_ac00560[0x62c];        // src: GUESS (confidence: low)
    int m_iTool;                  // src: GUESS (confidence: low)
    char m_ac00b90[0x18];         // src: GUESS (confidence: low)
    float m_afHeights[0x4b62];    // src: GUESS (confidence: low)
    int m_iHeight;                // src: GUESS (confidence: low)
    char m_ac13934[0x18];         // src: GUESS (confidence: low)
    int m_iHeightBrush;           // src: GUESS (confidence: low)
    int m_iBlendBrush;            // src: GUESS (confidence: low)
    char m_ac13954[0x1450];       // src: GUESS (confidence: low)
    int m_iBrush;                 // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007a5830]
void PieceScene_007a5870::SetHeight(int iHeight)
{
    m_iHeight = iHeight;
    m_fHeight = m_afHeights[iHeight];
}

// src: GUESS (confidence: low) [0x007a5870]
void PieceScene_007a5870::SetTool(int iTool)
{
    m_iTool = iTool;
    if (iTool == 0)
    {
        m_kBrush.m_bVisible = true;
        m_iBrush = 2;
        m_bBrush = false;
    }
    else if (iTool == 1)
    {
        m_kBrush.m_bVisible = false;
        m_iBrush = 2;
        m_bBrush = false;
    }
    else if (iTool == 2)
    {
        m_kBrush.Rebuild_007a5870(m_iHeightBrush);
        m_iBrush = 0;
        m_kBrush.m_bVisible = true;
        m_kBrush.Rebuild_007a5870(m_iHeightBrush);
        m_bBrush = true;
    }
    else if (iTool == 3)
    {
        m_kBrush.Rebuild_007a5870(m_iBlendBrush);
        m_iBrush = 1;
        m_kBrush.m_bVisible = true;
        m_kBrush.Rebuild_007a5870(m_iBlendBrush);
        m_bBrush = true;
    }
}

// src: GUESS (confidence: low)
struct Host_007a5d70
{
    // src: GUESS (confidence: low) [0x007a5d70]
    void Send(const char* szText, const int& iFirst, const int& iSecond);

    int m_i00;                    // src: GUESS (confidence: low)
    Buffer_0079d6f0* m_pBuffer;   // src: GUESS (confidence: low)
    unsigned short m_usSize;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_007a5de0 : public Host_007a5d70
{
    // src: GUESS (confidence: low) [0x007a5de0]
    void Send(const char* szText, const int& iFirst, const bool& bSecond);
};
extern const char g_szExitGame_009a956c[];  // src: EXE [0x009a956c]
// src: GUESS (confidence: low) [0x007a6640]
void* AllocTrace70_007a6640();
// src: GUESS (confidence: low) [0x007a66a0]
void* AllocTrace71_007a66a0();

// src: GUESS (confidence: low)
class PieceView_007a61a0 : public Host_007a5de0
{
public:
    // src: GUESS (confidence: low) [0x007a61a0]
    void SetPieceModified(int iPiece);
    // src: GUESS (confidence: low) [0x007a87b0]
    void ShowPiece_007a8fd0(bool bShow);
    // src: GUESS (confidence: low) [0x007a6100]
    void TogglePublished(int iPlace);
    // src: GUESS (confidence: low) [0x007a6540]
    void Send_007a6540(const char* szWindow, const char* szMessage, const char* const& szText, const char* szTitle);
    // src: GUESS (confidence: low) [0x007a65b0]
    void Send_007a65b0(const char* szWindow, const char* szMessage, const char* const& szText, const char* szTitle,
                       const char* szAnswer, const int& iPiece);
    // src: GUESS (confidence: low) [0x007a6890]
    void CheckVersion(int iVersion);
    // src: GUESS (confidence: low) [0x007a6940]
    void SavePiece(int iPiece);
    // src: GUESS (confidence: low) [0x007a6ac0]
    void ExitGame();
    // src: GUESS (confidence: low) [0x007a6be0]
    void SetPieceKind(int iKind);
    // src: GUESS (confidence: low) [0x007a6c30]
    void SetWireframe(bool bOn);
    // src: GUESS (confidence: low) [0x007a8240]
    void SaveCurrentPiece();
    // src: GUESS (confidence: low) [0x007a8fd0]
    void SetTool(int iTool);

    char m_ac0000c[0xc];            // src: GUESS (confidence: low)
    PieceScene_007a5870 m_kScene;   // src: GUESS (confidence: low)
    PieceSet_007a6540* m_pkSet;     // src: GUESS (confidence: low)
    char m_ac14dc4[0x824];          // src: GUESS (confidence: low)
    int* m_piPlaces;                // src: GUESS (confidence: low)
    unsigned int m_uiPlaces;        // src: GUESS (confidence: low)
    int m_i155f0;                   // src: GUESS (confidence: low)
    int m_iPiece;                   // src: GUESS (confidence: low)
    HexVector_007a6540 m_kSelected;  // src: GUESS (confidence: low)
};

void PieceView_007a61a0::TogglePublished(int iPlace)
{
    if (m_uiPlaces > (unsigned int)iPlace)
    {
        Piece_007a6540& kPiece = m_pkSet->m_akPieces[m_piPlaces[iPlace]];
        kPiece.m_bPublished = !kPiece.m_bPublished;
        Host_007a5d70::Send("SetPiecePublished", iPlace, kPiece.m_bPublished);
        if (!kPiece.m_bModified)
        {
            kPiece.m_bModified = true;
            Host_007a5de0::Send("SetPieceModified", iPlace, true);
        }
    }
}

void PieceView_007a61a0::Send_007a6540(const char* szWindow, const char* szMessage, const char* const& szText,
                                       const char* szTitle)
{
    if (m_pBuffer)
    {
        PacketWriter_0079d6f0 kWriter(m_pBuffer, m_usSize);
        kWriter.WriteString(szWindow);
        kWriter.WriteString(szMessage);
        kWriter.WriteString(szText);
        kWriter.WriteString(szTitle);
    }
}

void PieceView_007a61a0::Send_007a65b0(const char* szWindow, const char* szMessage, const char* const& szText,
                                       const char* szTitle, const char* szAnswer, const int& iPiece)
{
    if (m_pBuffer)
    {
        PacketWriter_0079d6f0 kWriter(m_pBuffer, m_usSize);
        kWriter.WriteString(szWindow);
        kWriter.WriteString(szMessage);
        kWriter.WriteString(szText);
        kWriter.WriteString(szTitle);
        kWriter.WriteString(szAnswer);
        kWriter.Write(iPiece);
    }
}

void PieceView_007a61a0::CheckVersion(int iVersion)
{
    if (iVersion != 1)
    {
        String_007a6540 strMessage;
        Buffer_007a6540 kRoom(strMessage);
        Format_007a6540(strMessage,
                        "You are trying to use Nexus version %d with terrain editor version %d - this could cause errors.", iVersion, 1);
        Send_007a6540("MessageBoxNexusUtility", "ShowMessageBox", strMessage.c_str(), "Nexus Version Mismatch");
    }
}

void PieceView_007a61a0::SavePiece(int iPiece)
{
    Piece_007a6540& kPiece = m_pkSet->m_akPieces[iPiece];
    if (m_iPiece != -1)
    {
        void* pHeights;
        void* pBlends;
        if (kPiece.m_bSmall)
        {
            pHeights = &m_pkSet->m_akSmallHeights[kPiece.m_iHeights];
            pBlends = &m_pkSet->m_akSmallBlends[kPiece.m_iBlends];
        }
        else
        {
            pHeights = &m_pkSet->m_akLargeHeights[kPiece.m_iHeights];
            pBlends = &m_pkSet->m_akLargeBlends[kPiece.m_iBlends];
        }
        m_kScene.ReadBack(pHeights, pBlends);
    }
    if (!m_pkSet->Save(iPiece))
    {
        String_007a6540 strMessage;
        Buffer_007a6540 kRoom(strMessage);
        Format_007a6540(strMessage,
                        "Terrain piece %s could not be saved.  Make sure that it is checked out of Perforce and is not write-only.", kPiece.m_szName);
        Send_007a6540("MessageBoxNexusUtility", "ShowMessageBox", strMessage.c_str(), "Error Saving Piece");
        return;
    }
    kPiece.m_bModified = false;
    for (unsigned int i = 0; i < m_uiPlaces; ++i)
    {
        if (m_piPlaces[i] == iPiece)
        {
            Host_007a5de0::Send("SetPieceModified", i, false);
        }
    }
}

void PieceView_007a61a0::ExitGame()
{
    String_007a6540 strMessage;
    Buffer_007a6540 kRoom(strMessage);
    for (int i = 0; i < m_pkSet->m_uiPieces; ++i)
    {
        Piece_007a6540& kPiece = m_pkSet->m_akPieces[i];
        if (kPiece.m_bModified)
        {
            Format_007a6540(strMessage, "Piece %s has not been saved!  Save before exit?", kPiece.m_szName);
            Send_007a65b0("MessageBoxNexusUtility", "ShowYesNoMessageBox", strMessage.c_str(), "Unsaved Terrain Piece",
                          "SavePiece", i);
        }
    }
    if (m_pBuffer)
    {
        PacketWriter_0079d6f0 kWriter(m_pBuffer, m_usSize);
        kWriter.WriteString(g_szExitGame_009a956c);
    }
}

void PieceView_007a61a0::SetPieceKind(int iKind)
{
    ++iKind;
    if (m_iPiece != -1)
    {
        Piece_007a6540& kPiece = m_pkSet->m_akPieces[m_iPiece];
        if (kPiece.m_iKind != iKind)
        {
            kPiece.m_iKind = iKind;
            SetPieceModified(m_iPiece);
        }
    }
}

void PieceView_007a61a0::SetWireframe(bool bOn)
{
    if (bOn)
        AllocTrace70_007a6640();
    else
        AllocTrace71_007a66a0();
}

void PieceView_007a61a0::SaveCurrentPiece()
{
    if (m_iPiece != -1)
        SavePiece(m_iPiece);
}

void PieceView_007a61a0::SetTool(int iTool)
{
    if (iTool != 1)
        m_kSelected = HexVector_007a6540(-1, -1);
    ShowPiece_007a8fd0(iTool == 1);
    m_kScene.SetTool(iTool);
}
