// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// The tuner connection's work of every frame: reads what came in, runs the queries that the other end has set in each
// script state, sends the answers that have changed, and then sends one text for each value that is being watched.
// While there is no connection it listens for one.
#include <string.h>

// src: EXE [0x009a251a]
extern const char g_szText_009a251a[];
// "". Named, because the exe holds that text more than once.
// src: GUESS (confidence: low) [0x009a2519]
extern const char g_szEmpty_0077d0a0[];
// src: GUESS (confidence: low)
struct lua_State;
// src: GUESS (confidence: low)
extern "C" int __cdecl lua_checkstack(lua_State* L, int iSize);
// src: GUESS (confidence: low)
extern "C" void __cdecl lua_pushinteger(lua_State* L, int iValue);
// src: GUESS (confidence: low)
extern "C" void __cdecl lua_settop(lua_State* L, int iIndex);
// src: GUESS (confidence: low)
class LuaField;
// src: GUESS (confidence: low)
class LuaObject;
// src: GUESS (confidence: low)
class Iterator_007820c0;
// A value kept in the Lua registry, as the calls hand it out.
// src: GUESS (confidence: low)
class LuaRef_007820c0
{
public:
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaRef_007820c0(const LuaRef_007820c0& kOther);
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaRef_007820c0(const LuaObject& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaRef_007820c0();
    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;  // src: GUESS (confidence: low)
};
// A value kept in the Lua registry.
// src: GUESS (confidence: low)
class LuaObject
{
public:
    // src: GUESS (confidence: low) [0x0086ac60]
    LuaObject();
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaObject(const LuaObject& kOther);
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaObject(const LuaRef_007820c0& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaObject();
    // src: GUESS (confidence: low) [0x0086b2e0]
    void Set(lua_State* L, int iIndex);
    // src: GUESS (confidence: low) [0x0086b430]
    LuaObject GetField(const LuaObject& kKey) const;
    // src: GUESS (confidence: low) [0x0086ae10]
    bool operator==(const LuaObject& kOther) const;
    // src: GUESS (confidence: low) [0x0086aee0]
    int GetType_0086aee0() const;
    // src: GUESS (confidence: low) [0x0086b680]
    LuaObject ToText_0086b680() const;
    // src: GUESS (confidence: low) [0x0086b360]
    const char* ToString() const;
    // src: GUESS (confidence: low) [0x006dc0f0]
    unsigned int ToUnsigned_006dc0f0();
    // src: GUESS (confidence: low) [0x00674a50]
    LuaObject Call() const;
    // src: GUESS (confidence: low) [0x006e0c60]
    LuaField GetItem_007820c0(int iKey);
    // src: GUESS (confidence: low) [0x0077d990]
    void SetResult_00781320(const LuaObject& kKey, LuaObject kValue);
    // src: GUESS (confidence: low) [0x0086ba10]
    Iterator_007820c0 begin_007820c0() const;
    // src: GUESS (confidence: low) [0x0086baa0]
    Iterator_007820c0 end_007820c0() const;

    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;  // src: GUESS (confidence: low)
};
// One field of a table.
// src: GUESS (confidence: low)
class LuaField
{
public:
    LuaObject* m_table;  // src: GUESS (confidence: low)
    LuaObject m_value;  // src: GUESS (confidence: low)
};
// One field of a table.
// src: GUESS (confidence: low)
class Item_007820c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Item_007820c0(LuaObject* pTable, int iKey) : m_table(pTable)
    {
        lua_State* L = pTable->m_L;
        if (L)
        {
            lua_checkstack(L, 1);
            lua_pushinteger(L, iKey);
            m_value.Set(L, -1);
            lua_settop(L, -2);
        }
    }
    // src: GUESS (confidence: low)
    __forceinline LuaRef_007820c0 GetValue() const { return m_table->GetField(m_value); }
    LuaObject* m_table;  // src: GUESS (confidence: low)
    LuaObject m_value;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Iterator_007820c0
{
public:
    // src: GUESS (confidence: low) [0x0086b530]
    bool operator==(const Iterator_007820c0& kOther) const;
    // src: GUESS (confidence: low) [0x0086b580]
    Iterator_007820c0& operator++();
    // src: GUESS (confidence: low)
    __forceinline bool operator!=(const Iterator_007820c0& kOther) const { return !(*this == kOther); }

    const LuaObject* m_pTable;  // src: GUESS (confidence: low)
    LuaObject m_kKey;  // src: GUESS (confidence: low)
    LuaObject m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0086a060]
void Lock_0086a060();
// src: GUESS (confidence: low) [0x0086a070]
void Unlock_0086a070();

// Keeps the text of the errors that a script makes.
// src: GUESS (confidence: low)
class ErrorText_007820c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ErrorText_007820c0() : m_bSet(false), m_pszNext(m_acText), m_iLeft(sizeof(m_acText)),
        m_szSeparator(g_szText_009a251a)
    {
        m_acText[0] = 0;
    }
    // src: GUESS (confidence: low) [0x0077cc10]
    void Add(const char* szText);

    bool m_bSet;  // src: GUESS (confidence: low)
    char m_acText[0x800];  // src: GUESS (confidence: low)
    char* m_pszNext;  // src: GUESS (confidence: low)
    int m_iLeft;  // src: GUESS (confidence: low)
    const char* m_szSeparator;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handler_007820c0
{
    // src: GUESS (confidence: low)
    __forceinline Handler_007820c0(ErrorText_007820c0* pObject,
                                   void (ErrorText_007820c0::*pfnHandle)(const char*)) : m_pObject(pObject),
                                       m_pfnHandle(pfnHandle) {}
    ErrorText_007820c0* m_pObject;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (ErrorText_007820c0::*m_pfnHandle)(const char*);
};
// Has the script errors sent to a handler until the end of the block.
// src: GUESS (confidence: low)
class ScopedHandler_007820c0
{
public:
    // src: GUESS (confidence: low) [0x0086a080]
    ScopedHandler_007820c0(Handler_007820c0 kHandler);
    // src: GUESS (confidence: low) [0x0086a0b0]
    ~ScopedHandler_007820c0();
private:
    Handler_007820c0 m_kOld;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline LuaObject Copy_007820c0(const LuaObject& kFrom) { return LuaObject(kFrom); }
// src: GUESS (confidence: low)
__forceinline LuaObject GetValue_007820c0(const LuaField& kField) { return kField.m_table->GetField(kField.m_value); }
// src: GUESS (confidence: low)
__forceinline void Assign_007820c0(const LuaField& kField, LuaObject kValue) { kField.m_table->SetResult_00781320(kField.m_value, kValue); }

// src: SDK
class FStringA
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static struct FStringInitData* GetInitData();
};
// src: SDK [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;  // src: GUESS (confidence: low)
        int m_iLength;  // src: GUESS (confidence: low)
        short m_sRefs;  // src: GUESS (confidence: low)
        short m_sNoFree;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline ~SaveString_007975e0();
    // src: GUESS (confidence: low)
    __forceinline const char* c_str() const { return m_pszData; }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline SaveString_007975e0::~SaveString_007975e0()
{
    Header* pBlock = (Header*)m_pszData - 1;
    if (pBlock != 0 && pBlock != (Header*)FStringA::GetInitData() && pBlock->m_sNoFree == 0)
        FStringFree(pBlock);
    m_pszData = 0;
    m_pszData = (char*)FStringA::GetInitData() + 0x0c;
}
// src: GUESS (confidence: low)
struct Getter_0077e170
{
    // src: GUESS (confidence: low) [0x0077e170]
    SaveString_007975e0 Get() const;
    int m_ai00[2];  // src: GUESS (confidence: low)
};
// A message under construction: a type and up to 512 KB of data.
// src: GUESS (confidence: low)
struct Packet_007820c0
{
    // src: GUESS (confidence: low)
    __forceinline void Start(int iType)
    {
        m_uiSize = 0;
        m_iType = iType;
    }
    // src: GUESS (confidence: low)
    __forceinline void Append(const void* pData, unsigned int uiSize)
    {
        const unsigned int uiEnd = m_uiSize + uiSize;
        if (uiEnd <= sizeof(m_acData))
        {
            memcpy(m_acData + m_uiSize, pData, uiSize);
            m_uiSize = uiEnd;
        }
    }

    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    char m_acData[0x80000];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Address_0042e0f0
{
public:
    // src: GUESS (confidence: low) [0x004224e0]
    ~Address_0042e0f0();
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// The socket class of f_0042e210.cpp.
// src: GUESS (confidence: low)
class Socket_0042e210
{
public:
    // src: GUESS (confidence: low) [0x0042e0f0]
    Address_0042e0f0 GetRemoteAddress(unsigned short* pusPort);
};
// src: GUESS (confidence: low)
struct Socket_007e5630
{
    // src: GUESS (confidence: low) [0x0042e1d0]
    int SetBlocking(bool blocking);
};
// src: GUESS (confidence: low)
class Channel_007820c0
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void Close();
    // src: GUESS (confidence: low)
    virtual void Send(const Packet_007820c0* pPacket, int iSize);
    // src: GUESS (confidence: low)
    virtual int Receive(void* pvTo, int iSize);
    // src: GUESS (confidence: low)
    virtual int Peek(void* pvTo, int iSize);
    // src: GUESS (confidence: low) [0x0042e2b0]
    bool IsConnected() const;
    // src: GUESS (confidence: low) [0x0042eae0]
    bool Flush_0042eae0();
    // src: GUESS (confidence: low) [0x0042e700]
    int Accept_0042e700(Socket_0042e210* pkSocket, int iBacklog);
    // src: GUESS (confidence: low) [0x0042ebb0]
    void Clear_0042ebb0();
    char m_ac04[0x38];  // src: GUESS (confidence: low)
    int m_iUnsent;     // src: GUESS (confidence: low), +0x78 of the owner
    float m_fWaiting;  // src: GUESS (confidence: low), +0x7c
    unsigned int m_uiSkipped;  // src: GUESS (confidence: low), +0x80
};
// src: GUESS (confidence: low)
struct Listener_007820c0
{
    // src: GUESS (confidence: low) [0x004219a0]
    int Listen(const Address_0042e0f0& kAddress, unsigned int uiPort, int iBacklog);
    Socket_0042e210* m_pkSocket;  // src: GUESS (confidence: low)
    char m_ac04[0x18];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Watch_007820c0
{
    int m_ai00[8];  // src: GUESS (confidence: low)
    Getter_0077e170 m_kGetter;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_007820c0
{
    unsigned int m_uiWatch;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_007820c0
{
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    Entry_007820c0 m_kEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Time_007820c0
{
    int m_i00;  // src: GUESS (confidence: low)
    float m_fPassed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NodeList_007820c0
{
    // src: GUESS (confidence: low)
    struct Iterator
    {
        // src: GUESS (confidence: low)
        __forceinline Iterator(const NodeList_007820c0* pk, unsigned int ui) : m_pkList(pk), m_uiNode(ui) {}
        // src: GUESS (confidence: low)
        __forceinline const Entry_007820c0& operator*() const { return m_pkList->m_pkNodes[m_uiNode].m_kEntry; }
        const NodeList_007820c0* m_pkList;  // src: GUESS (confidence: low)
        unsigned int m_uiNode;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline Iterator begin() const { return Iterator(this, m_uiFirst); }
    // src: GUESS (confidence: low)
    __forceinline void Step(unsigned int& ui) const { if (ui == 0xfffffff) ui = m_uiFirst; else ui = m_pkNodes[ui].m_uiNext; }
    Node_007820c0* m_pkNodes;  // src: GUESS (confidence: low)
    int m_aib8[3];  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Connection_0077cf80
{
public:
    // src: GUESS (confidence: low) [0x007820c0]
    void OnUpdate(int iTime);
    // src: GUESS (confidence: low) [0x00781fa0]
    void Receive_00781fa0();
    // src: GUESS (confidence: low) [0x0077d0a0]
    void SendText_0077d0a0(int iType, const char* szText, bool bError);

    // src: GUESS (confidence: low)
    __forceinline void SendInline(int iType, const char* szText)
    {
        if (!szText)
            szText = g_szEmpty_0077d0a0;
        m_kPacket.Start(iType);
        m_kPacket.Append(szText, strlen(szText) + 1);
        m_kChannel.Send(&m_kPacket, m_kPacket.m_uiSize + 8);
    }

    int m_ai00[3];  // src: GUESS (confidence: low)
    LuaObject* m_pkStates;       // src: GUESS (confidence: low), +0x0c
    unsigned int m_uiStates;     // src: GUESS (confidence: low), +0x10
    int m_ai14[3];  // src: GUESS (confidence: low)
    Listener_007820c0 m_kListener;  // src: GUESS (confidence: low), +0x20
    Channel_007820c0 m_kChannel;    // src: GUESS (confidence: low), +0x3c
    bool m_b84;  // src: GUESS (confidence: low)
    bool m_b85;  // src: GUESS (confidence: low)
    bool m_b86;  // src: GUESS (confidence: low)
    bool m_b87;  // src: GUESS (confidence: low)
    char m_ac88[0x18];  // src: GUESS (confidence: low)
    Watch_007820c0* m_pkWatches;  // src: GUESS (confidence: low), +0xa0
    unsigned int m_uiWatches;     // src: GUESS (confidence: low), +0xa4
    int m_aia8[3];  // src: GUESS (confidence: low)
    NodeList_007820c0 m_kList;  // src: GUESS (confidence: low)
    char m_ac0c8[0x814];  // src: GUESS (confidence: low)
    Packet_007820c0 m_kPacket;    // src: GUESS (confidence: low), +0x8dc
};

void Connection_0077cf80::OnUpdate(int iTime)
{
    Socket_0042e210* pkSocket = m_kListener.m_pkSocket;
    if (pkSocket == 0)
        return;
    if (m_kChannel.IsConnected() && m_kChannel.Peek(0, 0) != -1)
    {
        m_b84 = true;
        m_b85 = true;
        m_b86 = true;
        if (!m_kChannel.Flush_0042eae0())
        {
            if (m_kChannel.m_iUnsent != 0)
            {
                m_kChannel.m_uiSkipped = 0;
                return;
            }
            ++m_kChannel.m_uiSkipped;
            if (m_kChannel.m_uiSkipped > 25)
                m_kChannel.m_uiSkipped = 0;
            return;
        }
        Receive_00781fa0();
        Lock_0086a060();
        const unsigned int uiStates = m_uiStates;
        for (unsigned int ui = 0; ui < uiStates; ++ui)
        {
            const LuaObject& kState = m_pkStates[ui];
            for (Iterator_007820c0 it = kState.begin_007820c0(); it != kState.end_007820c0(); ++it)
            {
                if (it.m_kKey.GetType_0086aee0() == 3)
                {
                    ErrorText_007820c0 kError;
                    ScopedHandler_007820c0 kHandler(Handler_007820c0(&kError, &ErrorText_007820c0::Add));
                    LuaObject kQuery(it.m_kValue);
                    LuaObject kFunction = Item_007820c0(&kQuery, 1).GetValue();
                    LuaObject kResult = kFunction.Call();
                    if (kError.m_bSet)
                        SendText_0077d0a0(it.m_kKey.ToUnsigned_006dc0f0(), kError.m_acText, true);
                    else if (!(kResult == GetValue_007820c0(kQuery.GetItem_007820c0(2))))
                    {
                        LuaObject kText = kResult.ToText_0086b680();
                        const char* szText = kText.ToString();
                        SendText_0077d0a0(it.m_kKey.ToUnsigned_006dc0f0(), szText, false);
                        Assign_007820c0(kQuery.GetItem_007820c0(2), Copy_007820c0(kResult));
                    }
                }
            }
        }
        Unlock_0086a070();
        for (NodeList_007820c0::Iterator itNode = m_kList.begin(); itNode.m_uiNode != 0xfffffff; m_kList.Step(itNode.m_uiNode))
        {
            const Entry_007820c0& kEntry = *itNode;
            if (kEntry.m_uiWatch < m_uiWatches)
            {
                const Watch_007820c0& kWatch = m_pkWatches[kEntry.m_uiWatch];
                SendInline(kEntry.m_iType, kWatch.m_kGetter.Get().c_str());
            }
        }
    }
    else
    {
        m_b84 = false;
        if (!m_b85)
        {
            if (m_kChannel.m_fWaiting > 0.25f)
            {
                m_kChannel.Accept_0042e700(pkSocket, 0x200);
                m_kChannel.m_fWaiting = 0.0f;
            }
            else
                m_kChannel.m_fWaiting += ((const Time_007820c0*)iTime)->m_fPassed;
        }
        else
        {
            unsigned int uiPort;
            const Address_0042e0f0 kAddress = pkSocket->GetRemoteAddress((unsigned short*)&uiPort);
            m_kListener.Listen(kAddress, uiPort, 0x7fffffff);
            ((Socket_007e5630*)pkSocket)->SetBlocking(false);
            m_kChannel.Clear_0042ebb0();
            m_b85 = false;
            m_b87 = false;
        }
    }
}
