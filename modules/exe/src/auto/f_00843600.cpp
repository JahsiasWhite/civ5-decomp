// c5d-cflags: -/EHsc -/GL
// Finds a resource among those of a kind, by its file name.

#include <map>

// src: GUESS (confidence: low)
class Resource_004e53a0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Resource_004e53a0();
    // src: GUESS (confidence: low)
    __forceinline void AddRef() { ++m_iReferences; }
    // src: GUESS (confidence: low)
    __forceinline void DecRef()
    {
        if (--m_iReferences <= 0)
            delete this;
    }
    int m_iReferences;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ResourcePtr_004e53a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ResourcePtr_004e53a0(Resource_004e53a0* pResource) : m_pResource(pResource)
    {
        if (m_pResource != 0)
            m_pResource->AddRef();
    }
    // src: GUESS (confidence: low)
    __forceinline ~ResourcePtr_004e53a0()
    {
        if (m_pResource != 0)
            m_pResource->DecRef();
    }
    // src: GUESS (confidence: low)
    __forceinline operator Resource_004e53a0*() const { return m_pResource; }

    Resource_004e53a0* m_pResource;  // src: GUESS (confidence: low)
};
// The resources of a kind, by file name.
// src: GUESS (confidence: low)
class ResourceMap_00844810 : public std::map<const char*, ResourcePtr_004e53a0>
{
};
// src: GUESS (confidence: low)
class Manager_004e53a0
{
    // src: GUESS (confidence: low) [0x00843600]
    Resource_004e53a0* Find(ResourceMap_00844810* pMap, const char* szName);
};

Resource_004e53a0* Manager_004e53a0::Find(ResourceMap_00844810* pMap, const char* szName)
{
    ResourceMap_00844810::iterator it = pMap->find(szName);
    return it != pMap->end() ? it->second : ResourcePtr_004e53a0(0);
}
