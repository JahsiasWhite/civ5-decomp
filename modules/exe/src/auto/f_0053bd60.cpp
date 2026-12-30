// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-review: a noinline copy of the empty log function 0x00422eb0; the reader keeps a text pointer over the call.
// Sets the settings that ice is made with, then reads those that the leader scene's XML file gives. False when the
// file can't be read or isn't one with ice settings.
#include <math.h>
#include <string.h>
#include <algorithm>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// Switched off in the released game. The body stands here because the reader's code depends on knowing it.
// src: GUESS (confidence: medium) [0x00422eb0]
__declspec(noinline) bool Log_00422eb0(int iLevel, const char* szFormat, ...)
{
    return false;
}
// An empty text of this file's own.
// src: EXE [0x009580e1]
extern const char g_szEmpty_009580e1[];

// src: SDK
struct Header_0053bd60
{
    int m_iCapacity;      // src: GUESS (confidence: low)
    int m_iLength;        // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;      // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline SaveString_007975e0() { m_pszData = (char*)((Header_0053bd60*)GetInitData() + 1); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline ~SaveString_007975e0()
    {
        Header_0053bd60* pkHeader = (Header_0053bd60*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_0053bd60*)GetInitData() + 1);
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: medium) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iFirst);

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

// Handles on pieces of an XML document; the original names of these classes are not known.
// src: GUESS (confidence: low)
class String_0047a160;
// src: GUESS (confidence: low)
class Reader_0047a120
{
public:
    // src: GUESS (confidence: low) [0x0047a160]
    bool Read(String_0047a160& kText);
};
// src: GUESS (confidence: low)
class UnkNodeCursor_0082d030
{
public:
    // src: GUESS (confidence: low) [0x0047a690]
    int CountChildren();
    // src: GUESS (confidence: low) [0x0047a6b0]
    bool GetFirst(UnkNodeCursor_0082d030* pkResult);
};
// src: GUESS (confidence: low)
struct Out_0082cef0;
// src: GUESS (confidence: low)
class Class_0082cef0
{
public:
    // src: GUESS (confidence: low) [0x0047a510]
    bool GetOut(Out_0082cef0* pkOut);
};
// src: GUESS (confidence: low)
struct Result_0082c630;
// src: GUESS (confidence: low)
struct Finder_0082c630
{
    // src: GUESS (confidence: low) [0x00479c50]
    bool FindActive(Result_0082c630* pResult) const;
};

// An attribute of an XML element.
// src: GUESS (confidence: low)
class XmlValue_0087aa90
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_0087aa90();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_0087aa90();
    // src: GUESS (confidence: medium) [0x0047a270]
    bool GetFloat(float* pfValue);
    // src: GUESS (confidence: low)
    __forceinline bool GetName(SaveString_007975e0& kName) { return ((Reader_0047a120*)this)->Read((String_0047a160&)kName); }
    // src: GUESS (confidence: low)
    __forceinline bool GetNext(XmlValue_0087aa90& kNext) { return ((Class_0082cef0*)this)->GetOut((Out_0082cef0*)&kNext); }
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class XmlRoot_0087b760
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlRoot_0087b760();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlRoot_0087b760();
    // src: GUESS (confidence: low)
    __forceinline bool GetName(SaveString_007975e0& kName) { return ((Reader_0047a120*)this)->Read((String_0047a160&)kName); }
    // src: GUESS (confidence: low)
    __forceinline int CountValues() { return ((UnkNodeCursor_0082d030*)this)->CountChildren(); }
    // src: GUESS (confidence: low)
    __forceinline bool GetFirstValue(XmlValue_0087aa90& kValue)
    {
        return ((UnkNodeCursor_0082d030*)this)->GetFirst((UnkNodeCursor_0082d030*)&kValue);
    }
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class XmlFile_0087b760
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlFile_0087b760();
    // src: GUESS (confidence: low) [0x004798e0]
    virtual ~XmlFile_0087b760();
    // src: GUESS (confidence: medium) [0x00479980]
    bool Load(const char* szPath);
    // src: GUESS (confidence: low)
    __forceinline bool GetRoot(XmlRoot_0087b760& kRoot) const
    {
        return ((const Finder_0082c630*)this)->FindActive((Result_0082c630*)&kRoot);
    }
    char* m_pcText;  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
struct Colour_0053bd60
{
    // src: GUESS (confidence: low)
    __forceinline Colour_0053bd60() {}
    // src: GUESS (confidence: low)
    __forceinline Colour_0053bd60(float fR, float fG, float fB) : m_fR(fR), m_fG(fG), m_fB(fB) {}
    float m_fR;  // src: GUESS (confidence: medium)
    float m_fG;  // +0x04, src: GUESS (confidence: medium)
    float m_fB;  // +0x08, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
class IceSettings_0053bd60
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Reset();
    // src: GUESS (confidence: medium) [0x0053bd60]
    bool Load(const char* szFile);

    bool m_bDumpInput;  // +0x00, src: GUESS (confidence: medium)
    unsigned int m_uiSplineSubdivision;  // +0x04, src: GUESS (confidence: medium)
    int m_i08;  // +0x08, src: GUESS (confidence: medium)
    unsigned int m_uiNearSamples;  // +0x0c, src: GUESS (confidence: medium)
    unsigned int m_uiFarSamples;  // +0x10, src: GUESS (confidence: medium)
    float m_fNearSampleDist;  // +0x14, src: GUESS (confidence: medium)
    float m_fFarSampleDist;  // +0x18, src: GUESS (confidence: medium)
    float m_fInitialPotential;  // +0x1c, src: GUESS (confidence: medium)
    float m_fCrackCost;  // +0x20, src: GUESS (confidence: medium)
    float m_fBoundaryKillRate;  // +0x24, src: GUESS (confidence: medium)
    float m_fInteriorKillRate;  // +0x28, src: GUESS (confidence: medium)
    float m_fCrackMinClip;  // +0x2c, src: GUESS (confidence: medium)
    float m_fCrackMaxClip;  // +0x30, src: GUESS (confidence: medium)
    float m_fEdgePullAmount;  // +0x34, src: GUESS (confidence: medium)
    float m_fSmallPolyShrinkAmount;  // +0x38, src: GUESS (confidence: medium)
    float m_fLatticeVertsPerHex;  // +0x3c, src: GUESS (confidence: medium)
    float m_fSmallPolyHeightMin;  // +0x40, src: GUESS (confidence: medium)
    float m_fSmallPolyHeightMax;  // +0x44, src: GUESS (confidence: medium)
    float m_fLargePolyHeight;  // +0x48, src: GUESS (confidence: medium)
    float m_fLargePolyEdgeHeightMin;  // +0x4c, src: GUESS (confidence: medium)
    float m_fLargePolyEdgeHeightMax;  // +0x50, src: GUESS (confidence: medium)
    float m_fLargePolyEdgeHeightFreq;  // +0x54, src: GUESS (confidence: medium)
    float m_fLargePolyDepth;  // +0x58, src: GUESS (confidence: medium)
    float m_fSmallPolyDepthMin;  // +0x5c, src: GUESS (confidence: medium)
    float m_fSmallPolyDepthMax;  // +0x60, src: GUESS (confidence: medium)
    float m_fSkirtSlopeSmall;  // +0x64, src: GUESS (confidence: medium)
    float m_fSkirtSlopeLarge;  // +0x68, src: GUESS (confidence: medium)
    int m_i6c;  // +0x6c, src: GUESS (confidence: medium)
    float m_fHeight;  // +0x70, src: GUESS (confidence: medium)
    float m_fDepth;  // +0x74, src: GUESS (confidence: medium)
    float m_fDisplaceFrequency;  // +0x78, src: GUESS (confidence: medium)
    float m_fDisplaceMin;  // +0x7c, src: GUESS (confidence: medium)
    float m_fDisplaceMax;  // +0x80, src: GUESS (confidence: medium)
    float m_fDisplaceExponent;  // +0x84, src: GUESS (confidence: medium)
    float m_fTextureRepeat;  // +0x88, src: GUESS (confidence: medium)
    float m_fBumpRepeat;  // +0x8c, src: GUESS (confidence: medium)
    float m_fSpecularPower;  // +0x90, src: GUESS (confidence: medium)
    float m_fSideTextureRepeatU;  // +0x94, src: GUESS (confidence: medium)
    float m_fSideTextureRepeatV;  // +0x98, src: GUESS (confidence: medium)
    float m_fSideBumpRepeatU;  // +0x9c, src: GUESS (confidence: medium)
    float m_fSideBumpRepeatV;  // +0xa0, src: GUESS (confidence: medium)
    Colour_0053bd60 m_kSubsurface;  // +0xa4, src: GUESS (confidence: medium)
    Colour_0053bd60 m_kUnderwater1;  // +0xb0, src: GUESS (confidence: medium)
    Colour_0053bd60 m_kUnderwater2;  // +0xbc, src: GUESS (confidence: medium)
    float m_fUnderwaterColorRamp;  // +0xc8, src: GUESS (confidence: medium)
    float m_fUnderwaterAlphaRamp;  // +0xcc, src: GUESS (confidence: medium)
};

__forceinline void IceSettings_0053bd60::Reset()
{
    m_bDumpInput = false;
    m_uiSplineSubdivision = 6;
    m_i08 = 0;
    m_uiFarSamples = 48;
    m_fNearSampleDist = 0.1f;
    m_uiNearSamples = 16;
    m_fFarSampleDist = 2.8f;
    m_fCrackCost = 1.0f;
    m_fInitialPotential = 40.0f;
    m_fCrackMinClip = 0.05f;
    m_fCrackMaxClip = 0.8f;
    m_fEdgePullAmount = 0.25f;
    m_fSmallPolyShrinkAmount = 0.35f;
    m_fLatticeVertsPerHex = 12.0f;
    m_fSmallPolyHeightMin = 0.6f;
    m_fSmallPolyHeightMax = 0.6f;
    m_fLargePolyHeight = 10.0f;
    m_fLargePolyEdgeHeightMin = 0.0f;
    m_fLargePolyEdgeHeightMax = 0.0f;
    m_fSkirtSlopeSmall = 0.0078125f;
    m_fSkirtSlopeLarge = 0.0015625f;
    m_fHeight = 10.0f;
    m_fBoundaryKillRate = 0.6f;
    m_fInteriorKillRate = 0.05f;
    m_fSpecularPower = 50.0f;
    m_fTextureRepeat = 0.005f;
    m_fBumpRepeat = 0.3f;
    m_kSubsurface = Colour_0053bd60(0.0f, 0.0f, 1.0f);
    m_kUnderwater1 = Colour_0053bd60(1.0f, 1.0f, 1.0f);
    m_kUnderwater2 = Colour_0053bd60(0.0f, 0.1f, 0.0f);
    m_fUnderwaterColorRamp = 0.25f;
    m_fUnderwaterAlphaRamp = 0.25f;
    m_fLargePolyEdgeHeightFreq = 1.0f;
}

bool IceSettings_0053bd60::Load(const char* szFile)
{
    Reset();
    XmlFile_0087b760 kFile;
    XmlRoot_0087b760 kNode;
    if (!kFile.Load(szFile))
    {
        Log_00422eb0(0, "Couldn't open ICE XML file: '%s'", szFile);
        return false;
    }
    kFile.GetRoot(kNode);
    SaveString_007975e0 kName;
    FixedBuffer_00461890 kBuffer((Text_00461890&)kName);
    kName.Assign(0, g_szEmpty_009580e1, 0);
    const bool bRead = kNode.GetName(kName);
    const char* szNode = kName.m_pszData;
    if (bRead && strcmp(szNode, "IceSettings") == 0)
    {
        unsigned int uiValues = kNode.CountValues();
        XmlValue_0087aa90 kValue;
        kNode.GetFirstValue(kValue);
        for (unsigned int i = 0; i < uiValues; ++i)
        {
            float fValue;
            kValue.GetName(kName);
            const char* szName = kName.m_pszData;
            kValue.GetFloat(&fValue);
            kValue.GetNext(kValue);
            if (strcmp(szName, "DumpInput") == 0)
                m_bDumpInput = fValue != 0.0f;
            else if (strcmp(szName, "SplineSubdivision") == 0)
                m_uiSplineSubdivision = (unsigned int)fValue;
            else if (strcmp(szName, "FarSampleDist") == 0)
                m_fFarSampleDist = fValue;
            else if (strcmp(szName, "FarSamples") == 0)
                m_uiFarSamples = (unsigned int)fValue;
            else if (strcmp(szName, "NearSampleDist") == 0)
                m_fNearSampleDist = fValue;
            else if (strcmp(szName, "NearSamples") == 0)
                m_uiNearSamples = (unsigned int)fValue;
            else if (strcmp(szName, "CrackCost") == 0)
                m_fCrackCost = fValue;
            else if (strcmp(szName, "InitialPotential") == 0)
                m_fInitialPotential = fValue;
            else if (strcmp(szName, "CrackMinClip") == 0)
                m_fCrackMinClip = fValue;
            else if (strcmp(szName, "CrackMaxClip") == 0)
                m_fCrackMaxClip = fValue;
            else if (strcmp(szName, "EdgePullAmount") == 0)
                m_fEdgePullAmount = fValue;
            else if (strcmp(szName, "SmallPolyShrinkAmount") == 0)
                m_fSmallPolyShrinkAmount = fValue;
            else if (strcmp(szName, "LatticeVertsPerHex") == 0)
                m_fLatticeVertsPerHex = fValue;
            else if (strcmp(szName, "SmallPolyHeightMin") == 0)
                m_fSmallPolyHeightMin = fValue;
            else if (strcmp(szName, "SmallPolyHeightMax") == 0)
                m_fSmallPolyHeightMax = fValue;
            else if (strcmp(szName, "LargePolyHeight") == 0)
                m_fLargePolyHeight = fValue;
            else if (strcmp(szName, "LargePolyEdgeHeightMin") == 0)
                m_fLargePolyEdgeHeightMin = fValue;
            else if (strcmp(szName, "LargePolyEdgeHeightMax") == 0)
                m_fLargePolyEdgeHeightMax = fValue;
            else if (strcmp(szName, "LargePolyEdgeHeightFreq") == 0)
                m_fLargePolyEdgeHeightFreq = fValue;
            else if (strcmp(szName, "SkirtSlopeSmall") == 0)
                m_fSkirtSlopeSmall = fValue;
            else if (strcmp(szName, "SkirtSlopeLarge") == 0)
                m_fSkirtSlopeLarge = fValue;
            else if (strcmp(szName, "DisplaceFrequency") == 0)
                m_fDisplaceFrequency = fValue;
            else if (strcmp(szName, "DisplaceMin") == 0)
                m_fDisplaceMin = fValue;
            else if (strcmp(szName, "DisplaceMax") == 0)
                m_fDisplaceMax = fValue;
            else if (strcmp(szName, "DisplaceExponent") == 0)
                m_fDisplaceExponent = fValue;
            else if (strcmp(szName, "BoundaryKillRate") == 0)
                m_fBoundaryKillRate = fValue;
            else if (strcmp(szName, "InteriorKillRate") == 0)
                m_fInteriorKillRate = fValue;
            else if (strcmp(szName, "TextureRepeat") == 0)
                m_fTextureRepeat = fValue;
            else if (strcmp(szName, "BumpRepeat") == 0)
                m_fBumpRepeat = fValue;
            else if (strcmp(szName, "SideTextureRepeat_U") == 0)
                m_fSideTextureRepeatU = fValue;
            else if (strcmp(szName, "SideBumpRepeat_U") == 0)
                m_fSideBumpRepeatU = fValue;
            else if (strcmp(szName, "SideTextureRepeat_V") == 0)
                m_fSideTextureRepeatV = fValue;
            else if (strcmp(szName, "SideBumpRepeat_V") == 0)
                m_fSideBumpRepeatV = fValue;
            else if (strcmp(szName, "SpecularPower") == 0)
                m_fSpecularPower = fValue;
            else if (strcmp(szName, "Subsurface_R") == 0)
                m_kSubsurface.m_fR = (float)pow((double)(fValue * (1.0f / 255.0f)), (double)2.2f);
            else if (strcmp(szName, "Subsurface_G") == 0)
                m_kSubsurface.m_fG = (float)pow((double)(fValue * (1.0f / 255.0f)), (double)2.2f);
            else if (strcmp(szName, "Subsurface_B") == 0)
                m_kSubsurface.m_fB = (float)pow((double)(fValue * (1.0f / 255.0f)), (double)2.2f);
            else if (strcmp(szName, "LargePolyDepth") == 0)
                m_fLargePolyDepth = fValue;
            else if (strcmp(szName, "SmallPolyDepthMin") == 0)
                m_fSmallPolyDepthMin = fValue;
            else if (strcmp(szName, "SmallPolyDepthMax") == 0)
                m_fSmallPolyDepthMax = fValue;
            else if (strcmp(szName, "Underwater_R1") == 0)
                m_kUnderwater1.m_fR = (float)pow((double)(fValue * (1.0f / 255.0f)), (double)2.2f);
            else if (strcmp(szName, "Underwater_G1") == 0)
                m_kUnderwater1.m_fG = (float)pow((double)(fValue * (1.0f / 255.0f)), (double)2.2f);
            else if (strcmp(szName, "Underwater_B1") == 0)
                m_kUnderwater1.m_fB = (float)pow((double)(fValue * (1.0f / 255.0f)), (double)2.2f);
            else if (strcmp(szName, "Underwater_R2") == 0)
                m_kUnderwater2.m_fR = (float)pow((double)(fValue * (1.0f / 255.0f)), (double)2.2f);
            else if (strcmp(szName, "Underwater_G2") == 0)
                m_kUnderwater2.m_fG = (float)pow((double)(fValue * (1.0f / 255.0f)), (double)2.2f);
            else if (strcmp(szName, "Underwater_B2") == 0)
                m_kUnderwater2.m_fB = (float)pow((double)(fValue * (1.0f / 255.0f)), (double)2.2f);
            else if (strcmp(szName, "Underwater_ColorRamp") == 0)
                m_fUnderwaterColorRamp = 1.0f / fValue;
            else if (strcmp(szName, "Underwater_AlphaRamp") == 0)
                m_fUnderwaterAlphaRamp = 1.0f / fValue;
        }
        m_fHeight = m_fDisplaceMax + m_fLargePolyHeight;
        m_fDepth = std::max(m_fSmallPolyDepthMin, std::max(m_fSmallPolyDepthMax, m_fLargePolyDepth));
        return true;
    }
    Log_00422eb0(0, "Leader scene file is missing 'LeaderScene' tag.");
    return false;
}
