// c5d-cflags: -/EHsc
// c5d-review: the unused 8-byte-aligned local reproduces the original's 8-byte aligned frame; what the real code had there
// is unknown.
// Looks an object's name up: the one its source gives, or its own when that is empty.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// The FireWorks free, inlined: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
__forceinline void FireFree_0045dc20(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}
// src: GUESS (confidence: low) [0x00a13f97]
extern const char g_szEmpty_00a13f97[];
// src: GUESS (confidence: low)
struct TextData_004339a0
{
    int m_iAllocLength;        // src: GUESS (confidence: low)
    int m_iDataLength;         // src: GUESS (confidence: low)
    unsigned short m_bLocked;  // src: GUESS (confidence: low)
    unsigned short m_bFixed;   // src: GUESS (confidence: low)
};
// The shared empty string's header (CoreExports.cpp's name).
extern "C" TextData_004339a0 s_FStringAInitData;  // src: SDK [0x060274bc]
// src: GUESS (confidence: low)
class Text_004339a0
{
public:
    // src: GUESS (confidence: low) [0x004218f0]
    Text_004339a0(const char* szText);
    // src: GUESS (confidence: low) [0x00422d30]
    Text_004339a0& operator=(const Text_004339a0& kOther);
    // src: GUESS (confidence: low)
    TextData_004339a0* GetData() const { return reinterpret_cast<TextData_004339a0*>(m_psz) - 1; }
    // src: GUESS (confidence: low)
    __forceinline void Free()
    {
        TextData_004339a0* pData = GetData();
        if (pData && pData != &s_FStringAInitData && !pData->m_bFixed)
            FireFree_0045dc20(pData);
    }
    char* m_psz;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Result_004339a0 : public Text_004339a0
{
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    ~Result_004339a0();
};
// src: GUESS (confidence: low)
class Local_004339a0 : public Text_004339a0
{
public:
    // src: GUESS (confidence: low)
    Local_004339a0(const char* szText) : Text_004339a0(szText) {}
    // src: GUESS (confidence: low)
    __forceinline ~Local_004339a0() { Free(); }
    using Text_004339a0::operator=;
};
// src: GUESS (confidence: low)
class Source_004339a0
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v0c();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v14();  // src: GUESS (confidence: low)
    virtual Result_004339a0 GetName() const;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Named_004339a0
{
public:
    // src: GUESS (confidence: low) [0x004339a0]
    int Update(bool bLookup);
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v0c();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v14();  // src: GUESS (confidence: low)
    virtual void v18();  // src: GUESS (confidence: low)
    virtual void v1c();  // src: GUESS (confidence: low)
    virtual void v20();  // src: GUESS (confidence: low)
    virtual void v24();  // src: GUESS (confidence: low)
    virtual void v28();  // src: GUESS (confidence: low)
    virtual void v2c();  // src: GUESS (confidence: low)
    virtual void v30();  // src: GUESS (confidence: low)
    virtual void v34();  // src: GUESS (confidence: low)
    virtual int Find(const Text_004339a0& strName, int iKind, int iFlags);  // src: GUESS (confidence: low)
    virtual void v3c();  // src: GUESS (confidence: low)
    virtual void v40();  // src: GUESS (confidence: low)
    virtual void v44();  // src: GUESS (confidence: low)
    virtual void v48();  // src: GUESS (confidence: low)
    virtual void v4c();  // src: GUESS (confidence: low)
    virtual void v50();  // src: GUESS (confidence: low)
    virtual void v54();  // src: GUESS (confidence: low)
    virtual void v58();  // src: GUESS (confidence: low)
    virtual void v5c();  // src: GUESS (confidence: low)
    virtual void v60();  // src: GUESS (confidence: low)
    virtual int GetKind();  // src: GUESS (confidence: low)
private:
    int m_ai04[4];              // src: GUESS (confidence: low)
    Source_004339a0* m_pkSource;  // src: GUESS (confidence: low)
    int m_ai18[11];             // src: GUESS (confidence: low)
    Text_004339a0 m_strName;    // src: GUESS (confidence: low)
};

int Named_004339a0::Update(bool bLookup)
{
    __declspec(align(8)) char acUnused[8];
    (void)acUnused;
    if (bLookup)
    {
        Local_004339a0 strName(g_szEmpty_00a13f97);
        const Source_004339a0* pkSource = m_pkSource;
        if (pkSource)
            strName = pkSource->GetName();
        if (strName.GetData()->m_iDataLength == 0)
            strName = m_strName;
        return Find(strName, GetKind(), 0);
    }
    return 1;
}
