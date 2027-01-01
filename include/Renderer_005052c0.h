#pragma once

// src: COMMUNITY
class FJobSetImpl
{
public:
    // src: COMMUNITY [0x00468fc0]
    void Wait();
    // src: GUESS (confidence: low)
    void* m_pkRoot;
};
// src: GUESS (confidence: low)
struct Color_00682d80
{
    // src: GUESS (confidence: low)
    __forceinline Color_00682d80(const Color_00682d80& k) : r(k.r), g(k.g), b(k.b), a(k.a) {}
    // src: GUESS (confidence: low)
    __forceinline Color_00682d80(float fR, float fG, float fB, float fA) : r(fR), g(fG), b(fB), a(fA) {}
    // src: GUESS (confidence: low)
    float r;
    // src: GUESS (confidence: low)
    float g;
    // src: GUESS (confidence: low)
    float b;
    // src: GUESS (confidence: low)
    float a;
};
// src: GUESS (confidence: low)
class Queue_00682d80
{
public:
    // src: GUESS (confidence: low) [0x00833720]
    unsigned int BeginBatch(int hTarget, unsigned int uiPass, unsigned int uiState, unsigned int uiFlags,
                            const char* szName, Color_00682d80 kColor, float fDepth, bool b1, bool b2, unsigned int uiLast);
    // src: GUESS (confidence: low) [0x00832fa0]
    void AddState(int iFirst, int iSecond);
    // src: GUESS (confidence: low) [0x00832f10]
    void Add(int iRequest, int iMask);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
    // src: GUESS (confidence: low) [0x008334c0]
    void Enqueue(unsigned int uiBatch);
};
// src: GUESS (confidence: low)
struct Request_005c8bd0
{
    // src: GUESS (confidence: low)
    char m_ac00[0xc];
    int m_iRequest;              // +0x0c, src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    char m_ac10[0x28];
    Request_005c8bd0* m_pChild;  // +0x38, src: GUESS (confidence: low)
    int m_iMask;                 // +0x3c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Slot_00504980
{
    // src: GUESS (confidence: low)
    Request_005c8bd0* m_pFirst;
    // src: GUESS (confidence: low)
    int m_ai04[7];
    // src: GUESS (confidence: low)
    Request_005c8bd0* m_pSecond;
    // src: GUESS (confidence: low)
    int m_ai24[7];

    // src: GUESS (confidence: low)
    __forceinline Request_005c8bd0* GetRequest(int iPart) const
    {
        if (iPart != 1)
        {
            if (iPart != 0)
                return 0;
            return m_pFirst;
        }
        return m_pSecond;
    }
};
// src: GUESS (confidence: low)
struct State_005c8bd0
{
    int m_iFirst;   // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_005052c0
{
public:
    // src: GUESS (confidence: low) [0x00504980]
    void Create(int iSet, int iVB, int iFirst, int iCount, int iPart, int iEffect,
                int iMask, const char* szTechnique);
    // src: GUESS (confidence: low) [0x005c7ce0]
    void QueueMatching(Request_005c8bd0* pRequest, int iMask);
    // src: GUESS (confidence: low)
    __forceinline void Queue(Request_005c8bd0* pRequest, int iMask)
    {
        int iOwnMask = pRequest->m_iMask;
        QueueMatching(pRequest->m_pChild, iMask);
        if (iMask & iOwnMask)
            m_pQueue->Add(pRequest->m_iRequest, iMask);
    }
    unsigned int m_uiPasses;            // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    unsigned int m_uiThreads;
    Queue_00682d80* m_pQueue;           // +0x0c, src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_ai10[4];
    Slot_00504980 m_aakSlots[16][2];    // +0x20, src: GUESS (confidence: low)
    State_005c8bd0 m_aakStates[3][2];   // +0x820, src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    char m_ac850[0x65c0];
    FJobSetImpl m_kJobs;                // +0x6e10, src: GUESS (confidence: low)
};
