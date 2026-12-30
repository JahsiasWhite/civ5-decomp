// c5d-cflags: -/EHsc
// c5d-review: #pragma comment keeps the callers at the end, which stand in for the sessions' own functions, so that
// the linker sees who calls the functions here.
// Tells a player to send a file, after getting ready to receive it.
#include <hash_map>

// A message between the players of a network game.
// src: GUESS (confidence: low)
class Base_00438b80
{
public:
    Base_00438b80() : m_iType(0x47f)
    {
        m_iUnk08 = 0;
        m_iUnk0c = 0;
        m_iUnk18 = -1;
        m_iUnk14 = -1;
        m_iUnk1c = -1;
        m_iUnk20 = 0;
        m_iUnk24 = 0;
        m_iUnk28 = 1;
        m_bUnk2c = false;
        m_bUnk04 = true;
        m_bUnk05 = true;
    }
    // src: GUESS (confidence: low)
    virtual void v00();

    bool m_bUnk04;  // src: GUESS (confidence: low)
    bool m_bUnk05;  // src: GUESS (confidence: low)
    int m_iUnk08;   // src: GUESS (confidence: low)
    int m_iUnk0c;   // src: GUESS (confidence: low)
    int m_iType;    // src: GUESS (confidence: low)
    int m_iUnk14;   // src: GUESS (confidence: low)
    int m_iUnk18;   // src: GUESS (confidence: low)
    int m_iUnk1c;   // src: GUESS (confidence: low)
    int m_iUnk20;   // src: GUESS (confidence: low)
    int m_iUnk24;   // src: GUESS (confidence: low)
    int m_iUnk28;   // src: GUESS (confidence: low)
    bool m_bUnk2c;  // src: GUESS (confidence: low)
};
// Asks for a file.
// src: GUESS (confidence: low)
class Mode_00438b80 : public Base_00438b80
{
public:
    explicit Mode_00438b80(int iFile) : m_iFile(iFile) {}
    // src: GUESS (confidence: low)
    virtual void v00();

    int m_iFile;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Item_0042d3d0
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    virtual void v12();  // src: GUESS (confidence: low)
    virtual void v13();  // src: GUESS (confidence: low)
    virtual void v14();  // src: GUESS (confidence: low)
    virtual void v15();  // src: GUESS (confidence: low)
    virtual void v16();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void Send(const Base_00438b80& kMessage, int iPlayer, int iUnk);
};
// The connections of the network, by number.
// src: GUESS (confidence: low)
class Host_0042d3d0
{
public:
    // src: GUESS (confidence: low)
    Item_0042d3d0* Find(int iId)
    {
        Item_0042d3d0* pFound = 0;
        stdext::hash_map<int, Item_0042d3d0*>::iterator it = m_kItems.find(iId);
        if (it != m_kItems.end())
            pFound = it->second;
        return pFound;
    }

    stdext::hash_map<int, Item_0042d3d0*> m_kItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060273e8]
extern Host_0042d3d0* g_pkHost_0042d3d0;
// src: GUESS (confidence: low)
inline Host_0042d3d0* GetHost_00438b80() { return g_pkHost_0042d3d0; }
// src: GUESS (confidence: low)
struct FileName_00438d00;
// The files that the players of a network game send each other.
// src: GUESS (confidence: low)
class Files_00438d00
{
public:
    // Starts to receive a file, onto the disk.
    // src: GUESS (confidence: low) [0x00438d00]
    int __stdcall Receive(unsigned int uiFile, const FileName_00438d00& kName);
    // Starts to receive a file, into memory.
    // src: GUESS (confidence: low) [0x00438e00]
    int Receive(unsigned int uiFile, unsigned int uiSize);

    // Asks a player for a file that goes onto the disk.
    // src: GUESS (confidence: low) [0x00438b80]
    void Ask(const FileName_00438d00& kName, int iFile, int iPlayer);
    // Asks a player for a file that goes into memory.
    // src: GUESS (confidence: low) [0x00438c40]
    void Ask(int iFile, unsigned int uiSize, int iPlayer);

    int m_aiUnk00[0x22];  // src: GUESS (confidence: low)
    int m_iHost;          // +0x88, src: GUESS (confidence: low)
};
void Files_00438d00::Ask(const FileName_00438d00& kName, int iFile, int iPlayer)
{
    Item_0042d3d0* const pkHost = GetHost_00438b80()->Find(m_iHost);
    if (pkHost)
    {
        Receive(iFile, kName);
        pkHost->Send(Mode_00438b80(iFile), iPlayer, 1);
    }
}

void Files_00438d00::Ask(int iFile, unsigned int uiSize, int iPlayer)
{
    Item_0042d3d0* const pkHost = GetHost_00438b80()->Find(m_iHost);
    if (pkHost)
    {
        Receive(iFile, uiSize);
        pkHost->Send(Mode_00438b80(iFile), iPlayer, 1);
    }
}

// Calls both, as the sessions of a network game do.
// src: GUESS (confidence: low)
class Session_00438b80
{
public:
    // src: GUESS (confidence: low)
    virtual Files_00438d00* GetFiles();
    // src: GUESS (confidence: low)
    virtual void Ask(const FileName_00438d00& kName, int iFile, int iPlayer);
    // src: GUESS (confidence: low)
    virtual void Ask(int iFile, unsigned int uiSize, int iPlayer);
};
void Session_00438b80::Ask(const FileName_00438d00& kName, int iFile, int iPlayer)
{
    if (GetFiles())
        GetFiles()->Ask(kName, iFile, iPlayer);
}
void Session_00438b80::Ask(int iFile, unsigned int uiSize, int iPlayer)
{
    if (GetFiles())
        GetFiles()->Ask(iFile, uiSize, iPlayer);
}
#pragma comment(linker, "/include:?Ask@Session_00438b80@@UAEXABUFileName_00438d00@@HH@Z")
#pragma comment(linker, "/include:?Ask@Session_00438b80@@UAEXHIH@Z")
