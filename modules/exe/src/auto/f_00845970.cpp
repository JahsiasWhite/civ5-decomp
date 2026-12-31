// c5d-cflags: -/EHsc +/GS-
// The loaders of facial animations and state machines: makes a loader's object from the data of a file, frees it again,
// and knows the names of its files.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class String_0078ff00 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0078ff00() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0078ff00()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iFlags);
    // src: GUESS (confidence: low) [0x0045f830]
    int Find(const char* szText, int iStart) const;
};
// Sixteen characters for a string.
// src: GUESS (confidence: low)
struct FixedBuffer_004892e0
{
    // src: GUESS (confidence: low) [0x004892e0]
    FixedBuffer_004892e0(class Text_004892e0& strOwner);
    char m_ac00[0x1c];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
extern "C" {
// src: LIB
__declspec(dllimport) char* __cdecl _strlwr(char* szText);
}

// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// src: GUESS (confidence: low) [0x0093e228]
extern const char g_szFile_004e4390[];

// src: GUESS (confidence: low)
class Resource_004e53a0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Resource_004e53a0();
    // src: GUESS (confidence: low)
    virtual void v01(); virtual void v02();
    // src: GUESS (confidence: low)
    virtual void GetData(void** ppvData, int iUnknown);
    // src: GUESS (confidence: low)
    __forceinline void AddRef() { ++m_iRefs; }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        if (--m_iRefs <= 0)
            delete this;
    }
    int m_iRefs;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ResourcePtr_004e53a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~ResourcePtr_004e53a0()
    {
        if (m_pResource != 0)
            m_pResource->Release();
    }
    Resource_004e53a0* m_pResource;  // src: GUESS (confidence: low)
};
// The manager of everything that is loaded from files.
// src: GUESS (confidence: low)
class Manager_004e53a0
{
public:
    // src: GUESS (confidence: low) [0x00844730]
    Manager_004e53a0(int iMode);
    // Makes the manager when there is none yet.
    // src: GUESS (confidence: low)
    static __forceinline Manager_004e53a0* GetOrCreate()
    {
        if (ms_pInstance == 0)
            ms_pInstance = new (1, g_szFile_004e4390, 0x22, 2, 0) Manager_004e53a0(0);
        return ms_pInstance;
    }
    // The same, compiled on its own.
    // src: GUESS (confidence: low) [0x00492fd0]
    static Manager_004e53a0* Get();
    // src: GUESS (confidence: low) [0x00844ff0]
    ResourcePtr_004e53a0 Load(int iKind, const char* szName, int iFlags, int iOptions);
    // src: GUESS (confidence: low) [0x008449a0]
    void Forget(Resource_004e53a0* pkResource, int iUnknown, float fSeconds);
    // src: GUESS (confidence: low) [0x00b4a3c0]
    static Manager_004e53a0* ms_pInstance;

    char m_ac[0x17c];  // src: GUESS (confidence: low)
};

// src: EXE [0x009c9a84]
extern const char g_szExtension_009c9a84[];
// src: GUESS (confidence: low) [0x008644d0]
bool Read_008644d0(void* pvData, void** ppvObject);
// src: GUESS (confidence: low) [0x008647c0]
void FreeAndClear_008647c0(void** ppvObject);

// src: GUESS (confidence: low) [0x00845970]
void* __stdcall Create_00845970(void* pvData, int iSize, const char* szName, int iFlags)
{
    if (!pvData)
        return 0;
    void* pvObject = 0;
    bool bRead = Read_008644d0(pvData, &pvObject);
    return bRead ? pvObject : 0;
}

// src: GUESS (confidence: low) [0x008459a0]
void __stdcall Free_008459a0(void** ppvObject)
{
    void* pvObject = *ppvObject;
    if (pvObject)
        FreeAndClear_008647c0(&pvObject);
    *ppvObject = 0;
}

// src: GUESS (confidence: low)
class Object_00845b90
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual ~Object_00845b90();
};

// src: GUESS (confidence: low) [0x00845b90]
void __stdcall Free_00845b90(Object_00845b90** ppkObject)
{
    if (*ppkObject)
        delete *ppkObject;
    *ppkObject = 0;
}

// src: GUESS (confidence: low)
class Loader_00845bb0
{
public:
    // src: GUESS (confidence: low)
    virtual void v00(); virtual void v01(); virtual void v02();
    // src: GUESS (confidence: low)
    virtual void* Create(void* pvData, int iSize, const char* szName, int iFlags);
    // src: GUESS (confidence: low) [0x00845bb0]
    void* Load(const char* szName, int iFlags);
};

void* Loader_00845bb0::Load(const char* szName, int iFlags)
{
    ResourcePtr_004e53a0 kResource = Manager_004e53a0::GetOrCreate()->Load(9, szName, 0, 0);
    if (!kResource.m_pResource)
        return 0;
    void* pvData = 0;
    kResource.m_pResource->GetData(&pvData, 0);
    void* pvObject = pvData ? Create(pvData, 0, szName, 0) : 0;
    if (iFlags & 2)
        Manager_004e53a0::Get()->Forget(kResource.m_pResource, 1, 0.0f);
    return pvObject;
}

// src: GUESS (confidence: low) [0x00845cc0]
bool __stdcall IsFtsXmlName_00845cc0(const char* szName)
{
    String_0078ff00 strName;
    FixedBuffer_004892e0 kBuffer(reinterpret_cast<Text_004892e0&>(strName));
    strName.Assign(szName ? strlen(szName) : 0, szName, 0);
    _strlwr(strName.m_pszData);
    return strName.Find(g_szExtension_009c9a84, 0) >= 0;
}
