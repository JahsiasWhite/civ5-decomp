// c5d-cflags: -/EHsc -/GL
// Destructor of a model's animation part: takes out the blends of every kind, then the objects, textures and slots.
#include "Base_008508a0.h"

// src: GUESS (confidence: low)
class Item_0084fda0
{
public:
    virtual void v00();
    virtual void v01();
    virtual ~Item_0084fda0();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_0084ec90
{
public:
    // src: GUESS (confidence: low) [0x0084ec90]
    void DeleteItems();
};
// src: GUESS (confidence: low)
class Material_0084edd0
{
public:
    // src: GUESS (confidence: low) [0x0084edd0]
    void Clear();
};
// src: GUESS (confidence: low)
class Owner_0084eea0
{
public:
    // src: GUESS (confidence: low) [0x0084eea0]
    void Clear();
};

Base_008508a0::~Base_008508a0()
{
    for (unsigned int i = 0; i < m_ucKinds; ++i)
        RemoveBlends(i);
    ((Owner_0084ec90*)this)->DeleteItems();
    Objects_008508a0::iterator itEnd = m_kObjects.end();
    for (Objects_008508a0::iterator it = m_kObjects.begin(); it != itEnd; ++it)
        delete *(Item_0084fda0**)&it->second;
    m_kObjects.clear();
    ((Material_0084edd0*)this)->Clear();
    ((Owner_0084eea0*)this)->Clear();
}
