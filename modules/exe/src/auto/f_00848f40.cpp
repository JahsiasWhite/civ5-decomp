// c5d-cflags: -/EHsc
// Describes a vertex layout the way Granny wants it: a member for each component, with its type, name and width, and an
// empty one at the end.
// src: GUESS (confidence: low)
struct Component_00848f40
{
    int m_iComponent;  // src: GUESS (confidence: low)
    int m_iType;       // src: GUESS (confidence: low)
    int m_i08;         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Member_00848f40
{
    int m_iType;          // src: GUESS (confidence: low)
    const char* m_szName; // src: GUESS (confidence: low)
    void* m_pkReference;  // src: GUESS (confidence: low)
    int m_iWidth;         // src: GUESS (confidence: low)
    int m_aiExtra[4];     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00848ea0]
const char* GetVertexComponentName_00848ea0(int iComponent);

// src: GUESS (confidence: low)
static __forceinline int GetMemberType_00848f40(int iType)
{
    switch (iType)
    {
    case 4:
    case 5:
        return 21;
    case 6:
    case 7:
        return 12;
    case 8:
        return 14;
    case 0:
    case 1:
    case 2:
    case 3:
        return 10;
    }
    return 10;
}
// src: GUESS (confidence: low)
static __forceinline int GetWidth_00848f40(int iType)
{
    switch (iType)
    {
    case 0: return 1;
    case 1: return 2;
    case 2: return 3;
    case 3: return 4;
    case 4: return 2;
    case 5: return 4;
    case 6: return 2;
    case 7: return 4;
    case 8: return 4;
    }
    return 0;
}

// src: GUESS (confidence: low) [0x00848f40]
bool DescribeVertex_00848f40(const Component_00848f40* pkComponents, unsigned int uiComponents, Member_00848f40* pkMembers)
{
    if (!pkMembers)
        return false;
    unsigned int ui = 0;
    for (; ui < uiComponents; ui++)
    {
        const Component_00848f40& kIn = pkComponents[ui];
        Member_00848f40& kOut = pkMembers[ui];
        kOut.m_pkReference = 0;
        kOut.m_szName = GetVertexComponentName_00848ea0(kIn.m_iComponent);
        kOut.m_iType = GetMemberType_00848f40(kIn.m_iType);
        kOut.m_iWidth = GetWidth_00848f40(kIn.m_iType);
    }
    pkMembers[ui].m_iType = 0;
    return true;
}
