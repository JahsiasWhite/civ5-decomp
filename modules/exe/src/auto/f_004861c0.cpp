// c5d-cflags: -/EHsc -/GL
// Small functions of FireWorks' streams, type register and XML-driven influences ("time", "duration", "invert"), most
// of them called only through tables.
#include <stdlib.h>
#include <string.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// FireWorks' free: small blocks go back to its own allocator.
// src: GUESS (confidence: low)
inline void FireFree_0047a4d0(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// A handle on an XML element; only its destructor is here.
// src: GUESS (confidence: low)
class XmlNode_0047a4d0
{
public:
    // src: GUESS (confidence: low)
    virtual ~XmlNode_0047a4d0() {}
};

// A stream that lies in memory.
// src: GUESS (confidence: low)
struct MemoryStream_0047e7a0
{

    int m_ai00[3];  // src: GUESS (confidence: low)
    int m_i0c;      // src: GUESS (confidence: low)
    int m_i10;      // src: GUESS (confidence: low)
    char* m_pcData; // src: GUESS (confidence: low)
    char* m_pcRead; // src: GUESS (confidence: low)
    char* m_pcEnd;  // src: GUESS (confidence: low)
};

// Four numbers, or four pointers, all 0 at first.
// src: GUESS (confidence: low)
struct Vector4_0047f390
{
    // src: GUESS (confidence: low) [0x0047f390]
    Vector4_0047f390();

    int m_i00; // src: GUESS (confidence: low)
    int m_i04; // src: GUESS (confidence: low)
    int m_i08; // src: GUESS (confidence: low)
    int m_i0c; // src: GUESS (confidence: low)
};

Vector4_0047f390::Vector4_0047f390() : m_i00(0), m_i04(0), m_i08(0), m_i0c(0)
{
}

// The stream behind another one.
// src: GUESS (confidence: low)
struct Stream_00484ea0
{
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11();
    virtual void Skip(int iBytes, int iFrom);  // src: GUESS (confidence: low)
    virtual void Rewind();                    // src: GUESS (confidence: low)
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19();
    virtual void Flush();  // src: GUESS (confidence: low)
};

// Passes everything on to it.
// src: GUESS (confidence: low)
struct Wrapper_00484ea0
{

    int m_ai00[3];               // src: GUESS (confidence: low)
    int m_iPosition;             // src: GUESS (confidence: low)
    int m_iRead;                 // src: GUESS (confidence: low)
    Stream_00484ea0* m_pkStream; // src: GUESS (confidence: low)
};

// The type register's entries (StaticLink_00b897ec.h); here only their addresses are passed on.
// src: GUESS (confidence: low)
template <class T> struct StaticRef_00b897ec;

// src: GUESS (confidence: low)
class Registered_004861d0;
// src: GUESS (confidence: low) [0x004861d0]
StaticRef_00b897ec<Registered_004861d0>* GetInstance_004861d0();
// src: GUESS (confidence: low)
struct Typed_004861c0
{
    // src: GUESS (confidence: low) [0x004861c0]
    StaticRef_00b897ec<Registered_004861d0>* GetType();
};

StaticRef_00b897ec<Registered_004861d0>* Typed_004861c0::GetType()
{
    return GetInstance_004861d0();
}

// src: GUESS (confidence: low)
class Registered_00486270;
// src: GUESS (confidence: low) [0x00486270]
StaticRef_00b897ec<Registered_00486270>* GetInstance_00486270();
// src: GUESS (confidence: low)
struct Typed_00486260
{
    // src: GUESS (confidence: low) [0x00486260]
    StaticRef_00b897ec<Registered_00486270>* GetType();
};

StaticRef_00b897ec<Registered_00486270>* Typed_00486260::GetType()
{
    return GetInstance_00486270();
}

// src: GUESS (confidence: low)
class Registered_00486330;
// src: GUESS (confidence: low) [0x00486330]
StaticRef_00b897ec<Registered_00486330>* GetInstance_00486330();
// src: GUESS (confidence: low)
struct Typed_00486300
{
    // src: GUESS (confidence: low) [0x00486300]
    StaticRef_00b897ec<Registered_00486330>* GetType();
};

StaticRef_00b897ec<Registered_00486330>* Typed_00486300::GetType()
{
    return GetInstance_00486330();
}

// src: GUESS (confidence: low)
class Registered_0048b750;
// src: GUESS (confidence: low) [0x0048b750]
StaticRef_00b897ec<Registered_0048b750>* GetInstance_0048b750();
// src: GUESS (confidence: low)
struct Typed_0048b740
{
    // src: GUESS (confidence: low) [0x0048b740]
    StaticRef_00b897ec<Registered_0048b750>* GetType();
};

StaticRef_00b897ec<Registered_0048b750>* Typed_0048b740::GetType()
{
    return GetInstance_0048b750();
}

// src: GUESS (confidence: low)
class Registered_0048c6e0;
// src: GUESS (confidence: low) [0x0048c6e0]
StaticRef_00b897ec<Registered_0048c6e0>* GetInstance_0048c6e0();
// src: GUESS (confidence: low)
struct Typed_0048c6d0
{
    // src: GUESS (confidence: low) [0x0048c6d0]
    StaticRef_00b897ec<Registered_0048c6e0>* GetType();
};

StaticRef_00b897ec<Registered_0048c6e0>* Typed_0048c6d0::GetType()
{
    return GetInstance_0048c6e0();
}

// src: GUESS (confidence: low)
class Registered_0048c780;
// src: GUESS (confidence: low) [0x0048c780]
StaticRef_00b897ec<Registered_0048c780>* GetInstance_0048c780();
// src: GUESS (confidence: low)
struct Typed_0048c770
{
    // src: GUESS (confidence: low) [0x0048c770]
    StaticRef_00b897ec<Registered_0048c780>* GetType();
};

StaticRef_00b897ec<Registered_0048c780>* Typed_0048c770::GetType()
{
    return GetInstance_0048c780();
}

// src: GUESS (confidence: low)
class Registered_0048cad0;
// src: GUESS (confidence: low) [0x0048cad0]
StaticRef_00b897ec<Registered_0048cad0>* GetInstance_0048cad0();
// src: GUESS (confidence: low)
struct Typed_0048cac0
{
    // src: GUESS (confidence: low) [0x0048cac0]
    StaticRef_00b897ec<Registered_0048cad0>* GetType();
};

StaticRef_00b897ec<Registered_0048cad0>* Typed_0048cac0::GetType()
{
    return GetInstance_0048cad0();
}

// src: GUESS (confidence: low)
class Registered_0048d060;
// src: GUESS (confidence: low) [0x0048d060]
StaticRef_00b897ec<Registered_0048d060>* GetInstance_0048d060();
// src: GUESS (confidence: low)
struct Typed_0048d050
{
    // src: GUESS (confidence: low) [0x0048d050]
    StaticRef_00b897ec<Registered_0048d060>* GetType();
};

StaticRef_00b897ec<Registered_0048d060>* Typed_0048d050::GetType()
{
    return GetInstance_0048d060();
}

// src: GUESS (confidence: low)
class Registered_0048d150;
// src: GUESS (confidence: low) [0x0048d150]
StaticRef_00b897ec<Registered_0048d150>* GetInstance_0048d150();
// src: GUESS (confidence: low)
struct Typed_0048d140
{
    // src: GUESS (confidence: low) [0x0048d140]
    StaticRef_00b897ec<Registered_0048d150>* GetType();
};

StaticRef_00b897ec<Registered_0048d150>* Typed_0048d140::GetType()
{
    return GetInstance_0048d150();
}

// One of the interfaces; only its destructor is here.
// src: GUESS (confidence: low)
class InterfaceB_00486130
{
public:
    // src: GUESS (confidence: low)
    virtual ~InterfaceB_00486130() {}
};

// One of the interfaces; only its destructor is here.
// src: GUESS (confidence: low)
class InterfaceC_00486230
{
public:
    // src: GUESS (confidence: low)
    virtual ~InterfaceC_00486230() {}
};

// One of the interfaces; only its destructor is here.
// src: GUESS (confidence: low)
class InterfaceD_004862d0
{
public:
    // src: GUESS (confidence: low)
    virtual ~InterfaceD_004862d0() {}
};

// One of the interfaces; only its destructor is here.
// src: GUESS (confidence: low)
class InterfaceA_0048b7f0
{
public:
    // src: GUESS (confidence: low)
    virtual ~InterfaceA_0048b7f0() {}
};

// One of the interfaces; only its destructor is here.
// src: GUESS (confidence: low)
class Class_00489780
{
public:
    // src: GUESS (confidence: low)
    virtual ~Class_00489780() {}
};

// One of the interfaces; only its destructor is here.
// src: GUESS (confidence: low)
class Base_0048b190
{
public:
    // src: GUESS (confidence: low)
    virtual ~Base_0048b190() {}
};

// One of the interfaces; only its destructor is here.
// src: GUESS (confidence: low)
class NetEvent_0048c6a0
{
public:
    // src: GUESS (confidence: low)
    virtual ~NetEvent_0048c6a0() {}
};

// One of the interfaces; only its destructor is here.
// src: GUESS (confidence: low)
class InterfaceC_0048c740
{
public:
    // src: GUESS (confidence: low)
    virtual ~InterfaceC_0048c740() {}
};

// One of the interfaces; only its destructor is here.
// src: GUESS (confidence: low)
class ID_0048cb30
{
public:
    // src: GUESS (confidence: low)
    virtual ~ID_0048cb30() {}
};

// A handle on an XML element: numbers are read from its attributes and written to them.
// src: GUESS (confidence: low)
class XmlNode_004865e0
{
public:
    // src: GUESS (confidence: low) [0x004865e0]
    bool ReadAttribute(float* pOut, const char* szName, unsigned int uiNameSize) const;
};
// src: GUESS (confidence: low)
class XmlNode_004134d0
{
public:
    // src: GUESS (confidence: low) [0x004134d0]
    bool ReadAttribute(int* pOut, const char* szName, unsigned int uiNameSize) const;
};
// src: GUESS (confidence: low)
class XmlNode_00486670
{
public:
    // src: GUESS (confidence: low) [0x00486670]
    bool SetAttribute(const char* szName, unsigned int uiNameSize, float fValue);
    // src: GUESS (confidence: low) [0x00486760]
    bool SetAttribute(const char* szName, unsigned int uiNameSize, int iValue);
};
// src: GUESS (confidence: low)
class XmlElementRef_00479720
{
public:
    // src: GUESS (confidence: low) [0x0047b450]
    bool AddAttribute(const char* szName, unsigned int uiNameSize, const char* szValue);
};

// The names of the XML attributes; each reader and writer has its own copies of them.
extern const char g_szOrder_0048d3f0[];  // src: GUESS (confidence: low) [0x009f66a8] ("order")
extern const char g_szVar_009f66e0[];  // src: EXE [0x009f66e0] ("var")
extern const char g_szValue_009f66e4[];  // src: EXE [0x009f66e4] ("value")
extern const char g_szInvert_009f66fc[];  // src: EXE [0x009f66fc] ("invert")
extern const char g_szValue_009f6704[];  // src: EXE [0x009f6704] ("value")
extern const char g_szValue_009f678c[];  // src: EXE [0x009f678c] ("value")
extern const char g_szMethod_009f6794[];  // src: EXE [0x009f6794] ("method")
extern const char g_szValue_009f67ac[];  // src: EXE [0x009f67ac] ("value")
extern const char g_szPath_009f67b4[];  // src: EXE [0x009f67b4] ("path")
extern const char g_szMethod_009f67bc[];  // src: EXE [0x009f67bc] ("method")
extern const char g_szTime_009f79cc[];  // src: EXE [0x009f79cc] ("time")
extern const char g_szDuration_009f79d4[];  // src: EXE [0x009f79d4] ("duration")
extern const char g_szRepeat_009f79e0[];  // src: EXE [0x009f79e0] ("repeat")
extern const char g_szID_009f79e8[];  // src: EXE [0x009f79e8] ("id")
extern const char g_szTime_009f79ec[];  // src: EXE [0x009f79ec] ("time")
extern const char g_szDuration_009f79f4[];  // src: EXE [0x009f79f4] ("duration")
extern const char g_szRepeat_009f7a00[];  // src: EXE [0x009f7a00] ("repeat")
extern const char g_szID_009f7a08[];  // src: EXE [0x009f7a08] ("id")

// When it starts, how long it lasts and how often it repeats.
// src: GUESS (confidence: low)
struct Timing_00486450
{
    // src: GUESS (confidence: low) [0x00486450]
    float GetFactor();
    // src: GUESS (confidence: low) [0x00486460]
    int GetOwner();
    // src: GUESS (confidence: low) [0x00486490]
    void SetRepeat(int iRepeat);
    // src: GUESS (confidence: low) [0x004865d0]
    void SetOwner(int iOwner);

    int m_ai00[2];     // src: GUESS (confidence: low)
    float m_fTime;     // src: GUESS (confidence: low)
    float m_fDuration; // src: GUESS (confidence: low)
    int m_iRepeat;     // src: GUESS (confidence: low)
    float m_fFactor;   // src: GUESS (confidence: low)
    int m_iOwner;      // src: GUESS (confidence: low)
};

float Timing_00486450::GetFactor()
{
    return m_fFactor;
}

int Timing_00486450::GetOwner()
{
    return m_iOwner;
}

void Timing_00486450::SetRepeat(int iRepeat)
{
    m_iRepeat = iRepeat;
}

void Timing_00486450::SetOwner(int iOwner)
{
    m_iOwner = iOwner;
}

// The same as it is written to files.
// src: GUESS (confidence: low)
struct TimingData_004864a0
{
    // src: GUESS (confidence: low) [0x004864a0]
    void Read(const XmlNode_00486670* pkNode);
    // src: GUESS (confidence: low) [0x00486500]
    void Write(XmlNode_00486670* pkNode);

    int m_i00;         // src: GUESS (confidence: low)
    float m_fTime;     // src: GUESS (confidence: low)
    float m_fDuration; // src: GUESS (confidence: low)
    int m_iRepeat;     // src: GUESS (confidence: low)
    int m_iID;         // src: GUESS (confidence: low)
};

void TimingData_004864a0::Read(const XmlNode_00486670* pkNode)
{
    ((const XmlNode_004865e0*)pkNode)->ReadAttribute(&m_fTime, g_szTime_009f79cc, 4);
    ((const XmlNode_004865e0*)pkNode)->ReadAttribute(&m_fDuration, g_szDuration_009f79d4, 8);
    ((const XmlNode_004134d0*)pkNode)->ReadAttribute(&m_iRepeat, g_szRepeat_009f79e0, 6);
    ((const XmlNode_004134d0*)pkNode)->ReadAttribute(&m_iID, g_szID_009f79e8, 2);
}

void TimingData_004864a0::Write(XmlNode_00486670* pkNode)
{
    pkNode->SetAttribute(g_szTime_009f79ec, 4, m_fTime);
    pkNode->SetAttribute(g_szDuration_009f79f4, 8, m_fDuration);
    pkNode->SetAttribute(g_szRepeat_009f7a00, 6, m_iRepeat);
    pkNode->SetAttribute(g_szID_009f7a08, 2, m_iID);
}

// The file functions of the engine.
// src: GUESS (confidence: low) [0x0046d990]
int DeleteFile_0046d990(const char* szFile);
// src: GUESS (confidence: low) [0x0046db20]
int DeleteFileWide_0046db20(const wchar_t* wszFile);
// src: GUESS (confidence: low) [0x004620b0]
bool FileExists_0087f420(const char* szFile);
// src: GUESS (confidence: low) [0x00462190]
bool FileExists_00462190(const wchar_t* wszFile);
// src: GUESS (confidence: low)
struct FileTime_00462920
{
    // src: GUESS (confidence: low)
    FileTime_00462920() {}

    unsigned int m_uiLow;   // src: GUESS (confidence: low)
    unsigned int m_uiHigh;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00462920]
FileTime_00462920 GetWriteTime_00462920(const char* szFile);
// src: GUESS (confidence: low)
class FileWatcher_00490bf0;
extern FileWatcher_00490bf0* g_pkFileWatcher_060274f0;  // src: GUESS (confidence: low) [0x060274f0]
// src: GUESS (confidence: low)
struct Unk_0046f570
{
    char m_acUnk00[0x89];  // src: GUESS (confidence: low)
    bool m_b89;            // src: GUESS (confidence: low)
};
extern Unk_0046f570* g_pMainOwner_060274e0;  // src: GUESS (confidence: low) [0x060274e0]

// The same as an object.
// src: GUESS (confidence: low)
struct FileSystem_00486a70
{
    // src: GUESS (confidence: low) [0x00486fb0]
    FileWatcher_00490bf0* GetWatcher();
};

FileWatcher_00490bf0* FileSystem_00486a70::GetWatcher()
{
    return g_pkFileWatcher_060274f0;
}

// A download, or a piece of one.
// src: GUESS (confidence: low)
struct Download_004898c0
{
    // src: GUESS (confidence: low) [0x004898d0]
    int GetName();

    int m_ai00[2];    // src: GUESS (confidence: low)
    int m_iState;     // src: GUESS (confidence: low)
    int m_ai0c[70];   // src: GUESS (confidence: low)
    int m_i124;       // src: GUESS (confidence: low)
    int m_ai128[144]; // src: GUESS (confidence: low)
    int m_iSize;      // src: GUESS (confidence: low)
};

int Download_004898c0::GetName()
{
    return m_i124;
}

// src: GUESS (confidence: low)
class System_00849ae0
{
public:
    virtual ~System_00849ae0();  // src: GUESS (confidence: low)
};
extern System_00849ae0* g_pkSystem_00849ae0;  // src: GUESS (confidence: low) [0x06027b54]

// src: GUESS (confidence: low) [0x0048b4b0]
void DeleteSystem_0048b4b0()
{
    if (g_pkSystem_00849ae0)
    {
        delete g_pkSystem_00849ae0;
        g_pkSystem_00849ae0 = 0;
    }
}

// Runs through the influences of a track, one after the other.
// src: GUESS (confidence: low)
struct Track_0048b830
{
    // src: GUESS (confidence: low) [0x0048b830]
    float GetLength();

    int m_ai00[3];   // src: GUESS (confidence: low)
    float m_fLength; // src: GUESS (confidence: low)
    float m_fTime;   // src: GUESS (confidence: low)
    short m_sNext;   // src: GUESS (confidence: low)
    short m_sRound;  // src: GUESS (confidence: low)
};

float Track_0048b830::GetLength()
{
    return m_fLength;
}

// src: GUESS (confidence: low)
class String_00422d30
{
public:
    // src: GUESS (confidence: low) [0x00422d30]
    String_00422d30& operator=(const String_00422d30& kOther);

    char* m_pszString;  // src: GUESS (confidence: low)
};

// The system of timed triggers: a table and a list of them, a name and an owner.
// src: GUESS (confidence: low)
struct TriggerSystem_0048bb60
{
    // src: GUESS (confidence: low) [0x0048bb60]
    void SetOwner(void* pOwner);
    // src: GUESS (confidence: low) [0x0048bb70]
    void* GetOwner();
    // src: GUESS (confidence: low) [0x0048be70]
    int* GetList();
    // src: GUESS (confidence: low) [0x0048be80]
    int* GetTable();
    // src: GUESS (confidence: low) [0x0048bec0]
    void SetName(const String_00422d30& strName);
    // src: GUESS (confidence: low) [0x0048bed0]
    String_00422d30* GetName();

    int m_i00;                 // src: GUESS (confidence: low)
    int m_aiTable[11];         // src: GUESS (confidence: low)
    int m_aiList[4];           // src: GUESS (confidence: low)
    String_00422d30 m_strName; // src: GUESS (confidence: low)
    void* m_pOwner;            // src: GUESS (confidence: low)
};

void TriggerSystem_0048bb60::SetOwner(void* pOwner)
{
    m_pOwner = pOwner;
}

void* TriggerSystem_0048bb60::GetOwner()
{
    return m_pOwner;
}

int* TriggerSystem_0048bb60::GetList()
{
    return m_aiList;
}

int* TriggerSystem_0048bb60::GetTable()
{
    return m_aiTable;
}

void TriggerSystem_0048bb60::SetName(const String_00422d30& strName)
{
    m_strName = strName;
}

String_00422d30* TriggerSystem_0048bb60::GetName()
{
    return &m_strName;
}

// src: GUESS (confidence: low)
struct Third_0048c8f0
{
    // src: GUESS (confidence: low) [0x0048c8f0]
    float GetTime();

    int m_ai00[2]; // src: GUESS (confidence: low)
    float m_fTime; // src: GUESS (confidence: low)
};

float Third_0048c8f0::GetTime()
{
    return m_fTime;
}

// An influence with its place in the order.
// src: GUESS (confidence: low)
struct Sorted_0048d4c0
{
    // src: GUESS (confidence: low) [0x0048d4c0]
    float GetOrder();

    int m_ai00[4];  // src: GUESS (confidence: low)
    float m_fOrder; // src: GUESS (confidence: low)
};

float Sorted_0048d4c0::GetOrder()
{
    return m_fOrder;
}

// Values with a name that the game sets and the influences read.
// src: GUESS (confidence: low)
class Value_0048d580
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual float Get();             // src: GUESS (confidence: low)
    virtual void Set(float fValue);  // src: GUESS (confidence: low)
    virtual float GetTarget();       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Values_0048d580
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05();
    virtual Value_0048d580* Find(const char* szName);  // src: GUESS (confidence: low)
};
// Parts of the game's object that the influences know: its values...
// src: GUESS (confidence: low)
class Registered_0048c9a0;
// src: GUESS (confidence: low) [0x0048c9a0]
StaticRef_00b897ec<Registered_0048c9a0>* GetInstance_0048c9a0();
// ...and its statistics.
// src: GUESS (confidence: low)
class Registered_0048c940;
// src: GUESS (confidence: low) [0x0048c940]
StaticRef_00b897ec<Registered_0048c940>* GetInstance_0048c940();

// src: GUESS (confidence: low)
class Stat_0048db30
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11();
    virtual float GetLevel();  // src: GUESS (confidence: low)
    virtual void v13();  // src: GUESS (confidence: low)
    virtual float GetValue();  // src: GUESS (confidence: low)
    virtual void v15();  // src: GUESS (confidence: low)
    virtual void SetValue(int iIndex, float fValue);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Stats_0048db30
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual Stat_0048db30* GetStat(int iIndex);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Query_0048d580
{
public:
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void* Find(const void* pkType);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Owner_0048d580
{
    virtual void v00();  // src: GUESS (confidence: low)

    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Target_0048d580 : public Owner_0048d580, public Query_0048d580
{
};

// src: GUESS (confidence: low)
inline bool IsAbove_0048d6e0(float fValue, Value_0048d580* pkValue)
{
    return fValue > pkValue->Get();
}

// src: GUESS (confidence: low)
inline bool IsBelow_0048d6e0(float fValue, Value_0048d580* pkValue)
{
    return pkValue->Get() > fValue;
}

// src: GUESS (confidence: low)
inline bool IsNotBelow_0048d6e0(float fValue, Value_0048d580* pkValue)
{
    return fValue >= pkValue->Get();
}

// src: GUESS (confidence: low)
inline bool IsNotAbove_0048d6e0(float fValue, Value_0048d580* pkValue)
{
    return pkValue->Get() >= fValue;
}

// Conditions on such a value: not equal, equal, above, below...
// src: GUESS (confidence: low)
struct Condition_0048d530
{
    virtual void v00();  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x0048d530]
    void Write(XmlNode_00486670* pkNode);
    // src: GUESS (confidence: low) [0x0048d580]
    bool Test_0048d580(Target_0048d580* pkTarget);
    // src: GUESS (confidence: low) [0x0048d630]
    bool Test_0048d630(Target_0048d580* pkTarget);
    // src: GUESS (confidence: low) [0x0048d6e0]
    bool Test_0048d6e0(Target_0048d580* pkTarget);
    // src: GUESS (confidence: low) [0x0048d750]
    bool Test_0048d750(Target_0048d580* pkTarget);
    // src: GUESS (confidence: low) [0x0048d7c0]
    bool Test_0048d7c0(Target_0048d580* pkTarget);
    // src: GUESS (confidence: low) [0x0048d830]
    bool Test_0048d830(Target_0048d580* pkTarget);

    int m_ai04[3];             // src: GUESS (confidence: low)
    float m_fOrder;            // src: GUESS (confidence: low)
    int m_i14;                 // src: GUESS (confidence: low)
    Value_0048d580* m_pkValue; // src: GUESS (confidence: low)
    float m_fValue;            // src: GUESS (confidence: low)
    char m_acName[16];         // src: GUESS (confidence: low)
};

void Condition_0048d530::Write(XmlNode_00486670* pkNode)
{
    pkNode->SetAttribute(g_szOrder_0048d3f0, 5, m_fOrder);
    ((XmlElementRef_00479720*)pkNode)->AddAttribute(g_szVar_009f66e0, 3, m_acName);
    pkNode->SetAttribute(g_szValue_009f66e4, 5, m_fValue);
}

bool Condition_0048d530::Test_0048d580(Target_0048d580* pkTarget)
{
    Values_0048d580* pkValues = (Values_0048d580*)pkTarget->Find(GetInstance_0048c9a0());
    if (pkValues)
        m_pkValue = pkValues->Find(m_acName);
    if (m_pkValue)
    {
        float fValue = m_fValue;
        float fCurrent = m_pkValue->Get();
        if (fValue > fCurrent)
            return fValue - fCurrent > 0.0001f;
        return fCurrent - fValue > 0.0001f;
    }
    return false;
}

bool Condition_0048d530::Test_0048d630(Target_0048d580* pkTarget)
{
    Values_0048d580* pkValues = (Values_0048d580*)pkTarget->Find(GetInstance_0048c9a0());
    if (pkValues)
        m_pkValue = pkValues->Find(m_acName);
    if (m_pkValue)
    {
        float fValue = m_fValue;
        float fCurrent = m_pkValue->Get();
        if (fValue > fCurrent)
            return 0.0001f > fValue - fCurrent;
        return 0.0001f > fCurrent - fValue;
    }
    return false;
}

bool Condition_0048d530::Test_0048d6e0(Target_0048d580* pkTarget)
{
    Values_0048d580* pkValues = (Values_0048d580*)pkTarget->Find(GetInstance_0048c9a0());
    if (pkValues)
        m_pkValue = pkValues->Find(m_acName);
    return m_pkValue && IsAbove_0048d6e0(m_fValue, m_pkValue);
}

bool Condition_0048d530::Test_0048d750(Target_0048d580* pkTarget)
{
    Values_0048d580* pkValues = (Values_0048d580*)pkTarget->Find(GetInstance_0048c9a0());
    if (pkValues)
        m_pkValue = pkValues->Find(m_acName);
    return m_pkValue && IsBelow_0048d6e0(m_fValue, m_pkValue);
}

bool Condition_0048d530::Test_0048d7c0(Target_0048d580* pkTarget)
{
    Values_0048d580* pkValues = (Values_0048d580*)pkTarget->Find(GetInstance_0048c9a0());
    if (pkValues)
        m_pkValue = pkValues->Find(m_acName);
    return m_pkValue && IsNotBelow_0048d6e0(m_fValue, m_pkValue);
}

bool Condition_0048d530::Test_0048d830(Target_0048d580* pkTarget)
{
    Values_0048d580* pkValues = (Values_0048d580*)pkTarget->Find(GetInstance_0048c9a0());
    if (pkValues)
        m_pkValue = pkValues->Find(m_acName);
    return m_pkValue && IsNotAbove_0048d6e0(m_fValue, m_pkValue);
}

// src: GUESS (confidence: low)
class Effect_0048d8d0
{
public:
    virtual void Run(Target_0048d580* pkTarget);  // src: GUESS (confidence: low)
};
// Sets the value.
// src: GUESS (confidence: low)
class SetValue_0048d8d0 : public Condition_0048d530, public Effect_0048d8d0
{
public:
    // src: GUESS (confidence: low) [0x0048d8d0]
    virtual void Run(Target_0048d580* pkTarget);
};

void SetValue_0048d8d0::Run(Target_0048d580* pkTarget)
{
    Values_0048d580* pkValues = (Values_0048d580*)pkTarget->Find(GetInstance_0048c9a0());
    if (pkValues)
        m_pkValue = pkValues->Find(m_acName);
    if (m_pkValue)
        m_pkValue->Set(m_fValue);
}

// One of the two values of a copy.
// src: GUESS (confidence: low)
struct Part_0048d980
{
    // src: GUESS (confidence: low)
    Value_0048d580* Resolve(Target_0048d580* pkTarget)
    {
        Values_0048d580* pkValues = (Values_0048d580*)pkTarget->Find(GetInstance_0048c9a0());
        if (pkValues)
            m_pkValue = pkValues->Find(m_acName);
        return m_pkValue;
    }

    Value_0048d580* m_pkValue;  // src: GUESS (confidence: low)
    float m_fValue;             // src: GUESS (confidence: low)
    char m_acName[16];          // src: GUESS (confidence: low)
    int m_ai18[6];              // src: GUESS (confidence: low)
};

// Copies a value to another.
// src: GUESS (confidence: low)
struct CopyValue_0048d980
{
    // src: GUESS (confidence: low) [0x0048d980]
    void Run(Target_0048d580* pkTarget);

    int m_ai00[7];         // src: GUESS (confidence: low)
    Part_0048d980 m_kFrom; // src: GUESS (confidence: low)
    Part_0048d980 m_kTo;   // src: GUESS (confidence: low)
};

void CopyValue_0048d980::Run(Target_0048d580* pkTarget)
{
    Value_0048d580* pkFrom = m_kFrom.Resolve(pkTarget);
    Value_0048d580* pkTo = m_kTo.Resolve(pkTarget);
    if (pkFrom && pkTo)
        pkTo->Set(pkFrom->GetTarget());
}

// Whether a statistic is high enough, or the opposite.
// src: GUESS (confidence: low)
struct Level_0048db30
{
    // src: GUESS (confidence: low) [0x0048db30]
    bool Test(Target_0048d580* pkTarget);
    // src: GUESS (confidence: low) [0x0048dba0]
    void Read(const XmlNode_00486670* pkNode);

    int m_ai00[4];  // src: GUESS (confidence: low)
    float m_fOrder; // src: GUESS (confidence: low)
    int m_i14;      // src: GUESS (confidence: low)
    float m_fValue; // src: GUESS (confidence: low)
    bool m_bInvert; // src: GUESS (confidence: low)
};

bool Level_0048db30::Test(Target_0048d580* pkTarget)
{
    Query_0048d580* pkQuery = pkTarget;
    Stats_0048db30* pkStats = pkQuery ? (Stats_0048db30*)pkQuery->Find(GetInstance_0048c940()) : 0;
    float fValue = pkStats->GetStat(0)->GetValue();
    if (m_bInvert)
        return fValue >= m_fValue;
    return m_fValue > fValue;
}

void Level_0048db30::Read(const XmlNode_00486670* pkNode)
{
    ((const XmlNode_004865e0*)pkNode)->ReadAttribute(&m_fOrder, "order", 5);
    int iInvert;
    iInvert = 0;
    ((const XmlNode_004134d0*)pkNode)->ReadAttribute(&iInvert, g_szInvert_009f66fc, 6);
    ((const XmlNode_004865e0*)pkNode)->ReadAttribute(&m_fValue, g_szValue_009f6704, 5);
    m_bInvert = iInvert != 0;
}

// Sets a statistic.
// src: GUESS (confidence: low)
struct SetStat_0048dc50
{
    // src: GUESS (confidence: low) [0x0048dc50]
    void Run(Target_0048d580* pkTarget);

    int m_i00;      // src: GUESS (confidence: low)
    float m_fValue; // src: GUESS (confidence: low)
    int m_iIndex;   // src: GUESS (confidence: low)
};

void SetStat_0048dc50::Run(Target_0048d580* pkTarget)
{
    Stats_0048db30* pkStats = (Stats_0048db30*)pkTarget->Find(GetInstance_0048c940());
    if (pkStats)
        pkStats->GetStat(0)->SetValue(m_iIndex, m_fValue);
}

// How two numbers are compared.
// src: GUESS (confidence: low)
enum CompareOp_0048e660 {
    COMPARE_EQUAL = 1,
    COMPARE_LESS,
    COMPARE_GREATER,
    COMPARE_LESS_EQUAL,
    COMPARE_GREATER_EQUAL,
    COMPARE_NOT_EQUAL,
};

// src: GUESS (confidence: low) [0x0048e660]
static bool Compare_0048e660(int eOp, float fA, float fB) {
    switch (eOp) {
    case COMPARE_EQUAL: return fA == fB;
    case COMPARE_LESS: return fA < fB;
    case COMPARE_GREATER: return fA > fB;
    case COMPARE_LESS_EQUAL: return fA <= fB;
    case COMPARE_GREATER_EQUAL: return fA >= fB;
    case COMPARE_NOT_EQUAL: return fA != fB;
    }
    return false;
}

// Compares a statistic's level with a number.
// src: GUESS (confidence: low)
struct LevelCondition_0048e1b0
{
    // src: GUESS (confidence: low) [0x0048e1b0]
    bool Test(Target_0048d580* pkTarget);
    // src: GUESS (confidence: low) [0x0048e210]
    void Read(const XmlNode_00486670* pkNode);

    int m_ai00[4];  // src: GUESS (confidence: low)
    float m_fOrder; // src: GUESS (confidence: low)
    int m_i14;      // src: GUESS (confidence: low)
    float m_fValue; // src: GUESS (confidence: low)
    int m_eMethod;  // src: GUESS (confidence: low)
};

bool LevelCondition_0048e1b0::Test(Target_0048d580* pkTarget)
{
    Stats_0048db30* pkStats = (Stats_0048db30*)pkTarget->Find(GetInstance_0048c940());
    if (pkStats)
        return Compare_0048e660(m_eMethod, pkStats->GetStat(0)->GetLevel(), m_fValue);
    return false;
}

void LevelCondition_0048e1b0::Read(const XmlNode_00486670* pkNode)
{
    ((const XmlNode_004865e0*)pkNode)->ReadAttribute(&m_fOrder, "order", 5);
    int iMethod = 0;
    ((const XmlNode_004865e0*)pkNode)->ReadAttribute(&m_fValue, g_szValue_009f678c, 5);
    ((const XmlNode_004134d0*)pkNode)->ReadAttribute(&iMethod, g_szMethod_009f6794, 6);
    m_eMethod = iMethod;
}

// The same on a path.
// src: GUESS (confidence: low)
struct PathCondition_0048e320
{
    // src: GUESS (confidence: low) [0x0048e320]
    void Read(const XmlNode_00486670* pkNode);

    int m_ai00[4];  // src: GUESS (confidence: low)
    float m_fOrder; // src: GUESS (confidence: low)
    int m_i14;      // src: GUESS (confidence: low)
    float m_fValue; // src: GUESS (confidence: low)
    int m_iPath;    // src: GUESS (confidence: low)
    int m_eMethod;  // src: GUESS (confidence: low)
};

void PathCondition_0048e320::Read(const XmlNode_00486670* pkNode)
{
    ((const XmlNode_004865e0*)pkNode)->ReadAttribute(&m_fOrder, "order", 5);
    int iPath = 0;
    int iMethod = 0;
    ((const XmlNode_004865e0*)pkNode)->ReadAttribute(&m_fValue, g_szValue_009f67ac, 5);
    ((const XmlNode_004134d0*)pkNode)->ReadAttribute(&iPath, g_szPath_009f67b4, 4);
    ((const XmlNode_004134d0*)pkNode)->ReadAttribute(&iMethod, g_szMethod_009f67bc, 6);
    m_iPath = iPath;
    m_eMethod = iMethod;
}

// Something that ranks itself among others, on behalf of an owner.
// src: GUESS (confidence: low)
class Ranking_0048ecc0
{
public:
    virtual void v00();      // src: GUESS (confidence: low)
    virtual void Update();   // src: GUESS (confidence: low)
    virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06();
    virtual void v07(); virtual void v08(); virtual void v09();
    virtual int GetRank(void* pOwner);  // src: GUESS (confidence: low)
    virtual void v11(); virtual void v12();
    virtual void SetActive(void* pOwner, bool bActive);  // src: GUESS (confidence: low)
};

// The owner's side of it.
// src: GUESS (confidence: low)
struct Ranked_0048ecc0
{
    // src: GUESS (confidence: low) [0x0048ecc0]
    void Update();
    // src: GUESS (confidence: low) [0x0048ecd0]
    void SetUser(void* pUser);
    // src: GUESS (confidence: low) [0x0048ed00]
    bool IsActive();
    // src: GUESS (confidence: low) [0x0048ed10]
    void SetPriority(int iPriority);

    int m_i00;                     // src: GUESS (confidence: low)
    Ranking_0048ecc0* m_pkRanking; // src: GUESS (confidence: low)
    void* m_pOwner;                // src: GUESS (confidence: low)
    void* m_pUser;                 // src: GUESS (confidence: low)
    int m_i10;                     // src: GUESS (confidence: low)
    int m_iPriority;               // src: GUESS (confidence: low)
    bool m_bActive;                // src: GUESS (confidence: low)
};

void Ranked_0048ecc0::Update()
{
    m_pkRanking->Update();
}

void Ranked_0048ecc0::SetUser(void* pUser)
{
    m_pUser = pUser;
}

bool Ranked_0048ecc0::IsActive()
{
    return m_bActive;
}

void Ranked_0048ecc0::SetPriority(int iPriority)
{
    m_iPriority = iPriority;
}

// The list of them.
// src: GUESS (confidence: low)
struct RankedList_0048f000
{
    // src: GUESS (confidence: low) [0x0048f000]
    int GetSize();

    int m_ai00[8];     // src: GUESS (confidence: low)
    void** m_ppkBegin; // src: GUESS (confidence: low)
    void** m_ppkEnd;   // src: GUESS (confidence: low)
};

int RankedList_0048f000::GetSize()
{
    return m_ppkEnd - m_ppkBegin;
}

// Reads a file through two buffers in turn.
// src: GUESS (confidence: low)
struct Reader_004909d0
{

    int m_i00;                   // src: GUESS (confidence: low)
    unsigned int m_uiBufferSize; // src: GUESS (confidence: low)
    int m_ai08[2];               // src: GUESS (confidence: low)
    unsigned int m_uiFilled;     // src: GUESS (confidence: low)
    unsigned int m_uiPosition;   // src: GUESS (confidence: low)
    int m_i18;                   // src: GUESS (confidence: low)
    char* m_apcBuffers[2];       // src: GUESS (confidence: low)
    int m_iBuffer;               // src: GUESS (confidence: low)
};

// The application, as far as it is needed here.
// src: GUESS (confidence: low)
struct Application_00492620
{

    int m_ai00[590];        // src: GUESS (confidence: low)
    unsigned int m_uiFlags; // src: GUESS (confidence: low)
    char m_ac93c[2678];     // src: GUESS (confidence: low)
    bool m_bFocusChanged;   // src: GUESS (confidence: low)
    bool m_bActive;         // src: GUESS (confidence: low)
    bool m_bHasSave;        // src: GUESS (confidence: low)
    int m_ai13b8[2];        // src: GUESS (confidence: low)
    int m_iExitCode;        // src: GUESS (confidence: low)
};

