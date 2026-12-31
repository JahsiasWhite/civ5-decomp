// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// Lua function that lists the ids of all installed packages.
#include <string.h>
#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x004af290]
void Format_007747f0(char* szBuffer, const char* szFormat, ...);
// src: GUESS (confidence: low)
struct Guid_004acc40
{
    // src: LIB (Windows GUID)
    unsigned long Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
};
// src: GUESS (confidence: low)
struct GuidNode_006e3310
{
    // src: GUESS (confidence: low)
    GuidNode_006e3310* m_pNext;
    // src: GUESS (confidence: low)
    GuidNode_006e3310* m_pPrevious;
    // src: GUESS (confidence: low)
    Guid_004acc40 m_kGuid;
};
// src: GUESS (confidence: low)
class KeyList_007b5530
{
public:
    // src: GUESS (confidence: low) [0x006237d0]
    KeyList_007b5530();
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    GuidNode_006e3310* m_pHead;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
};
// src: GUESS (confidence: low)
class GuidList_006e3310 : public KeyList_007b5530
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~GuidList_006e3310()
    {
        GuidNode_006e3310* pNode = m_pHead->m_pNext;
        m_pHead->m_pNext = m_pHead;
        m_pHead->m_pPrevious = m_pHead;
        m_uiSize = 0;
        while (pNode != m_pHead)
        {
            GuidNode_006e3310* pNext = pNode->m_pNext;
            FStringFree(pNode);
            pNode = pNext;
        }
        FStringFree(m_pHead);
    }
};
// src: GUESS (confidence: low)
class GuidList_00623970;
// src: GUESS (confidence: low) [0x00623970]
bool AddMatchingGuids_00623970(GuidList_00623970& kGuids, unsigned int uiFlags, int iUnknown);

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x00986b98]
extern const char g_sz08X04X04X02X02X02X02X02X_00986b98[];

// "GetAllPackageIDs"; src: EXE [0x006e3310]
int l_GetAllPackageIDs_00579bc0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    GuidList_006e3310 kGuids;
    AddMatchingGuids_00623970((GuidList_00623970&)kGuids, 5, -1);
    int i = 1;
    for (GuidNode_006e3310* p = kGuids.m_pHead->m_pNext; p != kGuids.m_pHead; p = p->m_pNext)
    {
        Guid_004acc40 kGuid = p->m_kGuid;
        char acGuid[64] = "";
        Format_007747f0(acGuid, g_sz08X04X04X02X02X02X02X02X_00986b98, kGuid.Data1, kGuid.Data2, kGuid.Data3,
            kGuid.Data4[0], kGuid.Data4[1], kGuid.Data4[2], kGuid.Data4[3], kGuid.Data4[4], kGuid.Data4[5],
            kGuid.Data4[6], kGuid.Data4[7]);
        lua_pushstring(L, acGuid);
        lua_rawseti(L, -2, i);
        ++i;
    }
    return 1;
}
