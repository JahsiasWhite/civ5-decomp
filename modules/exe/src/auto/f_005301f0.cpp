// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Reads the shapes that coasts are made with: first the files with the lines of the splines, then for every kind of
// ground how high and how wide the parts of its beach are.
#include <string.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// src: SDK
struct Header_005301f0
{
    int m_iCapacity;      // src: GUESS (confidence: low)
    int m_iLength;        // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;      // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class String_005301f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_005301f0() { m_pszData = (char*)((Header_005301f0*)GetInitData() + 1); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Free()
    {
        Header_005301f0* pkHeader = (Header_005301f0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_005301f0*)GetInitData() + 1);
    }
    // The same as a function of its own.
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    // src: GUESS (confidence: low)
    __forceinline String_005301f0& operator=(const String_005301f0& kOther)
    {
        Assign(kOther.GetLength(), kOther.m_pszData, 0);
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline String_005301f0& operator+=(const String_005301f0& kOther)
    {
        Insert(GetLength(), kOther.GetLength(), kOther.m_pszData, 0);
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_005301f0*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iFirst);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iFirst);

    char* m_pszData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Text_00461890;
// Room for the characters of a short text.
// src: GUESS (confidence: low)
class FixedBuffer_00461890
{
public:
    // src: GUESS (confidence: low) [0x00461890]
    FixedBuffer_00461890(Text_00461890& kText);
    int m_ai00[0x23];  // src: GUESS (confidence: low)
};

// The program holds more than one copy of these texts.
// src: EXE [0x00957a8c]
extern const char g_szSplineCharacter_00957a8c[];
// src: EXE [0x00957a9c]
extern const char g_szFilename_00957a9c[];
// src: EXE [0x00957ad4]
extern const char g_szType_00957ad4[];
// src: EXE [0x00957aa8]
extern const char g_szSplineCharacter_00957aa8[];
// src: EXE [0x00957b0c]
extern const char g_szHeight_00957b0c[];
// src: EXE [0x00957b14]
extern const char g_szOffset_00957b14[];
// src: EXE [0x00957b1c]
extern const char g_szCharacter_00957b1c[];
// src: EXE [0x00957b28]
extern const char g_szTerrainType_00957b28[];
// src: EXE [0x00957b40]
extern const char g_szHeight_00957b40[];
// src: EXE [0x00957b48]
extern const char g_szOffset_00957b48[];
// src: EXE [0x00957b50]
extern const char g_szCharacter_00957b50[];
// src: EXE [0x00957b5c]
extern const char g_szTerrainType_00957b5c[];
// src: EXE [0x00957b74]
extern const char g_szHeight_00957b74[];
// src: EXE [0x00957b7c]
extern const char g_szOffset_00957b7c[];
// src: EXE [0x00957b84]
extern const char g_szCharacter_00957b84[];

// src: GUESS (confidence: low) [0x00a1b42c]
extern const void* const g_vtable_00b8971c[];
// The kinds of ground, in the order of their numbers.
// src: GUESS (confidence: low) [0x00a2b024]
extern const char* const g_aszGrounds_005301f0[13];

// src: GUESS (confidence: low)
class XmlValue_005301f0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_005301f0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_005301f0();
    // src: GUESS (confidence: low) [0x0047a270]
    bool GetFloat(float* pfValue);
    // src: GUESS (confidence: low) [0x0047a2b0]
    bool GetInt(int* piValue);
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_005301f0& kText);
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class XmlRoot_005301f0;
// src: GUESS (confidence: low)
class XmlNode_005301f0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_005301f0();
    // src: GUESS (confidence: low) [0x0047a660]
    XmlNode_005301f0(const XmlNode_005301f0& kOther);
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_005301f0();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlNode_005301f0* pkChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_005301f0* pkNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool Next(XmlNode_005301f0* pkNext) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_005301f0* pkValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low)
    __forceinline bool ReadFloat(float* pfValue, const char* szName, unsigned int uiLength) const
    {
        XmlValue_005301f0 kValue;
        if (FindAttribute(&kValue, szName, uiLength))
        {
            if (kValue.GetFloat(pfValue))
                return true;
        }
        return false;
    }
    // src: GUESS (confidence: low)
    __forceinline bool ReadInt(int* piValue, const char* szName, unsigned int uiLength) const
    {
        XmlValue_005301f0 kValue;
        if (FindAttribute(&kValue, szName, uiLength))
        {
            if (kValue.GetInt(piValue))
                return true;
        }
        return false;
    }
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlItem_005301f0 : public XmlNode_005301f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline XmlItem_005301f0(const XmlNode_005301f0& kOther) : XmlNode_005301f0(kOther)
    {
        m_pvDocument = (void*)g_vtable_00b8971c;
    }
};
// src: GUESS (confidence: low)
class XmlRoot_005301f0 : public XmlNode_005301f0
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlRoot_005301f0();
};

// src: GUESS (confidence: low)
class XmlFile_005301f0
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlFile_005301f0();
    // src: GUESS (confidence: low) [0x004798e0]
    virtual ~XmlFile_005301f0();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szPath);
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlRoot_005301f0* pkRoot) const;
    char* m_pcText;  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
};

// What the file says about the coast of a kind of ground.
// src: GUESS (confidence: low)
struct Shape_005301f0
{
    int m_iGround;             // src: GUESS (confidence: low)
    float m_fHighSide;         // +0x04, src: GUESS (confidence: medium)
    float m_fLowSide;          // +0x08, src: GUESS (confidence: medium)
    float m_fHighHeight;       // +0x0c, src: GUESS (confidence: medium)
    float m_fHighOffset;       // +0x10, src: GUESS (confidence: medium)
    int m_iHighCharacter;      // +0x14, src: GUESS (confidence: medium)
    int m_iHighTerrain;        // +0x18, src: GUESS (confidence: medium)
    float m_fLowHeight;        // +0x1c, src: GUESS (confidence: medium)
    float m_fLowOffset;        // +0x20, src: GUESS (confidence: medium)
    int m_iLowCharacter;       // +0x24, src: GUESS (confidence: medium)
    int m_iLowTerrain;         // +0x28, src: GUESS (confidence: medium)
    float m_fWaterHeight;      // +0x2c, src: GUESS (confidence: medium)
    float m_fWaterOffset;      // +0x30, src: GUESS (confidence: medium)
    int m_iWaterCharacter;     // +0x34, src: GUESS (confidence: medium)
};
// A line along the coast.
// src: GUESS (confidence: low)
struct Line_005301f0
{
    float m_fOffset;   // src: GUESS (confidence: low)
    float m_fWeight;   // +0x04, src: GUESS (confidence: low)
    float m_fHeight;   // +0x08, src: GUESS (confidence: low)
    int m_iCharacter;  // +0x0c, src: GUESS (confidence: low)
};
// The lines and the terrain between them.
// src: GUESS (confidence: low)
struct Elem_0052fc40
{
    // src: GUESS (confidence: low)
    __forceinline Elem_0052fc40(const Shape_005301f0& kShape)
    {
        m_akLines[0].m_fOffset = -kShape.m_fHighSide;
        m_akLines[1].m_fOffset = -kShape.m_fHighOffset;
        m_akLines[2].m_fOffset = kShape.m_fWaterOffset;
        m_akLines[3].m_fOffset = kShape.m_fLowOffset;
        m_akLines[4].m_fOffset = kShape.m_fLowSide;
        m_akLines[0].m_fHeight = kShape.m_fHighHeight;
        m_akLines[1].m_fHeight = kShape.m_fHighHeight;
        m_akLines[2].m_fHeight = kShape.m_fWaterHeight;
        m_akLines[3].m_fHeight = kShape.m_fLowHeight;
        m_akLines[4].m_fHeight = kShape.m_fLowHeight;
        m_akLines[0].m_fWeight = 0.0f;
        m_akLines[1].m_fWeight = 1.0f;
        m_akLines[2].m_fWeight = 1.0f;
        m_akLines[3].m_fWeight = 1.0f;
        m_akLines[4].m_fWeight = 0.0f;
        m_akLines[0].m_iCharacter = -1;
        m_akLines[1].m_iCharacter = -1;
        if (kShape.m_iHighCharacter != 0xffff)
            m_akLines[1].m_iCharacter = kShape.m_iHighCharacter;
        m_akLines[2].m_iCharacter = -1;
        if (kShape.m_iWaterCharacter != 0xffff)
            m_akLines[2].m_iCharacter = kShape.m_iWaterCharacter;
        m_akLines[3].m_iCharacter = -1;
        if (kShape.m_iLowCharacter != 0xffff)
            m_akLines[3].m_iCharacter = kShape.m_iLowCharacter;
        m_akLines[4].m_iCharacter = -1;
        m_aiTerrain[0] = -1;
        m_aiTerrain[1] = -1;
        if (kShape.m_iHighTerrain != 0xffff)
            m_aiTerrain[1] = kShape.m_iHighTerrain;
        m_aiTerrain[2] = -1;
        if (kShape.m_iLowTerrain != 0xffff)
            m_aiTerrain[2] = kShape.m_iLowTerrain;
        m_aiTerrain[3] = -1;
        m_iGround = kShape.m_iGround;
    }
    Line_005301f0 m_akLines[5];  // src: GUESS (confidence: low)
    int m_aiTerrain[4];          // +0x50, src: GUESS (confidence: low)
    int m_iGround;               // +0x60, src: GUESS (confidence: low)
};
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
    T* m_pData;                  // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // +0x04, src: SDK
    unsigned int m_uiCapacity;  // +0x08, src: SDK
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class A = typename BaseVector<T,
    bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: GUESS (confidence: low)
    __forceinline void push_back(const T& kElem)
    {
        if (m_uiSize == m_uiCapacity)
            GrowSize(m_uiCapacity);
        T* pkPlace = m_pData + m_uiSize;
        if (pkPlace)
            *pkPlace = kElem;
        ++m_uiSize;
    }
    // src: GUESS (confidence: low) [0x0052fc40]
    void GrowSize(unsigned int uiSize);
};

// src: GUESS (confidence: low)
class CoastStyles_005301f0
{
public:
    // src: GUESS (confidence: low) [0x005301f0]
    void Load(void* pvOwner);
    // Reads a spline from a file; returns its number.
    // src: GUESS (confidence: low) [0x0052fed0]
    int AddSpline(const char* szFile);

    void* m_pvOwner;    // src: GUESS (confidence: low)
    int m_aiSplines[3];  // +0x04, src: GUESS (confidence: low)
    FFastVector<Elem_0052fc40, true, 0x2b, 267> m_kStyles;  // +0x10, src: GUESS (confidence: low)
};

void CoastStyles_005301f0::Load(void* pvOwner)
{
    m_pvOwner = pvOwner;
    String_005301f0 kPath;
    FixedBuffer_00461890 kPathBuffer((Text_00461890&)kPath);
    String_005301f0 kFolder;
    FixedBuffer_00461890 kFolderBuffer((Text_00461890&)kFolder);
    kFolder.Assign(14, "terrain/Coast/", 0);
    kPath = kFolder;
    kPath.Insert(kPath.GetLength(), 15, "CoastStyles.xml", 0);
    {
        XmlFile_005301f0 kFile;
        if (!kFile.Load(kPath.m_pszData))
            goto NoFile;
        String_005301f0 kText;
        FixedBuffer_00461890 kTextBuffer((Text_00461890&)kText);
        {
            XmlRoot_005301f0 kRoot;
            kFile.GetRoot(&kRoot);
            if (!kRoot.FirstChild(&kRoot, "SplineCharacterList", 19))
                goto NoSplines;
            XmlValue_005301f0 kName;
            XmlItem_005301f0 kItem(kRoot);
            if (kItem.FirstChild(&kItem, g_szSplineCharacter_00957a8c, 15))
            {
                do
                {
                    if (kItem.FindAttribute(&kName, g_szFilename_00957a9c, 8) && kName.GetText(kText))
                    {
                        kPath = kFolder;
                        kPath += kText;
                        AddSpline(kPath.m_pszData);
                    }
                } while (kItem.FindNext(&kItem, g_szSplineCharacter_00957aa8, 15));
            }
        }
        {
            XmlRoot_005301f0 kRoot;
            kFile.GetRoot(&kRoot);
            if (!kRoot.FirstChild(&kRoot, "CoastStyleList", 14))
                goto NoStyles;
            XmlValue_005301f0 kGround;
            XmlNode_005301f0 kPart;
            XmlItem_005301f0 kItem(kRoot);
            if (!kItem.FirstChild(&kItem, "CoastStyle", 10))
                goto NoStyle;
            do
            {
                Shape_005301f0 kShape;
                kItem.FindAttribute(&kGround, g_szType_00957ad4, 4);
                kGround.GetText(kText);
                const char* szGround = kText.m_pszData;
                kShape.m_iGround = -1;
                for (unsigned int ui = 0; ui < 13; ++ui)
                {
                    if (strcmp(szGround, g_aszGrounds_005301f0[ui]) == 0)
                    {
                        kShape.m_iGround = ui;
                        break;
                    }
                }
                kItem.FirstChild(&kPart, "SmoothingOffset", 15);
                kPart.ReadFloat(&kShape.m_fHighSide, "HighSide", 8);
                kPart.ReadFloat(&kShape.m_fLowSide, "LowSide", 7);
                kItem.FirstChild(&kPart, "HighBeach", 9);
                kPart.ReadFloat(&kShape.m_fHighHeight, g_szHeight_00957b0c, 6);
                kPart.ReadFloat(&kShape.m_fHighOffset, g_szOffset_00957b14, 6);
                kPart.ReadInt(&kShape.m_iHighCharacter, g_szCharacter_00957b1c, 9);
                kPart.ReadInt(&kShape.m_iHighTerrain, g_szTerrainType_00957b28, 11);
                kItem.FirstChild(&kPart, "LowBeach", 8);
                kPart.ReadFloat(&kShape.m_fLowHeight, g_szHeight_00957b40, 6);
                kPart.ReadFloat(&kShape.m_fLowOffset, g_szOffset_00957b48, 6);
                kPart.ReadInt(&kShape.m_iLowCharacter, g_szCharacter_00957b50, 9);
                kPart.ReadInt(&kShape.m_iLowTerrain, g_szTerrainType_00957b5c, 11);
                kItem.FirstChild(&kPart, "Waterline", 9);
                kPart.ReadFloat(&kShape.m_fWaterHeight, g_szHeight_00957b74, 6);
                kPart.ReadFloat(&kShape.m_fWaterOffset, g_szOffset_00957b7c, 6);
                kPart.ReadInt(&kShape.m_iWaterCharacter, g_szCharacter_00957b84, 9);
                Elem_0052fc40 kElem(kShape);
                m_kStyles.push_back(kElem);
            } while (kItem.Next(&kItem));
        }
        kText.Free();
        goto Done2;
    NoSplines:
        kText.Free();
        goto NoSplines2;
    NoStyles:
        kText.Release();
        goto NoStyles2;
    NoStyle:
        kText.Release();
        goto NoStyles2;
    }
NoFile:
    kFolder.Free();
    kPath.Free();
    return;
NoSplines2:
    kFolder.Free();
    kPath.Free();
    return;
NoStyles2:
    kFolder.Release();
    kPath.Release();
    return;
Done2:
    kFolder.Free();
    kPath.Free();
    return;
}
