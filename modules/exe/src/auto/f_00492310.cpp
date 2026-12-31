// src: GUESS (confidence: low) counter behind vtable 0x0093e214; multiplies its total by odd factors
class ProductCounter_00492310
{
public:
    // src: GUESS (confidence: low)
    virtual void Advance(unsigned int factor);

private:
    // src: GUESS (confidence: low)
    int m_unknown04[3];
    // src: GUESS (confidence: medium)
    unsigned int m_total;
};

// src: GUESS (confidence: low)
void ProductCounter_00492310::Advance(unsigned int factor)
{
    if (factor & 1)
        m_total *= factor;
    else
        m_total = factor;
}
