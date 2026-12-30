// c5d-cflags: -/EHsc
// Writes the formations to an XML file: one element for each, except for the first one (the built-in default).
// The names in the file. This file has its own copies of them, apart from those that the reader uses.
extern const char g_szUtf8_006172a0[6];  // src: GUESS (confidence: low) [0x00968128]
extern const char g_szVersion_006172a0[4];  // src: GUESS (confidence: low) [0x00968130]
extern const char g_szFormations_006172a0[11];  // src: GUESS (confidence: low) [0x00968134]
extern const char g_szFormation_006172a0[10];  // src: GUESS (confidence: low) [0x00968140]
extern const char g_szName_006172a0[5];  // src: GUESS (confidence: low) [0x0096814c]
extern const char g_szSpacingX_006172a0[9];  // src: GUESS (confidence: low) [0x00968154]
extern const char g_szSpacingY_006172a0[9];  // src: GUESS (confidence: low) [0x00968160]
extern const char g_szSpacingMultiplier_006172a0[18];  // src: GUESS (confidence: low) [0x0096816c]
extern const char g_szPerRowInc_006172a0[10];  // src: GUESS (confidence: low) [0x00968180]
extern const char g_szYOffsetInc_006172a0[11];  // src: GUESS (confidence: low) [0x0096818c]
extern const char g_szYOffsetCurved_006172a0[14];  // src: GUESS (confidence: low) [0x00968198]
extern const char g_szStagger_006172a0[8];  // src: GUESS (confidence: low) [0x009681a8]
extern const char g_szUnitRandomness_006172a0[15];  // src: GUESS (confidence: low) [0x009681b0]
extern const char g_szBlockRandomness_006172a0[16];  // src: GUESS (confidence: low) [0x009681c0]
extern const char g_szTotalWidth_006172a0[11];  // src: GUESS (confidence: low) [0x009681d0]
extern const char g_szXBlockSize_006172a0[11];  // src: GUESS (confidence: low) [0x009681dc]
extern const char g_szXBlockSpacingCount_006172a0[19];  // src: GUESS (confidence: low) [0x009681e8]
extern const char g_szYBlockSize_006172a0[11];  // src: GUESS (confidence: low) [0x009681fc]
extern const char g_szYBlockSpacingCount_006172a0[19];  // src: GUESS (confidence: low) [0x00968208]
extern const char g_szCenterWidth_006172a0[12];  // src: GUESS (confidence: low) [0x0096821c]

// src: GUESS (confidence: low)
class Writer_00615d60
{
public:
    // src: GUESS (confidence: low) [0x00615d60]
    bool Write(const char* szName, unsigned int uiLength, unsigned int iValue);
};
// src: GUESS (confidence: low)
class Writer_00615e30
{
public:
    // src: GUESS (confidence: low) [0x00615e30]
    bool Write(const char* szName, unsigned int uiLength, float fValue);
};
// src: GUESS (confidence: low)
class Writer_00615f00
{
public:
    // src: GUESS (confidence: low) [0x00615f00]
    bool Write(const char* szName, unsigned int uiLength, int iValue);
};
// src: GUESS (confidence: low)
class Writer_00616990
{
public:
    // src: GUESS (confidence: low) [0x00616990]
    bool Write(const char* szName, unsigned int uiLength, const char* szValue);
};
// An element of the document, or nothing yet.
// src: GUESS (confidence: low)
class XmlNode_006172a0
{
public:
    // src: GUESS (confidence: medium) [0x0047a4c0]
    XmlNode_006172a0();
    // src: GUESS (confidence: medium) [0x0047da60]
    XmlNode_006172a0(const XmlNode_006172a0& kOther);
    // src: GUESS (confidence: medium) [0x0047a500]
    ~XmlNode_006172a0();
    // src: GUESS (confidence: low) [0x0047a910]
    bool AppendElement(XmlNode_006172a0* pkChild);
    // src: GUESS (confidence: low) [0x0047a810]
    bool SetName(const char* szName);

    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// Writes the attributes of an element.
// src: GUESS (confidence: low)
class Attributes_006172a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Attributes_006172a0(const XmlNode_006172a0& kNode) : m_kNode(kNode) {}
    // src: GUESS (confidence: low)
    template <unsigned int N> __forceinline bool Write(const char (&szName)[N],
                                                       const char* szValue) { return ((Writer_00616990&)m_kNode).Write(szName, N - 1, szValue); }
    // src: GUESS (confidence: low)
    template <unsigned int N> __forceinline bool Write(const char (&szName)[N],
                                                       unsigned int uiValue) { return ((Writer_00615d60&)m_kNode).Write(szName, N - 1, uiValue); }
    // src: GUESS (confidence: low)
    template <unsigned int N> __forceinline bool Write(const char (&szName)[N],
                                                       int iValue) { return ((Writer_00615f00&)m_kNode).Write(szName,
            N - 1, iValue); }
    // src: GUESS (confidence: low)
    template <unsigned int N> __forceinline bool Write(const char (&szName)[N],
                                                       float fValue) { return ((Writer_00615e30&)m_kNode).Write(szName,
            N - 1, fValue); }

private:
    XmlNode_006172a0 m_kNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlDocument_006172a0
{
public:
    // src: GUESS (confidence: medium) [0x00479720]
    XmlDocument_006172a0();
    // src: GUESS (confidence: medium) [0x004798e0]
    ~XmlDocument_006172a0();
    // src: GUESS (confidence: low) [0x0047a000]
    bool AppendDeclaration(XmlNode_006172a0* pkNode, const char* szVersion, const char* szEncoding,
                           const char* szStandalone);
    // src: GUESS (confidence: low) [0x00479f70]
    bool AppendElement(XmlNode_006172a0* pkNode);
    // src: GUESS (confidence: low) [0x00479cd0]
    bool Save(const char* szFile);

    int m_ai00[3];  // src: GUESS (confidence: low)
};
// How the members of a unit stand.
// src: GUESS (confidence: low)
struct Formation_006172a0
{
    unsigned int m_uiSpacingX;  // src: GUESS (confidence: low)
    unsigned int m_uiSpacingY;  // src: GUESS (confidence: low)
    float m_fSpacing;  // src: GUESS (confidence: low)
    float m_fUnitRandomness;  // src: GUESS (confidence: low)
    float m_fBlockRandomness;  // src: GUESS (confidence: low)
    int m_iPerRow;  // src: GUESS (confidence: low)
    float m_fYOffset;  // src: GUESS (confidence: low)
    int m_iYOffsetCurved;  // src: GUESS (confidence: low)
    int m_iStagger;  // src: GUESS (confidence: low)
    int m_iTotalWidth;  // src: GUESS (confidence: low)
    int m_iXBlockSize;  // src: GUESS (confidence: low)
    int m_iXBlockSpacing;  // src: GUESS (confidence: low)
    int m_iYBlockSize;  // src: GUESS (confidence: low)
    int m_iYBlockSpacing;  // src: GUESS (confidence: low)
    int m_iCenterWidth;  // src: GUESS (confidence: low)
    unsigned int m_uiId;  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct FormationName_006172a0
{
    char m_ac[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T>
struct List_006172a0
{
    // src: GUESS (confidence: low)
    __forceinline const T& operator[](unsigned int ui) const { return m_pData[ui]; }
    T* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Formations_00501c50
{
public:
    // src: GUESS (confidence: medium) [0x006172a0]
    bool Save(const char* szFile);

    List_006172a0<Formation_006172a0> m_kEntries;  // src: GUESS (confidence: low)
    List_006172a0<FormationName_006172a0> m_kNames;  // src: GUESS (confidence: low)
};

bool Formations_00501c50::Save(const char* szFile)
{
    XmlDocument_006172a0 kDocument;
    XmlNode_006172a0 kDeclaration;
    bool bOk = true;
    bOk &= kDocument.AppendDeclaration(&kDeclaration, g_szVersion_006172a0, g_szUtf8_006172a0, 0);
    XmlNode_006172a0 kRoot;
    bOk &= kDocument.AppendElement(&kRoot);
    bOk &= kRoot.SetName(g_szFormations_006172a0);
    for (unsigned int i = 1; i < m_kEntries.m_uiSize; ++i)
    {
        const Formation_006172a0& kEntry = m_kEntries[i];
        const char* const szName = m_kNames[i].m_ac;
        XmlNode_006172a0 kNode;
        bOk &= kRoot.AppendElement(&kNode);
        bOk &= kNode.SetName(g_szFormation_006172a0);
        Attributes_006172a0 kAttributes(kNode);
        bOk &= kAttributes.Write(g_szName_006172a0, szName);
        bOk &= kAttributes.Write(g_szSpacingX_006172a0, kEntry.m_uiSpacingX);
        bOk &= kAttributes.Write(g_szSpacingY_006172a0, kEntry.m_uiSpacingY);
        bOk &= kAttributes.Write(g_szSpacingMultiplier_006172a0, kEntry.m_fSpacing);
        bOk &= kAttributes.Write(g_szPerRowInc_006172a0, kEntry.m_iPerRow);
        bOk &= kAttributes.Write(g_szYOffsetInc_006172a0, kEntry.m_fYOffset);
        bOk &= kAttributes.Write(g_szYOffsetCurved_006172a0, kEntry.m_iYOffsetCurved);
        bOk &= kAttributes.Write(g_szStagger_006172a0, kEntry.m_iStagger);
        bOk &= kAttributes.Write(g_szUnitRandomness_006172a0, kEntry.m_fUnitRandomness);
        bOk &= kAttributes.Write(g_szBlockRandomness_006172a0, kEntry.m_fBlockRandomness);
        bOk &= kAttributes.Write(g_szTotalWidth_006172a0, kEntry.m_iTotalWidth);
        bOk &= kAttributes.Write(g_szXBlockSize_006172a0, kEntry.m_iXBlockSize);
        bOk &= kAttributes.Write(g_szXBlockSpacingCount_006172a0, kEntry.m_iXBlockSpacing);
        bOk &= kAttributes.Write(g_szYBlockSize_006172a0, kEntry.m_iYBlockSize);
        bOk &= kAttributes.Write(g_szYBlockSpacingCount_006172a0, kEntry.m_iYBlockSpacing);
        bOk &= kAttributes.Write(g_szCenterWidth_006172a0, kEntry.m_iCenterWidth);
    }
    return bOk && kDocument.Save(szFile);
}
