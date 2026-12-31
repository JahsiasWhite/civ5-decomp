// c5d-cflags: -/EHsc
// The first number of the record that an animation source looks at.

// src: GUESS (confidence: low)
struct Record_005585f0
{
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Source_005585f0
{
public:
    // src: GUESS (confidence: low) [0x005585f0]
    virtual int GetFirst(int iUnused);

    int m_i04;  // src: GUESS (confidence: low)
    const Record_005585f0* m_pkRecord;  // src: GUESS (confidence: low)
};

int Source_005585f0::GetFirst(int)
{
    return m_pkRecord->m_i00;
}
