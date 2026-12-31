// c5d-cflags: -/EHsc
// Gives a value to, and takes an element back into, the pools that the engine holds.
// src: GUESS (confidence: low)
struct Element_00883e90;
// src: GUESS (confidence: low)
class Owner_00884240
{
public:
    // src: GUESS (confidence: low) [0x00884240]
    void Update(int i1);
};
// src: GUESS (confidence: low)
class PoolHolder_00884100
{
public:
    // src: GUESS (confidence: low) [0x00884100]
    void Free(Element_00883e90* pElement);
};
// src: GUESS (confidence: low)
class Engine_00665d50
{
public:
    char m_ac000[0x180];  // src: GUESS (confidence: low)
    char m_acPools[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;

// src: GUESS (confidence: low) [0x0086c6c0]
void UpdatePools_0086c6c0(int i1)
{
    ((Owner_00884240*)g_pkEngine_00665d50->m_acPools)->Update(i1);
}

// src: GUESS (confidence: low) [0x0086c6e0]
void FreeElement_0086c6e0(Element_00883e90* pElement)
{
    ((PoolHolder_00884100*)g_pkEngine_00665d50->m_acPools)->Free(pElement);
}
