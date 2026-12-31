// c5d-cflags: -/EHsc
// Smaller parts of the Granny asset: the shared buffers, lists of ids, and the counts and items of its lists.
#include <map>
#include <string.h>
#include <vector>

// src: GUESS (confidence: low)
struct Buffer_00851060
{
    char m_acFirst[0x80];   // src: GUESS (confidence: low)
    char m_acSecond[0x80];  // src: GUESS (confidence: low)
    char m_acThird[0x80];   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Buffers_00851060
{
public:
    // src: GUESS (confidence: low) [0x00851060]
    Buffers_00851060();

    Buffer_00851060 m_akBuffers[16];  // src: GUESS (confidence: low)
};

Buffers_00851060::Buffers_00851060()
{
    for (int i = 0; i < 16; ++i)
    {
        memset(m_akBuffers[i].m_acFirst, 0, sizeof(m_akBuffers[i].m_acFirst));
        memset(m_akBuffers[i].m_acSecond, 0, sizeof(m_akBuffers[i].m_acSecond));
        memset(m_akBuffers[i].m_acThird, 0, sizeof(m_akBuffers[i].m_acThird));
    }
}

// src: GUESS (confidence: low)
struct LayerRef_00559090
{
    int m_iId;       // src: GUESS (confidence: low)
    int m_ai04[11];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Layers_00851260
{
    // src: GUESS (confidence: low) [0x00559090]
    void SetSize(unsigned int uiFit);

    LayerRef_00559090* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;        // src: GUESS (confidence: low)
    unsigned int m_uiMax;         // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class LayerList_00851260
{
public:

private:
    int m_i00;                      // src: GUESS (confidence: low)
    Layers_00851260* m_pkLayers;    // src: GUESS (confidence: low)
};

// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
extern const char g_szFile_009cb4c0[];  // src: EXE [0x009cb4c0]

// src: GUESS (confidence: low)
class Instance_004e8950
{
public:
    // src: GUESS (confidence: low) [0x008507b0]
    Instance_004e8950(int iAsset, int iKind);

private:
    int m_ai00[0x36];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Name_00852c10
{
    char m_szName[0x108];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Bone_00852c10
{
    int m_ai00[17];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Event_00852c10
{
    int m_ai00[18];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Pair_00852c10
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class GrannyAsset_00852c10
{
public:
    // src: GUESS (confidence: low) [0x00852ec0]
    int GetNode(unsigned int uiIndex);

private:
    int m_ai00[12];                        // src: GUESS (confidence: low)
    std::vector<Pair_00852c10> m_kFiles;   // +0x30, src: GUESS (confidence: low)
    std::vector<int> m_kMeshes;            // +0x40, src: GUESS (confidence: low)
    std::vector<Name_00852c10> m_kNames;   // +0x50, src: GUESS (confidence: low)
    std::vector<Event_00852c10> m_kEvents; // +0x60, src: GUESS (confidence: low)
    int m_ai70[3];                         // src: GUESS (confidence: low)
    std::vector<Pair_00852c10> m_kPairs;   // +0x7c, src: GUESS (confidence: low)
    std::vector<int> m_kNodes;             // +0x8c, src: GUESS (confidence: low)
    int m_ai9c[3];                         // src: GUESS (confidence: low)
    std::vector<Bone_00852c10> m_kBones;   // +0xa8, src: GUESS (confidence: low)
    int m_ib8[2];                          // src: GUESS (confidence: low)
    int m_iFlags;                          // +0xc0, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Stream_00852bc0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0(); virtual void Unused1(); virtual void Unused2(); virtual void Unused3();
    // src: GUESS (confidence: low)
    virtual void Unused4(); virtual void Unused5(); virtual void Unused6(); virtual void Unused7();
    // src: GUESS (confidence: low)
    virtual void Write(int iData, int iSize, int iOffset, int iTarget);  // +0x20
};

// src: GUESS (confidence: low)
class Writer_00852bc0
{
public:

private:
    int m_i00;                    // src: GUESS (confidence: low)
    Stream_00852bc0* m_pkStream;  // src: GUESS (confidence: low)
};

int GrannyAsset_00852c10::GetNode(unsigned int uiIndex)
{
    if (uiIndex < m_kNodes.size())
        return m_kNodes[uiIndex];
    return 0;
}

// The part of the map that has its code elsewhere.
// src: LIB [0x008547b0]
template <>
std::map<unsigned short, int>::iterator
std::_Tree<std::_Tmap_traits<unsigned short, int, std::less<unsigned short>,
                             std::allocator<std::pair<const unsigned short, int> >, false> >::find(
    const unsigned short& usKey);

// src: GUESS (confidence: low)
struct Values_00855400
{
    char m_ac00[0x70];                     // src: GUESS (confidence: low)
    std::map<unsigned short, int> m_kMap;  // +0x70, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00855400]
int GetValue_00855400(int iId, Values_00855400* pkValues)
{
    if (!pkValues)
        return 0;
    std::map<unsigned short, int>::iterator it = pkValues->m_kMap.find((unsigned short)iId);
    if (it == pkValues->m_kMap.end())
        return 0;
    return it->second;
}
