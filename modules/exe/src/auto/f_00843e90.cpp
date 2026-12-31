// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-review: a goto into an if block shares the block's code between two paths, as the original does.
// Takes a resource out of the table of its type, unless it was used a short time ago or must stay.

// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0045e5c0();
// A text with one owner.
// src: GUESS (confidence: low)
class Text_00843e90
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_00843e90() : m_szText((char*)GetInitData_0045e5c0() + 0xc) {}
    // src: GUESS (confidence: low)
    __forceinline ~Text_00843e90() { Release(); }

private:
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();

    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_00843e90(Text_00843e90& strText, const char* szFormat, ...);
// Room for a text of up to 1023 letters.
// src: GUESS (confidence: low)
class Buffer_00843e90
{
public:
    // src: GUESS (confidence: low) [0x00435220]
    Buffer_00843e90(Text_00843e90& strOwner);

private:
    char m_ac00[0x40c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Resource_00843e90
{
public:
    virtual void Func000();
    virtual void Func004();
    virtual void Func008();
    virtual void Func00c();
    virtual void Func010();
    virtual void Func014();
    virtual int GetType();
    // src: GUESS (confidence: low)
    virtual const char* GetTypeName();
    virtual void Func020();
    // src: GUESS (confidence: low)
    virtual bool IsInUse();

    // src: GUESS (confidence: low)
    __forceinline float GetLastUse() const { return m_fLastUse; }

    int m_iReferences;     // src: GUESS (confidence: low)
    const char* m_szPath;  // src: GUESS (confidence: low)
    int m_i0c;
    float m_fLastUse;  // src: GUESS (confidence: low)
    bool m_bKeep;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ConstPlace_00843e90
{
    // src: GUESS (confidence: low) [0x00665eb0]
    void Inc();

    void* m_pkNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_00843e90 : ConstPlace_00843e90
{
};
// src: GUESS (confidence: low)
class Map_00843e90
{
public:
    // src: GUESS (confidence: low) [0x00843720]
    Place_00843e90 Erase(ConstPlace_00843e90 kPlace);
};
// src: GUESS (confidence: low)
typedef float (*GetTimeFunction_00843e90)();
// src: GUESS (confidence: low)
class ResourceManager_00843e90
{
public:
    // src: GUESS (confidence: low) [0x00843e90]
    bool Remove(Resource_00843e90* pkResource, Map_00843e90* pkMap, Place_00843e90& kPlace, bool bForce, float fTime);

private:
    char m_ac00[0x178];
    GetTimeFunction_00843e90 m_pfnGetTime;  // src: GUESS (confidence: low)
};

bool ResourceManager_00843e90::Remove(Resource_00843e90* pkResource, Map_00843e90* pkMap, Place_00843e90& kPlace,
                                      bool bForce, float fTime)
{
    if (fTime > 0.0f && pkResource->GetLastUse() > fTime)
    {
        if (m_pfnGetTime && pkResource->GetLastUse() > m_pfnGetTime())
            pkResource->m_fLastUse = 0.0f;
        else
        {
            Log_00422eb0(2, "skipping res %s due to time limit", pkResource->m_szPath);
            goto Skip;
        }
    }
    if (pkResource->m_bKeep)
    {
        Log_00422eb0(2, "skipping res %s due to non garbage collect flag", pkResource->m_szPath);
Skip:
        kPlace.Inc();
        return false;
    }
    if (!pkResource->IsInUse() || bForce)
    {
        Text_00843e90 strText;
        Buffer_00843e90 kBuffer(strText);
        const char* szPath = pkResource->m_szPath;
        Format_00843e90(strText, "Uncaching resource %s, type=%s", szPath, pkResource->GetTypeName());
        if (pkResource->m_iReferences > 1)
        {
            const char* szUsed = pkResource->m_szPath;
            Format_00843e90(strText, "Warning: resource %s, type=%s is in use", szUsed, pkResource->GetTypeName());
        }
        kPlace = pkMap->Erase(kPlace);
        return true;
    }
    kPlace.Inc();
    return false;
}
