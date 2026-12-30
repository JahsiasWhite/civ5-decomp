// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Reads one visual effect of a unit or a place from its XML element: how long it lasts, where it is, its model, its
// particles, the effects below it and what sets them off, its sound, and when it can be seen.
#include <string.h>
#include <new>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine, int nPoolType,
                        int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0087aa90();
// src: GUESS (confidence: medium) [0x00481440]
unsigned int StringCrc_00481440(const char* szText);
// src: GUESS (confidence: low) [0x0086d2f0]
int HashName_0086d2f0(const char* szName);

// The program holds some of these texts more than once.
// "fBaseDuration"
// src: EXE [0x00960324]
extern const char g_szFBaseDuration_00960324[];
// "fBaseDurationScale"
// src: EXE [0x00960334]
extern const char g_szFBaseDurationScale_00960334[];
// "Transform"
// src: EXE [0x00960348]
extern const char g_szTransform_00960348[];
// "ModelEffects"
// src: EXE [0x00960354]
extern const char g_szModelEffects_00960354[];
// "Name"
// src: EXE [0x00960364]
extern const char g_szName_00960364[];
// "Animation"
// src: EXE [0x0096036c]
extern const char g_szAnimation_0096036c[];
// "ParticleEffects"
// src: EXE [0x00960378]
extern const char g_szParticleEffects_00960378[];
// "Name"
// src: EXE [0x00960388]
extern const char g_szName_00960388[];
// "ChildEffects"
// src: EXE [0x00960390]
extern const char g_szChildEffects_00960390[];
// "trigger"
// src: EXE [0x009603a0]
extern const char g_szTrigger_009603a0[];
// "name"
// src: EXE [0x009603a8]
extern const char g_szName_009603a8[];
// "Name"
// src: EXE [0x009603b0]
extern const char g_szName_009603b0[];
// "Name"
// src: EXE [0x009603b8]
extern const char g_szName_009603b8[];
// "SoundEffects"
// src: EXE [0x009603c0]
extern const char g_szSoundEffects_009603c0[];
// "Name"
// src: EXE [0x009603d0]
extern const char g_szName_009603d0[];
// "Name"
// src: EXE [0x009603d8]
extern const char g_szName_009603d8[];
// "fMovementSpeed"
// src: EXE [0x009603e0]
extern const char g_szFMovementSpeed_009603e0[];
// "FOWMask"
// src: EXE [0x009603f0]
extern const char g_szFOWMask_009603f0[];

// src: SDK
struct Header_0059ecb0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_0059e5e0
{
    // src: GUESS (confidence: low)
    __forceinline String_0059e5e0() { m_pszData = (char*)((Header_0059ecb0*)GetInitData_0087aa90() + 1); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline ~String_0059e5e0()
    {
        Header_0059ecb0* pkHeader = (Header_0059ecb0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_0087aa90() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_0059ecb0*)GetInitData_0087aa90() + 1);
    }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// Room for the characters of a text.
// src: GUESS (confidence: low)
struct Buffer_0059ecb0
{
    // src: GUESS (confidence: low) [0x0045da80]
    explicit Buffer_0059ecb0(String_0059e5e0& kString);
    int m_ai00[0x43];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class XmlValue_0059e5e0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_0059e5e0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_0059e5e0();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_0059e5e0& kText) const;
    // src: GUESS (confidence: low) [0x0047a2b0]
    bool GetInt(int* piValue) const;
    // src: GUESS (confidence: low) [0x0047a330]
    bool GetUInt(unsigned int* puiValue) const;
    // src: GUESS (confidence: low) [0x0047a270]
    bool GetFloat(float* pfValue) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlNode_0059e5e0
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlNode_0059e5e0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_0059e5e0();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlNode_0059e5e0& kChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_0059e5e0& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_0059e5e0& kText) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_0059e5e0& kNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool GetFirst(XmlNode_0059e5e0& kChild) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool GetSibling(XmlNode_0059e5e0& kNext) const;
    // src: GUESS (confidence: low) [0x0047a730]
    int CountDescendants(int iLevels) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_0059e5e0& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_0059e5e0& kText, const char* szName, unsigned int uiLength) const;
    // Read the value of the child or the attribute with the given name; false when there is none.
    // src: GUESS (confidence: low)
    __forceinline bool GetChildFloat(const char* szName, unsigned int uiLength, float* pfValue) const
    {
        XmlValue_0059e5e0 kValue;
        if (FindChild(kValue, szName, uiLength))
            return kValue.GetFloat(pfValue);
        return false;
    }
    // src: GUESS (confidence: low)
    __forceinline bool GetChildInt(const char* szName, unsigned int uiLength, int* piValue) const
    {
        XmlValue_0059e5e0 kValue;
        if (FindChild(kValue, szName, uiLength))
            return kValue.GetInt(piValue);
        return false;
    }
    // src: GUESS (confidence: low)
    __forceinline bool GetChildUInt(const char* szName, unsigned int uiLength, unsigned int* puiValue) const
    {
        XmlValue_0059e5e0 kValue;
        if (FindChild(kValue, szName, uiLength))
            return kValue.GetUInt(puiValue);
        return false;
    }
    // src: GUESS (confidence: low)
    __forceinline bool GetChildText(const char* szName, unsigned int uiLength, String_0059e5e0& kText) const
    {
        XmlValue_0059e5e0 kValue;
        if (FindChild(kValue, szName, uiLength))
            return kValue.GetText(kText);
        return false;
    }
    // src: GUESS (confidence: low)
    __forceinline bool GetAttributeText(const char* szName, unsigned int uiLength, String_0059e5e0& kText) const
    {
        XmlValue_0059e5e0 kValue;
        if (FindAttribute(kValue, szName, uiLength) && kValue.GetText(kText))
            return true;
        return false;
    }
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct D3DXMATRIX
{
    float m[4][4];
};
// src: LIB (d3dx9math.inl)
__forceinline void SetIdentity_0059ecb0(D3DXMATRIX* pOut)
{
    pOut->m[0][1] = pOut->m[0][2] = pOut->m[0][3] = pOut->m[1][0] = pOut->m[1][2] = pOut->m[1][3] = pOut->m[2][0] =
        pOut->m[2][1] = pOut->m[2][3] = pOut->m[3][0] = pOut->m[3][1] = pOut->m[3][2] = 0.0f;
    pOut->m[0][0] = pOut->m[1][1] = pOut->m[2][2] = pOut->m[3][3] = 1.0f;
}
// src: GUESS (confidence: low) [0x0059e5e0]
void ReadTransform_0059e5e0(const XmlNode_0059e5e0* pkNode, D3DXMATRIX* pkTransform, float* pfScale);

// Makes a number from a text, whatever its case.
// src: GUESS (confidence: medium)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: medium) [0x0047e030]
    unsigned int Update(const unsigned char* pucData, unsigned int uiSize, unsigned int uiStart) const;
};
// src: GUESS (confidence: medium) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
// src: GUESS (confidence: low)
__forceinline unsigned int Hash_0059ecb0(const char* szText)
{
    return g_kCrc32_00b48858.Update((const unsigned char*)szText, szText ? strlen(szText) : 0, 0xffffffff);
}
// The list of all assets, which gives each name a number.
// src: GUESS (confidence: low)
class Assets_0064ab90
{
public:
    // src: GUESS (confidence: low) [0x0064ab90]
    unsigned int Register(const char* szName);
};
// src: GUESS (confidence: low)
class CmdListOwner_0064b400;
// src: GUESS (confidence: low) [0x00b1fb10]
extern CmdListOwner_0064b400 g_kObject_00b1fb10;

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    BaseVector() : m_uiCurrSize(0), m_uiCurrMaxSize(0), m_pData(0) {}
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    FStaticVector()
    {
        this->m_uiCurrMaxSize = L;
        this->m_pData = Alloc(this->m_uiCurrMaxSize);
    }
    // src: SDK
    FStaticVector(const FStaticVector& kOther);
    // src: SDK
    ~FStaticVector()
    {
        if (this->m_pData != (T*)m_aData)
            FireFreeAligned(this->m_pData);
    }
    // src: SDK
    T* Alloc(unsigned int uiCount)
    {
        T* pBlock;
        if (uiCount > L)
        {
            pBlock = (T*)FireMallocAligned(uiCount * sizeof(T), __alignof(T), g_szFile_00a16da8, 793, AllocPool,
                                           nSubID);
            this->m_uiCurrMaxSize = uiCount;
        }
        else
        {
            pBlock = (T*)m_aData;
            this->m_uiCurrMaxSize = L;
        }
        return pBlock;
    }
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: SDK
    void GrowSizeToFit(unsigned int uiSize);
    // src: SDK
    void SetSize(unsigned int uiSize);
    // src: SDK
    __forceinline unsigned int push_back(const T& element)
    {
        m_bIsResized = false;
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)&this->m_pData[this->m_uiCurrSize]) T(element);
        return this->m_uiCurrSize++;
    }
    // src: SDK
    __forceinline T& operator[](unsigned int uiIndex) { return this->m_pData[uiIndex]; }
    // src: SDK
    __forceinline T& GetLast() { return this->m_pData[this->m_uiCurrSize - 1]; }
    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};
// src: GUESS (confidence: low)
struct Elem_0059e560
{
    // src: GUESS (confidence: low)
    __forceinline Elem_0059e560(int i) { m_ai[0] = i; }
    int m_ai[1];  // src: GUESS (confidence: low)
};
// src: SDK [0x0059e560]
template <> FStaticVector<Elem_0059e560, 2, true, 0x34, 0>::FStaticVector(const FStaticVector&);
// src: SDK [0x0059e8d0]
template <> void FStaticVector<Elem_0059e560, 2, true, 0x34, 0>::GrowSize(unsigned int);
// src: SDK [0x0059e980]
template <> void FStaticVector<Elem_0059e560, 2, true, 0x34, 0>::GrowSizeToFit(unsigned int);
// The effects that one event sets off.
// src: GUESS (confidence: low)
struct Elem_0059ea70
{
    // src: GUESS (confidence: low)
    __forceinline explicit Elem_0059ea70(int iKey) : m_iKey(iKey) {}
    int m_iKey;  // src: GUESS (confidence: low)
    FStaticVector<Elem_0059e560, 2, true, 0x34, 0> m_kValues;  // +0x04, src: GUESS (confidence: low)
};
// src: SDK [0x0059ea70]
template <> void FStaticVector<Elem_0059ea70, 2, false, 0x34, 0>::GrowSize(unsigned int);
// src: SDK [0x0059eb80]
template <> void FStaticVector<Elem_0059ea70, 2, false, 0x34, 0>::SetSize(unsigned int);

// src: GUESS (confidence: low)
class Effect_0059ecb0
{
public:
    // src: GUESS (confidence: low) [0x0059ecb0]
    bool Read(const XmlNode_0059e5e0* pkNode);
private:
    FStaticVector<Elem_0059e560, 2, true, 0x34, 0> m_kParticles;  // src: GUESS (confidence: low)
    FStaticVector<Elem_0059ea70, 2, false, 0x34, 0> m_kChildren;  // +0x18, src: GUESS (confidence: low)
    D3DXMATRIX m_kTransform;  // +0x60, src: GUESS (confidence: low)
    float m_fScale;  // +0xa0, src: GUESS (confidence: low)
    float m_fDuration;  // +0xa4, src: GUESS (confidence: low)
    float m_fDurationScale;  // +0xa8, src: GUESS (confidence: low)
    int m_iModelEffect;  // +0xac, src: GUESS (confidence: low)
    int m_iSound;  // +0xb0, src: GUESS (confidence: low)
    float m_fMovementSpeed;  // +0xb4, src: GUESS (confidence: low)
    short m_sAnimation;  // +0xb8, src: GUESS (confidence: low)
    unsigned char m_ucFogMask;  // +0xba, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0059ecb0]
bool Effect_0059ecb0::Read(const XmlNode_0059e5e0* pkNode)
{
    String_0059e5e0 kText;
    Buffer_0059ecb0 kBuffer(kText);
    float fDuration = 0.0f;
    pkNode->GetChildFloat(g_szFBaseDuration_00960324, 13, &fDuration);
    float fScale = 1.0f;
    pkNode->GetChildFloat(g_szFBaseDurationScale_00960334, 18, &fScale);
    m_fDurationScale = fScale < 0.0f ? 1.0f : fScale;
    m_fDuration = fDuration < 0.0f ? 0.0f : m_fDurationScale * fDuration;

    XmlNode_0059e5e0 kPart;
    if (pkNode->FindChild(kPart, g_szTransform_00960348, 9))
        ReadTransform_0059e5e0(&kPart, &m_kTransform, &m_fScale);
    else
    {
        SetIdentity_0059ecb0(&m_kTransform);
        m_fScale = 1.0f;
    }

    if (pkNode->FindChild(kPart, g_szModelEffects_00960354, 12) && kPart.GetFirst(kPart) && kPart.GetChildText(g_szName_00960364, 4, kText))
    {
        m_iModelEffect = StringCrc_00481440(kText.m_pszData);
        int iAnimation = -1;
        if (kPart.GetChildInt(g_szAnimation_0096036c, 9, &iAnimation))
            m_sAnimation = (short)iAnimation;
        else
            m_sAnimation = 0;
    }
    else
    {
        m_iModelEffect = -1;
        m_sAnimation = 0;
    }

    if (pkNode->FindChild(kPart, g_szParticleEffects_00960378, 15))
    {
        m_kParticles.GrowSizeToFit(kPart.CountDescendants(1));
        if (kPart.GetFirst(kPart))
        {
            do
            {
                if (kPart.GetChildText(g_szName_00960388, 4, kText))
                    m_kParticles.push_back(Hash_0059ecb0(kText.m_pszData));
            } while (kPart.GetSibling(kPart));
        }
    }

    if (pkNode->FindChild(kPart, g_szChildEffects_00960390, 12))
    {
        int iCount = kPart.CountDescendants(1);
        m_kChildren.SetSize(iCount);
        if (kPart.GetFirst(kPart))
        {
            do
            {
                unsigned int uiEvent = 0;
                if (kPart.GetAttributeText(g_szTrigger_009603a0, 7, kText))
                    uiEvent = Hash_0059ecb0(kText.m_pszData);
                else if (kPart.GetAttributeText(g_szName_009603a8, 4, kText))
                    uiEvent = Hash_0059ecb0(kText.m_pszData);
                m_kChildren.push_back(Elem_0059ea70(uiEvent));
                FStaticVector<Elem_0059e560, 2, true, 0x34, 0>& kNames = m_kChildren.GetLast().m_kValues;
                XmlNode_0059e5e0 kName;
                if (kPart.FindChild(kName, g_szName_009603b0, 4))
                {
                    kNames.GrowSizeToFit(kPart.CountDescendants(1));
                    do
                    {
                        if (kName.GetText(kText))
                            kNames.push_back(((Assets_0064ab90&)g_kObject_00b1fb10).Register(kText.m_pszData));
                    } while (kName.FindNext(kName, g_szName_009603b8, 4));
                }
            } while (kPart.GetSibling(kPart));
        }
    }

    m_iSound = -1;
    if (pkNode->FindChild(kPart, g_szSoundEffects_009603c0, 12))
    {
        m_kChildren.SetSize(kPart.CountDescendants(1));
        if (kPart.GetFirst(kPart))
        {
            do
            {
                XmlNode_0059e5e0 kName;
                if (kPart.FindChild(kName, g_szName_009603d0, 4))
                {
                    do
                    {
                        if (kName.GetText(kText))
                        {
                            m_iSound = HashName_0086d2f0(kText.m_pszData);
                            break;
                        }
                    } while (kName.FindNext(kName, g_szName_009603d8, 4));
                }
            } while (kPart.GetSibling(kPart) && m_iSound != -1);
        }
    }

    float fSpeed = 0.0f;
    if (pkNode->GetChildFloat(g_szFMovementSpeed_009603e0, 14, &fSpeed))
        m_fMovementSpeed = fSpeed;
    unsigned int uiFogMask = 2;
    pkNode->GetChildUInt(g_szFOWMask_009603f0, 7, &uiFogMask);
    if (uiFogMask & 3)
        m_ucFogMask = (unsigned char)(uiFogMask & 3);
    else
        m_ucFogMask = 2;
    return true;
}
