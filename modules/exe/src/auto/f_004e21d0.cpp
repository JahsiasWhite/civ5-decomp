// c5d-cflags: -/EHsc -/GL
// Sets the buildings' system up: registers its handlers, makes the particles, loads the building groups and the wonders'
// definitions with the reader of old textures put aside meanwhile, and puts four lines of text on the screen.
#include <stdlib.h>
#include <string>
#include <vector>
// src: GUESS (confidence: low)
class Reader_0083e9c0
{
public:
    virtual bool Knows(const char* szExtension);
    virtual int GetKind();
};
// src: LIB [0x0084ef50]
template <> void std::vector<Reader_0083e9c0*>::_Insert_n(const_iterator, size_type, Reader_0083e9c0* const&);
// src: GUESS (confidence: low) [0x05de5ddc]
extern std::vector<Reader_0083e9c0*> g_kReaders_004e21d0;
// src: GUESS (confidence: low)
class Object_0084c200
{
public:
    // src: GUESS (confidence: low) [0x0084c200]
    Object_0084c200();
    // src: GUESS (confidence: low) [0x0084bfd0]
    virtual ~Object_0084c200();
    // src: GUESS (confidence: low) [0x0084bf80]
    bool Start();
    // src: GUESS (confidence: low) [0x0084bb60]
    bool Close();
    int m_ai04[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Timelines_005ca440 : public Object_0084c200
{
public:
    virtual void Load();
};
// src: GUESS (confidence: low) [0x05df4818]
extern char g_acFirst_05df4818[];
// src: GUESS (confidence: low)
struct Resource_007e16f0
{
    char m_ac00[0xa];  // src: GUESS (confidence: low)
    unsigned short m_usStates;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c713bc]
extern const Resource_007e16f0* g_pConstants0_007e16f0;
// src: GUESS (confidence: low)
class Block_004dd630;
// src: GUESS (confidence: low)
class Particles_004dd630
{
public:
    // src: GUESS (confidence: low) [0x004dd630]
    void Init(int iA, int iB, int iC, int iD, int iE, unsigned int uiF, int iG, Block_004dd630* pkFirst);
    char m_ac0000[0xc268];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Block_004dd3c0;
// src: GUESS (confidence: low)
class Particles_004dd3c0
{
public:
    // src: GUESS (confidence: low) [0x004dd3c0]
    void Init(int iA, int iB, int iC, int iD, int iE, unsigned int uiF, int iG, Block_004dd3c0* pkFirst);
    char m_ac0000[0x126a8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Shader_004dabe0
{
public:
    // src: GUESS (confidence: low) [0x004dabe0]
    void SetStates(int iStates, int iSlot);
};
// src: GUESS (confidence: low)
class Groups_004e1050
{
public:
    // src: GUESS (confidence: low) [0x0055aa00]
    void Load();
    char m_ac00[0x58];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FileNames_00626ac0;
// src: GUESS (confidence: low)
class Library_004e5260
{
public:
    // src: GUESS (confidence: low) [0x004e7630]
    void Load(const FileNames_00626ac0& kFiles);
};
// A std::vector of strings.
// src: GUESS (confidence: low)
class StringList_004b36e0
{
public:
    // src: GUESS (confidence: low) [0x0040cf80]
    void push_back(const std::string& kText);

    void* m_pvProxy;         // src: GUESS (confidence: low)
    std::string* m_pkFirst;  // src: GUESS (confidence: low)
    std::string* m_pkLast;   // src: GUESS (confidence: low)
    std::string* m_pkEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void DestroyRange_004e21d0(std::string* pkFirst, std::string* pkLast)
{
    for (; pkFirst != pkLast; ++pkFirst)
        pkFirst->~basic_string();
}
// The names of the files, which are given back at the end.
// src: GUESS (confidence: low)
class Files_004e21d0 : public StringList_004b36e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Files_004e21d0()
    {
        m_pkFirst = 0;
        m_pkLast = 0;
        m_pkEnd = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Files_004e21d0()
    {
        if (m_pkFirst)
        {
            DestroyRange_004e21d0(m_pkFirst, m_pkLast);
            operator delete(m_pkFirst);
        }
        m_pkFirst = 0;
        m_pkLast = 0;
        m_pkEnd = 0;
    }
};
// src: GUESS (confidence: low) [0x00625240]
void CollectStringList_004b36e0(const char* szType, FileNames_00626ac0* pkFiles, int iA, int iB, int iC);
// src: GUESS (confidence: low)
class Image_006a0ab0
{
public:
    // src: GUESS (confidence: low) [0x00699fd0]
    void SetOffset(float fX, float fY);
};
// src: GUESS (confidence: low)
class Shape_005038f0
{
public:
    // src: GUESS (confidence: low)
    virtual void V0();
    // src: GUESS (confidence: low)
    virtual void V1();
    // src: GUESS (confidence: low)
    virtual void V2();
    // src: GUESS (confidence: low)
    virtual void V3();
    // src: GUESS (confidence: low)
    virtual void V4();
    // src: GUESS (confidence: low)
    virtual void V5();
    // src: GUESS (confidence: low)
    virtual void V6();
    // src: GUESS (confidence: low)
    virtual void V7();
    // src: GUESS (confidence: low)
    virtual void V8();
    // src: GUESS (confidence: low)
    virtual void V9();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void V11();
    // src: GUESS (confidence: low)
    virtual void V12();
    // src: GUESS (confidence: low)
    virtual void V13();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual void V15();
    // src: GUESS (confidence: low)
    virtual void V16();
    // src: GUESS (confidence: low)
    virtual void V17();
    // src: GUESS (confidence: low)
    virtual void V18();
    // src: GUESS (confidence: low)
    virtual void V19();
    // src: GUESS (confidence: low)
    virtual void SetVisible(bool bVisible);
    // src: GUESS (confidence: low)
    __forceinline void SetOffset(float fX, float fY) { ((Image_006a0ab0*)this)->SetOffset(fX, fY); }

    char m_ac04[0x3c];      // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // +0x40, src: GUESS (confidence: low)
    char m_ac44[0x130];     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screen_00682a90;
// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    // src: GUESS (confidence: low) [0x00682a90]
    void AddScreen(Screen_00682a90* pkScreen);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low)
class HandlerSet_004e1a90
{
public:
    // src: GUESS (confidence: low) [0x004e20d0]
    void RegisterHandlers();
};
// src: GUESS (confidence: low)
class Buildings_004e21d0 : public HandlerSet_004e1a90
{
public:
    // src: GUESS (confidence: low) [0x004e21d0]
    void Init();

private:
    char m_ac00000[0x1c];             // src: GUESS (confidence: low)
    Shape_005038f0 m_akLines[4];      // +0x1c, src: GUESS (confidence: medium)
    int m_i5ec;                       // +0x5ec, src: GUESS (confidence: low)
    float m_afRandom[33];             // +0x5f0, src: GUESS (confidence: medium)
    char m_ac00674[0xa70];            // src: GUESS (confidence: low)
    Particles_004dd630 m_kSmoke;      // +0x10e4, src: GUESS (confidence: low)
    Particles_004dd3c0 m_kParticles;  // +0xd34c, src: GUESS (confidence: low)
    Groups_004e1050 m_kGroups;        // +0x1f9f4, src: GUESS (confidence: medium)
    Library_004e5260 m_kWonders;      // +0x1fa4c, src: GUESS (confidence: medium)
};
// Takes the reader of a kind of file out of the list.
// src: GUESS (confidence: low)
__forceinline Reader_0083e9c0* TakeReader_004e21d0(int iKind)
{
    Reader_0083e9c0* pkFound = 0;
    std::vector<Reader_0083e9c0*>::iterator it = g_kReaders_004e21d0.begin();
    std::vector<Reader_0083e9c0*>::iterator itEnd = g_kReaders_004e21d0.end();
    for (; it != itEnd; ++it)
    {
        Reader_0083e9c0* pkEach = *it;
        if (pkEach->GetKind() == iKind)
        {
            pkFound = pkEach;
            g_kReaders_004e21d0.erase(it);
            break;
        }
    }
    return pkFound;
}

// Puts a reader into the list.
// src: GUESS (confidence: low)
__forceinline void AddReader_004e21d0(Reader_0083e9c0* pkReader)
{
    g_kReaders_004e21d0.push_back(pkReader);
}

// src: GUESS (confidence: low) [0x004e21d0]
void Buildings_004e21d0::Init()
{
    RegisterHandlers();
    m_kSmoke.Init(64, 64, 0, 0, 0x2000, 0x10000, 32, (Block_004dd630*)g_acFirst_05df4818);
    ((Shader_004dabe0*)&m_kSmoke)->SetStates(g_pConstants0_007e16f0->m_usStates, 0);
    m_kParticles.Init(64, 64, 0, 0, 0x400, 0x10000, 32, (Block_004dd3c0*)g_acFirst_05df4818);
    ((Shader_004dabe0*)&m_kParticles)->SetStates(g_pConstants0_007e16f0->m_usStates, 0);
    Reader_0083e9c0* pkReader = TakeReader_004e21d0('hhgm');
    Timelines_005ca440 kPart;
    kPart.Start();
    m_kGroups.Load();
    Files_004e21d0 kFiles;
    kFiles.push_back("Assets\\Buildings\\Wonders\\Civ5ArtDefines_Wonders.xml");
    CollectStringList_004b36e0("WonderDefines", (FileNames_00626ac0*)&kFiles, 1, 0, -1);
    m_kWonders.Load((const FileNames_00626ac0&)kFiles);
    kPart.Close();
    if (pkReader)
        AddReader_004e21d0(pkReader);
    m_i5ec = 0;
    for (int i = 0; i < 33; ++i)
        m_afRandom[i] = (float)(rand() % 4);

    m_akLines[0].SetOffset(720.0f, 144.0f);
    m_akLines[0].m_uiFlags |= 0x20000000;
    m_akLines[0].V4();
    g_pUI_004d3970->AddScreen((Screen_00682a90*)&m_akLines[0]);
    m_akLines[0].SetVisible(true);

    m_akLines[1].SetOffset(720.0f, 156.0f);
    m_akLines[1].m_uiFlags |= 0x20000000;
    m_akLines[1].V4();
    g_pUI_004d3970->AddScreen((Screen_00682a90*)&m_akLines[1]);
    m_akLines[1].SetVisible(true);

    m_akLines[2].SetOffset(720.0f, 180.0f);
    m_akLines[2].m_uiFlags |= 0x20000000;
    m_akLines[2].V4();
    g_pUI_004d3970->AddScreen((Screen_00682a90*)&m_akLines[2]);
    m_akLines[2].SetVisible(true);

    m_akLines[3].SetOffset(720.0f, 192.0f);
    m_akLines[3].m_uiFlags |= 0x20000000;
    m_akLines[3].V4();
    g_pUI_004d3970->AddScreen((Screen_00682a90*)&m_akLines[3]);
    m_akLines[3].SetVisible(true);
}
