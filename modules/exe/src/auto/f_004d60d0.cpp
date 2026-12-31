// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Pool_004d60d0
{
public:
    // src: GUESS (confidence: low) [0x0067a560]
    Pool_004d60d0();

    int m_i00;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Number_004d60d0
{
    // src: GUESS (confidence: low)
    Number_004d60d0(int iValue) : m_iValue(iValue) {}

    int m_iValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Base_004d60d0
{
public:
    // src: GUESS (confidence: low)
    Base_004d60d0(int iA, int iB, int iC) : m_k04(iA), m_i08(iB), m_i0c(iC) {}
    // src: GUESS (confidence: low)
    virtual ~Base_004d60d0();

private:
    Number_004d60d0 m_k04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_004d60d0 : public Base_004d60d0
{
public:
    // src: GUESS (confidence: low) [0x004d60d0]
    Object_004d60d0();
    // src: GUESS (confidence: low)
    virtual ~Object_004d60d0();

private:
    Pool_004d60d0 m_kPool;  // +0x10, src: GUESS (confidence: low)
};

Object_004d60d0::Object_004d60d0() : Base_004d60d0(2, 0, 10)
{
}
