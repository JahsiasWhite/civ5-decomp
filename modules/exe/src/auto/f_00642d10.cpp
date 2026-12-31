// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// A message about a member of a unit: finds the group and hands the member the place and the rest of the message.

// src: GUESS (confidence: low)
struct Key_0057e720;
// src: GUESS (confidence: low)
class Layers_0057e720
{
public:
    // src: GUESS (confidence: low) [0x00639440]
    int Find(const Key_0057e720* pkKey) const;
};
// src: GUESS (confidence: low)
struct Vec3_00642d10
{
    // src: GUESS (confidence: low)
    Vec3_00642d10(const Vec3_00642d10& k) : m_fX(k.m_fX), m_fY(k.m_fY), m_fZ(k.m_fZ) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix_00642d10
{
    int m_ai00[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_00642d10
{
    char m_ac00[0x58];  // src: GUESS (confidence: low)
    Matrix_00642d10 m_kMatrix;  // src: GUESS (confidence: low)
    Vec3_00642d10 m_kPoint;  // src: GUESS (confidence: low)
    int m_iA4;  // src: GUESS (confidence: low)
    __int64 m_llMember;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Member_00642d10
{
    char m_ac00[0x158];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Group_00642d10
{
    char m_ac00[0x30];  // src: GUESS (confidence: low)
    unsigned int m_uiMembers;  // src: GUESS (confidence: low)
    char m_ac34[0x20];  // src: GUESS (confidence: low)
    Member_00642d10 m_akMembers[1];  // src: GUESS (confidence: low)
    char m_ac1ac[0x2d60 - 0x1ac];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Battle_00642d10 : public Layers_0057e720
{
public:
    // src: GUESS (confidence: low) [0x00642d10]
    void OnMemberEvent(const Key_0057e720* pkKey, const Message_00642d10* pkMessage);
    // src: GUESS (confidence: low) [0x006424a0]
    void Hit_006424a0(Member_00642d10* pkMember, Vec3_00642d10 kPoint, const Matrix_00642d10* pkMatrix,
                      const Message_00642d10* pkMessage);

private:
    char m_ac00[0x270];  // src: GUESS (confidence: low)
    Group_00642d10 m_akGroups[1];  // src: GUESS (confidence: low)
};

void Battle_00642d10::OnMemberEvent(const Key_0057e720* pkKey, const Message_00642d10* pkMessage)
{
    int iGroup = Find(pkKey);
    if (iGroup != -1)
    {
        int iMember = (int)(pkMessage->m_llMember >> 32);
        Group_00642d10& kGroup = m_akGroups[iGroup];
        if ((unsigned int)iMember < kGroup.m_uiMembers)
        {
            Member_00642d10& kMember = kGroup.m_akMembers[iMember];
            Hit_006424a0(&kMember, pkMessage->m_kPoint, &pkMessage->m_kMatrix, pkMessage);
        }
    }
}
