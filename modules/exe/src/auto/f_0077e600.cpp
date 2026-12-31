// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The deleting destructor of an object that holds a member function to call when it goes.
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class __single_inheritance Target_0077e600;
// src: GUESS (confidence: low)
struct Delegate_0077e600
{
    // src: GUESS (confidence: low)
    bool IsSet() const { return m_pkTarget != 0 || m_pfnCall != 0; }
    // src: GUESS (confidence: low)
    void Call() const { (m_pkTarget->*m_pfnCall)(); }

    Target_0077e600* m_pkTarget;                 // src: GUESS (confidence: low)
    void (Target_0077e600::*m_pfnCall)();        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0077e600
{
public:
    // src: GUESS (confidence: low) [0x0077e600]
    virtual ~Object_0077e600();
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FStringFree(p); }

private:
    Delegate_0077e600 m_kOnDelete;  // src: GUESS (confidence: low)
};

Object_0077e600::~Object_0077e600()
{
    if (m_kOnDelete.IsSet())
        m_kOnDelete.Call();
}
