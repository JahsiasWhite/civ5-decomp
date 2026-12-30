// c5d-cflags: -/EHsc
// c5d-review: the exported caller at the end stands in for the undecompiled one, so that LTCG picks the calling convention.
// Adds a part to a draw list, with where its corners begin and how many triangles it has.
// src: GUESS (confidence: low)
struct DrawList_005e9e30
{
    int m_iFirstKind;     // src: GUESS (confidence: low)
    int m_iSecondKind;    // src: GUESS (confidence: low)
    int m_iParts;         // src: GUESS (confidence: low)
    int m_aiTextures[4];  // src: GUESS (confidence: low)
    int m_aiFirst[4];     // src: GUESS (confidence: low)
    int m_aiTriangles[4]; // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01891d1c]
extern int g_iFirstKind_005eca50;
// src: GUESS (confidence: low) [0x01891d18]
extern int g_iSecondKind_005eca50;

// src: GUESS (confidence: low) [0x005e9e30]
void AddPart_005e9e30(DrawList_005e9e30* pkList, int iFirst, int iCorners, int iTexture)
{
    pkList->m_iSecondKind = g_iSecondKind_005eca50;
    pkList->m_iFirstKind = g_iFirstKind_005eca50;
    pkList->m_aiTextures[pkList->m_iParts] = iTexture;
    pkList->m_aiFirst[pkList->m_iParts] = iFirst;
    pkList->m_aiTriangles[pkList->m_iParts] = iCorners / 3;
    ++pkList->m_iParts;
}

// Stands in for the caller.
__declspec(dllexport) void CallAddPart_005e9e30(DrawList_005e9e30* pkList, int iFirst, int iCorners, int iTexture)
{
    AddPart_005e9e30(pkList, iFirst, iCorners, iTexture);
}
