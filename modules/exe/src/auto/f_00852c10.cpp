// c5d-cflags: -/EHsc
// How many items each of a Granny asset's lists has (the asset's other functions are in f_00851060.cpp).
#include <vector>

// src: GUESS (confidence: low)
struct Pair_00852c10
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Name_00852c10
{
    char m_szName[0x108];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Event_00852c10
{
    int m_ai00[18];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Bone_00852c10
{
    int m_ai00[17];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class GrannyAsset_00852c10
{
public:
    // src: GUESS (confidence: low) [0x00852c10]
    int GetCount(int iKind);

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

int GrannyAsset_00852c10::GetCount(int iKind)
{
    switch (iKind)
    {
    case 0:
        return m_kFiles.size();
    case 1:
        return m_kMeshes.size();
    case 3:
        return m_kNames.size();
    case 4:
        return m_kBones.size();
    case 5:
        return m_kEvents.size();
    case 6:
        return m_kPairs.size();
    }
    return 0;
}
