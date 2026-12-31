// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// The frame's update of a Granny model instance: its controls, then the matrices of its parts, then what it draws.
#include <algorithm>
#include <vector>

// src: GUESS (confidence: low)
struct Node_0091f6b0;

// src: GUESS (confidence: low) [0x0091f4f0]
void Forward_004f2750(Node_0091f6b0* pkNode, float fTime);
// src: GUESS (confidence: low) [0x0091fb30]
void UpdateModelMatrix_009158e0(const void* pkNode, float fTime, const float* pfSource, float* pfTarget, bool bReset);
// src: GUESS (confidence: low) [0x0091fee0]
void FreeUnused_0091fee0(Node_0091f6b0* pkNode);

// src: GUESS (confidence: low)
class Control_008503d0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0(); virtual void Unused1(); virtual void Unused2(); virtual void Unused3();
    // src: GUESS (confidence: low)
    virtual void Unused4(); virtual void Unused5(); virtual void Unused6(); virtual void Unused7();
    // src: GUESS (confidence: low)
    virtual void Unused8();
    // src: GUESS (confidence: low)
    virtual void Update(float fStep, float fTime);  // +0x24
};

// src: GUESS (confidence: low)
struct Part_008503d0
{
    int m_ai00[2];    // src: GUESS (confidence: low)
    float m_fTime;    // src: GUESS (confidence: low)
    int m_ai0c[4];    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Renderer_0084e240
{
public:
    // src: GUESS (confidence: low) [0x0084e240]
    void RenderItems();
    // src: GUESS (confidence: low) [0x00850350]
    void RemoveFinished_00850350();
    // src: GUESS (confidence: low) [0x008503d0]
    void Update(float fTime);

private:
    char m_ac00[0x4c];                           // src: GUESS (confidence: low)
    std::vector<Control_008503d0*> m_kControls;  // +0x4c, src: GUESS (confidence: low)
    int m_ai5c[5];                               // src: GUESS (confidence: low)
    std::vector<Node_0091f6b0*> m_kNodes;        // +0x70, src: GUESS (confidence: low)
    Part_008503d0* m_pkParts;                    // +0x80, src: GUESS (confidence: low)
    int m_ai84[2];                               // src: GUESS (confidence: low)
    float m_afMatrix[16];                        // +0x8c, src: GUESS (confidence: low)
    float m_fTime;                               // +0xcc, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
inline void FreeUnused_008503d0(Node_0091f6b0* pkNode)
{
    if (pkNode)
        FreeUnused_0091fee0(pkNode);
}

void Renderer_0084e240::Update(float fTime)
{
    float fStep = fTime - m_fTime;
    m_fTime = fTime;
    for (std::vector<Control_008503d0*>::iterator it = m_kControls.begin(); it != m_kControls.end(); ++it)
        (*it)->Update(fStep, fTime);
    int iPart = 0;
    for (std::vector<Node_0091f6b0*>::iterator it = m_kNodes.begin(); it != m_kNodes.end(); ++it, ++iPart)
    {
        Forward_004f2750(*it, fTime);
        UpdateModelMatrix_009158e0(*it, fStep, m_afMatrix, m_afMatrix, false);
        m_pkParts[iPart].m_fTime = fTime;
    }
    RenderItems();
    RemoveFinished_00850350();
    std::for_each(m_kNodes.begin(), m_kNodes.end(), FreeUnused_008503d0);
}
