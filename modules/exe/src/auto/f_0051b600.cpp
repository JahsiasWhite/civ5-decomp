// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Small constructors of the terrain: a place, two empty numbers, a handle that stands for nothing, and an empty list.

// src: GUESS (confidence: low)
struct Place_0051b600
{
    // src: GUESS (confidence: low) [0x0051b600]
    Place_0051b600(const Place_0051b600& kOther);

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Range_0051b750
{
    // src: GUESS (confidence: low) [0x0051b750]
    Range_0051b750();

    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handle_0051ac00
{
    // src: GUESS (confidence: low) [0x0051ac00]
    Handle_0051ac00();

    unsigned int m_uiIndex : 29;  // src: GUESS (confidence: low)
    unsigned int m_uiKind : 3;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_0051d830
{
    // src: GUESS (confidence: low) [0x0051d830]
    List_0051d830();

    int m_i00;               // src: GUESS (confidence: low)
    int m_i04;               // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;   // src: GUESS (confidence: low)
    int m_i10;               // src: GUESS (confidence: low)
    bool m_b14;              // src: GUESS (confidence: low)
};

Place_0051b600::Place_0051b600(const Place_0051b600& kOther) : x(kOther.x), y(kOther.y)
{
}

Range_0051b750::Range_0051b750()
{
    m_i04 = m_i08 = 0;
}

Handle_0051ac00::Handle_0051ac00() : m_uiIndex(0x1fffffff)
{
}

List_0051d830::List_0051d830()
    : m_i00(0), m_i04(0), m_uiFirst(0xfffffff), m_uiLast(0xfffffff), m_i10(-1), m_b14(false)
{
}
