// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// The tool tips' manager remembers the Lua tables of the controls that a plain tool tip is made of.

// src: GUESS (confidence: low)
class ElemMap_00678d90
{
public:
    // src: GUESS (confidence: low) [0x00678d90]
    unsigned int& Get(const unsigned int& uiKey);
    int m_ai[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaObject_0067b990;
// src: GUESS (confidence: low)
class LuaObject_0067ba40;
// src: GUESS (confidence: low)
class LuaObject_0067baf0;
// src: GUESS (confidence: low)
class ToolTipManager
{
public:
    // src: GUESS (confidence: low) [0x0067bf20]
    void RegisterBasicControls(LuaObject_0067b990* pkFirst, LuaObject_0067b990* pkSecond, LuaObject_0067ba40* pkThird,
                               LuaObject_0067baf0* pkFourth);

    char m_ac000[0x594];  // src: GUESS (confidence: low)
    ElemMap_00678d90 m_kControls;  // src: GUESS (confidence: low), +0x594
    LuaObject_0067b990* m_pkFirst;  // src: GUESS (confidence: low), +0x5a8
    LuaObject_0067b990* m_pkSecond;  // src: GUESS (confidence: low), +0x5ac
    LuaObject_0067ba40* m_pkThird;  // src: GUESS (confidence: low), +0x5b0
    LuaObject_0067baf0* m_pkFourth;  // src: GUESS (confidence: low), +0x5b4
    int m_i5b8;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low), +0x5bc
};
// src: GUESS (confidence: low) [0x0067bf20]
void ToolTipManager::RegisterBasicControls(LuaObject_0067b990* pkFirst, LuaObject_0067b990* pkSecond,
                                           LuaObject_0067ba40* pkThird, LuaObject_0067baf0* pkFourth)
{
    m_pkFirst = pkFirst;
    m_pkSecond = pkSecond;
    m_pkThird = pkThird;
    m_pkFourth = pkFourth;
    m_uiFlags |= 2;
    m_kControls.Get(0) = (unsigned int)m_pkFourth;
}
