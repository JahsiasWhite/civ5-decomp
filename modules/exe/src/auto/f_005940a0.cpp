// c5d-cflags: -/EHsc
// Two jobs of the scene: each runs its part of the work with the number that was kept for it.

// src: GUESS (confidence: low)
class Work_00594f50
{
public:
    // src: GUESS (confidence: low) [0x00594f50]
    void Run(int iPart);
};
// src: GUESS (confidence: low)
class Depths_00592f10
{
public:
    // src: GUESS (confidence: low) [0x00592f10]
    void Run_00592f10(int iPart);
};
// src: GUESS (confidence: low)
class DepthJob_005940a0
{
public:
    // src: GUESS (confidence: low) [0x005940a0]
    virtual void Run(int iThread);

    int m_ai04[3];                // src: GUESS (confidence: low)
    Depths_00592f10* m_pkDepths;  // src: GUESS (confidence: low)
    int m_iPart;                  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class WorkJob_00595000
{
public:
    // src: GUESS (confidence: low) [0x00595000]
    virtual void Run(int iThread);

    int m_ai04[3];            // src: GUESS (confidence: low)
    Work_00594f50* m_pkWork;  // src: GUESS (confidence: low)
    int m_iPart;              // src: GUESS (confidence: low)
};

void DepthJob_005940a0::Run(int)
{
    m_pkDepths->Run_00592f10(m_iPart);
}

void WorkJob_00595000::Run(int)
{
    m_pkWork->Run(m_iPart);
}
