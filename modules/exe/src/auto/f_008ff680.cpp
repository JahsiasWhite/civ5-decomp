// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real ones (0x008ffd80 and 0x00900000), so the compiler picks the calling convention.
// Gets the two numbers that steer a node of a Granny animation graph which plays an animation: each comes from the
// node that is connected to it, or else from the node's own data.

// Where an input of a node gets its value from.
// src: GUESS (confidence: medium)
struct Input_008ff680
{
    int m_i00;      // src: GUESS (confidence: low)
    int m_iNode;    // -1: not connected, src: GUESS (confidence: medium)
    int m_iOutput;  // which output of that node, src: GUESS (confidence: medium)
    int m_ai0c[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
struct Node_008ff680
{
    int m_ai00[6];               // src: GUESS (confidence: low)
    Input_008ff680* m_pkInputs;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Data_008ff680
{
    int m_ai00[8];     // src: GUESS (confidence: low)
    float m_fFirst;    // src: GUESS (confidence: low)
    float m_fSecond;   // src: GUESS (confidence: low)
};
struct Instance_008ff680;

// The value of a node's output at a time.
// src: GUESS (confidence: medium) [0x00925830]
float GetOutput_00925830(Instance_008ff680* pkInstance, int iNode, int iOutput, float fTime);

// src: GUESS (confidence: medium)
static __forceinline bool IsConnected_008ff680(const Node_008ff680* pkNode, int iInput)
{
    return pkNode->m_pkInputs && pkNode->m_pkInputs[iInput].m_iNode > -1;
}

// src: GUESS (confidence: medium) [0x008ff680]
static void GetInputs_008ff680(const Data_008ff680* pkData, const Node_008ff680* pkNode, Instance_008ff680* pkInstance, float fTime,
                               float* pfFirst, float* pfSecond)
{
    *pfFirst = pkData->m_fFirst;
    *pfSecond = pkData->m_fSecond;
    if (IsConnected_008ff680(pkNode, 0))
        *pfFirst = GetOutput_00925830(pkInstance, pkNode->m_pkInputs[0].m_iNode, pkNode->m_pkInputs[0].m_iOutput, fTime);
    if (IsConnected_008ff680(pkNode, 1))
        *pfSecond = GetOutput_00925830(pkInstance, pkNode->m_pkInputs[1].m_iNode, pkNode->m_pkInputs[1].m_iOutput, fTime);}

// Stands in for the callers.
// src: GUESS (confidence: low)
__declspec(dllexport) float CallGetInputs_008ff680(const Node_008ff680* pkNode, Instance_008ff680* pkInstance, float fTime, char* pBase,
                                                   int iAt)
{
    float fFirst;
    float fSecond;
    const Data_008ff680* pkData = (const Data_008ff680*)(pBase + iAt);
    GetInputs_008ff680(pkData, pkNode, pkInstance, fTime, &fFirst, &fSecond);
    return fFirst / fSecond + pkData->m_fFirst;
}
