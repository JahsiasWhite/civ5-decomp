// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The visual effects of the map: what happens with the messages and the commands about them.

// src: GUESS (confidence: low)
struct Key_0059de10
{
    int m_iId;            // src: GUESS (confidence: low)
    unsigned int m_uiHash;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pose_0085bce0;
// src: GUESS (confidence: low)
class Flag_005a2d70
{
public:
    // src: GUESS (confidence: low) [0x0085b030]
    Flag_005a2d70(bool bValue);
    bool m_bValue;  // src: GUESS (confidence: low)
};
// The numbers about the effects.
// src: GUESS (confidence: low)
struct UnkBlock20_0059f6a0
{
    int m_ai00[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Effects_005a5e00
{
public:
    // src: GUESS (confidence: low) [0x005a5e00]
    void Reload();
};
// src: GUESS (confidence: low)
class Host_005a0d70 : public Effects_005a5e00
{
public:
    // src: GUESS (confidence: low) [0x005a0d70]
    void Handle(int iValue);
};
// src: GUESS (confidence: low)
class Map_005a0dc0 : public Host_005a0d70
{
public:
    // src: GUESS (confidence: low) [0x005a0dc0]
    void Set(int iCell, char cValue);
};
// src: GUESS (confidence: low)
class UnkOuter_0059f6a0 : public Map_005a0dc0
{
public:
    // src: GUESS (confidence: low) [0x0059f6a0]
    UnkBlock20_0059f6a0* GetBlock_0059f6a0();
};
// src: GUESS (confidence: low)
class TableOwner_005a1ca0 : public UnkOuter_0059f6a0
{
public:
    // src: GUESS (confidence: low) [0x005a1ca0]
    void SetValue(unsigned int uiSystem, const bool& bValue);
};
// src: GUESS (confidence: low)
struct View_0059c9b0
{
    int m_ai00[0x53];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Rect_0059fc80
{
    float m_fLeft;    // src: GUESS (confidence: low)
    float m_fTop;     // src: GUESS (confidence: low)
    float m_fRight;   // src: GUESS (confidence: low)
    float m_fBottom;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_0059f5e0 : public TableOwner_005a1ca0
{
public:
    // src: GUESS (confidence: low) [0x005a6150]
    void Start_005a6150(int* piSystem, const Pose_0085bce0* pkPose);
    int m_ai00000[4];
    View_0059c9b0 m_kView;        // +0x00010, src: GUESS (confidence: low)
    char m_ac0015c[0x17bb4];
    Rect_0059fc80 m_akAreas[2];   // +0x17d10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0059cf50]
void* AllocTrace_0059cf50();

// The message that puts a value on one cell or on all.
// src: GUESS (confidence: low)
struct CellMessage_0059caa0
{
    int m_i00;
    short m_sX;             // +0x04, src: GUESS (confidence: low)
    short m_sY;             // +0x06, src: GUESS (confidence: low)
    unsigned char m_ucValue;  // +0x08, src: GUESS (confidence: low)
    bool m_bAll;        // +0x09, src: GUESS (confidence: low)
};
// A cell of the hexagon map with three numbers whose sum is 0.
// src: GUESS (confidence: low)
struct HexCell_0059caa0
{
    // src: GUESS (confidence: low)
    __forceinline HexCell_0059caa0(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// The answer with the numbers about the effects.
// src: GUESS (confidence: low)
struct StatsMessage_0059cfb0
{
    int m_ai00[3];  // src: GUESS (confidence: low)
    int m_i0c;      // src: GUESS (confidence: low)
    int m_i10;      // src: GUESS (confidence: low)
    int m_i14;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class System_0059e070
{
public:
    // src: GUESS (confidence: low) [0x0059e280]
    int Start_0059e280(const Key_0059de10& kKey, const Pose_0085bce0* pkPose);
};
// src: GUESS (confidence: low)
class Poster_0059d7e0 : public System_0059e070
{
public:
    // src: GUESS (confidence: low) [0x0059c9b0]
    void OnEvent_0059c9b0(int iArg);
    // src: GUESS (confidence: low) [0x0059c9d0]
    void OnEvent_0059c9d0(int iArg);
    // src: GUESS (confidence: low) [0x0059caa0]
    void OnEvent_0059caa0(int iArg);
    // src: GUESS (confidence: low) [0x0059cfb0]
    void OnEvent_0059cfb0(int iArg);
    // src: GUESS (confidence: low) [0x0059c9f0]
    void ShowOnce(int iUnused1, int iUnused2, const Pose_0085bce0* pkPose);
    // src: GUESS (confidence: low) [0x0059e370]
    void Show(Key_0059de10 kKey, const Pose_0085bce0* pkPose);
    // src: GUESS (confidence: low) [0x0059e3b0]
    void ShowStopped(Key_0059de10 kKey, const Pose_0085bce0* pkPose);
    char m_ac000[0xc8];
    Host_0059f5e0* m_pkHost;    // +0x0c8, src: GUESS (confidence: low)
};

void Poster_0059d7e0::OnEvent_0059c9b0(int iArg)
{
    if (m_pkHost)
        m_pkHost->m_kView = *(const View_0059c9b0*)iArg;
}

void Poster_0059d7e0::OnEvent_0059c9d0(int)
{
    if (m_pkHost)
        m_pkHost->Reload();
}

void Poster_0059d7e0::ShowOnce(int, int, const Pose_0085bce0* pkPose)
{
    if (m_pkHost)
    {
        int iSystem = -1;
        m_pkHost->Start_005a6150(&iSystem, pkPose);
        if (iSystem != -1)
            m_pkHost->SetValue(iSystem, (const bool&)Flag_005a2d70(true));
    }
}

void Poster_0059d7e0::OnEvent_0059caa0(int iArg)
{
    const CellMessage_0059caa0* pkMessage = (const CellMessage_0059caa0*)iArg;
    if (m_pkHost)
    {
        if (pkMessage->m_bAll)
        {
            m_pkHost->Handle(pkMessage->m_ucValue);
        }
        else
        {
            const HexCell_0059caa0 kCell(pkMessage->m_sX, pkMessage->m_sY);
            m_pkHost->Set((int)&kCell, pkMessage->m_ucValue);
        }
    }
}

void Poster_0059d7e0::OnEvent_0059cfb0(int)
{
    if (m_pkHost)
    {
        const UnkBlock20_0059f6a0* pkBlock = m_pkHost->GetBlock_0059f6a0();
        StatsMessage_0059cfb0* pkMessage = (StatsMessage_0059cfb0*)AllocTrace_0059cf50();
        pkMessage->m_ai00[0] = pkBlock->m_ai00[0];
        pkMessage->m_ai00[1] = pkBlock->m_ai00[1];
        pkMessage->m_ai00[2] = pkBlock->m_ai00[2];
        pkMessage->m_i0c = pkBlock->m_ai00[5];
        pkMessage->m_i10 = pkBlock->m_ai00[3];
        pkMessage->m_i14 = pkBlock->m_ai00[4];
    }
    else
    {
        StatsMessage_0059cfb0* pkMessage = (StatsMessage_0059cfb0*)AllocTrace_0059cf50();
        pkMessage->m_ai00[0] = 0;
        pkMessage->m_ai00[1] = 0;
        pkMessage->m_ai00[2] = 0;
        pkMessage->m_i0c = 0;
        pkMessage->m_i10 = 0;
        pkMessage->m_i14 = 0;
    }
}

void Poster_0059d7e0::Show(Key_0059de10 kKey, const Pose_0085bce0* pkPose)
{
    const int iSystem = Start_0059e280(kKey, pkPose);
    if (iSystem != -1)
        m_pkHost->SetValue(iSystem, (const bool&)Flag_005a2d70(true));
}

void Poster_0059d7e0::ShowStopped(Key_0059de10 kKey, const Pose_0085bce0* pkPose)
{
    const int iSystem = Start_0059e280(kKey, pkPose);
    if (iSystem != -1)
        m_pkHost->SetValue(iSystem, (const bool&)Flag_005a2d70(false));
}

// Tells which of the two areas a place is in; -1 for none, 4 without the effects.
// src: GUESS (confidence: low) [0x0059fc80]
int FindArea_0059fc80(const Host_0059f5e0* pkHost, const float* pfPlace)
{
    if (pkHost)
    {
        const float fX = pfPlace[0];
        const float fY = pfPlace[1];
        for (unsigned int i = 0; i < 2; ++i)
        {
            const Rect_0059fc80* pkArea = &pkHost->m_akAreas[i];
            if (fX > pkArea->m_fLeft && fY > pkArea->m_fTop && fX < pkArea->m_fRight && fY < pkArea->m_fBottom)
                return i;
        }
        return -1;
    }
    return 4;
}
