// c5d-cflags: -/EHsc
#include "Base_006a38c0.h"
#include "Pool_006a38c0.h"

// src: GUESS (confidence: low)
class Object_006a38c0 : public Base_006a38c0 {
public:
    // src: GUESS (confidence: low) [0x006a38c0]
    Object_006a38c0();
    virtual ~Object_006a38c0();
private:
    Pool_006a38c0 m_kPool;  // src: GUESS (confidence: low)
    int m_i384;  // src: GUESS (confidence: low)
};

Object_006a38c0::Object_006a38c0() : m_i384(0)
{
    m_kSize.Set(256.0f, 38.0f);
}
