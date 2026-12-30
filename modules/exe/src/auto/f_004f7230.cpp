// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Adds a node for a bone to a tree of nodes, with the bone's transform and the hash of its name.
#include <string.h>
// src: GUESS (confidence: low)
struct granny_transform
{
    // src: GUESS (confidence: low)
    int m_ai[17];
};
// src: GUESS (confidence: low)
extern "C" void GrannyBuildCompositeTransform4x4(const granny_transform* Transform, float* Composite4x4);
// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pData, unsigned int uiLength, unsigned int uiCrc) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
// src: GUESS (confidence: low)
__forceinline unsigned int HashName_004e5d20(const char* szName)
{
    return g_kCrc32_00b48858.Update((const unsigned char*)szName, szName != 0 ? strlen(szName) : 0, 0xffffffff);
}
// src: GUESS (confidence: low) [0x00a1bc50]
extern const float g_float_009f72f4;
// src: GUESS (confidence: low)
struct Matrix_004f7230
{
    // src: GUESS (confidence: low)
    __forceinline void SetIdentity()
    {
        m[0][1] = m[0][2] = m[0][3] = m[1][0] = m[1][2] = m[1][3] = m[2][0] = m[2][1] = m[2][3] = m[3][0] = m[3][1] = m[3][2] = 0.0f;
        m[0][0] = m[1][1] = m[2][2] = m[3][3] = 1.0f;
    }

    // src: GUESS (confidence: low)
    float m[4][4];
};
// What a node holds: two transforms and some ids.
// src: GUESS (confidence: low)
__declspec(align(16)) struct Body_004e5d20
{
    __forceinline Body_004e5d20() : m_uiHash(0), m_uiFlags(0), m_usDrawn(0xffff), m_usPartBone(0xffff),
        m_usBone(0xffff), m_usGroup(0xffff), m_usIndex(0xffff) {}

    Matrix_004f7230 m_kFirst;
    Matrix_004f7230 m_kSecond;
    unsigned int m_uiHash;
    unsigned int m_uiFlags;
    unsigned short m_usDrawn;
    unsigned short m_usPartBone;
    unsigned short m_usBone;
    unsigned short m_usGroup;
    unsigned short m_usIndex;
};
// src: GUESS (confidence: low)
struct Elem_004e4480
{
    // src: GUESS (confidence: low)
    __forceinline Elem_004e4480() : m_uiSlotNext(0x0fffffff), m_uiSlotPrev(0x0fffffff), m_uiPrev(0x0fffffff),
        m_uiNext(0x0fffffff) {}

    // src: GUESS (confidence: low)
    unsigned int m_uiSlotNext;
    // src: GUESS (confidence: low)
    unsigned int m_uiSlotPrev;
    // src: GUESS (confidence: low)
    unsigned int m_uiPrev;
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;
    // src: GUESS (confidence: low)
    Body_004e5d20 m_kBody;
};
// src: GUESS (confidence: low)
class NodeList_004e5cd0;
// src: GUESS (confidence: low) [0x004e5c20]
unsigned int AddChild_004f7230(NodeList_004e5cd0* pNodes, unsigned int uiParent, const Elem_004e4480& kNode);
// src: GUESS (confidence: low)
struct Bone_004f7230
{
    // src: GUESS (confidence: low)
    const char* m_szName;
    // src: GUESS (confidence: low)
    int m_iParent;
    // src: GUESS (confidence: low)
    granny_transform m_kTransform;
    // src: GUESS (confidence: low)
    int m_i4c;
};
// src: GUESS (confidence: low)
class Batch_004f7230
{
public:
    // src: GUESS (confidence: low) [0x004f7230]
    bool AddBone(const Bone_004f7230* pkBone, NodeList_004e5cd0* pkNodes, unsigned int uiParent, unsigned int* puiNode);
};

// src: GUESS (confidence: low)
bool Batch_004f7230::AddBone(const Bone_004f7230* pkBone, NodeList_004e5cd0* pkNodes, unsigned int uiParent,
                             unsigned int* puiNode)
{
    if (pkBone->m_i4c == 0 && pkBone->m_iParent == 0)
        return false;
    if (pkNodes != 0)
    {
        Elem_004e4480 kNode;
        kNode.m_kBody.m_uiHash = HashName_004e5d20(pkBone->m_szName);
        unsigned int* puiFlags = &kNode.m_kBody.m_uiFlags;
        *puiFlags |= 0x10000;
        *puiFlags |= 0x80000;
        if (pkBone->m_kTransform.m_ai[0] == 0)
        {
            kNode.m_kBody.m_uiFlags |= 0x20000;
            kNode.m_kBody.m_kFirst.SetIdentity();
            kNode.m_kBody.m_kSecond.SetIdentity();
        }
        GrannyBuildCompositeTransform4x4(&pkBone->m_kTransform, &kNode.m_kBody.m_kFirst.m[0][0]);
        *puiNode = AddChild_004f7230(pkNodes, uiParent, kNode);
    }
    return true;
}
