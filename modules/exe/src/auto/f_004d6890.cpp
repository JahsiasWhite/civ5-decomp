// c5d-cflags: -/EHsc
// Two small functions of a resource's table.

// src: GUESS (confidence: low) [0x0045e060]
void operator delete(void* pBlock);

// src: GUESS (confidence: low)
class Object_004d6890
{
public:
    // src: GUESS (confidence: low)
    virtual void v00(); virtual void v01();
    // src: GUESS (confidence: low)
    virtual ~Object_004d6890();
    // src: GUESS (confidence: low) [0x004d6890]
    void Delete();
};
// src: GUESS (confidence: low)
class Buffer_004d68a0
{
public:
    // src: GUESS (confidence: low) [0x004d68a0]
    void Free();

    int m_i00;     // src: GUESS (confidence: low)
    void* m_pv04;  // src: GUESS (confidence: low)
};

void Object_004d6890::Delete()
{
    delete this;
}

void Buffer_004d68a0::Free()
{
    operator delete(m_pv04);
}
