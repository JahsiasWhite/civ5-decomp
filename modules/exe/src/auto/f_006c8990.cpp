// Tells whether an entry is found.
// src: GUESS (confidence: low) [0x006218c0]
int Find_006c8990(int iValue, int iFlags);
// src: GUESS (confidence: low)
class Object_006c8990
{
public:
    // src: GUESS (confidence: low) [0x006c8990]
    bool Has(int iValue);
};

bool Object_006c8990::Has(int iValue)
{
    return Find_006c8990(iValue, 1) != -1;
}
