// c5d-cflags: -/EHsc -/GL
// Reads what a content package's description says about it: its number, the products it belongs to, its name in the
// player's language, and whether its key fits the tags that it covers.
#include <ctype.h>
#include <new>
#include <stdlib.h>
#include <string.h>
#include <algorithm>
// The program holds more than one copy of some texts.
// src: EXE [0x009689e0]
extern const char g_szCiv5package_009689e0[];
// src: EXE [0x00968a64]
extern const char g_szType_00968a64[];
// src: EXE [0x00968a6c]
extern const char g_szFile_00968a6c[];
// src: EXE [0x00968a90]
extern const char g_szName_00968a90[];
// src: EXE [0x00968a98]
extern const char g_szDescription_00968a98[];
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00625440();
// src: GUESS (confidence: low)
struct Header_00625440
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// A text whose owner gives it back by hand.
// src: GUESS (confidence: low)
struct String_00625440
{
    // src: GUESS (confidence: low)
    __forceinline String_00625440() { m_pszData = (char*)((Header_00625440*)GetInitData_00625440() + 1); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_00625440* pkHeader = (Header_00625440*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00625440() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_00625440*)GetInitData_00625440() + 1);
    }
    // The same, not compiled in place.
    // src: GUESS (confidence: low) [0x0040a6b0]
    void ReleaseWithCall();
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_00625440*)m_pszData - 1)->m_iLength; }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SmallBuffer_00625440
{
public:
    // src: GUESS (confidence: low) [0x00493e80]
    explicit SmallBuffer_00625440(String_00625440& kOwner);
    int m_ai00[0xb];
};
// src: GUESS (confidence: low)
class FixedBuffer_00625440
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit FixedBuffer_00625440(String_00625440& kOwner);
    int m_ai00[0x43];
};
// src: GUESS (confidence: low)
class BigBuffer_00625440
{
public:
    // src: GUESS (confidence: low) [0x00466be0]
    explicit BigBuffer_00625440(String_00625440& kOwner);
    int m_ai00[0x83];
};
// The same as the middle one, compiled in place.
// src: GUESS (confidence: low)
class InlineBuffer_00625440
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit InlineBuffer_00625440(String_00625440& kOwner)
    {
        m_kHeader.m_sReferences = 0;
        m_kHeader.m_iCapacity = 0x100;
        m_kHeader.m_iLength = 0;
        m_kHeader.m_sNoFree = 1;
        m_acText[0] = 0;
        kOwner.Release();
        kOwner.m_pszData = m_acText;
    }
    Header_00625440 m_kHeader;  // src: GUESS (confidence: low)
    char m_acText[0x100];  // src: GUESS (confidence: low)
};
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: SDK
    void SetSize(unsigned int uiSize);
    // src: SDK
    unsigned int push_back(const T& element);
    // The same, compiled in place.
    // src: GUESS (confidence: low)
    __forceinline void Add(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)(this->m_pData + this->m_uiCurrSize)) T(element);
        this->m_uiCurrSize++;
    }
};
// src: GUESS (confidence: low)
struct Elem_006219e0
{
    char m_c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_004d7320
{
    char m_c;  // src: GUESS (confidence: low)
};
// Bytes. The step that sets the size and the one that lets it grow were named with two element types.
// src: GUESS (confidence: low)
class Bytes_00625440 : public FFastVector<Elem_004d7320, false, 0, 0>
{
public:
    // src: GUESS (confidence: low)
    __forceinline Bytes_00625440()
    {
        m_uiCurrSize = 0;
        m_uiCurrMaxSize = 0;
        m_pData = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline void Free() { FireFreeAligned(m_pData); }
    // src: GUESS (confidence: low)
    __forceinline void Append(char c)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        Elem_004d7320* pk = &m_pData[m_uiCurrSize];
        if (pk)
            pk->m_c = c;
        ++m_uiCurrSize;
    }
    // src: GUESS (confidence: low)
    __forceinline void Copy(const Elem_004d7320& kElement)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        Elem_004d7320* pk = &m_pData[m_uiCurrSize];
        if (pk)
            *pk = kElement;
        ++m_uiCurrSize;
    }
    // src: GUESS (confidence: low)
    __forceinline void Reserve(unsigned int uiSize) { ((FFastVector<Elem_006219e0, false, 0,
                                                        0>*)this)->SetSize(uiSize); }
};
// src: GUESS (confidence: low)
class XmlValue_00625440
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_00625440();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_00625440();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_00625440& kText) const;
    // src: GUESS (confidence: low) [0x0047a2b0]
    bool GetInt(int* piValue) const;
    // src: GUESS (confidence: low) [0x0047a330]
    bool GetUInt(unsigned int* puiValue) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
class XmlNode_00625440;
// src: GUESS (confidence: low)
class XmlPlace_00625440
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlPlace_00625440();
    // src: GUESS (confidence: low) [0x0047a660]
    XmlPlace_00625440(const XmlPlace_00625440& kOther);
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlPlace_00625440();
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlPlace_00625440& kChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_00625440& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlPlace_00625440& kNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a730]
    int CountDescendants(int iLevels) const;
    // src: GUESS (confidence: low) [0x0047a710]
    bool GetParent(XmlPlace_00625440& kParent) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_00625440& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_00625440& kText) const;
    // src: GUESS (confidence: low) [0x0047a330]
    bool GetUInt(unsigned int* puiValue) const;
    // src: GUESS (confidence: low) [0x0047a160]
    bool GetName(String_00625440& kText) const;
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// A place that was copied in place, one that was copied by a call, and the root.
// src: GUESS (confidence: low)
class XmlNode_00625440 : public XmlPlace_00625440
{
public:
    // src: GUESS (confidence: low)
    __forceinline XmlNode_00625440(const XmlPlace_00625440& kOther) : XmlPlace_00625440(kOther) {}
    // src: GUESS (confidence: low)
    __forceinline XmlNode_00625440(const XmlNode_00625440& kOther) : XmlPlace_00625440(kOther) {}
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_00625440();
    // src: GUESS (confidence: low)
    virtual void V00();
};
// src: GUESS (confidence: low)
class XmlCopy_00625440 : public XmlPlace_00625440
{
public:
    // src: GUESS (confidence: low) [0x0047da60]
    XmlCopy_00625440(const XmlPlace_00625440& kOther);
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlCopy_00625440();
};
// src: GUESS (confidence: low)
class XmlRoot_00625440 : public XmlPlace_00625440
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlRoot_00625440();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlRoot_00625440();
};
// src: GUESS (confidence: low)
class XmlDocument_00625440
{
public:
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlRoot_00625440& kRoot) const;
};
// src: GUESS (confidence: low)
struct Guid_00621550
{
    unsigned int m_data1;  // src: GUESS (confidence: low)
    unsigned short m_data2;  // src: GUESS (confidence: low)
    unsigned short m_data3;  // src: GUESS (confidence: low)
    unsigned char m_data4[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00621550]
bool ParseGuid_00625440(const String_00625440& kText, Guid_00621550& kGuid, unsigned int* puiPlace);
// src: GUESS (confidence: low) [0x00623190]
bool AppendGuid_00625440(const String_00625440& kText, Bytes_00625440& kBytes);
// src: GUESS (confidence: low)
class Application_00625440
{
public:
    // src: GUESS (confidence: low) [0x004949a0]
    void ReadLanguages(String_00625440* pkLanguage, String_00625440* pkAudio);
};
// src: GUESS (confidence: low) [0x00b49338]
extern Application_00625440* g_pkApplication_00625440;
// src: GUESS (confidence: low) [0x00a34180]
extern const Elem_004d7320 g_akKey_00625440[16];
// src: GUESS (confidence: low)
struct MD5Context_00485820
{
    // src: GUESS (confidence: low) [0x00485820]
    void Init();
    int m_ai00[0x16];
};
// src: GUESS (confidence: low)
class Md5_004859c0 : public MD5Context_00485820
{
public:
    // src: GUESS (confidence: low) [0x00485850]
    void Update(const void* pvData, unsigned int uiSize);
    // src: GUESS (confidence: low) [0x004858f0]
    void Finish();
    char m_acDigest[16];  // src: GUESS (confidence: low)
    int m_i68;
};
// One of the tags that the key covers.
// src: GUESS (confidence: low)
struct Key_00625440
{
    // src: GUESS (confidence: low) [0x00621bd0]
    Key_00625440(const char* szName, int iType, bool bNeeded);
    // src: GUESS (confidence: low) [0x00782f50]
    ~Key_00625440();
    String_00625440 m_kName;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    bool m_bNeeded;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Keys_00625440
{
    // src: GUESS (confidence: low)
    __forceinline Keys_00625440() : m_pkFirst(0), m_pkLast(0), m_pkEnd(0) {}
    // src: GUESS (confidence: low) [0x00625300]
    void push_back(const Key_00625440& kKey);
    // src: GUESS (confidence: low) [0x00621c20]
    bool HasName(const char* szName) const;
    // src: GUESS (confidence: low) [0x00624080]
    void Free();
    int m_iAllocator;  // src: GUESS (confidence: low)
    Key_00625440* m_pkFirst;  // src: GUESS (confidence: low)
    Key_00625440* m_pkLast;  // src: GUESS (confidence: low)
    Key_00625440* m_pkEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00622930
{
    unsigned int m_uiId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Products_00625440
{
public:
    // src: GUESS (confidence: low) [0x00622f60]
    unsigned int push_back(const Elem_00622930& kElement);
    int m_ai00[8];
};
// The program holds these texts more than once.
// src: EXE [0x009689a8]
extern const char g_szValue_009689a8[];
// src: EXE [0x009689b0]
extern const char g_szLanguage_009689b0[];
// src: EXE [0x009689cc]
extern const char g_szNextValue_009689cc[];
// src: EXE [0x009689ec]
extern const char g_szGuid_009689ec[];
// src: EXE [0x009689f4]
extern const char g_szSteamApp_009689f4[];
// src: EXE [0x00968a00]
extern const char g_szNextSteamApp_00968a00[];
// src: EXE [0x00968a0c]
extern const char g_szVersion_00968a0c[];
// src: EXE [0x00968a3c]
extern const char g_szGuidKey_00968a3c[];
// src: EXE [0x00968a44]
extern const char g_szSteamAppKey_00968a44[];
// src: EXE [0x00968a50]
extern const char g_szVersionKey_00968a50[];
// src: EXE [0x00968a60]
extern const char g_szTag_00968a60[];
// src: EXE [0x00968a80]
extern const char g_szGuidType_00968a80[];
// src: EXE [0x00968a88]
extern const char g_szNextTag_00968a88[];
// src: GUESS (confidence: low)
__forceinline bool IsSame_00625440(const String_00625440& kText,
                                   const char* szOther) { return _stricmp(kText.m_pszData, szOther) == 0; }
// src: GUESS (confidence: low)
__forceinline bool ReadText_00625440(const XmlPlace_00625440& kNode, String_00625440& kText, const char* szName,
                                     unsigned int uiLength)
{
    XmlValue_00625440 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetText(kText);
    return false;
}
// src: GUESS (confidence: low)
__forceinline bool ReadUInt_00625440(const XmlPlace_00625440& kNode, unsigned int& uiValue, const char* szName,
                                     unsigned int uiLength)
{
    XmlValue_00625440 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetUInt(&uiValue);
    return false;
}
// src: GUESS (confidence: low)
__forceinline bool ReadInt_00625440(const XmlPlace_00625440& kNode, int& iValue, const char* szName,
                                    unsigned int uiLength)
{
    XmlValue_00625440 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetInt(&iValue);
    return false;
}
// src: GUESS (confidence: low)
__forceinline bool ReadAttribute_00625440(const XmlPlace_00625440& kNode, String_00625440& kText, const char* szName,
                                          unsigned int uiLength)
{
    XmlValue_00625440 kValue;
    if (kNode.FindAttribute(kValue, szName, uiLength) && kValue.GetText(kText))
        return true;
    return false;
}

// Reads a text in the player's language; without one in it, the English one or the first.
// src: GUESS (confidence: low) [0x00621e80]
static bool ReadLocalized_00625440(XmlNode_00625440 kNode, const char* szName, String_00625440& kText)
{
    String_00625440 kLanguage;
    SmallBuffer_00625440 kLanguageBuffer(kLanguage);
    String_00625440 kAudio;
    SmallBuffer_00625440 kAudioBuffer(kAudio);
    g_pkApplication_00625440->ReadLanguages(&kLanguage, &kAudio);
    bool bFound = false;
    if (kNode.FindChild(kNode, szName, strlen(szName)))
    {
        if (kNode.CountDescendants(1) != 0 && kNode.FindChild(kNode, g_szValue_009689a8, 5))
        {
            String_00625440 kValue;
            FixedBuffer_00625440 kValueBuffer(kValue);
            do
            {
                XmlValue_00625440 kAttribute;
                if (kNode.FindAttribute(kAttribute, g_szLanguage_009689b0, 8) && kAttribute.GetText(kValue))
                {
                    if (_stricmp(kValue.m_pszData, kLanguage.m_pszData) == 0
                        || (!bFound && (_stricmp(kValue.m_pszData, "en_US") == 0 || _stricmp(kValue.m_pszData,
                                "english") == 0)))
                    {
                        kNode.GetText(kText);
                        bFound = true;
                    }
                }
            } while (kNode.FindNext(kNode, g_szNextValue_009689cc, 5));
            kNode.GetParent(kNode);
            kValue.ReleaseWithCall();
        }
        if (!bFound)
        {
            kNode.GetText(kText);
            bFound = true;
        }
    }
    kAudio.Release();
    kLanguage.Release();
    return bFound;
}
// src: GUESS (confidence: low)
__forceinline bool GetDigit_00625440(char c, int& iDigit)
{
    if ((unsigned char)(c - '0') <= 9)
        iDigit = c - '0';
    else if ((unsigned char)(c - 'a') <= 5)
        iDigit = c - 'a' + 10;
    else if ((unsigned char)(c - 'A') <= 5)
        iDigit = c - 'A' + 10;
    else
        return false;
    return true;
}
// src: GUESS (confidence: low) [0x006230b0]
static bool AppendHex_00625440(const String_00625440& kText, Bytes_00625440& kBytes)
{
    unsigned int uiLength = kText.GetLength();
    for (unsigned int ui = 0; ui < uiLength; ui += 2)
    {
        int iHigh;
        if (!GetDigit_00625440(kText.m_pszData[ui], iHigh))
            return false;
        int iLow = 0;
        if (ui + 1 < uiLength && !GetDigit_00625440(kText.m_pszData[ui + 1], iLow))
            return false;
        kBytes.Append((char)((iHigh << 4) + iLow));
    }
    return true;
}
// src: GUESS (confidence: low) [0x00623370]
bool Collect_00625440(XmlPlace_00625440 kNode, const Keys_00625440& kKeys, Bytes_00625440& kBytes);
// src: GUESS (confidence: low)
class Package_00621c70
{
public:
    // src: GUESS (confidence: low) [0x00621c70]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x00625440]
    bool ReadContents_00625440();
    // src: GUESS (confidence: low) [0x00623630]
    void Check_00625440(const Bytes_00625440& kKey, const Bytes_00625440& kBytes);
    const char* m_szFile;  // src: GUESS (confidence: low)
    String_00625440 m_kName;  // src: GUESS (confidence: low)
    String_00625440 m_kDescription;  // src: GUESS (confidence: low)
    Guid_00621550 m_kGuid;  // src: GUESS (confidence: low)
    Products_00625440 m_kProducts;  // src: GUESS (confidence: low)
    unsigned int m_uiVersion;  // src: GUESS (confidence: low)
    XmlDocument_00625440* m_pkDocument;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_i48;
    int m_iPriority;  // src: GUESS (confidence: low)
};
bool Package_00621c70::ReadContents_00625440()
{
    bool bResult = false;
    if (Load(0))
    {
        XmlRoot_00625440 kRoot;
        if (m_pkDocument->GetRoot(kRoot))
        {
            String_00625440 kText;
            BigBuffer_00625440 kBuffer(kText);
            if (kRoot.GetName(kText) && _stricmp(kText.m_pszData, g_szCiv5package_009689e0) == 0)
            {
                if (ReadText_00625440(kRoot, kText, g_szGuid_009689ec, 4) && !ParseGuid_00625440(kText, m_kGuid, 0))
                {
                    kText.ReleaseWithCall();
                    return false;
                }
                unsigned int uiValue;
                XmlNode_00625440 kProduct(kRoot);
                if (kProduct.FindChild(kProduct, g_szSteamApp_009689f4, 8))
                {
                    do
                    {
                        if (kProduct.GetUInt(&uiValue))
                        {
                            Elem_00622930 kElement;
                            kElement.m_uiId = uiValue;
                            m_kProducts.push_back(kElement);
                        }
                    } while (kProduct.FindNext(kProduct, g_szNextSteamApp_00968a00, 8));
                }
                if (ReadUInt_00625440(kRoot, uiValue, g_szVersion_00968a0c, 7))
                    m_uiVersion = uiValue;
                int iPriority;
                if (ReadInt_00625440(kRoot, iPriority, "Priority", 8))
                    m_iPriority = iPriority;
                m_uiFlags = 4;
                if (ReadText_00625440(kRoot, kText, "Ownership", 9) && _stricmp(kText.m_pszData, "free") == 0)
                    m_uiFlags |= 0x10;
                if (ReadUInt_00625440(kRoot, uiValue, "Upgrade", 7) && uiValue > 0)
                    m_uiFlags |= 0x20;
                Keys_00625440 kKeys;
                {
                    kKeys.push_back(Key_00625440(g_szGuidKey_00968a3c, 3, true));
                    kKeys.push_back(Key_00625440(g_szSteamAppKey_00968a44, 0, true));
                    kKeys.push_back(Key_00625440(g_szVersionKey_00968a50, 0, true));
                    XmlPlace_00625440 kTags;
                    if (kRoot.FindChild(kTags, "PTags", 5))
                    {
                        XmlCopy_00625440 kTag(kTags);
                        if (kTag.FindChild(kTag, g_szTag_00968a60, 3))
                        {
                            do
                            {
                                if (kTag.GetText(kText) && !kKeys.HasName(kText.m_pszData))
                                {
                                    int iType = 2;
                                    String_00625440 kType;
                                    BigBuffer_00625440 kTypeBuffer(kType);
                                    if (ReadAttribute_00625440(kTag, kType, g_szType_00968a64, 4))
                                    {
                                        if (_stricmp(kType.m_pszData, g_szFile_00968a6c) == 0)
                                            iType = 2;
                                        else if (_stricmp(kType.m_pszData, "Text") == 0)
                                            iType = 0;
                                        else if (_stricmp(kType.m_pszData, "Hex") == 0)
                                            iType = 1;
                                        else if (_stricmp(kType.m_pszData, g_szGuidType_00968a80) == 0)
                                            iType = 3;
                                    }
                                    kKeys.push_back(Key_00625440(kText.m_pszData, iType, false));
                                    kType.ReleaseWithCall();
                                }
                            } while (kTag.FindNext(kTag, g_szNextTag_00968a88, 3));
                        }
                    }
                    if (ReadText_00625440(kRoot, kText, "Key", 3))
                    {
                        Bytes_00625440 kBytes;
                        if (Collect_00625440(kRoot, kKeys, kBytes))
                        {
                            Bytes_00625440 kKey;
                            if (AppendHex_00625440(kText, kKey))
                                Check_00625440(kKey, kBytes);
                            kKey.Free();
                        }
                        kBytes.Free();
                    }
                    ReadLocalized_00625440(kRoot, g_szName_00968a90, m_kName);
                    ReadLocalized_00625440(kRoot, g_szDescription_00968a98, m_kDescription);
                    bResult = true;
                }
                kKeys.Free();
            }
            kText.Release();
        }
    }
    return bResult;
}
