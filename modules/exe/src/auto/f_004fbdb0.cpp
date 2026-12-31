// c5d-cflags: -/EHsc -/GL
// Constructor of a big object from its parts.
// A number that starts at zero.
// src: GUESS (confidence: low)
struct Zero_004fbdb0
{
    // src: GUESS (confidence: low)
    Zero_004fbdb0() : m_i00(0) {}
    int m_i00;  // src: GUESS (confidence: low)
};
// A number that starts at eight.
// src: GUESS (confidence: low)
struct Eight_004fbdb0
{
    // src: GUESS (confidence: low)
    Eight_004fbdb0() : m_i00(8) {}
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SlotRecord_007950f0
{
public:
    // src: GUESS (confidence: low) [0x007950f0]
    SlotRecord_007950f0();
    char m_ac000[0x22c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_004ead60
{
public:
    // src: GUESS (confidence: low) [0x004ead60]
    Part_004ead60();
    char m_ac00000[0x11058];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Record_004fade0
{
public:
    // src: GUESS (confidence: low) [0x004fade0]
    Record_004fade0();
    char m_ac000[0x3c8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class RangeSet_004f8900
{
public:
    // src: GUESS (confidence: low) [0x004f8900]
    RangeSet_004f8900();
    int m_ai00[0x24];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class IntValue_0066cdc0
{
public:
    // src: GUESS (confidence: low) [0x005e9ff0]
    IntValue_0066cdc0();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004fbdb0
{
public:
    // src: GUESS (confidence: low) [0x004fbdb0]
    Object_004fbdb0();
private:
    Zero_004fbdb0 m_k00000;  // src: GUESS (confidence: low)
    Eight_004fbdb0 m_k00004;  // src: GUESS (confidence: low)
    int m_ai00008[13];  // src: GUESS (confidence: low)
    SlotRecord_007950f0 m_kSlots;  // src: GUESS (confidence: low)
    Part_004ead60 m_kPart;  // src: GUESS (confidence: low)
    Record_004fade0 m_kRecord;  // src: GUESS (confidence: low)
    RangeSet_004f8900 m_kRanges;  // src: GUESS (confidence: low)
    IntValue_0066cdc0 m_kValue;  // src: GUESS (confidence: low)
    int m_i1171c;  // src: GUESS (confidence: low)
    int m_i11720;  // src: GUESS (confidence: low)
    int m_i11724;  // src: GUESS (confidence: low)
    bool m_b11728;  // src: GUESS (confidence: low)
};

Object_004fbdb0::Object_004fbdb0() : m_i1171c(0), m_i11724(0), m_b11728(false)
{
}
