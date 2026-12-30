// c5d-cflags: -/EHsc -/GL
// c5d-review: the landmark record is 16-byte aligned, as its place on the original's stack shows.
// Replaces the landmarks by a number of new ones that use this library's lists.
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new[](unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low)
class Record_005c5560
{
public:
    char m_ac00[0x80];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class __declspec(align(16)) Landmark_005c5560 : public Record_005c5560
{
public:
    ~Landmark_005c5560();
    char m_ac0080[0x16f4];
    int* m_piFirst;        // +0x1774
    int* m_piSecond;       // +0x1778
    int* m_piThird;        // +0x177c
    char m_ac1780[0x80];
};
// Calls a function for each element of an array.
// src: GUESS (confidence: medium) [0x0040a770]
void __stdcall ArrayForEach_0056b480(char* ptr, int stride, int count, void (__thiscall* fn)(void*));
// src: GUESS (confidence: low) [0x005c4510]
void Construct_005c5560();
// Gives the block it allocates to the caller too.
// src: GUESS (confidence: low)
__forceinline void* operator new[](unsigned int uiSize, void*& pBlock)
{
    pBlock = ::operator new[](uiSize, 1, ".\\App\\Graphics\\cvLandmarkLibrary.cpp", 475, 54, 0);
    return pBlock;
}
// src: GUESS (confidence: low)
class Owner_005c4c70
{
public:
    // src: GUESS (confidence: low) [0x005c4c70]
    void Clear();
};
// src: GUESS (confidence: low)
class Landmarks_005c7090
{
public:
    // src: GUESS (confidence: low) [0x005c5560]
    void SetCount(int iCount);
private:
    Landmark_005c5560* m_pLandmarks;  // src: GUESS (confidence: low)
    int m_aiFirst[3];      // src: GUESS (confidence: low), +0x04
    int m_aiSecond[3];     // src: GUESS (confidence: low), +0x10
    int m_aiThird[37];     // src: GUESS (confidence: low), +0x1c
    unsigned int m_uiLandmarks;  // src: GUESS (confidence: low), +0xb0
};

void Landmarks_005c7090::SetCount(int iCount)
{
    ((Owner_005c4c70*)this)->Clear();
    void* pBlock;
    Landmark_005c5560* pkLandmarks = new (pBlock) Landmark_005c5560[iCount];
    if (pBlock)
        ArrayForEach_0056b480((char*)pkLandmarks, sizeof(Landmark_005c5560), iCount,
                              (void (__thiscall*)(void*))Construct_005c5560);
    else
        pkLandmarks = 0;
    m_pLandmarks = pkLandmarks;
    m_uiLandmarks = iCount;
    for (unsigned int i = 0; i < m_uiLandmarks; ++i)
    {
        Landmark_005c5560& kLandmark = m_pLandmarks[i];
        kLandmark.m_piFirst = m_aiFirst;
        kLandmark.m_piSecond = m_aiSecond;
        kLandmark.m_piThird = m_aiThird;
    }
}
