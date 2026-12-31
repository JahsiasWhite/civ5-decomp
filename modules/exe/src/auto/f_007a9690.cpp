// c5d-cflags: -/EHsc -/GL
// The start of the terrain editor: loads the textures, registers the commands that the editor's window may send, and
// sets up the terrain, its buffers and its pieces.
#include <new>

// Texts that the exe holds in more than one place.
// src: EXE [0x009a8ddc]
extern const char g_szSetWindow_009a8ddc[];
// src: EXE [0x009a8de8]
extern const char g_szWindowResized_009a8de8[];
// src: EXE [0x009a8df8]
extern const char g_szMouseMove_009a8df8[];
// src: EXE [0x009a8e04]
extern const char g_szMiddleMouseButton_009a8e04[];
// src: EXE [0x009a8e3c]
extern const char g_szResetCamera_009a8e3c[];
// src: EXE [0x009a8e48]
extern const char g_szWindowResizing_009a8e48[];
// src: EXE [0x009a8f70]
extern const char g_szSavePiece_009a8f70[];
// src: EXE [0x009a8fb8]
extern const char g_szSetHexBlocking_009a8fb8[];
// src: EXE [0x009a8fe4]
extern const char g_szTerrainFile_009a8fe4[];
// src: SDK
struct HWND__;
// src: GUESS (confidence: low)
class App_007a5b80
{
public:
    // src: GUESS (confidence: low) [0x007a5b80]
    void SetWindow(HWND__* hWindow);
};
// src: GUESS (confidence: low)
class View_007a5c20
{
public:
    // src: GUESS (confidence: low) [0x007a5c20]
    void OnResize();
};
// src: GUESS (confidence: low)
class Object_007a5850
{
public:
    // src: GUESS (confidence: low) [0x007a5850]
    void SetValue(bool bValue);
};
// src: GUESS (confidence: low)
class Terrain_007a8bf0
{
public:
    // src: GUESS (confidence: low) [0x007a8bf0]
    void Select(bool bValue);
};
// src: GUESS (confidence: low)
class Object_007a5860
{
public:
    // src: GUESS (confidence: low) [0x007a5860]
    void SetValue(bool bValue);
};
// src: GUESS (confidence: low)
class View_007a5ca0
{
public:
    // src: GUESS (confidence: low) [0x007a5ca0]
    void ResetCamera();
};
// src: GUESS (confidence: low)
class CvEngineUtilityImpl
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    void DoTurn();
};
// src: GUESS (confidence: low)
class Sender_007a80a0
{
public:
    // src: GUESS (confidence: low) [0x007a80a0]
    void Send();
};
// src: GUESS (confidence: low)
class PieceView_007a61a0
{
public:
    // src: GUESS (confidence: low) [0x007a6be0]
    void SetPieceKind(int iValue);
    // src: GUESS (confidence: low) [0x007a6c30]
    void SetWireframe(bool bValue);
    // src: GUESS (confidence: low) [0x007a8fd0]
    void SetTool(int iValue);
    // src: GUESS (confidence: low) [0x007a8240]
    void SaveCurrentPiece();
    // src: GUESS (confidence: low) [0x007a6940]
    void SavePiece(int iValue);
    // src: GUESS (confidence: low) [0x007a6100]
    void TogglePublished(int iValue);
    // src: GUESS (confidence: low) [0x007a6890]
    void CheckVersion(int iValue);
    // src: GUESS (confidence: low) [0x007a6ac0]
    void ExitGame();
};
// src: GUESS (confidence: low)
class Sender_007a7f00
{
public:
    // src: GUESS (confidence: low) [0x007a7f00]
    void Send();
};
// src: GUESS (confidence: low)
class Sender_007a7fd0
{
public:
    // src: GUESS (confidence: low) [0x007a7fd0]
    void Send();
};
// src: GUESS (confidence: low)
class Link_007a6c50
{
public:
    // src: GUESS (confidence: low) [0x007a6c50]
    void SendThumbnails(int iValue);
};
// src: GUESS (confidence: low)
class Object_007a5820
{
public:
    // src: GUESS (confidence: low) [0x007a5820]
    void SetValue(int iValue);
};
// src: GUESS (confidence: low)
class PieceScene_007a5870
{
public:
    // src: GUESS (confidence: low) [0x007a5830]
    void SetHeight(int iValue);
};
// src: GUESS (confidence: low)
class Sender_007a8170
{
public:
    // src: GUESS (confidence: low) [0x007a8170]
    void Send();
};
// src: GUESS (confidence: low)
class Terrain_007a8f50
{
public:
    // src: GUESS (confidence: low) [0x007a8f50]
    void Set(int iValue);
};
// src: GUESS (confidence: low)
class Terrain_007a8ed0
{
public:
    // src: GUESS (confidence: low) [0x007a8ed0]
    void Set(bool bValue);
};
// src: GUESS (confidence: low)
class Application_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x00494360]
    void OpenFolders(const char* szFolder, int iFirst, const char* szFilter, int iSecond);
};
// src: GUESS (confidence: low) [0x00b49338]
extern Application_0049ce50* g_pkApplication_0049ce50;
// src: GUESS (confidence: low)
class ColorKeySystem_0055b6f0
{
public:
    // src: GUESS (confidence: low) [0x0055b6f0]
    void Load(bool bWatch);
};
// src: GUESS (confidence: low)
class Shared_007a9020;
// src: GUESS (confidence: low) [0x00c16398]
extern Shared_007a9020 g_kObject_00c16398;
// src: GUESS (confidence: low)
class Record_00511410
{
public:
    // src: GUESS (confidence: low) [0x00511410]
    bool Reset(bool bAll);
};
// src: GUESS (confidence: low)
class Record_00511950
{
public:
    // src: GUESS (confidence: low) [0x00511950]
    void Load(const char* szFile, bool bFirst, bool bSecond);
};
// src: GUESS (confidence: low)
struct Settings_007a8570;
// src: GUESS (confidence: low)
struct Matrix_0050b480;
// src: GUESS (confidence: low) [0x00c16620]
extern Matrix_0050b480 g_kMatrix_00c16620;
// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low)
class Buffers_007a8570
{
public:
    // src: GUESS (confidence: low) [0x007a8570]
    Buffers_007a8570(const Settings_007a8570& kSettings);
    // src: GUESS (confidence: low) [0x0051ab90]
    void Load_0051ab90(const char* szFolder, void* pvPieces, int iTerrain);
    int m_ai00[0x8a];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pieces_007a8d70
{
public:
    // src: GUESS (confidence: low) [0x006528f0]
    void Init_006528f0(int iTerrain);
};
// src: GUESS (confidence: low)
class CommandTable_0079da40
{
public:
    // src: GUESS (confidence: low) [0x007a9690]
    bool Start_007a9690();
    // src: GUESS (confidence: low) [0x007aa5f0]
    bool AddCommand_007aa5f0(const char* szName, void* pvFunction);
    // src: GUESS (confidence: low) [0x007aa670]
    bool AddCommand_007aa670(const char* szName, void* pvFunction);
    // src: GUESS (confidence: low) [0x0079e520]
    bool AddCommand_0079e520(const char* szName, void* pvFunction);
    // src: GUESS (confidence: low) [0x007ac910]
    bool AddCommand_007ac910(const char* szName, void* pvFunction);
    // src: GUESS (confidence: low) [0x007a8dd0]
    bool AddCommand_007a8dd0(const char* szName, void* pvFunction);
    // src: GUESS (confidence: low) [0x007a8e50]
    bool AddCommand_007a8e50(const char* szName, void* pvFunction);
    // src: GUESS (confidence: low) [0x007a6230]
    void OnMouseMove_007a6230(int iX, int iY);
    // src: GUESS (confidence: low) [0x007a8260]
    void SendPieceNames_007a8260(int iFirst, int iSecond);
    // src: GUESS (confidence: low) [0x007a90a0]
    void LoadPiece_007a90a0(int iPiece);
    // src: GUESS (confidence: low) [0x007a6e60]
    void CreatePiece_007a6e60(int iFirst);

private:
    char m_ac00000[0x18];             // src: GUESS (confidence: low)
    char m_ac00018[0x14da8];          // src: GUESS (confidence: low)
    Buffers_007a8570* m_pkBuffers;    // src: GUESS (confidence: low)
    int m_iTerrain;                   // src: GUESS (confidence: low)
    char m_ac14dc8[0x604];            // src: GUESS (confidence: low)
    char m_ac153cc[4];                // src: GUESS (confidence: low)
};

// The address of a member function as the command table keeps it.
// src: GUESS (confidence: low)
template <class T>
__forceinline void* AddressOf_007a9690(T pfnMember)
{
    union
    {
        T m_pfnMember;     // src: GUESS (confidence: low)
        void* m_pAddress;  // src: GUESS (confidence: low)
    } kAddress;
    kAddress.m_pfnMember = pfnMember;
    return kAddress.m_pAddress;
}

bool CommandTable_0079da40::Start_007a9690()
{
    g_pkApplication_0049ce50->OpenFolders("Assets\\Terrain\\TerrainTextures", 2, 0, 0);
    AddCommand_007aa5f0(g_szSetWindow_009a8ddc, AddressOf_007a9690(&App_007a5b80::SetWindow));
    AddCommand_007aa670(g_szWindowResized_009a8de8, AddressOf_007a9690(&View_007a5c20::OnResize));
    AddCommand_0079e520(g_szMouseMove_009a8df8, AddressOf_007a9690(&CommandTable_0079da40::OnMouseMove_007a6230));
    AddCommand_007ac910(g_szMiddleMouseButton_009a8e04, AddressOf_007a9690(&Object_007a5850::SetValue));
    AddCommand_007ac910("LeftMouseButton", AddressOf_007a9690(&Terrain_007a8bf0::Select));
    AddCommand_007ac910("RightMouseButton", AddressOf_007a9690(&Object_007a5860::SetValue));
    AddCommand_007aa670(g_szResetCamera_009a8e3c, AddressOf_007a9690(&View_007a5ca0::ResetCamera));
    AddCommand_007aa670(g_szWindowResizing_009a8e48, AddressOf_007a9690(&CvEngineUtilityImpl::DoTurn));
    AddCommand_007aa670("SendTerrainPiecePriorities", AddressOf_007a9690(&Sender_007a80a0::Send));
    AddCommand_007a8dd0("PiecePriorityChanged", AddressOf_007a9690(&PieceView_007a61a0::SetPieceKind));
    AddCommand_007aa670("SendTerrainTypes", AddressOf_007a9690(&Sender_007a7f00::Send));
    AddCommand_007aa670("SendContinentTypes", AddressOf_007a9690(&Sender_007a7fd0::Send));
    AddCommand_0079e520("SendTerrainPieceNames", AddressOf_007a9690(&CommandTable_0079da40::SendPieceNames_007a8260));
    AddCommand_007a8dd0("LoadTerrainPiece", AddressOf_007a9690(&CommandTable_0079da40::LoadPiece_007a90a0));
    AddCommand_007ac910("UpdateHexGrid", AddressOf_007a9690(&PieceView_007a61a0::SetWireframe));
    AddCommand_007a8dd0("UpdateMode", AddressOf_007a9690(&PieceView_007a61a0::SetTool));
    AddCommand_007a8dd0("SendThumbnailsForContinentType", AddressOf_007a9690(&Link_007a6c50::SendThumbnails));
    AddCommand_007a8dd0("SetCurrentTerrainType", AddressOf_007a9690(&Object_007a5820::SetValue));
    AddCommand_007a8dd0("UpdateBrushSize", AddressOf_007a9690(&PieceScene_007a5870::SetHeight));
    AddCommand_007a8e50("CreateNewTerrainPiece", AddressOf_007a9690(&CommandTable_0079da40::CreatePiece_007a6e60));
    AddCommand_007aa670("SaveSelectedPiece", AddressOf_007a9690(&PieceView_007a61a0::SaveCurrentPiece));
    AddCommand_007a8dd0(g_szSavePiece_009a8f70, AddressOf_007a9690(&PieceView_007a61a0::SavePiece));
    AddCommand_007a8dd0("TogglePiecePublished", AddressOf_007a9690(&PieceView_007a61a0::TogglePublished));
    AddCommand_007aa670("SendHexTypes", AddressOf_007a9690(&Sender_007a8170::Send));
    AddCommand_007a8dd0("SetHexTerrainType", AddressOf_007a9690(&Terrain_007a8f50::Set));
    AddCommand_007ac910(g_szSetHexBlocking_009a8fb8, AddressOf_007a9690(&Terrain_007a8ed0::Set));
    AddCommand_007a8dd0("VerifyVersion", AddressOf_007a9690(&PieceView_007a61a0::CheckVersion));
    AddCommand_007aa670("RequestExit", AddressOf_007a9690(&PieceView_007a61a0::ExitGame));
    ((View_007a5ca0*)this)->ResetCamera();
    ((ColorKeySystem_0055b6f0*)&g_kObject_00c16398)->Load(true);
    int* piTerrain = &m_iTerrain;
    ((Record_00511410*)piTerrain)->Reset(true);
    ((Record_00511950*)piTerrain)->Load(g_szTerrainFile_009a8fe4, true, true);
    m_pkBuffers = new (1, ".\\App\\NexusSupport\\Modes\\NexusTerrainEditor.cpp", 0x4e, 0x2b, 0x109)
        Buffers_007a8570(reinterpret_cast<const Settings_007a8570&>(g_kMatrix_00c16620));
    m_pkBuffers->Load_0051ab90("assets\\terrain\\pieces", m_ac153cc, m_iTerrain);
    ((Pieces_007a8d70*)m_ac00018)->Init_006528f0((int)piTerrain);
    return true;
}
