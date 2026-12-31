// c5d-cflags: -/EHsc
// The job that loads a Granny file which an XML node names, and passes it on.
// Texts that the program holds more than once.
extern const char g_szText_009cbe9c[];  // src: EXE [0x009cbe9c]

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00863c00();
// src: GUESS (confidence: low)
class String_00863c00
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;  // src: GUESS (confidence: low)
        int m_iLength;  // src: GUESS (confidence: low)
        short m_sRefs;  // src: GUESS (confidence: low)
        short m_sNoFree;  // src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: low)
    __forceinline String_00863c00() { m_pszData = (char*)GetInitData_00863c00() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_00863c00()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00863c00() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_00863c00() + 0x0c;
    }

    char* m_pszData;  // src: GUESS (confidence: low)
};
// Room for the characters of a string.
// src: GUESS (confidence: low)
class StringRoom_00863c00
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    StringRoom_00863c00(String_00863c00& strUser);
    int m_ai00[0x44];  // src: GUESS (confidence: low)
};
// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// src: GUESS (confidence: low)
class String_004e53a0;
// src: GUESS (confidence: low)
class XmlNode_004e53a0
{
public:
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_004e53a0& strValue, const char* szName, unsigned int uiLength) const;
};
// src: GUESS (confidence: low) [0x00849940]
void* OpenFile_0083ded0(const char* szFile, int iUnknown0, int iUnknown1);
// src: GUESS (confidence: low)
class Resource_0083ded0
{
public:
    // src: GUESS (confidence: low) [0x008496d0]
    Resource_0083ded0(void* pvFile);
    // src: GUESS (confidence: low)
    virtual ~Resource_0083ded0();
    // src: GUESS (confidence: low)
    __forceinline void AddRef() { ++m_iRefs; }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        if (--m_iRefs <= 0)
            delete this;
    }

    int m_iRefs;      // src: GUESS (confidence: low)
    void* m_pvFile;   // src: GUESS (confidence: low)
    int m_ai0c[2];    // src: GUESS (confidence: low)
    bool m_bUnknown;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ResourceRef_00863c00
{
public:
    // src: GUESS (confidence: low)
    __forceinline ResourceRef_00863c00(Resource_0083ded0* pkResource) : m_pkResource(pkResource)
    {
        if (m_pkResource)
            m_pkResource->AddRef();
    }
    // src: GUESS (confidence: low)
    __forceinline ResourceRef_00863c00(const ResourceRef_00863c00& kOther) : m_pkResource(kOther.m_pkResource)
    {
        if (m_pkResource)
            m_pkResource->AddRef();
    }
    // src: GUESS (confidence: low)
    __forceinline ~ResourceRef_00863c00()
    {
        if (m_pkResource)
            m_pkResource->Release();
    }
    // src: GUESS (confidence: low) [0x00843010]
    ResourceRef_00863c00& operator=(const ResourceRef_00863c00& kOther);

    Resource_0083ded0* m_pkResource;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Asset_00863c00
{
public:
    // src: GUESS (confidence: low)
    virtual void v00(); virtual void v01(); virtual void v02();
    // src: GUESS (confidence: low)
    virtual void AddFile(ResourceRef_00863c00 kFile);
};

// src: GUESS (confidence: low)
class GR2FileJob_00863c00
{
public:
    // src: GUESS (confidence: low) [0x00863c00]
    void Run(int iUnknown);

    int m_ai00[4];                // src: GUESS (confidence: low)
    XmlNode_004e53a0* m_pkNode;    // +0x10, src: GUESS (confidence: low)
    ResourceRef_00863c00 m_kFile;  // src: GUESS (confidence: low)
    Asset_00863c00* m_pkAsset;    // src: GUESS (confidence: low)
};

void GR2FileJob_00863c00::Run(int iUnknown)
{
    String_00863c00 strFile;
    StringRoom_00863c00 kRoom(strFile);
    m_pkNode->GetAttribute((String_004e53a0&)strFile, g_szText_009cbe9c, 4);
    void* pvFile = OpenFile_0083ded0(strFile.m_pszData, 1, 0);
    if (pvFile)
    {
        Resource_0083ded0* pkResource = new (1, "..\\FGR2FileJob.cpp", 0x6e, 0x1b, 0) Resource_0083ded0(pvFile);
        Resource_0083ded0* pkFile = pkResource;
        if (pkResource)
        {
            pkResource->AddRef();
            if (pkResource->m_pvFile)
            {
                m_pkAsset->AddFile(ResourceRef_00863c00(pkResource));
                m_kFile = *(const ResourceRef_00863c00*)&pkFile;
            }
            pkResource->Release();
        }
    }
}
