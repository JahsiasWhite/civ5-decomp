// c5d-cflags: -/EHsc
// Start-up code that looks up the registered types' links once and keeps the pointers.
#include "StaticLink_00b897ec.h"

// src: GUESS (confidence: low)
class RegisteredType_009280f0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0();

    StaticLink_00b897ec m_kLink;  // +0x04, src: GUESS (confidence: low)
};

// Keeps the pointer to a type's link.
// src: GUESS (confidence: low)
struct TypeLink_009280f0
{
    // src: GUESS (confidence: low)
    __forceinline TypeLink_009280f0(StaticLink_00b897ec* pkLink) : m_pkLink(pkLink) {}

    StaticLink_00b897ec* m_pkLink;  // src: GUESS (confidence: low)
};

// Declares one type and its GetInstance function, and defines the object that keeps its link.
#define REGISTERED_TYPE(AtGetInstance, AtObject) \
    class Registered_##AtGetInstance : public RegisteredType_009280f0 \
    { \
    }; \
    StaticRef_00b897ec<Registered_##AtGetInstance>* GetInstance_##AtGetInstance(); \
    TypeLink_009280f0 g_kLink_##AtObject(&GetInstance_##AtGetInstance()->m_p->m_kLink)

// All names: src: GUESS (confidence: low)
REGISTERED_TYPE(0048cf80, 060278c8);
REGISTERED_TYPE(0048cff0, 060278cc);
REGISTERED_TYPE(0048d060, 060278d0);
REGISTERED_TYPE(0048d150, 060278d4);
REGISTERED_TYPE(0048d270, 060278d8);
REGISTERED_TYPE(0048cbc0, 060278dc);
REGISTERED_TYPE(0048cc20, 060278e0);
REGISTERED_TYPE(0048d1b0, 06027900);
REGISTERED_TYPE(0048d210, 06027904);
