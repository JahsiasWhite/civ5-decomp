// c5d-cflags: -/EHsc -/GL
// Draws each part of the drawer in turn, stepping along the material list as it goes, and counts what was drawn.

// src: GUESS (confidence: low)
struct Part_0056f670;
// src: GUESS (confidence: low)
struct Material_0056f670
{
    unsigned int m_uiNext;        // src: GUESS (confidence: low)
    unsigned int m_uiFlags : 31;  // src: GUESS (confidence: low)
    unsigned int m_bLast : 1;     // src: GUESS (confidence: low)
    int m_ai08[42];
    // src: GUESS (confidence: low)
    __forceinline bool IsLast() const { return m_bLast; }
};
// src: GUESS (confidence: low)
class MaterialTable_0056f670
{
public:
    // src: GUESS (confidence: low)
    __forceinline bool IsUsable(unsigned int uiMaterial) const
    {
        return uiMaterial < m_uiMaterials && !m_pMaterials[uiMaterial].IsLast();
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetNext(unsigned int uiMaterial) const
    {
        return uiMaterial == 0xfffffff ? 1 : Next(uiMaterial);
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int Next(unsigned int ui) const { return m_pMaterials[ui].m_uiNext; }
    int m_ai00[2];
    Material_0056f670* m_pMaterials;  // +0x08, src: GUESS (confidence: low)
    unsigned int m_uiMaterials;       // +0x0c, src: GUESS (confidence: low)
};
// Walks over a list of parts.
// src: GUESS (confidence: low)
struct PartIterator_0056f670
{
    // src: GUESS (confidence: low)
    PartIterator_0056f670(Part_0056f670** ppPart) : m_ppPart(ppPart) {}
    // src: GUESS (confidence: low)
    Part_0056f670*& operator*() const { return *m_ppPart; }
    // src: GUESS (confidence: low)
    PartIterator_0056f670& operator++() { ++m_ppPart; return *this; }
    // src: GUESS (confidence: low)
    bool operator!=(const PartIterator_0056f670& kOther) const { return m_ppPart != kOther.m_ppPart; }

    Part_0056f670** m_ppPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Drawer_0056f670
{
public:
    // src: GUESS (confidence: low) [0x0056f670]
    void Draw(int iMode);
    // src: GUESS (confidence: low)
    __forceinline Part_0056f670** PartsBegin() { return m_ppParts; }
    // src: GUESS (confidence: low)
    __forceinline Part_0056f670** PartsEnd() { return PartsBegin() + m_uiParts; }
    // src: GUESS (confidence: low) [0x008514a0]
    void FindPart(const Part_0056f670* pPart, unsigned int* puiGroup, unsigned int* puiIndex);
    // src: GUESS (confidence: low) [0x0056ebf0]
    void SetPart(Part_0056f670* pPart);
    // src: GUESS (confidence: low) [0x0056f2f0]
    unsigned int DrawPart(Part_0056f670* pPart, int iMode);

    char m_ac0000[0x13d0];
    Part_0056f670** m_ppParts;         // +0x13d0, src: GUESS (confidence: low)
    int m_ai13d4[3];
    MaterialTable_0056f670* m_pTable;  // +0x13e0, src: GUESS (confidence: low)
    int m_ai13e4[7];
    unsigned int m_uiDefaultMaterial;  // +0x1400, src: GUESS (confidence: low)
    unsigned int m_uiFirstMaterial;    // +0x1404, src: GUESS (confidence: low)
    unsigned int m_uiParts;            // +0x1408, src: GUESS (confidence: low)
    unsigned int m_uiDrawn;            // +0x140c, src: GUESS (confidence: low)
    int m_i1410;
    unsigned int m_uiGroup;            // +0x1414, src: GUESS (confidence: low)
    unsigned int m_uiIndex;            // +0x1418, src: GUESS (confidence: low)
    unsigned int m_uiMaterial;         // +0x141c, src: GUESS (confidence: low)
};

void Drawer_0056f670::Draw(int iMode)
{
    unsigned int uiMaterial = m_uiDefaultMaterial;
    if (m_pTable != 0)
    {
        uiMaterial = m_pTable->GetNext(m_uiFirstMaterial);
        if (!m_pTable->IsUsable(uiMaterial))
            uiMaterial = m_uiDefaultMaterial;
    }
    m_uiDrawn = 0;
    for (PartIterator_0056f670 kPart = PartsBegin(), kEnd = PartsEnd(); kPart != kEnd; ++kPart)
    {
        Part_0056f670* pPart = *kPart;
        m_uiIndex = 0;
        m_uiGroup = 0;
        FindPart(pPart, &m_uiGroup, &m_uiIndex);
        m_uiMaterial = uiMaterial;
        SetPart(pPart);
        m_uiDrawn += DrawPart(pPart, iMode);
        if (m_pTable != 0)
        {
            uiMaterial = m_pTable->m_pMaterials[uiMaterial].m_uiNext;
            if (!m_pTable->IsUsable(uiMaterial))
                uiMaterial = m_uiDefaultMaterial;
        }
    }
}
