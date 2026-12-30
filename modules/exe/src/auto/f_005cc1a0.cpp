// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Reads which asset belongs to each type from a file: numbers the types in the order of the file and keeps what the given
// function makes of each asset.
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: medium) [0x0045e5c0]
void* GetInitData_005cc1a0();
// src: GUESS (confidence: low)
struct Header_005cc1a0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_005cc1a0
{
    // src: GUESS (confidence: low)
    __forceinline String_005cc1a0() { m_pszData = (char*)((Header_005cc1a0*)GetInitData_005cc1a0() + 1); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_005cc1a0* pkHeader = (Header_005cc1a0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_005cc1a0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_005cc1a0*)GetInitData_005cc1a0() + 1);
    }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// A string that is freed in place.
// src: GUESS (confidence: low)
class OwnString_005cc1a0 : public String_005cc1a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline OwnString_005cc1a0() {}
    // src: GUESS (confidence: low)
    __forceinline ~OwnString_005cc1a0() { Release(); }
};
// A string that is freed with a call.
// src: GUESS (confidence: low)
class SharedString_005cc1a0 : public String_005cc1a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline SharedString_005cc1a0() {}
    // src: GUESS (confidence: medium) [0x0040a6b0]
    ~SharedString_005cc1a0();
};
// Room for the characters of a string.
// src: GUESS (confidence: low)
class FixedBuffer_005cc1a0
{
public:
    // src: GUESS (confidence: medium) [0x0045d690]
    explicit FixedBuffer_005cc1a0(String_005cc1a0& kOwner);
    int m_ai00[0x14];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlValue_005cc1a0
{
public:
    // src: GUESS (confidence: medium) [0x0047a4c0]
    XmlValue_005cc1a0();
    // src: GUESS (confidence: medium) [0x0047a500]
    ~XmlValue_005cc1a0();
    // src: GUESS (confidence: medium) [0x0047a370]
    bool GetText(String_005cc1a0& kText) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlNode_005cc1a0
{
public:
    // src: GUESS (confidence: medium) [0x0047da50]
    XmlNode_005cc1a0();
    // src: GUESS (confidence: medium) [0x0047a500]
    ~XmlNode_005cc1a0();
    // src: GUESS (confidence: medium) [0x0047a770]
    bool FindChild(XmlValue_005cc1a0& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: medium) [0x0047a750]
    bool GetFirst(XmlNode_005cc1a0& kChild) const;
    // src: GUESS (confidence: medium) [0x0047a7b0]
    bool GetSibling(XmlNode_005cc1a0& kNext) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlDocument_00479720
{
public:
    // src: GUESS (confidence: medium) [0x00479720]
    XmlDocument_00479720();
    // src: GUESS (confidence: medium) [0x004798e0]
    virtual ~XmlDocument_00479720();
    // src: GUESS (confidence: medium) [0x00479980]
    bool Load(const char* szFile);
    // src: GUESS (confidence: medium) [0x00479c50]
    bool GetRoot(XmlNode_005cc1a0& kRoot) const;
    int m_ai04[2];  // src: GUESS (confidence: low)
};
// The program holds this text more than once.
// src: GUESS (confidence: high) [0x009639f8]
extern const char g_szType_009639f8[];
// src: GUESS (confidence: low)
__forceinline bool ReadText_005cc1a0(const XmlNode_005cc1a0& kNode, String_005cc1a0& kText, const char* szName,
                                     unsigned int uiLength)
{
    XmlValue_005cc1a0 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetText(kText);
    return false;
}
// src: GUESS (confidence: low)
class Activities_004fed30
{
public:
    // src: GUESS (confidence: low) [0x004e5e80]
    void Add(const char* szName, int iIndex);
};
// src: GUESS (confidence: low)
class Map_005cc030
{
public:
    // src: GUESS (confidence: low) [0x005cc030]
    int& operator[](const int& iKey);
};
// A function of an object, to be called later.
// src: GUESS (confidence: low)
class __single_inheritance Maker_005cc1a0;
// src: GUESS (confidence: low)
struct Delegate_005cc1a0
{
    typedef int (Maker_005cc1a0::*Function)(const char*);
    // src: GUESS (confidence: low)
    __forceinline bool IsSet() const { return m_pkObject != 0 || m_pfnFunction != 0; }
    // src: GUESS (confidence: low)
    __forceinline int operator()(const char* szText) const { const char* const szArgument = szText; Function pfnFunction = m_pfnFunction; Maker_005cc1a0* pkObject = m_pkObject; return (pkObject->*pfnFunction)(szArgument); }
    Maker_005cc1a0* m_pkObject;  // src: GUESS (confidence: low)
    Function m_pfnFunction;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Assets_005cc1a0
{
public:
    // src: GUESS (confidence: low) [0x005cc1a0]
    void Load(const char* szFile, Activities_004fed30* pkNames, const Delegate_005cc1a0& kMake);
private:
    int m_ai00[2];  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
};

void Assets_005cc1a0::Load(const char* szFile, Activities_004fed30* pkNames, const Delegate_005cc1a0& kMake)
{
    if (!kMake.IsSet())
        return;
    if (szFile == 0 || szFile[0] == 0)
        return;
    XmlDocument_00479720 kDocument;
    if (kDocument.Load(szFile))
    {
        XmlNode_005cc1a0 kNode;
        kDocument.GetRoot(kNode);
        if (kNode.GetFirst(kNode))
        {
            do
            {
                OwnString_005cc1a0 kType;
                FixedBuffer_005cc1a0 kTypeBuffer(kType);
                if (ReadText_005cc1a0(kNode, kType, g_szType_009639f8, 4))
                {
                    SharedString_005cc1a0 kAsset;
                    FixedBuffer_005cc1a0 kAssetBuffer(kAsset);
                    if (ReadText_005cc1a0(kNode, kAsset, "Asset", 5))
                    {
                        const int iIndex = m_iSize;
                        pkNames->Add(kType.m_pszData, iIndex);
                        const int iAsset = kMake(kAsset.m_pszData);
                        ((Map_005cc030&)*this)[iIndex] = iAsset;
                    }
                }
            } while (kNode.GetSibling(kNode));
        }
    }
}
