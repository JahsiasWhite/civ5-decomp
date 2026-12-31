// Sets the object's six values.
// src: GUESS (confidence: low)
struct Values_004bb4a0
{
    // src: GUESS (confidence: low)
    Values_004bb4a0& operator=(const Values_004bb4a0& kOther) { m_i00 = kOther.m_i00; m_i04 = kOther.m_i04; m_i08 = kOther.m_i08; m_i0c = kOther.m_i0c; m_i10 = kOther.m_i10; m_i14 = kOther.m_i14; return *this; }
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004bb4a0
{
public:
    // src: GUESS (confidence: low) [0x004bb4a0]
    void Set(const Values_004bb4a0& kValues);
private:
    char m_ac00[2940];  // src: GUESS (confidence: low)
    Values_004bb4a0 m_kValues;  // src: GUESS (confidence: low)
};

void Object_004bb4a0::Set(const Values_004bb4a0& kValues)
{
    m_kValues = kValues;
}
