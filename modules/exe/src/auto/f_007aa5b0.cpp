// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of an object that owns a vector and another part. The destructor is defined
// out of line so this file emits the virtual table and the deleting destructor.
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
void FireFreeAligned(void* pBlock); // src: SDK [0x0045e080]

// src: GUESS (confidence: low)
struct Item_007aa5b0
{
    // src: GUESS (confidence: low)
    int m_i00;
};

// The engine's vector (FFastVector.h), only what this needs. The element destroy loop is compiled
// away for plain elements, but keeping it is what keeps the stores in their source order.
// src: GUESS (confidence: low)
struct Vector_007aa5b0
{
    // src: GUESS (confidence: low)
    ~Vector_007aa5b0()
    {
        for (unsigned int i = 0; i < m_uiCurrSize; ++i)
            m_pData[i].~Item_007aa5b0();
        FireFreeAligned(m_pData);
    }

    // src: GUESS (confidence: low)
    Item_007aa5b0* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};

// src: GUESS (confidence: low)
class Base_00422050
{
public:
    // src: GUESS (confidence: low)
    virtual ~Base_00422050() {}
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FStringFree(p); }

    // src: GUESS (confidence: low)
    char m_pad04[8];
    // src: GUESS (confidence: low)
    Vector_007aa5b0 m_kItems;
};

// src: GUESS (confidence: low)
class Part_0079c320
{
public:
    // src: GUESS (confidence: low) [0x0079c320]
    ~Part_0079c320();
    int m_i00;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_007aa5b0 : public Base_00422050
{
public:
    // src: GUESS (confidence: low) [0x007aa5b0]
    virtual ~Object_007aa5b0();

    int m_ai18[3];         // +0x18, src: GUESS (confidence: low)
    Part_0079c320 m_kPart;  // +0x24, src: GUESS (confidence: low)
};

Object_007aa5b0::~Object_007aa5b0()
{
}
