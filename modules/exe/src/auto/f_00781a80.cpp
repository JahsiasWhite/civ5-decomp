// c5d-cflags: -/EHsc -/GL
// Carries out one request of the tuner program: the word before the first colon says what it wants, and most requests name the
// Lua state they are for next. The answer goes back with the number the request came with.
#include <stdlib.h>
#include <string.h>

// src: LIB (Lua 5.1)
struct lua_State;
// src: GUESS (confidence: low)
struct TextBuffer_0077e300
{
    // src: GUESS (confidence: low)
    __forceinline void Reset(int iKind) { m_iLength = 0; m_iKind = iKind; }

    int m_iLength;       // src: GUESS (confidence: low)
    int m_iKind;         // src: GUESS (confidence: low)
    char m_acText[1];    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NamedList_0077deb0
{
public:
    // src: GUESS (confidence: low) [0x0077e300]
    void Write_0077e300(TextBuffer_0077e300* pkBuffer);
};
// src: GUESS (confidence: low)
class TrackerWriter_0077d4e0
{
public:
    // src: GUESS (confidence: low) [0x0077d140]
    void WriteHeader();
    // src: GUESS (confidence: low) [0x0077d4e0]
    void WriteTrackerList();
};
// src: GUESS (confidence: low)
class Browser_00780380
{
public:
    // src: GUESS (confidence: low) [0x00780380]
    void OnRequest(const char* szRequest);
};
// src: GUESS (confidence: low)
class Control_00781a20
{
public:
    // src: GUESS (confidence: low) [0x00781a20]
    void AddValue(const char* szName);
};
// src: GUESS (confidence: low)
class Answer_0077d2d0
{
public:
    // src: GUESS (confidence: low) [0x0077d2d0]
    void Run(lua_State* L, const char* szCommand);
};
// src: GUESS (confidence: low)
class LuaRef_009052f0
{
public:
    // src: GUESS (confidence: low) [0x0086b150]
    void ClearIndex(int iIndex);
};
// src: GUESS (confidence: low)
class LuaObject : public LuaRef_009052f0
{
};
// src: GUESS (confidence: low)
class Object_0077e3f0
{
public:
    // src: GUESS (confidence: low) [0x00780eb0]
    void Query(lua_State* L, char* szText);
    // src: GUESS (confidence: low) [0x00781320]
    void SetQuery(lua_State* L, const char* szName);
    // src: GUESS (confidence: low) [0x00781670]
    void ListFields_00781670(lua_State* L, const char* szName);
    // src: GUESS (confidence: low) [0x007805d0]
    LuaObject* GetTable(lua_State* L);
};
// src: GUESS (confidence: low)
class Tuner_0077df20
{
public:
    // src: GUESS (confidence: low) [0x0077df20]
    void ListTexts(lua_State* L, const char* szName);
};
// src: GUESS (confidence: low)
class Tuner_0077fd80
{
public:
    // src: GUESS (confidence: low) [0x0077fd80]
    void ListTexts(lua_State* L, const char* szName);
};
// src: GUESS (confidence: low) [0x0086a060]
void RunObject_0086a060();
// src: GUESS (confidence: low) [0x0086a070]
void Unlock_0086a070();

// src: GUESS (confidence: low)
class Socket_00781fa0
{
public:
    virtual void Func000();
    virtual void Func004();
    virtual void Func008();
    virtual void Func00c();
    virtual int Send(const void* pvFrom, int iSize);
    int m_ai04[0x11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct State_00781a80
{
    char m_acName[0x100];  // src: GUESS (confidence: low)
    lua_State* m_L;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Connection_00781fa0
{
public:
    // src: GUESS (confidence: low) [0x00781a80]
    void OnMessage(const char* szMessage);
    // src: GUESS (confidence: low) [0x00780570]
    void StopTracker_00780570(const char* szName);
    // src: GUESS (confidence: low) [0x0077f450]
    void WriteHelp_0077f450(lua_State* L, const char* szName);
    // src: GUESS (confidence: low) [0x0077fb90]
    void WriteHelp_0077fb90(lua_State* L, const char* szName);
    // src: GUESS (confidence: low) [0x0077f130]
    void ListSelected_0077f130(lua_State* L, const char* szName);

    State_00781a80* m_pkStates;     // src: GUESS (confidence: low)
    unsigned int m_uiStates;        // src: GUESS (confidence: low)
    int m_ai08[0xd];                // src: GUESS (confidence: low)
    Socket_00781fa0 m_kSocket;      // src: GUESS (confidence: low)
    char m_ac84[0x48];              // src: GUESS (confidence: low)
    int m_iSize;                    // src: GUESS (confidence: low)
    int m_iKind;                    // src: GUESS (confidence: low)
    char m_acMessage[0x800];        // src: GUESS (confidence: low)
    int m_iLeft;                    // src: GUESS (confidence: low)
    char* m_pcNext;                 // src: GUESS (confidence: low)
    TextBuffer_0077e300 m_kBuffer;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00781a80]
void Connection_00781fa0::OnMessage(const char* szMessage)
{
    m_kBuffer.Reset(m_iKind);
    char* szColon = strchr((char*)szMessage, ':');
    if (szColon != 0)
    {
        char* szRest = szColon + 1;
        *szColon = 0;
        if (strcmp(szMessage, "LSQ") == 0)
            ((NamedList_0077deb0*)this)->Write_0077e300(&m_kBuffer);
        else if (strcmp(szMessage, "APP") == 0)
            ((TrackerWriter_0077d4e0*)this)->WriteHeader();
        else if (strcmp(szMessage, "CLOSE") == 0)
            m_kSocket.Func00c();
        else if (strcmp(szMessage, "TREE") == 0)
            ((Browser_00780380*)this)->OnRequest(szRest);
        else if (strcmp(szMessage, "STRACKERS") == 0)
            ((TrackerWriter_0077d4e0*)this)->WriteTrackerList();
        else if (strcmp(szMessage, "START_TRACKER") == 0)
            ((Control_00781a20*)this)->AddValue(szRest);
        else if (strcmp(szMessage, "STOP_TRACKER") == 0)
            StopTracker_00780570(szRest);
        else
        {
            lua_State* L = 0;
            char* szEnd = strchr(szRest, ':');
            if (szEnd != 0)
            {
                *szEnd = 0;
                const unsigned int uiState = atoi(szRest);
                szRest = szEnd + 1;
                if (uiState < m_uiStates)
                    L = m_pkStates[uiState].m_L;
            }
            if (strcmp(szMessage, "CMD") == 0)
                ((Answer_0077d2d0*)this)->Run(L, szRest);
            else if (strcmp(szMessage, "HELP") == 0)
                WriteHelp_0077f450(L, szRest);
            else if (strcmp(szMessage, "HELPT") == 0)
                WriteHelp_0077fb90(L, szRest);
            else if (strcmp(szMessage, "VAL") == 0)
                ((Object_0077e3f0*)this)->Query(L, szRest);
            else if (strcmp(szMessage, "QRY") == 0)
                ((Object_0077e3f0*)this)->SetQuery(L, szRest);
            else if (strcmp(szMessage, "KILLQRY") == 0)
            {
                if (L != 0)
                {
                    RunObject_0086a060();
                    LuaObject* pkTable = ((Object_0077e3f0*)this)->GetTable(L);
                    pkTable->ClearIndex(m_kBuffer.m_iKind);
                    Unlock_0086a070();
                }
            }
            else if (strcmp(szMessage, "TABLE") == 0)
                ((Object_0077e3f0*)this)->ListFields_00781670(L, szRest);
            else if (strcmp(szMessage, "LIST") == 0)
                ((Tuner_0077df20*)this)->ListTexts(L, szRest);
            else if (strcmp(szMessage, "LISTSEL") == 0)
                ListSelected_0077f130(L, szRest);
            else if (strcmp(szMessage, "MLIST") == 0)
                ((Tuner_0077fd80*)this)->ListTexts(L, szRest);
        }
    }
    m_kSocket.Send(&m_kBuffer, m_kBuffer.m_iLength + 8);
}
