// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// c5d-review: __declspec(novtable) on the options' base class: the original never stores that class's own table.
// Loads the model of a leader from a file: its meshes and, for one kind of file, the names of its bones. Then marks every part
// with what its kind of surface needs and builds the rest from the loaded data.
#include <string.h>
#include <vector>
// The program holds this text more than once.
// src: GUESS (confidence: low) [0x0095c928]
extern const char g_szFxsXml_0095c928[];
// "Problems loading leader model from: '%s'.  Builder's AddAsset() call failed."
// src: EXE [0x0095c8d8]
extern const char g_szAddFailed_0095c8d8[];
// "Problems adding bone binding names from: '%s'."
// src: EXE [0x0095c930]
extern const char g_szBonesFailed_0095c930[];
// "Problems loading leader model from: '%s'.  Builder's Build() call failed."
// src: EXE [0x0095c960]
extern const char g_szBuildFailed_0095c960[];
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pvBlock);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_005784f0();
// src: GUESS (confidence: low)
struct Header_005784f0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_005784f0
{
    // src: GUESS (confidence: low)
    __forceinline String_005784f0() { m_pszData = (char*)((Header_005784f0*)GetInitData_005784f0() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_005784f0() { Release(); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_005784f0* pkHeader = (Header_005784f0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_005784f0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_005784f0*)GetInitData_005784f0() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pcText)
    {
        Release();
        m_pszData = pcText;
    }
    // The same, not compiled in place.
    // src: GUESS (confidence: low) [0x0040a6b0]
    void ReleaseWithCall();
    char* m_pszData;  // src: GUESS (confidence: low)
};
// A message that was put together from a format.
// src: GUESS (confidence: low)
struct Message_005784f0
{
    // The same as Release, not compiled in place.
    // src: GUESS (confidence: low) [0x0040a6b0]
    void ReleaseWithCall();
    // For a message that isn't used again: gives the block back, and leaves out setting the empty text.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_005784f0* pkHeader = (Header_005784f0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_005784f0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        GetInitData_005784f0();
    }
    // The same, and sets the empty text.
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        Header_005784f0* pkHeader = (Header_005784f0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_005784f0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_005784f0*)GetInitData_005784f0() + 1);
    }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e5d0]
Message_005784f0* Format_005784f0(Message_005784f0* pkResult, int iKind, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Reports_005784f0
{
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(const Message_005784f0* pkMessage);
};
// src: GUESS (confidence: low) [0x00c27d00]
extern Reports_005784f0 g_kReports_005784f0;
// src: GUESS (confidence: low)
class CountedBase_005784f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline CountedBase_005784f0() : m_iReferences(0) {}
    // src: GUESS (confidence: low)
    virtual ~CountedBase_005784f0() {}
    // src: GUESS (confidence: low)
    __forceinline void AddRef() { ++m_iReferences; }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        --m_iReferences;
        if (m_iReferences <= 0)
            delete this;
    }
    int m_iReferences;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Counted_005784f0 : public CountedBase_005784f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Counted_005784f0() {}
    // src: GUESS (confidence: low)
    virtual ~Counted_005784f0() {}
};
// src: GUESS (confidence: low)
template <class T> struct Pointer_005784f0
{
    // src: GUESS (confidence: low)
    __forceinline Pointer_005784f0() {}
    // src: GUESS (confidence: low)
    __forceinline Pointer_005784f0(T* pk) : m_pk(pk)
    {
        if (m_pk)
            m_pk->AddRef();
    }
    // src: GUESS (confidence: low)
    __forceinline Pointer_005784f0(const Pointer_005784f0& kOther) : m_pk(kOther.m_pk)
    {
        if (m_pk)
            m_pk->AddRef();
    }
    // src: GUESS (confidence: low)
    __forceinline ~Pointer_005784f0()
    {
        if (m_pk)
            m_pk->Release();
    }
    T* m_pk;  // src: GUESS (confidence: low)
};
// The place that a file is loaded from.
// src: GUESS (confidence: low)
class Place_005784f0 : public Counted_005784f0, public String_005784f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Place_005784f0() {}
    // src: GUESS (confidence: low) [0x00572d10]
    virtual ~Place_005784f0() { m_iReferences = 0; }
};
// src: GUESS (confidence: low)
class __declspec(novtable) OptionsBase_005784f0 : public CountedBase_005784f0
{
public:
    // src: GUESS (confidence: low) [0x0083e4f0]
    OptionsBase_005784f0(float fScale, Counted_005784f0* pkPlace, int i1, int i2);
    // src: GUESS (confidence: low)
    virtual ~OptionsBase_005784f0() { m_iReferences = 0; }
    float m_fScale;  // src: GUESS (confidence: low)
    int m_i0c;
    Pointer_005784f0<Counted_005784f0> m_kPlace;  // src: GUESS (confidence: low)
    int m_i14;
};
// src: GUESS (confidence: low)
class Options_005784f0 : public OptionsBase_005784f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Options_005784f0(float fScale, Counted_005784f0* pkPlace, int i1,
                                   int i2) : OptionsBase_005784f0(fScale, pkPlace, i1, i2) {}
    // src: GUESS (confidence: low)
    virtual ~Options_005784f0() {}
};
// src: GUESS (confidence: low)
class Listener_005784f0
{
public:
    virtual void V00();
    // src: GUESS (confidence: low)
    __forceinline Listener_005784f0() : m_iA(0), m_iB(0), m_iC(0) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ModelListener_005784f0 : public Listener_005784f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ModelListener_005784f0() {}
    virtual void V00();
};
class Model_00578e90;
// src: GUESS (confidence: low)
class Renderer_005784f0
{
public:
    // src: GUESS (confidence: low) [0x00564e60]
    void Start(int iA, Model_00578e90* pkModel, int iKind, int iD, void* pvPlace);
    // src: GUESS (confidence: low) [0x00571dc0]
    Renderer_005784f0();
    // src: GUESS (confidence: low) [0x005783d0]
    bool Begin(int iContext, void* pvItems, int iMode);
    char m_ac0000[0x1418];  // src: GUESS (confidence: low)
    Model_00578e90* m_pkModel;  // src: GUESS (confidence: low)
    char m_ac141c[0x58];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Loader_005784f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Loader_005784f0() : m_iContext(0), m_iCount(0), m_iMax(64) { m_piItems = m_aiStore; }
    // src: GUESS (confidence: low) [0x00575590]
    ~Loader_005784f0();
    // src: GUESS (confidence: low) [0x00572df0]
    void Init(Model_00578e90* pkModel, Listener_005784f0* pkListener, int iMode);
    // src: GUESS (confidence: low) [0x00571c60]
    bool Load(const char* szFile, int iMode, Pointer_005784f0<OptionsBase_005784f0> kOptions);
    // src: GUESS (confidence: low) [0x00574560]
    bool ReadBones(const char* szFile);
    int m_iContext;  // src: GUESS (confidence: low)
    Renderer_005784f0 m_kRenderer;  // src: GUESS (confidence: low)
    int* m_piItems;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int m_iMax;  // src: GUESS (confidence: low)
    int m_aiStore[64];  // src: GUESS (confidence: low)
    bool m_bResized;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_005784f0
{
    int m_i00;  // src: GUESS (confidence: low)
    unsigned short m_usFlags;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_iSurface;  // src: GUESS (confidence: low)
    int m_ai10[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Surface_005784f0
{
    int m_iShader;  // src: GUESS (confidence: low)
    int m_ai04[11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Planes_005784f0
{
    int m_i00;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Model_00578e90
{
public:
    // src: GUESS (confidence: low) [0x005784f0]
    bool Load(const char* szFile, int iB, int iKind, int iD);
    // src: GUESS (confidence: low) [0x00575dc0]
    void BuildParts(Model_00578e90* pkSource, Renderer_005784f0* pkRenderer);
    // src: GUESS (confidence: low) [0x00577130]
    void FindReflections(Model_00578e90* pkSource, Renderer_005784f0* pkRenderer, Planes_005784f0* pkPlanes);
    // src: GUESS (confidence: low) [0x00571b10]
    void CheckNodes();
    // src: GUESS (confidence: low) [0x00574450]
    void CopyMatrices(Renderer_005784f0* pkRenderer);
    // src: GUESS (confidence: low) [0x005769e0]
    void AddBackSides(Renderer_005784f0* pkRenderer);
    // src: GUESS (confidence: low) [0x00574260]
    void BuildLast(Model_00578e90* pkSource, Renderer_005784f0* pkRenderer, void* pvPlace);

    char m_ac00[0x10];  // src: GUESS (confidence: low)
    Surface_005784f0* m_pkSurfaces;  // src: GUESS (confidence: low)
    int m_ai14[2];  // src: GUESS (confidence: low)
    std::vector<Part_005784f0> m_akParts;  // src: GUESS (confidence: low)
    char m_ac2c[0x54];  // src: GUESS (confidence: low)
    int m_ai80[6];  // src: GUESS (confidence: low)
    Planes_005784f0 m_kPlanes;  // src: GUESS (confidence: low)
    int m_aiA4[6];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005784f0]
bool Model_00578e90::Load(const char* szFile, int iB, int iKind, int iD)
{
    m_iKind = iKind;
    Loader_005784f0 kLoader;
    ModelListener_005784f0 kListener;
    kLoader.m_kRenderer.m_pkModel = this;
    kLoader.Init(this, &kListener, 0);
    kLoader.m_kRenderer.Start(iB, this, iKind, iD, m_aiA4);
    Place_005784f0 kPlace;
    Options_005784f0 kOptions(1.0f, &kPlace, 1, 0);
    kPlace.AddRef();
    kOptions.AddRef();
    Pointer_005784f0<OptionsBase_005784f0> kPointer(&kOptions);
    if (!kLoader.Load(szFile, 1, kPointer))
    {
        Message_005784f0 kMessage;
        g_kReports_005784f0.Notify(Format_005784f0(&kMessage, 1,
                                                   g_szAddFailed_0095c8d8, szFile));
        kMessage.Release();
        return false;
    }
    if (strstr(szFile, g_szFxsXml_0095c928) && !kLoader.ReadBones(szFile))
    {
        Message_005784f0 kMessage;
        g_kReports_005784f0.Notify(Format_005784f0(&kMessage, 1, g_szBonesFailed_0095c930,
                                                   szFile));
        kMessage.ReleaseWithCall();
        return false;
    }
    if (!kLoader.m_kRenderer.Begin(kLoader.m_iContext, kLoader.m_piItems, 0))
    {
        Message_005784f0 kMessage;
        g_kReports_005784f0.Notify(Format_005784f0(&kMessage, 1,
                                                   g_szBuildFailed_0095c960, szFile));
        kMessage.ReleaseWithCall();
        return false;
    }
    bool bReflects = false;
    for (std::vector<Part_005784f0>::iterator it = m_akParts.begin(); it != m_akParts.end(); ++it)
    {
        it->m_usFlags = 0;
        const int iShader = m_pkSurfaces[it->m_iSurface].m_iShader;
        switch (iShader)
        {
            case 8:
            case 18:
            case 23:
            case 26:
                it->m_usFlags = 0x10e4;
                break;
            case 21:
                it->m_usFlags = 0x561;
                break;
            case 22:
                it->m_usFlags = 0xb41;
                break;
            case 9:
            case 12:
            case 19:
                it->m_usFlags = 0x1164;
                break;
            case 13:
                it->m_usFlags = 0x10e4;
                break;
            case 14:
                it->m_usFlags = 0x10e6;
                break;
            case 16:
                it->m_usFlags = 0x10e4;
                break;
            case 24:
                it->m_usFlags = 0x10e4;
                // Goes on with the next one.
            case 27:
                it->m_usFlags |= 0x1164;
                break;
            case 28:
                it->m_usFlags = 0x1161;
                break;
            case 17:
                it->m_usFlags = 0x1341;
                break;
            case 25:
                it->m_usFlags = 0x12ec;
                bReflects = true;
                break;
            case 35:
            case 36:
            case 39:
                it->m_usFlags = 0x301;
                break;
            case 38:
                it->m_usFlags = 0x1084;
                break;
            case 37:
                it->m_usFlags = 0x2280;
                break;
            case 29:
            case 30:
                it->m_usFlags = 0x10e4;
                break;
            case 10:
            case 11:
            case 20:
            case 31:
                it->m_usFlags = 0x1161;
                break;
            default:
            {
                Message_005784f0 kMessage;
                g_kReports_005784f0.Notify(Format_005784f0(&kMessage, 1, "Unsupported shader type: '%u'", iShader));
                kMessage.Clear();
                return false;
            }
        }
    }
    BuildParts(this, &kLoader.m_kRenderer);
    if (bReflects)
    {
        FindReflections(this, &kLoader.m_kRenderer, &m_kPlanes);
        if (m_kPlanes.m_uiCount > 6)
        {
            Message_005784f0 kMessage;
            g_kReports_005784f0.Notify(Format_005784f0(&kMessage, 1,
                                                       "Leaderhead scene has: %u planar reflection planes.  Is this intentional???",
                                                       m_kPlanes.m_uiCount));
            kMessage.Release();
        }
    }
    CheckNodes();
    CopyMatrices(&kLoader.m_kRenderer);
    AddBackSides(&kLoader.m_kRenderer);
    BuildLast(this, &kLoader.m_kRenderer, m_ai80);
    return true;
}
