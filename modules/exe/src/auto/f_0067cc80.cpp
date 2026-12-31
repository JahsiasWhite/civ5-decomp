// Orders two objects by a value.
// src: GUESS (confidence: low)
struct Object_0067cc80
{
    char m_ac00[296];  // src: GUESS (confidence: low)
    unsigned int m_uiOrder;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0067cc80]
int IsBefore_0067cc80(const Object_0067cc80* pkFirst, const Object_0067cc80* pkSecond)
{
    return pkFirst->m_uiOrder < pkSecond->m_uiOrder;
}
