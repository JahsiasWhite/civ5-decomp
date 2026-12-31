// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// Which interfaces the screen of a running game has.
// src: GUESS (confidence: low)
struct _GUID
{
    unsigned long Data1;  // src: GUESS (confidence: low)
    unsigned short Data2;  // src: GUESS (confidence: low)
    unsigned short Data3;  // src: GUESS (confidence: low)
    unsigned char Data4[8];  // src: GUESS (confidence: low)
};
// src: SDK [0x00627370]
extern "C" int IsEqualGUID(const _GUID& kA, const _GUID& kB);
// src: GUESS (confidence: low) [0x0096ef70]
extern const _GUID g_kID_0096ef70;
// src: GUESS (confidence: low) [0x0096ef90]
extern const _GUID g_kID_0096ef90;
// src: GUESS (confidence: low) [0x0096efa0]
extern const _GUID g_kID_0096efa0;
// src: GUESS (confidence: low)
__forceinline _GUID CopyID_00665b20(const _GUID& kID)
{
    return kID;
}
// src: GUESS (confidence: low)
class ScreenBase_00665b20
{
public:
    // src: GUESS (confidence: low)
    virtual void Func000();
};
// src: GUESS (confidence: low)
class ScreenInterface_00665b20
{
public:
    // src: GUESS (confidence: low)
    virtual void* __stdcall QueryInterface(_GUID kID);
};
// src: GUESS (confidence: low)
class Screen_00665b20 : public ScreenBase_00665b20, public ScreenInterface_00665b20
{
public:
    // src: GUESS (confidence: low) [0x00665b20]
    virtual void* __stdcall QueryInterface(_GUID kID);
    int m_i08;  // src: GUESS (confidence: low)
    int m_iReferences;  // src: GUESS (confidence: low), +0x0c
};
// src: GUESS (confidence: low) [0x00665b20]
void* __stdcall Screen_00665b20::QueryInterface(_GUID kID)
{
    if (IsEqualGUID(kID, CopyID_00665b20(g_kID_0096ef70)) || IsEqualGUID(kID, CopyID_00665b20(g_kID_0096ef90)) ||
        IsEqualGUID(kID, CopyID_00665b20(g_kID_0096efa0)))
    {
        Screen_00665b20* pkThis = this;
        ++pkThis->m_iReferences;
        return pkThis;
    }
    return 0;
}
