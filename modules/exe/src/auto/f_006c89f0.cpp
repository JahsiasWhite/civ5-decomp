// Functions that lead only through tables: each passes its values on to a function that does the work.

// src: GUESS (confidence: low) [0x007d1260]
bool SlotFlag_007d1260(int iValue);
// src: GUESS (confidence: low) [0x007d1230]
bool SlotMatches_007d1230(int iValue);
// src: GUESS (confidence: low) [0x007d1b00]
bool NetSlotMatches_007d1b00(int iValue);
// src: GUESS (confidence: low) [0x004acc40]
bool AddGame_004acc40(int iValue);
// src: GUESS (confidence: low)
class Object_00845fe0;
// src: GUESS (confidence: low)
class XmlDocument_00845fe0;
// src: GUESS (confidence: low)
class TriggerSystems_00845fe0
{
public:
    // src: GUESS (confidence: low) [0x00845fe0]
    Object_00845fe0* Load(const XmlDocument_00845fe0& kDocument, const char* szName);
    // src: GUESS (confidence: low) [0x008462c0]
    Object_00845fe0* LoadFrom_008462c0(const XmlDocument_00845fe0* pkDocument, int iValue2, const char* szName,
                                       int iValue4);
};
// src: GUESS (confidence: low)
class Object_00846ff0;
// src: GUESS (confidence: low)
class XmlDocument_00846ff0;
// src: GUESS (confidence: low)
class StateMachines_00846ff0
{
public:
    // src: GUESS (confidence: low) [0x00846ff0]
    Object_00846ff0* Load(const XmlDocument_00846ff0& kDocument, const char* szName);
    // src: GUESS (confidence: low) [0x00847330]
    Object_00846ff0* LoadFrom_00847330(const XmlDocument_00846ff0* pkDocument, int iValue2, const char* szName,
                                       int iValue4);
};
// src: GUESS (confidence: low)
struct TimelineSet_0084c3a0;
// src: GUESS (confidence: low)
class XmlDocument_0084c3a0;
// src: GUESS (confidence: low)
class TimelineSetManager_0084c3a0
{
public:
    // src: GUESS (confidence: low) [0x0084c3a0]
    TimelineSet_0084c3a0* Load(const XmlDocument_0084c3a0& kDocument, int iName);
    // src: GUESS (confidence: low) [0x0084ca80]
    TimelineSet_0084c3a0* LoadFrom_0084ca80(const XmlDocument_0084c3a0* pkDocument, int iValue2, int iName,
                                            int iValue4);
};
// src: GUESS (confidence: low)
struct Output_0087ba00;
// src: GUESS (confidence: low)
struct Input_0087ba00;
// src: GUESS (confidence: low) [0x0087ba00]
bool Convert_0087ba00(Input_0087ba00* pkObject, int iValue, Output_0087ba00* pkOutput);
// src: GUESS (confidence: low)
class AudioManager_00879060;
// src: GUESS (confidence: low) [0x00879060]
bool LoadScripts_00879060(AudioManager_00879060* pkObject, const char* szName, int iLength);
// src: GUESS (confidence: low)
struct Output_008791f0;
// src: GUESS (confidence: low)
struct Input_008791f0;
// src: GUESS (confidence: low) [0x008791f0]
bool Convert_008791f0(Input_008791f0* pkObject, int iValue, Output_008791f0* pkOutput);
// src: GUESS (confidence: low)
struct Output_00879360;
// src: GUESS (confidence: low)
struct Input_00879360;
// src: GUESS (confidence: low) [0x00879360]
bool Convert_00879360(Input_00879360* pkObject, int iValue, Output_00879360* pkOutput);
// src: GUESS (confidence: low) [0x00888bf0]
int MSS_AIL_set_room_type(void* pDriver, void* pValue);
// src: GUESS (confidence: low)
struct Vec3_00888a40;
// src: GUESS (confidence: low) [0x00888a40]
void SetListener3DPosition_00888a40(void* pDriver, const Vec3_00888a40* pkPosition);
// src: GUESS (confidence: low) [0x0085b020]
void LuaNoOp_0085b020(void* pState, char* szText);

// src: GUESS (confidence: low)
struct Object_006c89f0
{
    // src: GUESS (confidence: low) [0x006c89f0]
    bool Test(int iValue);
};
bool Object_006c89f0::Test(int iValue)
{
    return SlotFlag_007d1260(iValue);
}
// src: GUESS (confidence: low)
struct Object_006c8a00
{
    // src: GUESS (confidence: low) [0x006c8a00]
    bool Test(int iValue);
};
bool Object_006c8a00::Test(int iValue)
{
    return SlotMatches_007d1230(iValue);
}
// src: GUESS (confidence: low)
struct Object_006c8a20
{
    // src: GUESS (confidence: low) [0x006c8a20]
    bool Test(int iValue);
};
bool Object_006c8a20::Test(int iValue)
{
    return NetSlotMatches_007d1b00(iValue);
}
// src: GUESS (confidence: low)
struct Object_006c8df0
{
    // src: GUESS (confidence: low) [0x006c8df0]
    bool Test(int iValue);
};
bool Object_006c8df0::Test(int iValue)
{
    return AddGame_004acc40(iValue);
}
Object_00845fe0* TriggerSystems_00845fe0::LoadFrom_008462c0(const XmlDocument_00845fe0* pkDocument, int,
                                                            const char* szName, int)
{
    if (!pkDocument)
        return 0;
    return Load(*pkDocument, szName);
}
Object_00846ff0* StateMachines_00846ff0::LoadFrom_00847330(const XmlDocument_00846ff0* pkDocument, int,
                                                           const char* szName, int)
{
    if (!pkDocument)
        return 0;
    return Load(*pkDocument, szName);
}
TimelineSet_0084c3a0* TimelineSetManager_0084c3a0::LoadFrom_0084ca80(const XmlDocument_0084c3a0* pkDocument, int,
                                                                     int iName, int)
{
    if (!pkDocument)
        return 0;
    return Load(*pkDocument, iName);
}
// src: GUESS (confidence: low)
struct Input_0087ba00
{
    // src: GUESS (confidence: low) [0x0086c740]
    bool Convert_0086c740(int iValue, Output_0087ba00* pkOutput);
};
bool Input_0087ba00::Convert_0086c740(int iValue, Output_0087ba00* pkOutput)
{
    return Convert_0087ba00(this, iValue, pkOutput) ? true : false;
}
// src: GUESS (confidence: low)
class AudioManager_00879060
{
public:
    // src: GUESS (confidence: low) [0x0086c760]
    bool LoadScripts_0086c760(const char* szName, int iLength);
};
bool AudioManager_00879060::LoadScripts_0086c760(const char* szName, int iLength)
{
    return LoadScripts_00879060(this, szName, iLength) ? true : false;
}
// src: GUESS (confidence: low)
struct Input_008791f0
{
    // src: GUESS (confidence: low) [0x0086c780]
    bool Convert_0086c780(int iValue, Output_008791f0* pkOutput);
};
bool Input_008791f0::Convert_0086c780(int iValue, Output_008791f0* pkOutput)
{
    return Convert_008791f0(this, iValue, pkOutput) ? true : false;
}
// src: GUESS (confidence: low)
struct Input_00879360
{
    // src: GUESS (confidence: low) [0x0086c7a0]
    bool Convert_0086c7a0(int iValue, Output_00879360* pkOutput);
};
bool Input_00879360::Convert_0086c7a0(int iValue, Output_00879360* pkOutput)
{
    return Convert_00879360(this, iValue, pkOutput) ? true : false;
}
// src: GUESS (confidence: low)
struct Object_00886170
{
    // src: GUESS (confidence: low) [0x00886170]
    bool Set(void* pValue);

    char m_ac00[0x38];  // src: GUESS (confidence: low)
    void* m_pDriver;    // src: GUESS (confidence: low)
};
bool Object_00886170::Set(void* pValue)
{
    MSS_AIL_set_room_type(m_pDriver, pValue);
    return true;
}
// src: GUESS (confidence: low)
struct Object_00886190
{
    // src: GUESS (confidence: low) [0x00886190]
    bool Set(const Vec3_00888a40* pValue);

    char m_ac00[0x38];  // src: GUESS (confidence: low)
    void* m_pDriver;    // src: GUESS (confidence: low)
};
bool Object_00886190::Set(const Vec3_00888a40* pValue)
{
    SetListener3DPosition_00888a40(m_pDriver, pValue);
    return true;
}
// src: GUESS (confidence: low)
struct Object_008861b0
{
    // src: GUESS (confidence: low) [0x008861b0]
    bool Set(char* pValue);

    char m_ac00[0x38];  // src: GUESS (confidence: low)
    void* m_pDriver;    // src: GUESS (confidence: low)
};
bool Object_008861b0::Set(char* pValue)
{
    LuaNoOp_0085b020(m_pDriver, pValue);
    return true;
}
