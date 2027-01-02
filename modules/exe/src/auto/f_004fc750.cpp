// c5d-cflags: -/GL

// Finds the pose whose flags hold all the wanted ones.

// src: GUESS (confidence: low)
struct Pose_004fc750
{
    int m_iFlags;      // src: GUESS (confidence: low)
    int m_ai04[31];
};
// src: GUESS (confidence: low)
class ItemData_00636f00
{
public:
    // src: GUESS (confidence: low) [0x004fc750]
    int FindPose(int iFlags) const;

private:
    int m_ai00[27];
    Pose_004fc750 m_akPoses[6];  // +0x6c, src: GUESS (confidence: low)
};

int ItemData_00636f00::FindPose(int iFlags) const
{
    for (int i = 0; i < 6; ++i)
    {
        if (iFlags == 0)
        {
            if (m_akPoses[i].m_iFlags == 0)
                return i;
        }
        else if ((m_akPoses[i].m_iFlags & iFlags) == iFlags)
            return i;
    }
    return -1;
}
