// c5d-cflags: -/EHsc
// Works out the bones of one model on the ground.

// src: GUESS (confidence: low)
struct Entry_004de140
{
    char m_ac[0x40];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Runner_004de140
{
public:
    // src: GUESS (confidence: low) [0x004de140]
    void StepAll(int iArg1, int iArg2, Entry_004de140* pEntries, unsigned int uiCount, int iArg5);

    int m_ai00[2];  // src: GUESS (confidence: low)
    int m_i08;      // src: GUESS (confidence: low)
    int m_i0c;      // src: GUESS (confidence: low)
};
class ModelJobs_004daca0;  // src: GUESS (confidence: low)
extern ModelJobs_004daca0* g_pkGroundJobs_00b562f0;  // src: GUESS (confidence: low) [0x00b562f0]
// src: GUESS (confidence: low)
struct Mesh_004df880
{
    // src: GUESS (confidence: low)
    __forceinline int Get04() const { return m_i04; }
    // src: GUESS (confidence: low)
    __forceinline int Get10() const { return m_i10; }

    int m_i00;                     // src: GUESS (confidence: low)
    int m_i04;                     // src: GUESS (confidence: low)
    int m_ai08[2];                 // src: GUESS (confidence: low)
    int m_i10;                     // src: GUESS (confidence: low)
    int m_ai14[3];                 // src: GUESS (confidence: low)
    Entry_004de140* m_pkFirst;     // src: GUESS (confidence: low)
    Entry_004de140* m_pkLast;      // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize() const { return m_pkLast - m_pkFirst; }
};
// src: GUESS (confidence: low)
struct Model_004df880
{
    char m_ac000[0x4bc];    // src: GUESS (confidence: low)
    Mesh_004df880* m_pkMesh;  // src: GUESS (confidence: low)
    int m_i4c0;             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class GroundJob_004df880
{
public:
    // src: GUESS (confidence: low) [0x004df880]
    void Run(int iFrame);

    int m_ai00[4];                    // src: GUESS (confidence: low)
    const Model_004df880* m_pkModel;  // src: GUESS (confidence: low)
    int m_iSlot;                      // src: GUESS (confidence: low)
};

void GroundJob_004df880::Run(int iFrame)
{
    const Mesh_004df880* pkMesh = m_pkModel->m_pkMesh;
    Runner_004de140* pkRunner = &((Runner_004de140*)g_pkGroundJobs_00b562f0)[m_iSlot + iFrame * 2 + 2];
    pkRunner->m_i08 = m_pkModel->m_i4c0;
    Entry_004de140* const& kFirst = pkMesh->m_pkFirst;
    pkRunner->StepAll(pkMesh->Get04(), pkMesh->Get10(), kFirst, pkMesh->GetSize(), 0);
}
