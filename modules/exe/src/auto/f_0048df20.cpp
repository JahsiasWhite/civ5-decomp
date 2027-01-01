// c5d-cflags: -/EHsc +/GS-
// c5d-review: __declspec(noinline) marks two functions that the original calls instead of taking them in line.
// c5d-review: #pragma comment keeps functions that nothing in this file calls.
// Reads a path's table of weights from XML.
#include <malloc.h>
#include <string.h>

// The program holds this text in several places.
// src: GUESS (confidence: low) [0x06027a70]
extern const char g_emptyString_06027a70[];
// This part's own copies of its texts; the program holds most of them in other places, too.
// src: EXE [0x009f673c]
extern const char g_szUseWeights_009f673c[11];
// src: EXE [0x009f6748]
extern const char g_szWeights_009f6748[8];
// src: EXE [0x009f6750]
extern const char g_szFirstWeight_009f6750[7];
// src: EXE [0x009f6758]
extern const char g_szWeight_009f6758[7];
// src: EXE [0x009f6760]
extern const char g_szX_009f6760[2];
// src: EXE [0x009f6764]
extern const char g_szY_009f6764[2];
// src: GUESS (confidence: low) [0x0045dbe0]
extern "C" void* FSBAAllocate(unsigned int uiSize);
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// The parts of rapidxml's node used here.
// src: LIB
struct xml_node_0048df20
{
    // src: LIB
    const char* name() const { return m_name ? m_name : g_emptyString_06027a70; }
    // src: LIB
    unsigned int name_size() const { return m_name ? m_name_size : 0; }
    // src: LIB
    __forceinline const xml_node_0048df20* next_sibling(const char* name, unsigned int name_size) const;

    const char* m_name;                 // src: LIB
    const char* m_value;                // src: LIB
    unsigned int m_name_size;           // src: LIB
    unsigned int m_value_size;          // src: LIB
    xml_node_0048df20* m_parent;        // src: LIB
    int m_type;                         // src: LIB
    xml_node_0048df20* m_first_node;    // src: LIB
    xml_node_0048df20* m_last_node;     // src: LIB
    void* m_first_attribute;            // src: LIB
    void* m_last_attribute;             // src: LIB
    xml_node_0048df20* m_prev_sibling;  // src: LIB
    xml_node_0048df20* m_next_sibling;  // src: LIB
};
// src: LIB
inline bool compare_0048df20(const char* p1, unsigned int size1, const char* p2, unsigned int size2)
{
    if (size1 != size2)
        return false;
    for (const char* end = p1 + size1; p1 < end; ++p1, ++p2)
        if (*p1 != *p2)
            return false;
    return true;
}
// src: LIB
__forceinline const xml_node_0048df20* xml_node_0048df20::next_sibling(const char* name, unsigned int name_size) const
{
    if (name)
    {
        for (const xml_node_0048df20* sibling = m_next_sibling; sibling; sibling = sibling->m_next_sibling)
            if (compare_0048df20(sibling->name(), sibling->name_size(), name, name_size))
                return sibling;
        return 0;
    }
    else
        return m_next_sibling;
}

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
class XmlElement_00412a70
{
public:
    // src: GUESS (confidence: low) [0x00413070]
    template <size_t N> bool GetChild(XmlElement_00412a70& kChild, const char (&szName)[N]) const;
};
// A handle on an element.
// src: GUESS (confidence: low)
class Node_0048df20
{
public:
    // src: GUESS (confidence: low)
    Node_0048df20() : m_pkNode(0) {}
    // src: GUESS (confidence: low)
    virtual bool ReadName(const char** ppData, unsigned int* puiSize) const;
    // src: GUESS (confidence: low)
    template <size_t N> __forceinline bool GetChild(Node_0048df20& kChild, const char (&szName)[N]) const
    {
        return ((const XmlElement_00412a70*)this)->GetChild((XmlElement_00412a70&)kChild, szName);
    }
    // src: GUESS (confidence: low) [0x0048e600]
    bool GetNext(Node_0048df20& kNext, const char* szName, unsigned int uiNameSize) const;
    // src: GUESS (confidence: low)
    template <size_t N> __forceinline bool NextSibling(const char (&szName)[N]) { return GetNext(*this, szName, N - 1); }
    // src: GUESS (confidence: low)
    __forceinline bool ReadAttribute(float* pfOut, const char* szName, unsigned int uiNameSize) const
    {
        return ((const XmlNode_004865e0*)this)->ReadAttribute(pfOut, szName, uiNameSize);
    }
    // src: GUESS (confidence: low)
    __forceinline bool ReadAttribute(int* piOut, const char* szName, unsigned int uiNameSize) const
    {
        return ((const XmlNode_004134d0*)this)->ReadAttribute(piOut, szName, uiNameSize);
    }

    const xml_node_0048df20* m_pkNode;  // src: GUESS (confidence: low)
};
__declspec(noinline) bool Node_0048df20::GetNext(Node_0048df20& kNext, const char* szName, unsigned int uiNameSize) const
{
    if (m_pkNode)
    {
        const xml_node_0048df20* pkNext = m_pkNode->next_sibling(szName, uiNameSize);
        if (pkNext)
        {
            kNext.m_pkNode = pkNext;
            return true;
        }
    }
    return false;
}

// Asks for the constructor of memory that is already there.
// src: GUESS (confidence: low)
struct FNewTag
{
};
// src: GUESS (confidence: low)
__forceinline void* operator new(size_t uiSize, void* pRoom, FNewTag) { return pRoom; }

// One point of the table.
// src: GUESS (confidence: low)
struct Weight_0048df20
{
    // src: GUESS (confidence: low)
    Weight_0048df20() : m_fX(0.0f), m_fY(0.0f) {}

    float m_fX;  // src: EXE
    float m_fY;  // src: EXE
};
// A growing array that starts with room for a few elements in itself.
// src: SDK (FFastVector.h)
template <class T, unsigned int N> class StaticVector_0048df20
{
public:
    // src: SDK (FFastVector.h)
    __forceinline void Clear() { m_uiCount = 0; }
    // src: SDK (FFastVector.h)
    __forceinline void PushBack(const T& kElement)
    {
        m_bGrown = false;
        if (m_uiCount == m_uiMax)
            Grow(m_uiMax);
        new (m_pkData + m_uiCount, FNewTag()) T(kElement);
        ++m_uiCount;
    }
    // Makes the array larger than a number of elements.
    // src: SDK (FFastVector.h) [0x0048e400]
    __declspec(noinline) void Grow(unsigned int uiCount)
    {
        if (m_uiMax == 0)
            m_uiMax = 1;
        while (uiCount >= m_uiMax)
        {
            if (m_uiMax * 2 < m_uiMax)
            {
                m_uiMax = uiCount;
                break;
            }
            m_uiMax *= 2;
        }
        const unsigned int uiMax = m_uiMax;
        T* pkNew;
        if (uiMax > N)
        {
            pkNew = Allocate(uiMax);
            m_uiMax = uiMax;
        }
        else
        {
            pkNew = (T*)m_acRoom;
            m_uiMax = N;
        }
        memcpy(pkNew, m_pkData, m_uiCount * sizeof(T));
        T* const pkOld = m_pkData;
        if (pkOld != (T*)m_acRoom && !TryFreeSmallObject_0045dc20(pkOld))
            _aligned_free(pkOld);
        m_pkData = pkNew;
        m_bGrown = true;
    }

private:
    // src: SDK (FFastVector.h)
    static __forceinline T* Allocate(unsigned int uiCount)
    {
        void* pBlock = FSBAAllocate((uiCount * sizeof(T) + 3) & ~3);
        if (!pBlock)
            pBlock = _aligned_malloc(uiCount * sizeof(T), 4);
        return (T*)pBlock;
    }

    T* m_pkData;                  // src: SDK (FFastVector.h)
    unsigned int m_uiCount;       // src: SDK (FFastVector.h)
    unsigned int m_uiMax;         // src: SDK (FFastVector.h)
    char m_acRoom[N * sizeof(T)];  // src: GUESS (confidence: low)
    bool m_bGrown;                // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Key_0048dca0
{
public:
    // src: GUESS (confidence: low) [0x0048dca0]
    void Read(const XmlNode_004865e0* pNode);

    int m_ai00[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class WeightedPath_0048df20 : public Key_0048dca0
{
public:
    // src: GUESS (confidence: low) [0x0048df20]
    void Load(const Node_0048df20* pkNode);

private:
    StaticVector_0048df20<Weight_0048df20, 4> m_kWeights;  // src: GUESS (confidence: low)
    bool m_bUseWeights;                                    // src: EXE
};

void WeightedPath_0048df20::Load(const Node_0048df20* pkNode)
{
    Key_0048dca0::Read((const XmlNode_004865e0*)pkNode);
    int iUseWeights = 0;
    pkNode->ReadAttribute(&iUseWeights, g_szUseWeights_009f673c, 10);
    bool* pbUseWeights = &m_bUseWeights;
    *pbUseWeights = iUseWeights != 0;
    m_kWeights.Clear();
    Node_0048df20 kWeights;
    if (pkNode->GetChild(kWeights, g_szWeights_009f6748))
    {
        Node_0048df20 kNode;
        if (kWeights.GetChild(kNode, g_szFirstWeight_009f6750))
        {
            do
            {
                Weight_0048df20 kWeight;
                kNode.ReadAttribute(&kWeight.m_fX, g_szX_009f6760, 1);
                kNode.ReadAttribute(&kWeight.m_fY, g_szY_009f6764, 1);
                m_kWeights.PushBack(kWeight);
            } while (kNode.NextSibling(g_szWeight_009f6758));
        }
    }
}
#pragma comment(linker, "/include:?Load@WeightedPath_0048df20@@QAEXPBVNode_0048df20@@@Z")
