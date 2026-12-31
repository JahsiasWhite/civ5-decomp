// c5d-cflags: -/EHsc
// Builds the object of f_0064df30.cpp in memory the caller already has (slot 2 of a factory;
// f_0064c950.cpp is slot 1, which allocates it).

// src: LIB
inline void* operator new(unsigned int uiSize, void* pWhere) { return pWhere; }

// The object as f_0064df30.cpp has it; only its size matters here.
// src: GUESS (confidence: low)
class Object_0064df30
{
public:
    // src: GUESS (confidence: low) [0x0064dd40]
    Object_0064df30();
    int m_aiData[42];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0096afc4]
class Factory_0064c950
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: medium) [0x0064c950]
    virtual Object_0064df30* MakeObject();
    // src: GUESS (confidence: medium) [0x0064c980]
    virtual Object_0064df30* MakeObjectAt(void* pWhere);
};

Object_0064df30* Factory_0064c950::MakeObjectAt(void* pWhere)
{
    return new (pWhere) Object_0064df30;
}
