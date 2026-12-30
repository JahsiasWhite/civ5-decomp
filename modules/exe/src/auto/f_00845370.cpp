// c5d-cflags: -/EHsc -/GL +/GS-
// Loads a resource and, when an object is given, puts what was loaded into it. Tells whether that went well.
// c5d-review: noalias on Load, which keeps the order of loads around the call as in the original.

// src: GUESS (confidence: low)
class Resource_00845370
{
public:
    // src: GUESS (confidence: low)
    virtual ~Resource_00845370();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual bool ApplyTo(void* pTarget, int iOption);

    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        if (--m_iUsers <= 0)
            delete this;
    }

    int m_iUsers;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ResourcePtr_004e53a0
{
public:
    // src: GUESS (confidence: low)
    ResourcePtr_004e53a0(const ResourcePtr_004e53a0& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~ResourcePtr_004e53a0()
    {
        if (m_p)
            m_p->Release();
    }

    Resource_00845370* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Manager_004e53a0
{
public:
    // src: GUESS (confidence: low) [0x00844ff0]
    __declspec(noalias) ResourcePtr_004e53a0 Load(int iFirst, const char* szFile, int iSecond, int iThird);
    // src: GUESS (confidence: low) [0x00845370]
    bool LoadInto(void* pTarget, int iFirst, const char* szFile, int iSecond, int iThird);
};
bool Manager_004e53a0::LoadInto(void* pTarget, int iFirst, const char* szFile, int iSecond, int iThird)
{
    ResourcePtr_004e53a0 kResource = Load(iFirst, szFile, iSecond, iThird);
    if (kResource.m_p)
    {
        if (pTarget)
            return kResource.m_p->ApplyTo(pTarget, iSecond);
        return true;
    }
    return false;
}
