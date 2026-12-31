// c5d-cflags: -/EHsc -/GL
// Hands a value on to the object behind this one.

// src: GUESS (confidence: low)
class Class_007da6f0
{
public:
    // src: GUESS (confidence: low) [0x00422f10]
    void Init(int iValue);
};
// src: GUESS (confidence: low)
class Object_007d30a0
{
public:
    // src: GUESS (confidence: low) [0x007d30a0]
    void Run(int iValue);

    int m_iValue;   // src: GUESS (confidence: low)
};

void Object_007d30a0::Run(int iValue)
{
    ((Class_007da6f0*)iValue)->Init(m_iValue);
}
