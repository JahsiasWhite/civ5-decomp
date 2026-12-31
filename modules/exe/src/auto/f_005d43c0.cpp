// c5d-cflags: -/EHsc
// Handlers of two of the game's messages about a unit: it has started or ended its rest in a fortress, and it has
// been marked or not.

// src: GUESS (confidence: low)
struct Entry_005d43c0
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    char m_ac08[0x10];  // src: GUESS (confidence: low)
    unsigned char m_bPlaced : 1;  // src: GUESS (confidence: low)
    unsigned char m_uc1 : 6;  // src: GUESS (confidence: low)
    unsigned char m_bFortified : 1;  // src: GUESS (confidence: low)
    unsigned char m_uc8 : 3;  // src: GUESS (confidence: low)
    unsigned char m_bMarked : 1;  // src: GUESS (confidence: low)
    unsigned char m_uc12 : 4;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Entries_005d43c0
{
public:
    // src: GUESS (confidence: low) [0x005d3270]
    Entry_005d43c0& operator[](const int& iKey);

    char m_ac00[0x78];  // src: GUESS (confidence: low)
};
// The two parts of an entry's number.
// src: GUESS (confidence: low)
struct Key_005d42c0
{
    int m_iNumber;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};
// The two parts of an entry's number put together.
// src: GUESS (confidence: low)
struct Id_005d43c0
{
    // src: GUESS (confidence: low)
    __forceinline Id_005d43c0(int iNumber, int iKind)
    {
        if (iNumber == -1)
            iNumber = 0xffffff;
        m_iKey = (iKind << 24) | (iNumber & 0xffffff);
    }
    // src: GUESS (confidence: low)
    __forceinline operator const int&() const { return m_iKey; }

    int m_iKey;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline Id_005d43c0 MakeKey_005d42c0(const Key_005d42c0& kKey)
{
    return Id_005d43c0(kKey.m_iNumber, kKey.m_iKind);
}
// src: GUESS (confidence: low)
struct ActivityMessage_005d43c0
{
    int m_i00;  // src: GUESS (confidence: low)
    Key_005d42c0 m_kKey;  // src: GUESS (confidence: low)
    int m_ai0c[3];  // src: GUESS (confidence: low)
    int m_iActivity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MarkMessage_005d4530
{
    int m_i00;  // src: GUESS (confidence: low)
    Key_005d42c0 m_kKey;  // src: GUESS (confidence: low)
    int m_ai0c[3];  // src: GUESS (confidence: low)
    int m_iMarked;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00963c1c]
extern const char g_szFortify_00963c1c[];
// src: GUESS (confidence: low)
class StringPool_004c61e0
{
public:
    // src: GUESS (confidence: low) [0x004c61e0]
    int Find(const char* szName);
};
// src: GUESS (confidence: low) [0x00a344cc]
extern StringPool_004c61e0 g_kActivities_005d43c0;
// src: GUESS (confidence: low)
__forceinline bool IsActivity_005d43c0(int iActivity, const char* szName)
{
    return iActivity == g_kActivities_005d43c0.Find(szName);
}

// src: GUESS (confidence: low)
class GameObject_0042c640
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
};
// src: GUESS (confidence: low)
struct Handle_0042c640
{
    // src: GUESS (confidence: low)
    __forceinline ~Handle_0042c640()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline GameObject_0042c640* Detach()
    {
        GameObject_0042c640* pk = m_pkObject;
        m_pkObject = 0;
        return pk;
    }

    GameObject_0042c640* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_0042c640 CreateHandle_0042c640();
// src: GUESS (confidence: low)
__forceinline bool IsActivePlayer_005d43c0(int iPlayer, GameObject_0042c640* pkGame)
{
    return iPlayer == pkGame->GetActivePlayer();
}

// src: GUESS (confidence: low)
class PlotTable_005d3890
{
public:
    // src: GUESS (confidence: low) [0x005d43c0]
    void OnMessage_005d43c0(const void* pkMessage);
    // src: GUESS (confidence: low) [0x005d4530]
    void OnMessage_005d4530(const void* pkMessage);

    char m_ac00[0xc4004c];  // src: GUESS (confidence: low)
    Entries_005d43c0 m_kEntries;  // src: GUESS (confidence: low)
};

void PlotTable_005d3890::OnMessage_005d43c0(const void* pkMessage)
{
    const ActivityMessage_005d43c0* pkActivity = (const ActivityMessage_005d43c0*)pkMessage;
    Entry_005d43c0& kEntry = m_kEntries[MakeKey_005d42c0(pkActivity->m_kKey)];
    kEntry.m_bFortified = IsActivity_005d43c0(pkActivity->m_iActivity, g_szFortify_00963c1c);
}

void PlotTable_005d3890::OnMessage_005d4530(const void* pkMessage)
{
    const MarkMessage_005d4530* pkMark = (const MarkMessage_005d4530*)pkMessage;
    GameObject_0042c640* pkGame = CreateHandle_0042c640().Detach();
    if (IsActivePlayer_005d43c0(pkMark->m_kKey.m_iKind, pkGame))
    {
        Entry_005d43c0& kEntry = m_kEntries[MakeKey_005d42c0(pkMark->m_kKey)];
        kEntry.m_bMarked = pkMark->m_iMarked != 0;
    }
    pkGame->Release();
}
